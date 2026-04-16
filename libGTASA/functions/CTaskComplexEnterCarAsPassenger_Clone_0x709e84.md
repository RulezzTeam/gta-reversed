# Function: `Clone`

> **Qualified Name:** `CTaskComplexEnterCarAsPassenger::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x709e84` |
| **Signature** | `CTask * Clone(CTaskComplexEnterCarAsPassenger * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexEnterCarAsPassenger` |
| **Class** | `CTaskComplexEnterCarAsPassenger` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 51 |
| **Body Range** | `0x709e84` .. `0x709f4f` |

## Function Metadata

**Comment:**

TaskCar.h:329
DWARF DIE: f0acf1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexEnterCarAsPassenger * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x709e84
 * Qualified namespace: CTaskComplexEnterCarAsPassenger
 * Class / struct (namespace): CTaskComplexEnterCarAsPassenger
 * Signature: CTask * Clone(CTaskComplexEnterCarAsPassenger * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTaskComplexEnterCarAsPassenger * | CTaskComplexEnterCarAsPassenger
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.h:329
   DWARF DIE: f0acf1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexEnterCarAsPassenger * this) */

CTask * __thiscall CTaskComplexEnterCarAsPassenger::Clone(CTaskComplexEnterCarAsPassenger *this)

{
  int iVar1;
  byte bVar2;
  byte bVar3;
  CTaskComplex *this_00;
  CVehicle *this_01;
  
                    /* Unresolved local var: CTaskComplexEnterCarAsPassenger * p@[???] */
  this_00 = CTask::operator_new(0x70);
  bVar2 = (this->super_CTaskComplexEnterCar).field_0x20;
  this_01 = (this->super_CTaskComplexEnterCar).m_pTargetVehicle;
  iVar1 = (this->super_CTaskComplexEnterCar).m_iTargetSeat;
                    /* Begin: inline void
                       CTaskComplexEnterCarAsPassenger(CTaskComplexEnterCarAsPassenger * this,
                       CVehicle * pTargetVehicle, int iTargetSeat, bool bCarryOnAfterFallingOff)
                       Begin: inline void CTaskComplexEnterCar(CTaskComplexEnterCar * this, CVehicle
                       * pTargetVehicle, bool bAsDriver, bool bQuitAfterOpeningDoor, bool
                       bQuitAfterDraggingPedOut, bool bCarryOnAfterFallingOff) */
  CTaskComplex::CTaskComplex(this_00);
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexEnterCar_00935df8;
  this_00[1].super_CTask._vptr_CTask = (_func_int **)this_01;
  bVar3 = *(byte *)&this_00[1].super_CTask.m_pParent;
  *(undefined4 *)((long)&this_00[2].super_CTask._vptr_CTask + 4) = 6;
  *(undefined8 *)((long)&this_00[1].m_pSubTask + 4) = 0;
  *(undefined8 *)((long)&this_00[1].super_CTask.m_pParent + 4) = 0;
  *(undefined2 *)&this_00[2].super_CTask.m_pParent = 0;
  this_00[3].super_CTask._vptr_CTask = (_func_int **)0x0;
  *(undefined1 *)&this_00[3].super_CTask.m_pParent = 0;
  this_00[3].m_pSubTask = (CTask *)0x0;
  *(undefined1 *)&this_00[4].super_CTask._vptr_CTask = 0;
  *(byte *)&this_00[1].super_CTask.m_pParent = bVar3 & 0xf0 | bVar2 & 8;
  *(undefined4 *)((long)&this_00[4].super_CTask._vptr_CTask + 4) = 0xbf800000;
  if (this_01 != (CVehicle *)0x0) {
    CEntity::RegisterReference((CEntity *)this_01,(CEntity **)(this_00 + 1));
  }
  *(int *)((long)&this_00[1].m_pSubTask + 4) = iVar1;
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexEnterCar_00935ef8;
  *(int *)((long)&this_00[2].super_CTask._vptr_CTask + 4) =
       (this->super_CTaskComplexEnterCar).m_iMoveState;
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x709ea0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 1 | `0x709ea4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x709ea4` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x709ea4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000002c, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x709ea8` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x709ea8` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x709ea8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000003c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x709eac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x709eac` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x709eac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000004c, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x709eb4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x8, 1)` | Bitwise AND |
| 11 | `0x709eb8` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 12 | `0x709ed0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c4, 8), (unique, 0x10000254, 8)` | Store value to memory address |
| 13 | `0x709ed0` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x935df8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x709ed0` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x709ed0` | **PTRSUB** | `(unique, 0x100001c4, 8)` | `(unique, 0x1000005c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x709ed0` | **CAST** | `(unique, 0x10000254, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 17 | `0x709ed4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001cc, 8), (unique, 0x1000025c, 8)` | Store value to memory address |
| 18 | `0x709ed4` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x709ed4` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x709ed4` | **PTRSUB** | `(unique, 0x100001cc, 8)` | `(unique, 0x1000006c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x709ed4` | **CAST** | `(unique, 0x1000025c, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 22 | `0x709ed8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000264, 8)` | Load value from memory address |
| 23 | `0x709ed8` | **PTRADD** | `(unique, 0x10000074, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x709ed8` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(unique, 0x10000074, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x709ed8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000007c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x709ed8` | **CAST** | `(unique, 0x10000264, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 27 | `0x709edc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4)` | Store value to memory address |
| 28 | `0x709edc` | **PTRADD** | `(unique, 0x1000008c, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x709edc` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(unique, 0x1000008c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x709edc` | **PTRSUB** | `(unique, 0x100001dc, 8)` | `(unique, 0x10000094, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x709edc` | **INT_ADD** | `(unique, 0x10000274, 8)` | `(unique, 0x1000026c, 8), (const, 0x4, 8)` | Integer addition |
| 32 | `0x709edc` | **CAST** | `(unique, 0x1000026c, 8)` | `(unique, 0x100001dc, 8)` | Type cast without changing bit representation |
| 33 | `0x709edc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000274, 8)` | Type cast without changing bit representation |
| 34 | `0x709ee4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 35 | `0x709ee4` | **PTRADD** | `(unique, 0x100000a4, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x709ee4` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(unique, 0x100000a4, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x709ee4` | **INT_ADD** | `(unique, 0x10000284, 8)` | `(unique, 0x1000027c, 8), (const, 0x4, 8)` | Integer addition |
| 38 | `0x709ee4` | **CAST** | `(unique, 0x1000027c, 8)` | `(unique, 0x100000ac, 8)` | Type cast without changing bit representation |
| 39 | `0x709ee4` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000284, 8)` | Type cast without changing bit representation |
| 40 | `0x709ee8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf0, 1)` | Bitwise AND |
| 41 | `0x709eec` | **INT_OR** | `(unique, 0x5a100, 1)` | `(unique, 0x24300, 1), (unique, 0x24300, 1)` | Bitwise OR |
| 42 | `0x709ef0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 43 | `0x709ef0` | **PTRADD** | `(unique, 0x100000bc, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x709ef0` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(unique, 0x100000bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x709ef0` | **PTRSUB** | `(unique, 0x100001ec, 8)` | `(unique, 0x100000c4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x709ef0` | **INT_ADD** | `(unique, 0x10000294, 8)` | `(unique, 0x1000028c, 8), (const, 0x4, 8)` | Integer addition |
| 47 | `0x709ef0` | **CAST** | `(unique, 0x1000028c, 8)` | `(unique, 0x100001ec, 8)` | Type cast without changing bit representation |
| 48 | `0x709ef0` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000294, 8)` | Type cast without changing bit representation |
| 49 | `0x709ef4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000029c, 8), (const, 0x0, 2)` | Store value to memory address |
| 50 | `0x709ef4` | **PTRADD** | `(unique, 0x100000d4, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x709ef4` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(unique, 0x100000d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x709ef4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000dc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x709ef4` | **CAST** | `(unique, 0x1000029c, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 54 | `0x709ef8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000204, 8), (const, 0x0, 8)` | Store value to memory address |
| 55 | `0x709ef8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x709ef8` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x709ef8` | **PTRSUB** | `(unique, 0x10000204, 8)` | `(unique, 0x100000f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x709efc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002a4, 8), (const, 0x0, 1)` | Store value to memory address |
| 59 | `0x709efc` | **PTRADD** | `(unique, 0x100000fc, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x709efc` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(unique, 0x100000fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x709efc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000104, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x709efc` | **CAST** | `(unique, 0x100002a4, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 63 | `0x709f00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 64 | `0x709f00` | **PTRADD** | `(unique, 0x10000114, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x709f00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000114, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x709f04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ac, 8), (const, 0x0, 1)` | Store value to memory address |
| 67 | `0x709f04` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x709f04` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x709f04` | **PTRSUB** | `(unique, 0x10000214, 8)` | `(unique, 0x1000012c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x709f04` | **CAST** | `(unique, 0x100002ac, 8)` | `(unique, 0x10000214, 8)` | Type cast without changing bit representation |
| 71 | `0x709f08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002b4, 8), (unique, 0x5a100, 1)` | Store value to memory address |
| 72 | `0x709f08` | **PTRADD** | `(unique, 0x10000134, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x709f08` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(unique, 0x10000134, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x709f08` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000013c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x709f08` | **CAST** | `(unique, 0x100002b4, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 76 | `0x709f0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4)` | Store value to memory address |
| 77 | `0x709f0c` | **PTRADD** | `(unique, 0x1000014c, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x709f0c` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(unique, 0x1000014c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x709f0c` | **PTRSUB** | `(unique, 0x10000224, 8)` | `(unique, 0x10000154, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x709f0c` | **INT_ADD** | `(unique, 0x100002c4, 8)` | `(unique, 0x100002bc, 8), (const, 0x4, 8)` | Integer addition |
| 81 | `0x709f0c` | **CAST** | `(unique, 0x100002bc, 8)` | `(unique, 0x10000224, 8)` | Type cast without changing bit representation |
| 82 | `0x709f0c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100002c4, 8)` | Type cast without changing bit representation |
| 83 | `0x709f10` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 84 | `0x709f10` | **CBRANCH** | `` | `(ram, 0x709f1c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 85 | `0x709f18` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100002cc, 8), (unique, 0x100002d4, 8)` | Direct function call |
| 86 | `0x709f18` | **CAST** | `(unique, 0x100002cc, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 87 | `0x709f18` | **CAST** | `(unique, 0x100002d4, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 88 | `0x709f24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 89 | `0x709f24` | **PTRADD** | `(unique, 0x10000164, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x709f24` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(unique, 0x10000164, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x709f24` | **INT_ADD** | `(unique, 0x100002e4, 8)` | `(unique, 0x100002dc, 8), (const, 0x4, 8)` | Integer addition |
| 92 | `0x709f24` | **CAST** | `(unique, 0x100002dc, 8)` | `(unique, 0x1000016c, 8)` | Type cast without changing bit representation |
| 93 | `0x709f24` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100002e4, 8)` | Type cast without changing bit representation |
| 94 | `0x709f28` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 95 | `0x709f30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000234, 8), (unique, 0x100002ec, 8)` | Store value to memory address |
| 96 | `0x709f30` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(const, 0x0, 8), (const, 0x935ef8, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x709f30` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x709f30` | **PTRSUB** | `(unique, 0x10000234, 8)` | `(unique, 0x1000017c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x709f30` | **CAST** | `(unique, 0x100002ec, 8)` | `(unique, 0x10000024, 8)` | Type cast without changing bit representation |
| 100 | `0x709f34` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 101 | `0x709f34` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x709f34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000184, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x709f38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 104 | `0x709f38` | **PTRADD** | `(unique, 0x10000194, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x709f38` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(unique, 0x10000194, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x709f38` | **PTRSUB** | `(unique, 0x10000244, 8)` | `(unique, 0x1000019c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x709f38` | **INT_ADD** | `(unique, 0x100002fc, 8)` | `(unique, 0x100002f4, 8), (const, 0x4, 8)` | Integer addition |
| 108 | `0x709f38` | **CAST** | `(unique, 0x100002f4, 8)` | `(unique, 0x10000244, 8)` | Type cast without changing bit representation |
| 109 | `0x709f38` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100002fc, 8)` | Type cast without changing bit representation |
| 110 | `0x709f4c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000304, 8)` | Return from current function |
| 111 | `0x709f4c` | **PTRSUB** | `(unique, 0x10000304, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_OR | Bitwise OR |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 35 | 212 | 177 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 40 | 116 | 76 |
| this_00 | (register, 0x4000, 8) | ? | — | 33 | 306 | 273 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 67 | 221 | 154 |
| this_01 | (register, 0x40a8, 8) | ? | — | 38 | 345 | 307 |
| this | (register, 0x4000, 8) | ? | — | 261 | 304 | 43 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexEnterCarAsPassenger * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 33

## Decompiler AST

Nodes: 228 | Edges: 227

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x709e84 | — |
| block_1 | BlockNode | B1 | 0x709f14 | — |
| block_2 | BlockNode | B2 | 0x709f1c | — |
| stmt_0 | StmtNode | call | 0x709ea0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x70, 8) | — | — |
| stmt_2 | StmtNode | load | 0x709ea4 | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x709ea4 | 2 |
| expr_5 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x709ea4 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000002c, 8), (const, 0x20, 8) | — | — |
| stmt_8 | StmtNode | load | 0x709ea8 | 4 |
| expr_9 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x709ea8 | 5 |
| expr_11 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x709ea8 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000003c, 8), (const, 0x18, 8) | — | — |
| stmt_14 | StmtNode | load | 0x709eac | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x709eac | 8 |
| expr_17 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x709eac | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000004c, 8), (const, 0x2c, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x709eb4 | 10 |
| expr_21 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0x8, 1) | — | — |
| stmt_22 | StmtNode | call | 0x709eb8 | 11 |
| expr_23 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | store | 0x709ed0 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c4, 8), (unique, 0x10000254, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x709ed0 | 13 |
| expr_27 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x935df8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x709ed0 | 14 |
| expr_29 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x709ed0 | 15 |
| expr_31 | ExprNode | (unique, 0x100001c4, 8) (unique, 0x1000005c, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x709ed0 | 16 |
| expr_33 | ExprNode | (unique, 0x10000254, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_34 | StmtNode | store | 0x709ed4 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001cc, 8), (unique, 0x1000025c, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x709ed4 | 18 |
| expr_37 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x709ed4 | 19 |
| expr_39 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x709ed4 | 20 |
| expr_41 | ExprNode | (unique, 0x100001cc, 8) (unique, 0x1000006c, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x709ed4 | 21 |
| expr_43 | ExprNode | (unique, 0x1000025c, 8) (register, 0x40a8, 8) | — | — |
| stmt_44 | StmtNode | load | 0x709ed8 | 22 |
| expr_45 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000264, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x709ed8 | 23 |
| expr_47 | ExprNode | (unique, 0x10000074, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x709ed8 | 24 |
| expr_49 | ExprNode | (unique, 0x1000007c, 8) (unique, 0x10000074, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x709ed8 | 25 |
| expr_51 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000007c, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x709ed8 | 26 |
| expr_53 | ExprNode | (unique, 0x10000264, 8) (unique, 0xbc00, 8) | — | — |
| stmt_54 | StmtNode | store | 0x709edc | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x709edc | 28 |
| expr_57 | ExprNode | (unique, 0x1000008c, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x709edc | 29 |
| expr_59 | ExprNode | (unique, 0x10000094, 8) (unique, 0x1000008c, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x709edc | 30 |
| expr_61 | ExprNode | (unique, 0x100001dc, 8) (unique, 0x10000094, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x709edc | 31 |
| expr_63 | ExprNode | (unique, 0x10000274, 8) (unique, 0x1000026c, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x709edc | 32 |
| expr_65 | ExprNode | (unique, 0x1000026c, 8) (unique, 0x100001dc, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x709edc | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000274, 8) | — | — |
| stmt_68 | StmtNode | store | 0x709ee4 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x709ee4 | 35 |
| expr_71 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x709ee4 | 36 |
| expr_73 | ExprNode | (unique, 0x100000ac, 8) (unique, 0x100000a4, 8), (const, 0x10, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x709ee4 | 37 |
| expr_75 | ExprNode | (unique, 0x10000284, 8) (unique, 0x1000027c, 8), (const, 0x4, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x709ee4 | 38 |
| expr_77 | ExprNode | (unique, 0x1000027c, 8) (unique, 0x100000ac, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x709ee4 | 39 |
| expr_79 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000284, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x709ee8 | 40 |
| expr_81 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xf0, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x709eec | 41 |
| expr_83 | ExprNode | (unique, 0x5a100, 1) (unique, 0x24300, 1), (unique, 0x24300, 1) | — | — |
| stmt_84 | StmtNode | store | 0x709ef0 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x709ef0 | 43 |
| expr_87 | ExprNode | (unique, 0x100000bc, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x709ef0 | 44 |
| expr_89 | ExprNode | (unique, 0x100000c4, 8) (unique, 0x100000bc, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x709ef0 | 45 |
| expr_91 | ExprNode | (unique, 0x100001ec, 8) (unique, 0x100000c4, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x709ef0 | 46 |
| expr_93 | ExprNode | (unique, 0x10000294, 8) (unique, 0x1000028c, 8), (const, 0x4, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x709ef0 | 47 |
| expr_95 | ExprNode | (unique, 0x1000028c, 8) (unique, 0x100001ec, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x709ef0 | 48 |
| expr_97 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000294, 8) | — | — |
| stmt_98 | StmtNode | store | 0x709ef4 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000029c, 8), (const, 0x0, 2) | — | — |
| stmt_100 | StmtNode | assignment | 0x709ef4 | 50 |
| expr_101 | ExprNode | (unique, 0x100000d4, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x709ef4 | 51 |
| expr_103 | ExprNode | (unique, 0x100000dc, 8) (unique, 0x100000d4, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x709ef4 | 52 |
| expr_105 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000dc, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x709ef4 | 53 |
| expr_107 | ExprNode | (unique, 0x1000029c, 8) (unique, 0xbe00, 8) | — | — |
| stmt_108 | StmtNode | store | 0x709ef8 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000204, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x709ef8 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x709ef8 | 56 |
| expr_113 | ExprNode | (unique, 0x100000f4, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x709ef8 | 57 |
| expr_115 | ExprNode | (unique, 0x10000204, 8) (unique, 0x100000f4, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | store | 0x709efc | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002a4, 8), (const, 0x0, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x709efc | 59 |
| expr_119 | ExprNode | (unique, 0x100000fc, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x709efc | 60 |
| expr_121 | ExprNode | (unique, 0x10000104, 8) (unique, 0x100000fc, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x709efc | 61 |
| expr_123 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000104, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x709efc | 62 |
| expr_125 | ExprNode | (unique, 0x100002a4, 8) (unique, 0xbc00, 8) | — | — |
| stmt_126 | StmtNode | store | 0x709f00 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x709f00 | 64 |
| expr_129 | ExprNode | (unique, 0x10000114, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x709f00 | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000114, 8), (const, 0x10, 8) | — | — |
| stmt_132 | StmtNode | store | 0x709f04 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ac, 8), (const, 0x0, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x709f04 | 67 |
| expr_135 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x709f04 | 68 |
| expr_137 | ExprNode | (unique, 0x1000012c, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x709f04 | 69 |
| expr_139 | ExprNode | (unique, 0x10000214, 8) (unique, 0x1000012c, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x709f04 | 70 |
| expr_141 | ExprNode | (unique, 0x100002ac, 8) (unique, 0x10000214, 8) | — | — |
| stmt_142 | StmtNode | store | 0x709f08 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002b4, 8), (unique, 0x5a100, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x709f08 | 72 |
| expr_145 | ExprNode | (unique, 0x10000134, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x709f08 | 73 |
| expr_147 | ExprNode | (unique, 0x1000013c, 8) (unique, 0x10000134, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x709f08 | 74 |
| expr_149 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000013c, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x709f08 | 75 |
| expr_151 | ExprNode | (unique, 0x100002b4, 8) (unique, 0xbc00, 8) | — | — |
| stmt_152 | StmtNode | store | 0x709f0c | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x709f0c | 77 |
| expr_155 | ExprNode | (unique, 0x1000014c, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x709f0c | 78 |
| expr_157 | ExprNode | (unique, 0x10000154, 8) (unique, 0x1000014c, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x709f0c | 79 |
| expr_159 | ExprNode | (unique, 0x10000224, 8) (unique, 0x10000154, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x709f0c | 80 |
| expr_161 | ExprNode | (unique, 0x100002c4, 8) (unique, 0x100002bc, 8), (const, 0x4, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x709f0c | 81 |
| expr_163 | ExprNode | (unique, 0x100002bc, 8) (unique, 0x10000224, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x709f0c | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002c4, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x709f10 | 83 |
| expr_167 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | branch | 0x709f10 | 84 |
| expr_169 | ExprNode | None (ram, 0x709f1c, 1), (unique, 0x31600, 1) | — | — |
| stmt_170 | StmtNode | call | 0x709f18 | 85 |
| expr_171 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100002cc, 8), (unique, 0x100002d4, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x709f18 | 86 |
| expr_173 | ExprNode | (unique, 0x100002cc, 8) (register, 0x40a8, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x709f18 | 87 |
| expr_175 | ExprNode | (unique, 0x100002d4, 8) (register, 0x4008, 8) | — | — |
| stmt_176 | StmtNode | store | 0x709f24 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x709f24 | 89 |
| expr_179 | ExprNode | (unique, 0x10000164, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x709f24 | 90 |
| expr_181 | ExprNode | (unique, 0x1000016c, 8) (unique, 0x10000164, 8), (const, 0x10, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x709f24 | 91 |
| expr_183 | ExprNode | (unique, 0x100002e4, 8) (unique, 0x100002dc, 8), (const, 0x4, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x709f24 | 92 |
| expr_185 | ExprNode | (unique, 0x100002dc, 8) (unique, 0x1000016c, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x709f24 | 93 |
| expr_187 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002e4, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x709f28 | 94 |
| expr_189 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_190 | StmtNode | store | 0x709f30 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000234, 8), (unique, 0x100002ec, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x709f30 | 96 |
| expr_193 | ExprNode | (unique, 0x10000024, 8) (const, 0x0, 8), (const, 0x935ef8, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x709f30 | 97 |
| expr_195 | ExprNode | (unique, 0x1000017c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x709f30 | 98 |
| expr_197 | ExprNode | (unique, 0x10000234, 8) (unique, 0x1000017c, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x709f30 | 99 |
| expr_199 | ExprNode | (unique, 0x100002ec, 8) (unique, 0x10000024, 8) | — | — |
| stmt_200 | StmtNode | load | 0x709f34 | 100 |
| expr_201 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x709f34 | 101 |
| expr_203 | ExprNode | (unique, 0x10000184, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x709f34 | 102 |
| expr_205 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000184, 8), (const, 0x34, 8) | — | — |
| stmt_206 | StmtNode | store | 0x709f38 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x709f38 | 104 |
| expr_209 | ExprNode | (unique, 0x10000194, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x709f38 | 105 |
| expr_211 | ExprNode | (unique, 0x1000019c, 8) (unique, 0x10000194, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x709f38 | 106 |
| expr_213 | ExprNode | (unique, 0x10000244, 8) (unique, 0x1000019c, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x709f38 | 107 |
| expr_215 | ExprNode | (unique, 0x100002fc, 8) (unique, 0x100002f4, 8), (const, 0x4, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x709f38 | 108 |
| expr_217 | ExprNode | (unique, 0x100002f4, 8) (unique, 0x10000244, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x709f38 | 109 |
| expr_219 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002fc, 8) | — | — |
| stmt_220 | StmtNode | return | 0x709f4c | 110 |
| expr_221 | ExprNode | None (const, 0x0, 8), (unique, 0x10000304, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x709f4c | 111 |
| expr_223 | ExprNode | (unique, 0x10000304, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x709ea0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x70, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x70, 8) | inferred |
| 1 | 0x709ea4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x709ea4 | (unique, 0x1000002c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x709ea4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000002c, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000002c, 8), (const, 0x20, 8) | inferred |
| 4 | 0x709ea8 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x709ea8 | (unique, 0x1000003c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x709ea8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000003c, 8), (const, 0x18, 8) | inferred |
| 7 | 0x709eac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x709eac | (unique, 0x1000004c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x709eac | (unique, 0xc000, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000004c, 8), (const, 0x2c, 8) | inferred |
| 10 | 0x709eb4 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0x8, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0x8, 1) | inferred |
| 11 | 0x709eb8 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x709ed0 | *((unique, 0x100001c4, 8)) = (unique, 0x10000254, 8) |  | (const, 0x1b1, 4), (unique, 0x100001c4, 8), (unique, 0x10000254, 8) | exact |
| 13 | 0x709ed0 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x935df8, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x935df8, 8) | inferred |
| 14 | 0x709ed0 | (unique, 0x1000005c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x709ed0 | (unique, 0x100001c4, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x0, 8)) | (unique, 0x100001c4, 8) | (unique, 0x1000005c, 8), (const, 0x0, 8) | inferred |
| 16 | 0x709ed0 | (unique, 0x10000254, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x10000254, 8) | (unique, 0x1000001c, 8) | inferred |
| 17 | 0x709ed4 | *((unique, 0x100001cc, 8)) = (unique, 0x1000025c, 8) |  | (const, 0x1b1, 4), (unique, 0x100001cc, 8), (unique, 0x1000025c, 8) | exact |
| 18 | 0x709ed4 | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 19 | 0x709ed4 | (unique, 0x1000006c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000006c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 20 | 0x709ed4 | (unique, 0x100001cc, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0x0, 8)) | (unique, 0x100001cc, 8) | (unique, 0x1000006c, 8), (const, 0x0, 8) | inferred |
| 21 | 0x709ed4 | (unique, 0x1000025c, 8) = cast((register, 0x40a8, 8)) | (unique, 0x1000025c, 8) | (register, 0x40a8, 8) | inferred |
| 22 | 0x709ed8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000264, 8) | exact |
| 23 | 0x709ed8 | (unique, 0x10000074, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000074, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 24 | 0x709ed8 | (unique, 0x1000007c, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x0, 8)) | (unique, 0x1000007c, 8) | (unique, 0x10000074, 8), (const, 0x0, 8) | inferred |
| 25 | 0x709ed8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000007c, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000007c, 8), (const, 0x8, 8) | inferred |
| 26 | 0x709ed8 | (unique, 0x10000264, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000264, 8) | (unique, 0xbc00, 8) | inferred |
| 27 | 0x709edc | *((unique, 0xc000, 8)) = (const, 0x6, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4) | exact |
| 28 | 0x709edc | (unique, 0x1000008c, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000008c, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 29 | 0x709edc | (unique, 0x10000094, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0x0, 8)) | (unique, 0x10000094, 8) | (unique, 0x1000008c, 8), (const, 0x0, 8) | inferred |
| 30 | 0x709edc | (unique, 0x100001dc, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x0, 8)) | (unique, 0x100001dc, 8) | (unique, 0x10000094, 8), (const, 0x0, 8) | inferred |
| 31 | 0x709edc | (unique, 0x10000274, 8) = (unique, 0x1000026c, 8) + (const, 0x4, 8) | (unique, 0x10000274, 8) | (unique, 0x1000026c, 8), (const, 0x4, 8) | exact |
| 32 | 0x709edc | (unique, 0x1000026c, 8) = cast((unique, 0x100001dc, 8)) | (unique, 0x1000026c, 8) | (unique, 0x100001dc, 8) | inferred |
| 33 | 0x709edc | (unique, 0xc000, 8) = cast((unique, 0x10000274, 8)) | (unique, 0xc000, 8) | (unique, 0x10000274, 8) | inferred |
| 34 | 0x709ee4 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 35 | 0x709ee4 | (unique, 0x100000a4, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000a4, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 36 | 0x709ee4 | (unique, 0x100000ac, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x10, 8)) | (unique, 0x100000ac, 8) | (unique, 0x100000a4, 8), (const, 0x10, 8) | inferred |
| 37 | 0x709ee4 | (unique, 0x10000284, 8) = (unique, 0x1000027c, 8) + (const, 0x4, 8) | (unique, 0x10000284, 8) | (unique, 0x1000027c, 8), (const, 0x4, 8) | exact |
| 38 | 0x709ee4 | (unique, 0x1000027c, 8) = cast((unique, 0x100000ac, 8)) | (unique, 0x1000027c, 8) | (unique, 0x100000ac, 8) | inferred |
| 39 | 0x709ee4 | (unique, 0xcb00, 8) = cast((unique, 0x10000284, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000284, 8) | inferred |
| 40 | 0x709ee8 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf0, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf0, 1) | inferred |
| 41 | 0x709eec | (unique, 0x5a100, 1) = int_or((unique, 0x24300, 1), (unique, 0x24300, 1)) | (unique, 0x5a100, 1) | (unique, 0x24300, 1), (unique, 0x24300, 1) | inferred |
| 42 | 0x709ef0 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 43 | 0x709ef0 | (unique, 0x100000bc, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000bc, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 44 | 0x709ef0 | (unique, 0x100000c4, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0x0, 8)) | (unique, 0x100000c4, 8) | (unique, 0x100000bc, 8), (const, 0x0, 8) | inferred |
| 45 | 0x709ef0 | (unique, 0x100001ec, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x8, 8)) | (unique, 0x100001ec, 8) | (unique, 0x100000c4, 8), (const, 0x8, 8) | inferred |
| 46 | 0x709ef0 | (unique, 0x10000294, 8) = (unique, 0x1000028c, 8) + (const, 0x4, 8) | (unique, 0x10000294, 8) | (unique, 0x1000028c, 8), (const, 0x4, 8) | exact |
| 47 | 0x709ef0 | (unique, 0x1000028c, 8) = cast((unique, 0x100001ec, 8)) | (unique, 0x1000028c, 8) | (unique, 0x100001ec, 8) | inferred |
| 48 | 0x709ef0 | (unique, 0xcb00, 8) = cast((unique, 0x10000294, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000294, 8) | inferred |
| 49 | 0x709ef4 | *((unique, 0x1000029c, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000029c, 8), (const, 0x0, 2) | exact |
| 50 | 0x709ef4 | (unique, 0x100000d4, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000d4, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 51 | 0x709ef4 | (unique, 0x100000dc, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0x0, 8)) | (unique, 0x100000dc, 8) | (unique, 0x100000d4, 8), (const, 0x0, 8) | inferred |
| 52 | 0x709ef4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000dc, 8), (const, 0x8, 8) | inferred |
| 53 | 0x709ef4 | (unique, 0x1000029c, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000029c, 8) | (unique, 0xbe00, 8) | inferred |
| 54 | 0x709ef8 | *((unique, 0x10000204, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000204, 8), (const, 0x0, 8) | exact |
| 55 | 0x709ef8 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 56 | 0x709ef8 | (unique, 0x100000f4, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000f4, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 57 | 0x709ef8 | (unique, 0x10000204, 8) = ptrsub((unique, 0x100000f4, 8), (const, 0x0, 8)) | (unique, 0x10000204, 8) | (unique, 0x100000f4, 8), (const, 0x0, 8) | inferred |
| 58 | 0x709efc | *((unique, 0x100002a4, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002a4, 8), (const, 0x0, 1) | exact |
| 59 | 0x709efc | (unique, 0x100000fc, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x100000fc, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 60 | 0x709efc | (unique, 0x10000104, 8) = ptrsub((unique, 0x100000fc, 8), (const, 0x0, 8)) | (unique, 0x10000104, 8) | (unique, 0x100000fc, 8), (const, 0x0, 8) | inferred |
| 61 | 0x709efc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000104, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000104, 8), (const, 0x8, 8) | inferred |
| 62 | 0x709efc | (unique, 0x100002a4, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100002a4, 8) | (unique, 0xbc00, 8) | inferred |
| 63 | 0x709f00 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 64 | 0x709f00 | (unique, 0x10000114, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x10000114, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 65 | 0x709f00 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000114, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000114, 8), (const, 0x10, 8) | inferred |
| 66 | 0x709f04 | *((unique, 0x100002ac, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002ac, 8), (const, 0x0, 1) | exact |
| 67 | 0x709f04 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 68 | 0x709f04 | (unique, 0x1000012c, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000012c, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 69 | 0x709f04 | (unique, 0x10000214, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0x0, 8)) | (unique, 0x10000214, 8) | (unique, 0x1000012c, 8), (const, 0x0, 8) | inferred |
| 70 | 0x709f04 | (unique, 0x100002ac, 8) = cast((unique, 0x10000214, 8)) | (unique, 0x100002ac, 8) | (unique, 0x10000214, 8) | inferred |
| 71 | 0x709f08 | *((unique, 0x100002b4, 8)) = (unique, 0x5a100, 1) |  | (const, 0x1b1, 4), (unique, 0x100002b4, 8), (unique, 0x5a100, 1) | exact |
| 72 | 0x709f08 | (unique, 0x10000134, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000134, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 73 | 0x709f08 | (unique, 0x1000013c, 8) = ptrsub((unique, 0x10000134, 8), (const, 0x0, 8)) | (unique, 0x1000013c, 8) | (unique, 0x10000134, 8), (const, 0x0, 8) | inferred |
| 74 | 0x709f08 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000013c, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000013c, 8), (const, 0x8, 8) | inferred |
| 75 | 0x709f08 | (unique, 0x100002b4, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100002b4, 8) | (unique, 0xbc00, 8) | inferred |
| 76 | 0x709f0c | *((unique, 0xc000, 8)) = (const, 0xbf800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4) | exact |
| 77 | 0x709f0c | (unique, 0x1000014c, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x1000014c, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 78 | 0x709f0c | (unique, 0x10000154, 8) = ptrsub((unique, 0x1000014c, 8), (const, 0x0, 8)) | (unique, 0x10000154, 8) | (unique, 0x1000014c, 8), (const, 0x0, 8) | inferred |
| 79 | 0x709f0c | (unique, 0x10000224, 8) = ptrsub((unique, 0x10000154, 8), (const, 0x0, 8)) | (unique, 0x10000224, 8) | (unique, 0x10000154, 8), (const, 0x0, 8) | inferred |
| 80 | 0x709f0c | (unique, 0x100002c4, 8) = (unique, 0x100002bc, 8) + (const, 0x4, 8) | (unique, 0x100002c4, 8) | (unique, 0x100002bc, 8), (const, 0x4, 8) | exact |
| 81 | 0x709f0c | (unique, 0x100002bc, 8) = cast((unique, 0x10000224, 8)) | (unique, 0x100002bc, 8) | (unique, 0x10000224, 8) | inferred |
| 82 | 0x709f0c | (unique, 0xc000, 8) = cast((unique, 0x100002c4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002c4, 8) | inferred |
| 83 | 0x709f10 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 84 | 0x709f10 | if ((unique, 0x31600, 1)) goto (ram, 0x709f1c, 1) |  | (ram, 0x709f1c, 1), (unique, 0x31600, 1) | inferred |
| 85 | 0x709f18 | (ram, 0x325aa0, 8)((unique, 0x100002cc, 8), (unique, 0x100002d4, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100002cc, 8), (unique, 0x100002d4, 8) | inferred |
| 86 | 0x709f18 | (unique, 0x100002cc, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100002cc, 8) | (register, 0x40a8, 8) | inferred |
| 87 | 0x709f18 | (unique, 0x100002d4, 8) = cast((register, 0x4008, 8)) | (unique, 0x100002d4, 8) | (register, 0x4008, 8) | inferred |
| 88 | 0x709f24 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 89 | 0x709f24 | (unique, 0x10000164, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000164, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 90 | 0x709f24 | (unique, 0x1000016c, 8) = ptrsub((unique, 0x10000164, 8), (const, 0x10, 8)) | (unique, 0x1000016c, 8) | (unique, 0x10000164, 8), (const, 0x10, 8) | inferred |
| 91 | 0x709f24 | (unique, 0x100002e4, 8) = (unique, 0x100002dc, 8) + (const, 0x4, 8) | (unique, 0x100002e4, 8) | (unique, 0x100002dc, 8), (const, 0x4, 8) | exact |
| 92 | 0x709f24 | (unique, 0x100002dc, 8) = cast((unique, 0x1000016c, 8)) | (unique, 0x100002dc, 8) | (unique, 0x1000016c, 8) | inferred |
| 93 | 0x709f24 | (unique, 0xc000, 8) = cast((unique, 0x100002e4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002e4, 8) | inferred |
| 94 | 0x709f28 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 95 | 0x709f30 | *((unique, 0x10000234, 8)) = (unique, 0x100002ec, 8) |  | (const, 0x1b1, 4), (unique, 0x10000234, 8), (unique, 0x100002ec, 8) | exact |
| 96 | 0x709f30 | (unique, 0x10000024, 8) = ptrsub((const, 0x0, 8), (const, 0x935ef8, 8)) | (unique, 0x10000024, 8) | (const, 0x0, 8), (const, 0x935ef8, 8) | inferred |
| 97 | 0x709f30 | (unique, 0x1000017c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000017c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 98 | 0x709f30 | (unique, 0x10000234, 8) = ptrsub((unique, 0x1000017c, 8), (const, 0x0, 8)) | (unique, 0x10000234, 8) | (unique, 0x1000017c, 8), (const, 0x0, 8) | inferred |
| 99 | 0x709f30 | (unique, 0x100002ec, 8) = cast((unique, 0x10000024, 8)) | (unique, 0x100002ec, 8) | (unique, 0x10000024, 8) | inferred |
| 100 | 0x709f34 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 101 | 0x709f34 | (unique, 0x10000184, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000184, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 102 | 0x709f34 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000184, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (unique, 0x10000184, 8), (const, 0x34, 8) | inferred |
| 103 | 0x709f38 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 104 | 0x709f38 | (unique, 0x10000194, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000194, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 105 | 0x709f38 | (unique, 0x1000019c, 8) = ptrsub((unique, 0x10000194, 8), (const, 0x0, 8)) | (unique, 0x1000019c, 8) | (unique, 0x10000194, 8), (const, 0x0, 8) | inferred |
| 106 | 0x709f38 | (unique, 0x10000244, 8) = ptrsub((unique, 0x1000019c, 8), (const, 0x0, 8)) | (unique, 0x10000244, 8) | (unique, 0x1000019c, 8), (const, 0x0, 8) | inferred |
| 107 | 0x709f38 | (unique, 0x100002fc, 8) = (unique, 0x100002f4, 8) + (const, 0x4, 8) | (unique, 0x100002fc, 8) | (unique, 0x100002f4, 8), (const, 0x4, 8) | exact |
| 108 | 0x709f38 | (unique, 0x100002f4, 8) = cast((unique, 0x10000244, 8)) | (unique, 0x100002f4, 8) | (unique, 0x10000244, 8) | inferred |
| 109 | 0x709f38 | (unique, 0xc000, 8) = cast((unique, 0x100002fc, 8)) | (unique, 0xc000, 8) | (unique, 0x100002fc, 8) | inferred |
| 110 | 0x709f4c | return (unique, 0x10000304, 8) |  | (const, 0x0, 8), (unique, 0x10000304, 8) | inferred |
| 111 | 0x709f4c | (unique, 0x10000304, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000304, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x709e84\n0x709f10"]
    BB1["Block 1\n0x709f14\n0x709f18"]
    BB2["Block 2\n0x709f1c\n0x709f4c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x709e84 | 0x709f10 | 0 | 2 |
| 1 | 0x709f14 | 0x709f18 | 1 | 1 |
| 2 | 0x709f1c | 0x709f4c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x709e84\n0x709f13"]
    BB1["Block 1\n0x709f14\n0x709f1b"]
    BB2["Block 2\n0x709f1c\n0x709f4f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x709e84 | 0x709f13 | 36 |
| 1 | 0x709f14 | 0x709f1b | 2 |
| 2 | 0x709f1c | 0x709f4f | 13 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexEnterCarAsPassenger * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100001c4, 8) |
| global_write | addr: (unique, 0x100001cc, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x1000029c, 8) |
| global_write | addr: (unique, 0x10000204, 8) |
| global_write | addr: (unique, 0x100002a4, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100002ac, 8) |
| global_write | addr: (unique, 0x100002b4, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000234, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000304 |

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
| `operator_new` | `CTask` | `0x32c460` | `0x709ea0` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x709eb8` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x709f18` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880c08` | — | — | INDIRECTION | No | Yes |
| `0x8f2a00` | — | — | DATA | No | Yes |
| `0x935f08` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskComplexEnterCarAsPassenger::Clone | CTaskComplexEnterCarAsPassenger | WRITE | Yes | Yes |

## Class Context: `CTaskComplexEnterCarAsPassenger`

```mermaid
classDiagram
    class CTaskComplexEnterCarAsPassenger {
        CTaskComplexEnterCar super_CTaskComplexEnterCar
        CreateTask()
        CTaskComplexEnterCarAsPassenger()
        CreateTask()
        CTaskComplexEnterCarAsPassenger()
        virtual ~CTaskComplexEnterCarAsPassenger()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935ee8`
