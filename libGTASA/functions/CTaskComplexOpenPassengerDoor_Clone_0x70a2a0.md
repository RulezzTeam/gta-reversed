# Function: `Clone`

> **Qualified Name:** `CTaskComplexOpenPassengerDoor::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x70a2a0` |
| **Signature** | `CTask * Clone(CTaskComplexOpenPassengerDoor * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexOpenPassengerDoor` |
| **Class** | `CTaskComplexOpenPassengerDoor` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 47 |
| **Body Range** | `0x70a2a0` .. `0x70a35b` |

## Function Metadata

**Comment:**

TaskCar.h:411
DWARF DIE: f0b12e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexOpenPassengerDoor * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x70a2a0
 * Qualified namespace: CTaskComplexOpenPassengerDoor
 * Class / struct (namespace): CTaskComplexOpenPassengerDoor
 * Signature: CTask * Clone(CTaskComplexOpenPassengerDoor * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: byte | byte
 * TYPE: CTaskComplexOpenPassengerDoor * | CTaskComplexOpenPassengerDoor
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.h:411
   DWARF DIE: f0b12e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexOpenPassengerDoor * this) */

CTask * __thiscall CTaskComplexOpenPassengerDoor::Clone(CTaskComplexOpenPassengerDoor *this)

{
  int iVar1;
  byte bVar2;
  CTaskComplex *this_00;
  CVehicle *this_01;
  
                    /* Unresolved local var: CTaskComplexOpenPassengerDoor * p@[???] */
  this_00 = CTask::operator_new(0x70);
  this_01 = (this->super_CTaskComplexEnterCar).m_pTargetVehicle;
  iVar1 = (this->super_CTaskComplexEnterCar).m_iTargetSeat;
                    /* Begin: inline void
                       CTaskComplexOpenPassengerDoor(CTaskComplexOpenPassengerDoor * this, CVehicle
                       * pTargetVehicle, int iTargetSeat)
                       Begin: inline void CTaskComplexEnterCar(CTaskComplexEnterCar * this, CVehicle
                       * pTargetVehicle, bool bAsDriver, bool bQuitAfterOpeningDoor, bool
                       bQuitAfterDraggingPedOut, bool bCarryOnAfterFallingOff) */
  CTaskComplex::CTaskComplex(this_00);
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexEnterCar_00935df8;
  this_00[1].super_CTask._vptr_CTask = (_func_int **)this_01;
  bVar2 = *(byte *)&this_00[1].super_CTask.m_pParent;
  *(undefined4 *)((long)&this_00[2].super_CTask._vptr_CTask + 4) = 6;
  *(undefined8 *)((long)&this_00[1].m_pSubTask + 4) = 0;
  *(undefined8 *)((long)&this_00[1].super_CTask.m_pParent + 4) = 0;
  *(byte *)&this_00[1].super_CTask.m_pParent = bVar2 & 0xf0 | 2;
  *(undefined2 *)&this_00[2].super_CTask.m_pParent = 0;
  this_00[3].super_CTask._vptr_CTask = (_func_int **)0x0;
  *(undefined1 *)&this_00[3].super_CTask.m_pParent = 0;
  this_00[3].m_pSubTask = (CTask *)0x0;
  *(undefined1 *)&this_00[4].super_CTask._vptr_CTask = 0;
  *(undefined4 *)((long)&this_00[4].super_CTask._vptr_CTask + 4) = 0xbf800000;
  if (this_01 != (CVehicle *)0x0) {
    CEntity::RegisterReference((CEntity *)this_01,(CEntity **)(this_00 + 1));
  }
  *(int *)((long)&this_00[1].m_pSubTask + 4) = iVar1;
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexEnterCar_00935ff8;
  *(int *)((long)&this_00[2].super_CTask._vptr_CTask + 4) =
       (this->super_CTaskComplexEnterCar).m_iMoveState;
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x70a2b8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 1 | `0x70a2bc` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x70a2bc` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x70a2bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000002c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x70a2c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x70a2c0` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x70a2c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000003c, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x70a2c8` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 8 | `0x70a2e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ac, 8), (unique, 0x1000023c, 8)` | Store value to memory address |
| 9 | `0x70a2e0` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x935df8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x70a2e0` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x70a2e0` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(unique, 0x1000004c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x70a2e0` | **CAST** | `(unique, 0x1000023c, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 13 | `0x70a2e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b4, 8), (unique, 0x10000244, 8)` | Store value to memory address |
| 14 | `0x70a2e4` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x70a2e4` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x70a2e4` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(unique, 0x1000005c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x70a2e4` | **CAST** | `(unique, 0x10000244, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 18 | `0x70a2e8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000024c, 8)` | Load value from memory address |
| 19 | `0x70a2e8` | **PTRADD** | `(unique, 0x10000064, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x70a2e8` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(unique, 0x10000064, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x70a2e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000006c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x70a2e8` | **CAST** | `(unique, 0x1000024c, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 23 | `0x70a2ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4)` | Store value to memory address |
| 24 | `0x70a2ec` | **PTRADD** | `(unique, 0x1000007c, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x70a2ec` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(unique, 0x1000007c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x70a2ec` | **PTRSUB** | `(unique, 0x100001c4, 8)` | `(unique, 0x10000084, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x70a2ec` | **INT_ADD** | `(unique, 0x1000025c, 8)` | `(unique, 0x10000254, 8), (const, 0x4, 8)` | Integer addition |
| 28 | `0x70a2ec` | **CAST** | `(unique, 0x10000254, 8)` | `(unique, 0x100001c4, 8)` | Type cast without changing bit representation |
| 29 | `0x70a2ec` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000025c, 8)` | Type cast without changing bit representation |
| 30 | `0x70a2f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 31 | `0x70a2f0` | **PTRADD** | `(unique, 0x10000094, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x70a2f0` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(unique, 0x10000094, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x70a2f0` | **INT_ADD** | `(unique, 0x1000026c, 8)` | `(unique, 0x10000264, 8), (const, 0x4, 8)` | Integer addition |
| 34 | `0x70a2f0` | **CAST** | `(unique, 0x10000264, 8)` | `(unique, 0x1000009c, 8)` | Type cast without changing bit representation |
| 35 | `0x70a2f0` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000026c, 8)` | Type cast without changing bit representation |
| 36 | `0x70a2f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 37 | `0x70a2f4` | **PTRADD** | `(unique, 0x100000ac, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x70a2f4` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(unique, 0x100000ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x70a2f4` | **PTRSUB** | `(unique, 0x100001d4, 8)` | `(unique, 0x100000b4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x70a2f4` | **INT_ADD** | `(unique, 0x1000027c, 8)` | `(unique, 0x10000274, 8), (const, 0x4, 8)` | Integer addition |
| 41 | `0x70a2f4` | **CAST** | `(unique, 0x10000274, 8)` | `(unique, 0x100001d4, 8)` | Type cast without changing bit representation |
| 42 | `0x70a2f4` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000027c, 8)` | Type cast without changing bit representation |
| 43 | `0x70a2f8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf0, 1)` | Bitwise AND |
| 44 | `0x70a2fc` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Bitwise OR |
| 45 | `0x70a300` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000284, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 46 | `0x70a300` | **PTRADD** | `(unique, 0x100000c4, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x70a300` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(unique, 0x100000c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x70a300` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000cc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x70a300` | **CAST** | `(unique, 0x10000284, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 50 | `0x70a308` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000028c, 8), (const, 0x0, 2)` | Store value to memory address |
| 51 | `0x70a308` | **PTRADD** | `(unique, 0x100000dc, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x70a308` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(unique, 0x100000dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x70a308` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000e4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x70a308` | **CAST** | `(unique, 0x1000028c, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 55 | `0x70a30c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f4, 8), (const, 0x0, 8)` | Store value to memory address |
| 56 | `0x70a30c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x70a30c` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x70a30c` | **PTRSUB** | `(unique, 0x100001f4, 8)` | `(unique, 0x100000fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x70a310` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000294, 8), (const, 0x0, 1)` | Store value to memory address |
| 60 | `0x70a310` | **PTRADD** | `(unique, 0x10000104, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x70a310` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(unique, 0x10000104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x70a310` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000010c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x70a310` | **CAST** | `(unique, 0x10000294, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 64 | `0x70a314` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 65 | `0x70a314` | **PTRADD** | `(unique, 0x1000011c, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x70a314` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000011c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x70a318` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000029c, 8), (const, 0x0, 1)` | Store value to memory address |
| 68 | `0x70a318` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x70a318` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x70a318` | **PTRSUB** | `(unique, 0x10000204, 8)` | `(unique, 0x10000134, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x70a318` | **CAST** | `(unique, 0x1000029c, 8)` | `(unique, 0x10000204, 8)` | Type cast without changing bit representation |
| 72 | `0x70a31c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4)` | Store value to memory address |
| 73 | `0x70a31c` | **PTRADD** | `(unique, 0x1000013c, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x70a31c` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(unique, 0x1000013c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x70a31c` | **PTRSUB** | `(unique, 0x1000020c, 8)` | `(unique, 0x10000144, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x70a31c` | **INT_ADD** | `(unique, 0x100002ac, 8)` | `(unique, 0x100002a4, 8), (const, 0x4, 8)` | Integer addition |
| 77 | `0x70a31c` | **CAST** | `(unique, 0x100002a4, 8)` | `(unique, 0x1000020c, 8)` | Type cast without changing bit representation |
| 78 | `0x70a31c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100002ac, 8)` | Type cast without changing bit representation |
| 79 | `0x70a320` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 80 | `0x70a320` | **CBRANCH** | `` | `(ram, 0x70a32c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 81 | `0x70a328` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100002b4, 8), (unique, 0x100002bc, 8)` | Direct function call |
| 82 | `0x70a328` | **CAST** | `(unique, 0x100002b4, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 83 | `0x70a328` | **CAST** | `(unique, 0x100002bc, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 84 | `0x70a334` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 85 | `0x70a334` | **PTRADD** | `(unique, 0x10000154, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x70a334` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(unique, 0x10000154, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x70a334` | **INT_ADD** | `(unique, 0x100002cc, 8)` | `(unique, 0x100002c4, 8), (const, 0x4, 8)` | Integer addition |
| 88 | `0x70a334` | **CAST** | `(unique, 0x100002c4, 8)` | `(unique, 0x1000015c, 8)` | Type cast without changing bit representation |
| 89 | `0x70a334` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100002cc, 8)` | Type cast without changing bit representation |
| 90 | `0x70a338` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 91 | `0x70a340` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000021c, 8), (unique, 0x100002d4, 8)` | Store value to memory address |
| 92 | `0x70a340` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(const, 0x0, 8), (const, 0x935ff8, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x70a340` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x70a340` | **PTRSUB** | `(unique, 0x1000021c, 8)` | `(unique, 0x1000016c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x70a340` | **CAST** | `(unique, 0x100002d4, 8)` | `(unique, 0x10000024, 8)` | Type cast without changing bit representation |
| 96 | `0x70a344` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 97 | `0x70a344` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x70a344` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000174, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x70a348` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 100 | `0x70a348` | **PTRADD** | `(unique, 0x10000184, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x70a348` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(unique, 0x10000184, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x70a348` | **PTRSUB** | `(unique, 0x1000022c, 8)` | `(unique, 0x1000018c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x70a348` | **INT_ADD** | `(unique, 0x100002e4, 8)` | `(unique, 0x100002dc, 8), (const, 0x4, 8)` | Integer addition |
| 104 | `0x70a348` | **CAST** | `(unique, 0x100002dc, 8)` | `(unique, 0x1000022c, 8)` | Type cast without changing bit representation |
| 105 | `0x70a348` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100002e4, 8)` | Type cast without changing bit representation |
| 106 | `0x70a358` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100002ec, 8)` | Return from current function |
| 107 | `0x70a358` | **PTRSUB** | `(unique, 0x100002ec, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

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
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_01 | (register, 0x40a8, 8) | ? | — | 32 | 320 | 288 |
| this_00 | (register, 0x4000, 8) | ? | — | 30 | 282 | 252 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 59 | 202 | 143 |
| this | (register, 0x4000, 8) | ? | — | 239 | 280 | 41 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 34 | 108 | 74 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexOpenPassengerDoor * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 30

## Decompiler AST

Nodes: 220 | Edges: 219

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x70a2a0 | — |
| block_1 | BlockNode | B1 | 0x70a324 | — |
| block_2 | BlockNode | B2 | 0x70a32c | — |
| stmt_0 | StmtNode | call | 0x70a2b8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x70, 8) | — | — |
| stmt_2 | StmtNode | load | 0x70a2bc | 1 |
| expr_3 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x70a2bc | 2 |
| expr_5 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x70a2bc | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000002c, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | load | 0x70a2c0 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x70a2c0 | 5 |
| expr_11 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x70a2c0 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000003c, 8), (const, 0x2c, 8) | — | — |
| stmt_14 | StmtNode | call | 0x70a2c8 | 7 |
| expr_15 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | store | 0x70a2e0 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ac, 8), (unique, 0x1000023c, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x70a2e0 | 9 |
| expr_19 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x935df8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x70a2e0 | 10 |
| expr_21 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x70a2e0 | 11 |
| expr_23 | ExprNode | (unique, 0x100001ac, 8) (unique, 0x1000004c, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x70a2e0 | 12 |
| expr_25 | ExprNode | (unique, 0x1000023c, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_26 | StmtNode | store | 0x70a2e4 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b4, 8), (unique, 0x10000244, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x70a2e4 | 14 |
| expr_29 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x70a2e4 | 15 |
| expr_31 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x70a2e4 | 16 |
| expr_33 | ExprNode | (unique, 0x100001b4, 8) (unique, 0x1000005c, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x70a2e4 | 17 |
| expr_35 | ExprNode | (unique, 0x10000244, 8) (register, 0x40a8, 8) | — | — |
| stmt_36 | StmtNode | load | 0x70a2e8 | 18 |
| expr_37 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000024c, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x70a2e8 | 19 |
| expr_39 | ExprNode | (unique, 0x10000064, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x70a2e8 | 20 |
| expr_41 | ExprNode | (unique, 0x1000006c, 8) (unique, 0x10000064, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x70a2e8 | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000006c, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x70a2e8 | 22 |
| expr_45 | ExprNode | (unique, 0x1000024c, 8) (unique, 0xbc00, 8) | — | — |
| stmt_46 | StmtNode | store | 0x70a2ec | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x70a2ec | 24 |
| expr_49 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x70a2ec | 25 |
| expr_51 | ExprNode | (unique, 0x10000084, 8) (unique, 0x1000007c, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x70a2ec | 26 |
| expr_53 | ExprNode | (unique, 0x100001c4, 8) (unique, 0x10000084, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x70a2ec | 27 |
| expr_55 | ExprNode | (unique, 0x1000025c, 8) (unique, 0x10000254, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x70a2ec | 28 |
| expr_57 | ExprNode | (unique, 0x10000254, 8) (unique, 0x100001c4, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x70a2ec | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000025c, 8) | — | — |
| stmt_60 | StmtNode | store | 0x70a2f0 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x70a2f0 | 31 |
| expr_63 | ExprNode | (unique, 0x10000094, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x70a2f0 | 32 |
| expr_65 | ExprNode | (unique, 0x1000009c, 8) (unique, 0x10000094, 8), (const, 0x10, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x70a2f0 | 33 |
| expr_67 | ExprNode | (unique, 0x1000026c, 8) (unique, 0x10000264, 8), (const, 0x4, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x70a2f0 | 34 |
| expr_69 | ExprNode | (unique, 0x10000264, 8) (unique, 0x1000009c, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x70a2f0 | 35 |
| expr_71 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000026c, 8) | — | — |
| stmt_72 | StmtNode | store | 0x70a2f4 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x70a2f4 | 37 |
| expr_75 | ExprNode | (unique, 0x100000ac, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x70a2f4 | 38 |
| expr_77 | ExprNode | (unique, 0x100000b4, 8) (unique, 0x100000ac, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x70a2f4 | 39 |
| expr_79 | ExprNode | (unique, 0x100001d4, 8) (unique, 0x100000b4, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x70a2f4 | 40 |
| expr_81 | ExprNode | (unique, 0x1000027c, 8) (unique, 0x10000274, 8), (const, 0x4, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x70a2f4 | 41 |
| expr_83 | ExprNode | (unique, 0x10000274, 8) (unique, 0x100001d4, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x70a2f4 | 42 |
| expr_85 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000027c, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x70a2f8 | 43 |
| expr_87 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xf0, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x70a2fc | 44 |
| expr_89 | ExprNode | (unique, 0x59b00, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_90 | StmtNode | store | 0x70a300 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000284, 8), (unique, 0x59b00, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x70a300 | 46 |
| expr_93 | ExprNode | (unique, 0x100000c4, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x70a300 | 47 |
| expr_95 | ExprNode | (unique, 0x100000cc, 8) (unique, 0x100000c4, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x70a300 | 48 |
| expr_97 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000cc, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x70a300 | 49 |
| expr_99 | ExprNode | (unique, 0x10000284, 8) (unique, 0xbc00, 8) | — | — |
| stmt_100 | StmtNode | store | 0x70a308 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000028c, 8), (const, 0x0, 2) | — | — |
| stmt_102 | StmtNode | assignment | 0x70a308 | 51 |
| expr_103 | ExprNode | (unique, 0x100000dc, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x70a308 | 52 |
| expr_105 | ExprNode | (unique, 0x100000e4, 8) (unique, 0x100000dc, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x70a308 | 53 |
| expr_107 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000e4, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x70a308 | 54 |
| expr_109 | ExprNode | (unique, 0x1000028c, 8) (unique, 0xbe00, 8) | — | — |
| stmt_110 | StmtNode | store | 0x70a30c | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f4, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x70a30c | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x70a30c | 57 |
| expr_115 | ExprNode | (unique, 0x100000fc, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x70a30c | 58 |
| expr_117 | ExprNode | (unique, 0x100001f4, 8) (unique, 0x100000fc, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | store | 0x70a310 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000294, 8), (const, 0x0, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x70a310 | 60 |
| expr_121 | ExprNode | (unique, 0x10000104, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x70a310 | 61 |
| expr_123 | ExprNode | (unique, 0x1000010c, 8) (unique, 0x10000104, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x70a310 | 62 |
| expr_125 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000010c, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x70a310 | 63 |
| expr_127 | ExprNode | (unique, 0x10000294, 8) (unique, 0xbc00, 8) | — | — |
| stmt_128 | StmtNode | store | 0x70a314 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x70a314 | 65 |
| expr_131 | ExprNode | (unique, 0x1000011c, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x70a314 | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000011c, 8), (const, 0x10, 8) | — | — |
| stmt_134 | StmtNode | store | 0x70a318 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000029c, 8), (const, 0x0, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x70a318 | 68 |
| expr_137 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x70a318 | 69 |
| expr_139 | ExprNode | (unique, 0x10000134, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x70a318 | 70 |
| expr_141 | ExprNode | (unique, 0x10000204, 8) (unique, 0x10000134, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x70a318 | 71 |
| expr_143 | ExprNode | (unique, 0x1000029c, 8) (unique, 0x10000204, 8) | — | — |
| stmt_144 | StmtNode | store | 0x70a31c | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x70a31c | 73 |
| expr_147 | ExprNode | (unique, 0x1000013c, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x70a31c | 74 |
| expr_149 | ExprNode | (unique, 0x10000144, 8) (unique, 0x1000013c, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x70a31c | 75 |
| expr_151 | ExprNode | (unique, 0x1000020c, 8) (unique, 0x10000144, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x70a31c | 76 |
| expr_153 | ExprNode | (unique, 0x100002ac, 8) (unique, 0x100002a4, 8), (const, 0x4, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x70a31c | 77 |
| expr_155 | ExprNode | (unique, 0x100002a4, 8) (unique, 0x1000020c, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x70a31c | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002ac, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x70a320 | 79 |
| expr_159 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | branch | 0x70a320 | 80 |
| expr_161 | ExprNode | None (ram, 0x70a32c, 1), (unique, 0x31600, 1) | — | — |
| stmt_162 | StmtNode | call | 0x70a328 | 81 |
| expr_163 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100002b4, 8), (unique, 0x100002bc, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x70a328 | 82 |
| expr_165 | ExprNode | (unique, 0x100002b4, 8) (register, 0x40a8, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x70a328 | 83 |
| expr_167 | ExprNode | (unique, 0x100002bc, 8) (register, 0x4008, 8) | — | — |
| stmt_168 | StmtNode | store | 0x70a334 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x70a334 | 85 |
| expr_171 | ExprNode | (unique, 0x10000154, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x70a334 | 86 |
| expr_173 | ExprNode | (unique, 0x1000015c, 8) (unique, 0x10000154, 8), (const, 0x10, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x70a334 | 87 |
| expr_175 | ExprNode | (unique, 0x100002cc, 8) (unique, 0x100002c4, 8), (const, 0x4, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x70a334 | 88 |
| expr_177 | ExprNode | (unique, 0x100002c4, 8) (unique, 0x1000015c, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x70a334 | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002cc, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x70a338 | 90 |
| expr_181 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_182 | StmtNode | store | 0x70a340 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000021c, 8), (unique, 0x100002d4, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x70a340 | 92 |
| expr_185 | ExprNode | (unique, 0x10000024, 8) (const, 0x0, 8), (const, 0x935ff8, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x70a340 | 93 |
| expr_187 | ExprNode | (unique, 0x1000016c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x70a340 | 94 |
| expr_189 | ExprNode | (unique, 0x1000021c, 8) (unique, 0x1000016c, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x70a340 | 95 |
| expr_191 | ExprNode | (unique, 0x100002d4, 8) (unique, 0x10000024, 8) | — | — |
| stmt_192 | StmtNode | load | 0x70a344 | 96 |
| expr_193 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x70a344 | 97 |
| expr_195 | ExprNode | (unique, 0x10000174, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x70a344 | 98 |
| expr_197 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000174, 8), (const, 0x34, 8) | — | — |
| stmt_198 | StmtNode | store | 0x70a348 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x70a348 | 100 |
| expr_201 | ExprNode | (unique, 0x10000184, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x70a348 | 101 |
| expr_203 | ExprNode | (unique, 0x1000018c, 8) (unique, 0x10000184, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x70a348 | 102 |
| expr_205 | ExprNode | (unique, 0x1000022c, 8) (unique, 0x1000018c, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x70a348 | 103 |
| expr_207 | ExprNode | (unique, 0x100002e4, 8) (unique, 0x100002dc, 8), (const, 0x4, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x70a348 | 104 |
| expr_209 | ExprNode | (unique, 0x100002dc, 8) (unique, 0x1000022c, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x70a348 | 105 |
| expr_211 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002e4, 8) | — | — |
| stmt_212 | StmtNode | return | 0x70a358 | 106 |
| expr_213 | ExprNode | None (const, 0x0, 8), (unique, 0x100002ec, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x70a358 | 107 |
| expr_215 | ExprNode | (unique, 0x100002ec, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x70a2b8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x70, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x70, 8) | inferred |
| 1 | 0x70a2bc | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x70a2bc | (unique, 0x1000002c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x70a2bc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000002c, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000002c, 8), (const, 0x18, 8) | inferred |
| 4 | 0x70a2c0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x70a2c0 | (unique, 0x1000003c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x70a2c0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000003c, 8), (const, 0x2c, 8) | inferred |
| 7 | 0x70a2c8 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 8 | 0x70a2e0 | *((unique, 0x100001ac, 8)) = (unique, 0x1000023c, 8) |  | (const, 0x1b1, 4), (unique, 0x100001ac, 8), (unique, 0x1000023c, 8) | exact |
| 9 | 0x70a2e0 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x935df8, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x935df8, 8) | inferred |
| 10 | 0x70a2e0 | (unique, 0x1000004c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x70a2e0 | (unique, 0x100001ac, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x0, 8)) | (unique, 0x100001ac, 8) | (unique, 0x1000004c, 8), (const, 0x0, 8) | inferred |
| 12 | 0x70a2e0 | (unique, 0x1000023c, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x1000023c, 8) | (unique, 0x1000001c, 8) | inferred |
| 13 | 0x70a2e4 | *((unique, 0x100001b4, 8)) = (unique, 0x10000244, 8) |  | (const, 0x1b1, 4), (unique, 0x100001b4, 8), (unique, 0x10000244, 8) | exact |
| 14 | 0x70a2e4 | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 15 | 0x70a2e4 | (unique, 0x1000005c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000005c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 16 | 0x70a2e4 | (unique, 0x100001b4, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x0, 8)) | (unique, 0x100001b4, 8) | (unique, 0x1000005c, 8), (const, 0x0, 8) | inferred |
| 17 | 0x70a2e4 | (unique, 0x10000244, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000244, 8) | (register, 0x40a8, 8) | inferred |
| 18 | 0x70a2e8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000024c, 8) | exact |
| 19 | 0x70a2e8 | (unique, 0x10000064, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000064, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 20 | 0x70a2e8 | (unique, 0x1000006c, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x0, 8)) | (unique, 0x1000006c, 8) | (unique, 0x10000064, 8), (const, 0x0, 8) | inferred |
| 21 | 0x70a2e8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000006c, 8), (const, 0x8, 8) | inferred |
| 22 | 0x70a2e8 | (unique, 0x1000024c, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x1000024c, 8) | (unique, 0xbc00, 8) | inferred |
| 23 | 0x70a2ec | *((unique, 0xc000, 8)) = (const, 0x6, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4) | exact |
| 24 | 0x70a2ec | (unique, 0x1000007c, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000007c, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 25 | 0x70a2ec | (unique, 0x10000084, 8) = ptrsub((unique, 0x1000007c, 8), (const, 0x0, 8)) | (unique, 0x10000084, 8) | (unique, 0x1000007c, 8), (const, 0x0, 8) | inferred |
| 26 | 0x70a2ec | (unique, 0x100001c4, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x0, 8)) | (unique, 0x100001c4, 8) | (unique, 0x10000084, 8), (const, 0x0, 8) | inferred |
| 27 | 0x70a2ec | (unique, 0x1000025c, 8) = (unique, 0x10000254, 8) + (const, 0x4, 8) | (unique, 0x1000025c, 8) | (unique, 0x10000254, 8), (const, 0x4, 8) | exact |
| 28 | 0x70a2ec | (unique, 0x10000254, 8) = cast((unique, 0x100001c4, 8)) | (unique, 0x10000254, 8) | (unique, 0x100001c4, 8) | inferred |
| 29 | 0x70a2ec | (unique, 0xc000, 8) = cast((unique, 0x1000025c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000025c, 8) | inferred |
| 30 | 0x70a2f0 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 31 | 0x70a2f0 | (unique, 0x10000094, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000094, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 32 | 0x70a2f0 | (unique, 0x1000009c, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x10, 8)) | (unique, 0x1000009c, 8) | (unique, 0x10000094, 8), (const, 0x10, 8) | inferred |
| 33 | 0x70a2f0 | (unique, 0x1000026c, 8) = (unique, 0x10000264, 8) + (const, 0x4, 8) | (unique, 0x1000026c, 8) | (unique, 0x10000264, 8), (const, 0x4, 8) | exact |
| 34 | 0x70a2f0 | (unique, 0x10000264, 8) = cast((unique, 0x1000009c, 8)) | (unique, 0x10000264, 8) | (unique, 0x1000009c, 8) | inferred |
| 35 | 0x70a2f0 | (unique, 0xcb00, 8) = cast((unique, 0x1000026c, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000026c, 8) | inferred |
| 36 | 0x70a2f4 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 37 | 0x70a2f4 | (unique, 0x100000ac, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000ac, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 38 | 0x70a2f4 | (unique, 0x100000b4, 8) = ptrsub((unique, 0x100000ac, 8), (const, 0x0, 8)) | (unique, 0x100000b4, 8) | (unique, 0x100000ac, 8), (const, 0x0, 8) | inferred |
| 39 | 0x70a2f4 | (unique, 0x100001d4, 8) = ptrsub((unique, 0x100000b4, 8), (const, 0x8, 8)) | (unique, 0x100001d4, 8) | (unique, 0x100000b4, 8), (const, 0x8, 8) | inferred |
| 40 | 0x70a2f4 | (unique, 0x1000027c, 8) = (unique, 0x10000274, 8) + (const, 0x4, 8) | (unique, 0x1000027c, 8) | (unique, 0x10000274, 8), (const, 0x4, 8) | exact |
| 41 | 0x70a2f4 | (unique, 0x10000274, 8) = cast((unique, 0x100001d4, 8)) | (unique, 0x10000274, 8) | (unique, 0x100001d4, 8) | inferred |
| 42 | 0x70a2f4 | (unique, 0xcb00, 8) = cast((unique, 0x1000027c, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000027c, 8) | inferred |
| 43 | 0x70a2f8 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf0, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf0, 1) | inferred |
| 44 | 0x70a2fc | (unique, 0x59b00, 1) = int_or((unique, 0x24300, 1), (const, 0x2, 1)) | (unique, 0x59b00, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 45 | 0x70a300 | *((unique, 0x10000284, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0x10000284, 8), (unique, 0x59b00, 1) | exact |
| 46 | 0x70a300 | (unique, 0x100000c4, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000c4, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 47 | 0x70a300 | (unique, 0x100000cc, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x0, 8)) | (unique, 0x100000cc, 8) | (unique, 0x100000c4, 8), (const, 0x0, 8) | inferred |
| 48 | 0x70a300 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000cc, 8), (const, 0x8, 8) | inferred |
| 49 | 0x70a300 | (unique, 0x10000284, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000284, 8) | (unique, 0xbc00, 8) | inferred |
| 50 | 0x70a308 | *((unique, 0x1000028c, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000028c, 8), (const, 0x0, 2) | exact |
| 51 | 0x70a308 | (unique, 0x100000dc, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000dc, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 52 | 0x70a308 | (unique, 0x100000e4, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x0, 8)) | (unique, 0x100000e4, 8) | (unique, 0x100000dc, 8), (const, 0x0, 8) | inferred |
| 53 | 0x70a308 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000e4, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000e4, 8), (const, 0x8, 8) | inferred |
| 54 | 0x70a308 | (unique, 0x1000028c, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000028c, 8) | (unique, 0xbe00, 8) | inferred |
| 55 | 0x70a30c | *((unique, 0x100001f4, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100001f4, 8), (const, 0x0, 8) | exact |
| 56 | 0x70a30c | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 57 | 0x70a30c | (unique, 0x100000fc, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000fc, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 58 | 0x70a30c | (unique, 0x100001f4, 8) = ptrsub((unique, 0x100000fc, 8), (const, 0x0, 8)) | (unique, 0x100001f4, 8) | (unique, 0x100000fc, 8), (const, 0x0, 8) | inferred |
| 59 | 0x70a310 | *((unique, 0x10000294, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000294, 8), (const, 0x0, 1) | exact |
| 60 | 0x70a310 | (unique, 0x10000104, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x10000104, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 61 | 0x70a310 | (unique, 0x1000010c, 8) = ptrsub((unique, 0x10000104, 8), (const, 0x0, 8)) | (unique, 0x1000010c, 8) | (unique, 0x10000104, 8), (const, 0x0, 8) | inferred |
| 62 | 0x70a310 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000010c, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000010c, 8), (const, 0x8, 8) | inferred |
| 63 | 0x70a310 | (unique, 0x10000294, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000294, 8) | (unique, 0xbc00, 8) | inferred |
| 64 | 0x70a314 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 65 | 0x70a314 | (unique, 0x1000011c, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x1000011c, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 66 | 0x70a314 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000011c, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000011c, 8), (const, 0x10, 8) | inferred |
| 67 | 0x70a318 | *((unique, 0x1000029c, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000029c, 8), (const, 0x0, 1) | exact |
| 68 | 0x70a318 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 69 | 0x70a318 | (unique, 0x10000134, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000134, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 70 | 0x70a318 | (unique, 0x10000204, 8) = ptrsub((unique, 0x10000134, 8), (const, 0x0, 8)) | (unique, 0x10000204, 8) | (unique, 0x10000134, 8), (const, 0x0, 8) | inferred |
| 71 | 0x70a318 | (unique, 0x1000029c, 8) = cast((unique, 0x10000204, 8)) | (unique, 0x1000029c, 8) | (unique, 0x10000204, 8) | inferred |
| 72 | 0x70a31c | *((unique, 0xc000, 8)) = (const, 0xbf800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4) | exact |
| 73 | 0x70a31c | (unique, 0x1000013c, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x1000013c, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 74 | 0x70a31c | (unique, 0x10000144, 8) = ptrsub((unique, 0x1000013c, 8), (const, 0x0, 8)) | (unique, 0x10000144, 8) | (unique, 0x1000013c, 8), (const, 0x0, 8) | inferred |
| 75 | 0x70a31c | (unique, 0x1000020c, 8) = ptrsub((unique, 0x10000144, 8), (const, 0x0, 8)) | (unique, 0x1000020c, 8) | (unique, 0x10000144, 8), (const, 0x0, 8) | inferred |
| 76 | 0x70a31c | (unique, 0x100002ac, 8) = (unique, 0x100002a4, 8) + (const, 0x4, 8) | (unique, 0x100002ac, 8) | (unique, 0x100002a4, 8), (const, 0x4, 8) | exact |
| 77 | 0x70a31c | (unique, 0x100002a4, 8) = cast((unique, 0x1000020c, 8)) | (unique, 0x100002a4, 8) | (unique, 0x1000020c, 8) | inferred |
| 78 | 0x70a31c | (unique, 0xc000, 8) = cast((unique, 0x100002ac, 8)) | (unique, 0xc000, 8) | (unique, 0x100002ac, 8) | inferred |
| 79 | 0x70a320 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 80 | 0x70a320 | if ((unique, 0x31600, 1)) goto (ram, 0x70a32c, 1) |  | (ram, 0x70a32c, 1), (unique, 0x31600, 1) | inferred |
| 81 | 0x70a328 | (ram, 0x325aa0, 8)((unique, 0x100002b4, 8), (unique, 0x100002bc, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100002b4, 8), (unique, 0x100002bc, 8) | inferred |
| 82 | 0x70a328 | (unique, 0x100002b4, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100002b4, 8) | (register, 0x40a8, 8) | inferred |
| 83 | 0x70a328 | (unique, 0x100002bc, 8) = cast((register, 0x4008, 8)) | (unique, 0x100002bc, 8) | (register, 0x4008, 8) | inferred |
| 84 | 0x70a334 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 85 | 0x70a334 | (unique, 0x10000154, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000154, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 86 | 0x70a334 | (unique, 0x1000015c, 8) = ptrsub((unique, 0x10000154, 8), (const, 0x10, 8)) | (unique, 0x1000015c, 8) | (unique, 0x10000154, 8), (const, 0x10, 8) | inferred |
| 87 | 0x70a334 | (unique, 0x100002cc, 8) = (unique, 0x100002c4, 8) + (const, 0x4, 8) | (unique, 0x100002cc, 8) | (unique, 0x100002c4, 8), (const, 0x4, 8) | exact |
| 88 | 0x70a334 | (unique, 0x100002c4, 8) = cast((unique, 0x1000015c, 8)) | (unique, 0x100002c4, 8) | (unique, 0x1000015c, 8) | inferred |
| 89 | 0x70a334 | (unique, 0xc000, 8) = cast((unique, 0x100002cc, 8)) | (unique, 0xc000, 8) | (unique, 0x100002cc, 8) | inferred |
| 90 | 0x70a338 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 91 | 0x70a340 | *((unique, 0x1000021c, 8)) = (unique, 0x100002d4, 8) |  | (const, 0x1b1, 4), (unique, 0x1000021c, 8), (unique, 0x100002d4, 8) | exact |
| 92 | 0x70a340 | (unique, 0x10000024, 8) = ptrsub((const, 0x0, 8), (const, 0x935ff8, 8)) | (unique, 0x10000024, 8) | (const, 0x0, 8), (const, 0x935ff8, 8) | inferred |
| 93 | 0x70a340 | (unique, 0x1000016c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000016c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 94 | 0x70a340 | (unique, 0x1000021c, 8) = ptrsub((unique, 0x1000016c, 8), (const, 0x0, 8)) | (unique, 0x1000021c, 8) | (unique, 0x1000016c, 8), (const, 0x0, 8) | inferred |
| 95 | 0x70a340 | (unique, 0x100002d4, 8) = cast((unique, 0x10000024, 8)) | (unique, 0x100002d4, 8) | (unique, 0x10000024, 8) | inferred |
| 96 | 0x70a344 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 97 | 0x70a344 | (unique, 0x10000174, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000174, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 98 | 0x70a344 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000174, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (unique, 0x10000174, 8), (const, 0x34, 8) | inferred |
| 99 | 0x70a348 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 100 | 0x70a348 | (unique, 0x10000184, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000184, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 101 | 0x70a348 | (unique, 0x1000018c, 8) = ptrsub((unique, 0x10000184, 8), (const, 0x0, 8)) | (unique, 0x1000018c, 8) | (unique, 0x10000184, 8), (const, 0x0, 8) | inferred |
| 102 | 0x70a348 | (unique, 0x1000022c, 8) = ptrsub((unique, 0x1000018c, 8), (const, 0x0, 8)) | (unique, 0x1000022c, 8) | (unique, 0x1000018c, 8), (const, 0x0, 8) | inferred |
| 103 | 0x70a348 | (unique, 0x100002e4, 8) = (unique, 0x100002dc, 8) + (const, 0x4, 8) | (unique, 0x100002e4, 8) | (unique, 0x100002dc, 8), (const, 0x4, 8) | exact |
| 104 | 0x70a348 | (unique, 0x100002dc, 8) = cast((unique, 0x1000022c, 8)) | (unique, 0x100002dc, 8) | (unique, 0x1000022c, 8) | inferred |
| 105 | 0x70a348 | (unique, 0xc000, 8) = cast((unique, 0x100002e4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002e4, 8) | inferred |
| 106 | 0x70a358 | return (unique, 0x100002ec, 8) |  | (const, 0x0, 8), (unique, 0x100002ec, 8) | inferred |
| 107 | 0x70a358 | (unique, 0x100002ec, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100002ec, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x70a2a0\n0x70a320"]
    BB1["Block 1\n0x70a324\n0x70a328"]
    BB2["Block 2\n0x70a32c\n0x70a358"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x70a2a0 | 0x70a320 | 0 | 2 |
| 1 | 0x70a324 | 0x70a328 | 1 | 1 |
| 2 | 0x70a32c | 0x70a358 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x70a2a0\n0x70a323"]
    BB1["Block 1\n0x70a324\n0x70a32b"]
    BB2["Block 2\n0x70a32c\n0x70a35b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x70a2a0 | 0x70a323 | 33 |
| 1 | 0x70a324 | 0x70a32b | 2 |
| 2 | 0x70a32c | 0x70a35b | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexOpenPassengerDoor * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100001ac, 8) |
| global_write | addr: (unique, 0x100001b4, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000284, 8) |
| global_write | addr: (unique, 0x1000028c, 8) |
| global_write | addr: (unique, 0x100001f4, 8) |
| global_write | addr: (unique, 0x10000294, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000029c, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000021c, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100002ec |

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
| `operator_new` | `CTask` | `0x32c460` | `0x70a2b8` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x70a2c8` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x70a328` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880c38` | — | — | INDIRECTION | No | Yes |
| `0x8f2ac8` | — | — | DATA | No | Yes |
| `0x936008` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexOpenPassengerDoor::Clone | CTaskComplexOpenPassengerDoor | WRITE | Yes | Yes |

## Class Context: `CTaskComplexOpenPassengerDoor`

```mermaid
classDiagram
    class CTaskComplexOpenPassengerDoor {
        CTaskComplexEnterCar super_CTaskComplexEnterCar
        CreateTask()
        CTaskComplexOpenPassengerDoor()
        CreateTask()
        CTaskComplexOpenPassengerDoor()
        virtual ~CTaskComplexOpenPassengerDoor()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935fe8`
