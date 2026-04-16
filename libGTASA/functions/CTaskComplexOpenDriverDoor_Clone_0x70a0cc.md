# Function: `Clone`

> **Qualified Name:** `CTaskComplexOpenDriverDoor::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x70a0cc` |
| **Signature** | `CTask * Clone(CTaskComplexOpenDriverDoor * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexOpenDriverDoor` |
| **Class** | `CTaskComplexOpenDriverDoor` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 47 |
| **Body Range** | `0x70a0cc` .. `0x70a187` |

## Function Metadata

**Comment:**

TaskCar.h:372
DWARF DIE: f0af4e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexOpenDriverDoor * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x70a0cc
 * Qualified namespace: CTaskComplexOpenDriverDoor
 * Class / struct (namespace): CTaskComplexOpenDriverDoor
 * Signature: CTask * Clone(CTaskComplexOpenDriverDoor * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: byte | byte
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: CTaskComplexOpenDriverDoor * | CTaskComplexOpenDriverDoor
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.h:372
   DWARF DIE: f0af4e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexOpenDriverDoor * this) */

CTask * __thiscall CTaskComplexOpenDriverDoor::Clone(CTaskComplexOpenDriverDoor *this)

{
  byte bVar1;
  CTaskComplex *this_00;
  CVehicle *this_01;
  
                    /* Unresolved local var: CTaskComplexOpenDriverDoor * p@[???] */
  this_00 = CTask::operator_new(0x70);
  this_01 = (this->super_CTaskComplexEnterCar).m_pTargetVehicle;
                    /* Begin: inline void CTaskComplexOpenDriverDoor(CTaskComplexOpenDriverDoor *
                       this, CVehicle * pTargetVehicle)
                       Begin: inline void CTaskComplexEnterCar(CTaskComplexEnterCar * this, CVehicle
                       * pTargetVehicle, bool bAsDriver, bool bQuitAfterOpeningDoor, bool
                       bQuitAfterDraggingPedOut, bool bCarryOnAfterFallingOff) */
  CTaskComplex::CTaskComplex(this_00);
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexEnterCar_00935df8;
  this_00[1].super_CTask._vptr_CTask = (_func_int **)this_01;
  bVar1 = *(byte *)&this_00[1].super_CTask.m_pParent;
  *(undefined4 *)((long)&this_00[2].super_CTask._vptr_CTask + 4) = 6;
  *(undefined8 *)((long)&this_00[1].m_pSubTask + 4) = 0;
  *(undefined8 *)((long)&this_00[1].super_CTask.m_pParent + 4) = 0;
  *(byte *)&this_00[1].super_CTask.m_pParent = bVar1 & 0xf0 | 3;
  *(undefined2 *)&this_00[2].super_CTask.m_pParent = 0;
  this_00[3].super_CTask._vptr_CTask = (_func_int **)0x0;
  *(undefined1 *)&this_00[3].super_CTask.m_pParent = 0;
  this_00[3].m_pSubTask = (CTask *)0x0;
  *(undefined1 *)&this_00[4].super_CTask._vptr_CTask = 0;
  *(undefined4 *)((long)&this_00[4].super_CTask._vptr_CTask + 4) = 0xbf800000;
  if (this_01 != (CVehicle *)0x0) {
    CEntity::RegisterReference((CEntity *)this_01,(CEntity **)(this_00 + 1));
  }
  *(undefined4 *)((long)&this_00[1].m_pSubTask + 4) = 10;
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexEnterCar_00935f78;
  *(int *)((long)&this_00[2].super_CTask._vptr_CTask + 4) =
       (this->super_CTaskComplexEnterCar).m_iMoveState;
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x70a0e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 1 | `0x70a0e8` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x70a0e8` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x70a0e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000002c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x70a0f0` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 5 | `0x70a108` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000194, 8), (unique, 0x10000224, 8)` | Store value to memory address |
| 6 | `0x70a108` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x935df8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x70a108` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x70a108` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(unique, 0x1000003c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x70a108` | **CAST** | `(unique, 0x10000224, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 10 | `0x70a10c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000019c, 8), (unique, 0x1000022c, 8)` | Store value to memory address |
| 11 | `0x70a10c` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x70a10c` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x70a10c` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(unique, 0x1000004c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x70a10c` | **CAST** | `(unique, 0x1000022c, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 15 | `0x70a110` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000234, 8)` | Load value from memory address |
| 16 | `0x70a110` | **PTRADD** | `(unique, 0x10000054, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x70a110` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(unique, 0x10000054, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x70a110` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000005c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x70a110` | **CAST** | `(unique, 0x10000234, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 20 | `0x70a114` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4)` | Store value to memory address |
| 21 | `0x70a114` | **PTRADD** | `(unique, 0x1000006c, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x70a114` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(unique, 0x1000006c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x70a114` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(unique, 0x10000074, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x70a114` | **INT_ADD** | `(unique, 0x10000244, 8)` | `(unique, 0x1000023c, 8), (const, 0x4, 8)` | Integer addition |
| 25 | `0x70a114` | **CAST** | `(unique, 0x1000023c, 8)` | `(unique, 0x100001ac, 8)` | Type cast without changing bit representation |
| 26 | `0x70a114` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000244, 8)` | Type cast without changing bit representation |
| 27 | `0x70a118` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 28 | `0x70a118` | **PTRADD** | `(unique, 0x10000084, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x70a118` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(unique, 0x10000084, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x70a118` | **INT_ADD** | `(unique, 0x10000254, 8)` | `(unique, 0x1000024c, 8), (const, 0x4, 8)` | Integer addition |
| 31 | `0x70a118` | **CAST** | `(unique, 0x1000024c, 8)` | `(unique, 0x1000008c, 8)` | Type cast without changing bit representation |
| 32 | `0x70a118` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000254, 8)` | Type cast without changing bit representation |
| 33 | `0x70a11c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 34 | `0x70a11c` | **PTRADD** | `(unique, 0x1000009c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x70a11c` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(unique, 0x1000009c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x70a11c` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(unique, 0x100000a4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x70a11c` | **INT_ADD** | `(unique, 0x10000264, 8)` | `(unique, 0x1000025c, 8), (const, 0x4, 8)` | Integer addition |
| 38 | `0x70a11c` | **CAST** | `(unique, 0x1000025c, 8)` | `(unique, 0x100001bc, 8)` | Type cast without changing bit representation |
| 39 | `0x70a11c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000264, 8)` | Type cast without changing bit representation |
| 40 | `0x70a120` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf0, 1)` | Bitwise AND |
| 41 | `0x70a124` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Bitwise OR |
| 42 | `0x70a128` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000026c, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 43 | `0x70a128` | **PTRADD** | `(unique, 0x100000b4, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x70a128` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(unique, 0x100000b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x70a128` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000bc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x70a128` | **CAST** | `(unique, 0x1000026c, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 47 | `0x70a130` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000274, 8), (const, 0x0, 2)` | Store value to memory address |
| 48 | `0x70a130` | **PTRADD** | `(unique, 0x100000cc, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x70a130` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(unique, 0x100000cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x70a130` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000d4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x70a130` | **CAST** | `(unique, 0x10000274, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 52 | `0x70a134` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001dc, 8), (const, 0x0, 8)` | Store value to memory address |
| 53 | `0x70a134` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x70a134` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x70a134` | **PTRSUB** | `(unique, 0x100001dc, 8)` | `(unique, 0x100000ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x70a138` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000027c, 8), (const, 0x0, 1)` | Store value to memory address |
| 57 | `0x70a138` | **PTRADD** | `(unique, 0x100000f4, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x70a138` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(unique, 0x100000f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x70a138` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000fc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x70a138` | **CAST** | `(unique, 0x1000027c, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 61 | `0x70a13c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 62 | `0x70a13c` | **PTRADD** | `(unique, 0x1000010c, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x70a13c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000010c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x70a140` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000284, 8), (const, 0x0, 1)` | Store value to memory address |
| 65 | `0x70a140` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x70a140` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x70a140` | **PTRSUB** | `(unique, 0x100001ec, 8)` | `(unique, 0x10000124, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x70a140` | **CAST** | `(unique, 0x10000284, 8)` | `(unique, 0x100001ec, 8)` | Type cast without changing bit representation |
| 69 | `0x70a144` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4)` | Store value to memory address |
| 70 | `0x70a144` | **PTRADD** | `(unique, 0x1000012c, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x70a144` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(unique, 0x1000012c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x70a144` | **PTRSUB** | `(unique, 0x100001f4, 8)` | `(unique, 0x10000134, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x70a144` | **INT_ADD** | `(unique, 0x10000294, 8)` | `(unique, 0x1000028c, 8), (const, 0x4, 8)` | Integer addition |
| 74 | `0x70a144` | **CAST** | `(unique, 0x1000028c, 8)` | `(unique, 0x100001f4, 8)` | Type cast without changing bit representation |
| 75 | `0x70a144` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000294, 8)` | Type cast without changing bit representation |
| 76 | `0x70a148` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 77 | `0x70a148` | **CBRANCH** | `` | `(ram, 0x70a154, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 78 | `0x70a150` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000029c, 8), (unique, 0x100002a4, 8)` | Direct function call |
| 79 | `0x70a150` | **CAST** | `(unique, 0x1000029c, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 80 | `0x70a150` | **CAST** | `(unique, 0x100002a4, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 81 | `0x70a160` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xa, 4)` | Store value to memory address |
| 82 | `0x70a160` | **PTRADD** | `(unique, 0x10000144, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x70a160` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(unique, 0x10000144, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x70a160` | **INT_ADD** | `(unique, 0x100002b4, 8)` | `(unique, 0x100002ac, 8), (const, 0x4, 8)` | Integer addition |
| 85 | `0x70a160` | **CAST** | `(unique, 0x100002ac, 8)` | `(unique, 0x1000014c, 8)` | Type cast without changing bit representation |
| 86 | `0x70a160` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100002b4, 8)` | Type cast without changing bit representation |
| 87 | `0x70a164` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 88 | `0x70a16c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000204, 8), (unique, 0x100002bc, 8)` | Store value to memory address |
| 89 | `0x70a16c` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(const, 0x0, 8), (const, 0x935f78, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x70a16c` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x70a16c` | **PTRSUB** | `(unique, 0x10000204, 8)` | `(unique, 0x1000015c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x70a16c` | **CAST** | `(unique, 0x100002bc, 8)` | `(unique, 0x10000024, 8)` | Type cast without changing bit representation |
| 93 | `0x70a170` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 94 | `0x70a170` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x70a170` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000164, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x70a174` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 97 | `0x70a174` | **PTRADD** | `(unique, 0x10000174, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x70a174` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(unique, 0x10000174, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x70a174` | **PTRSUB** | `(unique, 0x10000214, 8)` | `(unique, 0x1000017c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x70a174` | **INT_ADD** | `(unique, 0x100002cc, 8)` | `(unique, 0x100002c4, 8), (const, 0x4, 8)` | Integer addition |
| 101 | `0x70a174` | **CAST** | `(unique, 0x100002c4, 8)` | `(unique, 0x10000214, 8)` | Type cast without changing bit representation |
| 102 | `0x70a174` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100002cc, 8)` | Type cast without changing bit representation |
| 103 | `0x70a184` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100002d4, 8)` | Return from current function |
| 104 | `0x70a184` | **PTRSUB** | `(unique, 0x100002d4, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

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
| bVar1 | (unique, 0x4a100, 1) | ? | — | 53 | 192 | 139 |
| this_00 | (register, 0x4000, 8) | ? | — | 27 | 266 | 239 |
| this | (register, 0x4000, 8) | ? | — | 225 | 264 | 39 |
| this_01 | (register, 0x40a8, 8) | ? | — | 29 | 303 | 274 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexOpenDriverDoor * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 27

## Decompiler AST

Nodes: 214 | Edges: 213

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x70a0cc | — |
| block_1 | BlockNode | B1 | 0x70a14c | — |
| block_2 | BlockNode | B2 | 0x70a154 | — |
| stmt_0 | StmtNode | call | 0x70a0e4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x70, 8) | — | — |
| stmt_2 | StmtNode | load | 0x70a0e8 | 1 |
| expr_3 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x70a0e8 | 2 |
| expr_5 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x70a0e8 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000002c, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | call | 0x70a0f0 | 4 |
| expr_9 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | store | 0x70a108 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000194, 8), (unique, 0x10000224, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x70a108 | 6 |
| expr_13 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x935df8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x70a108 | 7 |
| expr_15 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x70a108 | 8 |
| expr_17 | ExprNode | (unique, 0x10000194, 8) (unique, 0x1000003c, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x70a108 | 9 |
| expr_19 | ExprNode | (unique, 0x10000224, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_20 | StmtNode | store | 0x70a10c | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000019c, 8), (unique, 0x1000022c, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x70a10c | 11 |
| expr_23 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x70a10c | 12 |
| expr_25 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x70a10c | 13 |
| expr_27 | ExprNode | (unique, 0x1000019c, 8) (unique, 0x1000004c, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x70a10c | 14 |
| expr_29 | ExprNode | (unique, 0x1000022c, 8) (register, 0x40a8, 8) | — | — |
| stmt_30 | StmtNode | load | 0x70a110 | 15 |
| expr_31 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000234, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x70a110 | 16 |
| expr_33 | ExprNode | (unique, 0x10000054, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x70a110 | 17 |
| expr_35 | ExprNode | (unique, 0x1000005c, 8) (unique, 0x10000054, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x70a110 | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000005c, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x70a110 | 19 |
| expr_39 | ExprNode | (unique, 0x10000234, 8) (unique, 0xbc00, 8) | — | — |
| stmt_40 | StmtNode | store | 0x70a114 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x70a114 | 21 |
| expr_43 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x70a114 | 22 |
| expr_45 | ExprNode | (unique, 0x10000074, 8) (unique, 0x1000006c, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x70a114 | 23 |
| expr_47 | ExprNode | (unique, 0x100001ac, 8) (unique, 0x10000074, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x70a114 | 24 |
| expr_49 | ExprNode | (unique, 0x10000244, 8) (unique, 0x1000023c, 8), (const, 0x4, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x70a114 | 25 |
| expr_51 | ExprNode | (unique, 0x1000023c, 8) (unique, 0x100001ac, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x70a114 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000244, 8) | — | — |
| stmt_54 | StmtNode | store | 0x70a118 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x70a118 | 28 |
| expr_57 | ExprNode | (unique, 0x10000084, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x70a118 | 29 |
| expr_59 | ExprNode | (unique, 0x1000008c, 8) (unique, 0x10000084, 8), (const, 0x10, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x70a118 | 30 |
| expr_61 | ExprNode | (unique, 0x10000254, 8) (unique, 0x1000024c, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x70a118 | 31 |
| expr_63 | ExprNode | (unique, 0x1000024c, 8) (unique, 0x1000008c, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x70a118 | 32 |
| expr_65 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000254, 8) | — | — |
| stmt_66 | StmtNode | store | 0x70a11c | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x70a11c | 34 |
| expr_69 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x70a11c | 35 |
| expr_71 | ExprNode | (unique, 0x100000a4, 8) (unique, 0x1000009c, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x70a11c | 36 |
| expr_73 | ExprNode | (unique, 0x100001bc, 8) (unique, 0x100000a4, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x70a11c | 37 |
| expr_75 | ExprNode | (unique, 0x10000264, 8) (unique, 0x1000025c, 8), (const, 0x4, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x70a11c | 38 |
| expr_77 | ExprNode | (unique, 0x1000025c, 8) (unique, 0x100001bc, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x70a11c | 39 |
| expr_79 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000264, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x70a120 | 40 |
| expr_81 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xf0, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x70a124 | 41 |
| expr_83 | ExprNode | (unique, 0x59b00, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_84 | StmtNode | store | 0x70a128 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000026c, 8), (unique, 0x59b00, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x70a128 | 43 |
| expr_87 | ExprNode | (unique, 0x100000b4, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x70a128 | 44 |
| expr_89 | ExprNode | (unique, 0x100000bc, 8) (unique, 0x100000b4, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x70a128 | 45 |
| expr_91 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000bc, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x70a128 | 46 |
| expr_93 | ExprNode | (unique, 0x1000026c, 8) (unique, 0xbc00, 8) | — | — |
| stmt_94 | StmtNode | store | 0x70a130 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000274, 8), (const, 0x0, 2) | — | — |
| stmt_96 | StmtNode | assignment | 0x70a130 | 48 |
| expr_97 | ExprNode | (unique, 0x100000cc, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x70a130 | 49 |
| expr_99 | ExprNode | (unique, 0x100000d4, 8) (unique, 0x100000cc, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x70a130 | 50 |
| expr_101 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000d4, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x70a130 | 51 |
| expr_103 | ExprNode | (unique, 0x10000274, 8) (unique, 0xbe00, 8) | — | — |
| stmt_104 | StmtNode | store | 0x70a134 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001dc, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x70a134 | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x70a134 | 54 |
| expr_109 | ExprNode | (unique, 0x100000ec, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x70a134 | 55 |
| expr_111 | ExprNode | (unique, 0x100001dc, 8) (unique, 0x100000ec, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | store | 0x70a138 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000027c, 8), (const, 0x0, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x70a138 | 57 |
| expr_115 | ExprNode | (unique, 0x100000f4, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x70a138 | 58 |
| expr_117 | ExprNode | (unique, 0x100000fc, 8) (unique, 0x100000f4, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x70a138 | 59 |
| expr_119 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000fc, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x70a138 | 60 |
| expr_121 | ExprNode | (unique, 0x1000027c, 8) (unique, 0xbc00, 8) | — | — |
| stmt_122 | StmtNode | store | 0x70a13c | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x70a13c | 62 |
| expr_125 | ExprNode | (unique, 0x1000010c, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x70a13c | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000010c, 8), (const, 0x10, 8) | — | — |
| stmt_128 | StmtNode | store | 0x70a140 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000284, 8), (const, 0x0, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x70a140 | 65 |
| expr_131 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x70a140 | 66 |
| expr_133 | ExprNode | (unique, 0x10000124, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x70a140 | 67 |
| expr_135 | ExprNode | (unique, 0x100001ec, 8) (unique, 0x10000124, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x70a140 | 68 |
| expr_137 | ExprNode | (unique, 0x10000284, 8) (unique, 0x100001ec, 8) | — | — |
| stmt_138 | StmtNode | store | 0x70a144 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x70a144 | 70 |
| expr_141 | ExprNode | (unique, 0x1000012c, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x70a144 | 71 |
| expr_143 | ExprNode | (unique, 0x10000134, 8) (unique, 0x1000012c, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x70a144 | 72 |
| expr_145 | ExprNode | (unique, 0x100001f4, 8) (unique, 0x10000134, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x70a144 | 73 |
| expr_147 | ExprNode | (unique, 0x10000294, 8) (unique, 0x1000028c, 8), (const, 0x4, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x70a144 | 74 |
| expr_149 | ExprNode | (unique, 0x1000028c, 8) (unique, 0x100001f4, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x70a144 | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000294, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x70a148 | 76 |
| expr_153 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | branch | 0x70a148 | 77 |
| expr_155 | ExprNode | None (ram, 0x70a154, 1), (unique, 0x31600, 1) | — | — |
| stmt_156 | StmtNode | call | 0x70a150 | 78 |
| expr_157 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000029c, 8), (unique, 0x100002a4, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x70a150 | 79 |
| expr_159 | ExprNode | (unique, 0x1000029c, 8) (register, 0x40a8, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x70a150 | 80 |
| expr_161 | ExprNode | (unique, 0x100002a4, 8) (register, 0x4008, 8) | — | — |
| stmt_162 | StmtNode | store | 0x70a160 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xa, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x70a160 | 82 |
| expr_165 | ExprNode | (unique, 0x10000144, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x70a160 | 83 |
| expr_167 | ExprNode | (unique, 0x1000014c, 8) (unique, 0x10000144, 8), (const, 0x10, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x70a160 | 84 |
| expr_169 | ExprNode | (unique, 0x100002b4, 8) (unique, 0x100002ac, 8), (const, 0x4, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x70a160 | 85 |
| expr_171 | ExprNode | (unique, 0x100002ac, 8) (unique, 0x1000014c, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x70a160 | 86 |
| expr_173 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002b4, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x70a164 | 87 |
| expr_175 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_176 | StmtNode | store | 0x70a16c | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000204, 8), (unique, 0x100002bc, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x70a16c | 89 |
| expr_179 | ExprNode | (unique, 0x10000024, 8) (const, 0x0, 8), (const, 0x935f78, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x70a16c | 90 |
| expr_181 | ExprNode | (unique, 0x1000015c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x70a16c | 91 |
| expr_183 | ExprNode | (unique, 0x10000204, 8) (unique, 0x1000015c, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x70a16c | 92 |
| expr_185 | ExprNode | (unique, 0x100002bc, 8) (unique, 0x10000024, 8) | — | — |
| stmt_186 | StmtNode | load | 0x70a170 | 93 |
| expr_187 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x70a170 | 94 |
| expr_189 | ExprNode | (unique, 0x10000164, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x70a170 | 95 |
| expr_191 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000164, 8), (const, 0x34, 8) | — | — |
| stmt_192 | StmtNode | store | 0x70a174 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x70a174 | 97 |
| expr_195 | ExprNode | (unique, 0x10000174, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x70a174 | 98 |
| expr_197 | ExprNode | (unique, 0x1000017c, 8) (unique, 0x10000174, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x70a174 | 99 |
| expr_199 | ExprNode | (unique, 0x10000214, 8) (unique, 0x1000017c, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x70a174 | 100 |
| expr_201 | ExprNode | (unique, 0x100002cc, 8) (unique, 0x100002c4, 8), (const, 0x4, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x70a174 | 101 |
| expr_203 | ExprNode | (unique, 0x100002c4, 8) (unique, 0x10000214, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x70a174 | 102 |
| expr_205 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002cc, 8) | — | — |
| stmt_206 | StmtNode | return | 0x70a184 | 103 |
| expr_207 | ExprNode | None (const, 0x0, 8), (unique, 0x100002d4, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x70a184 | 104 |
| expr_209 | ExprNode | (unique, 0x100002d4, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x70a0e4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x70, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x70, 8) | inferred |
| 1 | 0x70a0e8 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x70a0e8 | (unique, 0x1000002c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x70a0e8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000002c, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000002c, 8), (const, 0x18, 8) | inferred |
| 4 | 0x70a0f0 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x70a108 | *((unique, 0x10000194, 8)) = (unique, 0x10000224, 8) |  | (const, 0x1b1, 4), (unique, 0x10000194, 8), (unique, 0x10000224, 8) | exact |
| 6 | 0x70a108 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x935df8, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x935df8, 8) | inferred |
| 7 | 0x70a108 | (unique, 0x1000003c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x70a108 | (unique, 0x10000194, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0x0, 8)) | (unique, 0x10000194, 8) | (unique, 0x1000003c, 8), (const, 0x0, 8) | inferred |
| 9 | 0x70a108 | (unique, 0x10000224, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x10000224, 8) | (unique, 0x1000001c, 8) | inferred |
| 10 | 0x70a10c | *((unique, 0x1000019c, 8)) = (unique, 0x1000022c, 8) |  | (const, 0x1b1, 4), (unique, 0x1000019c, 8), (unique, 0x1000022c, 8) | exact |
| 11 | 0x70a10c | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 12 | 0x70a10c | (unique, 0x1000004c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000004c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 13 | 0x70a10c | (unique, 0x1000019c, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x0, 8)) | (unique, 0x1000019c, 8) | (unique, 0x1000004c, 8), (const, 0x0, 8) | inferred |
| 14 | 0x70a10c | (unique, 0x1000022c, 8) = cast((register, 0x40a8, 8)) | (unique, 0x1000022c, 8) | (register, 0x40a8, 8) | inferred |
| 15 | 0x70a110 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000234, 8) | exact |
| 16 | 0x70a110 | (unique, 0x10000054, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000054, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 17 | 0x70a110 | (unique, 0x1000005c, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x0, 8)) | (unique, 0x1000005c, 8) | (unique, 0x10000054, 8), (const, 0x0, 8) | inferred |
| 18 | 0x70a110 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000005c, 8), (const, 0x8, 8) | inferred |
| 19 | 0x70a110 | (unique, 0x10000234, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000234, 8) | (unique, 0xbc00, 8) | inferred |
| 20 | 0x70a114 | *((unique, 0xc000, 8)) = (const, 0x6, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4) | exact |
| 21 | 0x70a114 | (unique, 0x1000006c, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000006c, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 22 | 0x70a114 | (unique, 0x10000074, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0x0, 8)) | (unique, 0x10000074, 8) | (unique, 0x1000006c, 8), (const, 0x0, 8) | inferred |
| 23 | 0x70a114 | (unique, 0x100001ac, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x0, 8)) | (unique, 0x100001ac, 8) | (unique, 0x10000074, 8), (const, 0x0, 8) | inferred |
| 24 | 0x70a114 | (unique, 0x10000244, 8) = (unique, 0x1000023c, 8) + (const, 0x4, 8) | (unique, 0x10000244, 8) | (unique, 0x1000023c, 8), (const, 0x4, 8) | exact |
| 25 | 0x70a114 | (unique, 0x1000023c, 8) = cast((unique, 0x100001ac, 8)) | (unique, 0x1000023c, 8) | (unique, 0x100001ac, 8) | inferred |
| 26 | 0x70a114 | (unique, 0xc000, 8) = cast((unique, 0x10000244, 8)) | (unique, 0xc000, 8) | (unique, 0x10000244, 8) | inferred |
| 27 | 0x70a118 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 28 | 0x70a118 | (unique, 0x10000084, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000084, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 29 | 0x70a118 | (unique, 0x1000008c, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x10, 8)) | (unique, 0x1000008c, 8) | (unique, 0x10000084, 8), (const, 0x10, 8) | inferred |
| 30 | 0x70a118 | (unique, 0x10000254, 8) = (unique, 0x1000024c, 8) + (const, 0x4, 8) | (unique, 0x10000254, 8) | (unique, 0x1000024c, 8), (const, 0x4, 8) | exact |
| 31 | 0x70a118 | (unique, 0x1000024c, 8) = cast((unique, 0x1000008c, 8)) | (unique, 0x1000024c, 8) | (unique, 0x1000008c, 8) | inferred |
| 32 | 0x70a118 | (unique, 0xcb00, 8) = cast((unique, 0x10000254, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000254, 8) | inferred |
| 33 | 0x70a11c | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 34 | 0x70a11c | (unique, 0x1000009c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000009c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 35 | 0x70a11c | (unique, 0x100000a4, 8) = ptrsub((unique, 0x1000009c, 8), (const, 0x0, 8)) | (unique, 0x100000a4, 8) | (unique, 0x1000009c, 8), (const, 0x0, 8) | inferred |
| 36 | 0x70a11c | (unique, 0x100001bc, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x8, 8)) | (unique, 0x100001bc, 8) | (unique, 0x100000a4, 8), (const, 0x8, 8) | inferred |
| 37 | 0x70a11c | (unique, 0x10000264, 8) = (unique, 0x1000025c, 8) + (const, 0x4, 8) | (unique, 0x10000264, 8) | (unique, 0x1000025c, 8), (const, 0x4, 8) | exact |
| 38 | 0x70a11c | (unique, 0x1000025c, 8) = cast((unique, 0x100001bc, 8)) | (unique, 0x1000025c, 8) | (unique, 0x100001bc, 8) | inferred |
| 39 | 0x70a11c | (unique, 0xcb00, 8) = cast((unique, 0x10000264, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000264, 8) | inferred |
| 40 | 0x70a120 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf0, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf0, 1) | inferred |
| 41 | 0x70a124 | (unique, 0x59b00, 1) = int_or((unique, 0x24300, 1), (const, 0x3, 1)) | (unique, 0x59b00, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 42 | 0x70a128 | *((unique, 0x1000026c, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0x1000026c, 8), (unique, 0x59b00, 1) | exact |
| 43 | 0x70a128 | (unique, 0x100000b4, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000b4, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 44 | 0x70a128 | (unique, 0x100000bc, 8) = ptrsub((unique, 0x100000b4, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 8) | (unique, 0x100000b4, 8), (const, 0x0, 8) | inferred |
| 45 | 0x70a128 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000bc, 8), (const, 0x8, 8) | inferred |
| 46 | 0x70a128 | (unique, 0x1000026c, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x1000026c, 8) | (unique, 0xbc00, 8) | inferred |
| 47 | 0x70a130 | *((unique, 0x10000274, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000274, 8), (const, 0x0, 2) | exact |
| 48 | 0x70a130 | (unique, 0x100000cc, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000cc, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 49 | 0x70a130 | (unique, 0x100000d4, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x0, 8)) | (unique, 0x100000d4, 8) | (unique, 0x100000cc, 8), (const, 0x0, 8) | inferred |
| 50 | 0x70a130 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000d4, 8), (const, 0x8, 8) | inferred |
| 51 | 0x70a130 | (unique, 0x10000274, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000274, 8) | (unique, 0xbe00, 8) | inferred |
| 52 | 0x70a134 | *((unique, 0x100001dc, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100001dc, 8), (const, 0x0, 8) | exact |
| 53 | 0x70a134 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 54 | 0x70a134 | (unique, 0x100000ec, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000ec, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 55 | 0x70a134 | (unique, 0x100001dc, 8) = ptrsub((unique, 0x100000ec, 8), (const, 0x0, 8)) | (unique, 0x100001dc, 8) | (unique, 0x100000ec, 8), (const, 0x0, 8) | inferred |
| 56 | 0x70a138 | *((unique, 0x1000027c, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000027c, 8), (const, 0x0, 1) | exact |
| 57 | 0x70a138 | (unique, 0x100000f4, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x100000f4, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 58 | 0x70a138 | (unique, 0x100000fc, 8) = ptrsub((unique, 0x100000f4, 8), (const, 0x0, 8)) | (unique, 0x100000fc, 8) | (unique, 0x100000f4, 8), (const, 0x0, 8) | inferred |
| 59 | 0x70a138 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000fc, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000fc, 8), (const, 0x8, 8) | inferred |
| 60 | 0x70a138 | (unique, 0x1000027c, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x1000027c, 8) | (unique, 0xbc00, 8) | inferred |
| 61 | 0x70a13c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 62 | 0x70a13c | (unique, 0x1000010c, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x1000010c, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 63 | 0x70a13c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000010c, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000010c, 8), (const, 0x10, 8) | inferred |
| 64 | 0x70a140 | *((unique, 0x10000284, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000284, 8), (const, 0x0, 1) | exact |
| 65 | 0x70a140 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 66 | 0x70a140 | (unique, 0x10000124, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000124, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 67 | 0x70a140 | (unique, 0x100001ec, 8) = ptrsub((unique, 0x10000124, 8), (const, 0x0, 8)) | (unique, 0x100001ec, 8) | (unique, 0x10000124, 8), (const, 0x0, 8) | inferred |
| 68 | 0x70a140 | (unique, 0x10000284, 8) = cast((unique, 0x100001ec, 8)) | (unique, 0x10000284, 8) | (unique, 0x100001ec, 8) | inferred |
| 69 | 0x70a144 | *((unique, 0xc000, 8)) = (const, 0xbf800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4) | exact |
| 70 | 0x70a144 | (unique, 0x1000012c, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x1000012c, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 71 | 0x70a144 | (unique, 0x10000134, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0x0, 8)) | (unique, 0x10000134, 8) | (unique, 0x1000012c, 8), (const, 0x0, 8) | inferred |
| 72 | 0x70a144 | (unique, 0x100001f4, 8) = ptrsub((unique, 0x10000134, 8), (const, 0x0, 8)) | (unique, 0x100001f4, 8) | (unique, 0x10000134, 8), (const, 0x0, 8) | inferred |
| 73 | 0x70a144 | (unique, 0x10000294, 8) = (unique, 0x1000028c, 8) + (const, 0x4, 8) | (unique, 0x10000294, 8) | (unique, 0x1000028c, 8), (const, 0x4, 8) | exact |
| 74 | 0x70a144 | (unique, 0x1000028c, 8) = cast((unique, 0x100001f4, 8)) | (unique, 0x1000028c, 8) | (unique, 0x100001f4, 8) | inferred |
| 75 | 0x70a144 | (unique, 0xc000, 8) = cast((unique, 0x10000294, 8)) | (unique, 0xc000, 8) | (unique, 0x10000294, 8) | inferred |
| 76 | 0x70a148 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 77 | 0x70a148 | if ((unique, 0x31600, 1)) goto (ram, 0x70a154, 1) |  | (ram, 0x70a154, 1), (unique, 0x31600, 1) | inferred |
| 78 | 0x70a150 | (ram, 0x325aa0, 8)((unique, 0x1000029c, 8), (unique, 0x100002a4, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000029c, 8), (unique, 0x100002a4, 8) | inferred |
| 79 | 0x70a150 | (unique, 0x1000029c, 8) = cast((register, 0x40a8, 8)) | (unique, 0x1000029c, 8) | (register, 0x40a8, 8) | inferred |
| 80 | 0x70a150 | (unique, 0x100002a4, 8) = cast((register, 0x4008, 8)) | (unique, 0x100002a4, 8) | (register, 0x4008, 8) | inferred |
| 81 | 0x70a160 | *((unique, 0xc000, 8)) = (const, 0xa, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xa, 4) | exact |
| 82 | 0x70a160 | (unique, 0x10000144, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000144, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 83 | 0x70a160 | (unique, 0x1000014c, 8) = ptrsub((unique, 0x10000144, 8), (const, 0x10, 8)) | (unique, 0x1000014c, 8) | (unique, 0x10000144, 8), (const, 0x10, 8) | inferred |
| 84 | 0x70a160 | (unique, 0x100002b4, 8) = (unique, 0x100002ac, 8) + (const, 0x4, 8) | (unique, 0x100002b4, 8) | (unique, 0x100002ac, 8), (const, 0x4, 8) | exact |
| 85 | 0x70a160 | (unique, 0x100002ac, 8) = cast((unique, 0x1000014c, 8)) | (unique, 0x100002ac, 8) | (unique, 0x1000014c, 8) | inferred |
| 86 | 0x70a160 | (unique, 0xc000, 8) = cast((unique, 0x100002b4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002b4, 8) | inferred |
| 87 | 0x70a164 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 88 | 0x70a16c | *((unique, 0x10000204, 8)) = (unique, 0x100002bc, 8) |  | (const, 0x1b1, 4), (unique, 0x10000204, 8), (unique, 0x100002bc, 8) | exact |
| 89 | 0x70a16c | (unique, 0x10000024, 8) = ptrsub((const, 0x0, 8), (const, 0x935f78, 8)) | (unique, 0x10000024, 8) | (const, 0x0, 8), (const, 0x935f78, 8) | inferred |
| 90 | 0x70a16c | (unique, 0x1000015c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000015c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 91 | 0x70a16c | (unique, 0x10000204, 8) = ptrsub((unique, 0x1000015c, 8), (const, 0x0, 8)) | (unique, 0x10000204, 8) | (unique, 0x1000015c, 8), (const, 0x0, 8) | inferred |
| 92 | 0x70a16c | (unique, 0x100002bc, 8) = cast((unique, 0x10000024, 8)) | (unique, 0x100002bc, 8) | (unique, 0x10000024, 8) | inferred |
| 93 | 0x70a170 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 94 | 0x70a170 | (unique, 0x10000164, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000164, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 95 | 0x70a170 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000164, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (unique, 0x10000164, 8), (const, 0x34, 8) | inferred |
| 96 | 0x70a174 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 97 | 0x70a174 | (unique, 0x10000174, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000174, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 98 | 0x70a174 | (unique, 0x1000017c, 8) = ptrsub((unique, 0x10000174, 8), (const, 0x0, 8)) | (unique, 0x1000017c, 8) | (unique, 0x10000174, 8), (const, 0x0, 8) | inferred |
| 99 | 0x70a174 | (unique, 0x10000214, 8) = ptrsub((unique, 0x1000017c, 8), (const, 0x0, 8)) | (unique, 0x10000214, 8) | (unique, 0x1000017c, 8), (const, 0x0, 8) | inferred |
| 100 | 0x70a174 | (unique, 0x100002cc, 8) = (unique, 0x100002c4, 8) + (const, 0x4, 8) | (unique, 0x100002cc, 8) | (unique, 0x100002c4, 8), (const, 0x4, 8) | exact |
| 101 | 0x70a174 | (unique, 0x100002c4, 8) = cast((unique, 0x10000214, 8)) | (unique, 0x100002c4, 8) | (unique, 0x10000214, 8) | inferred |
| 102 | 0x70a174 | (unique, 0xc000, 8) = cast((unique, 0x100002cc, 8)) | (unique, 0xc000, 8) | (unique, 0x100002cc, 8) | inferred |
| 103 | 0x70a184 | return (unique, 0x100002d4, 8) |  | (const, 0x0, 8), (unique, 0x100002d4, 8) | inferred |
| 104 | 0x70a184 | (unique, 0x100002d4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100002d4, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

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
    BB0["Block 0\n0x70a0cc\n0x70a148"]
    BB1["Block 1\n0x70a14c\n0x70a150"]
    BB2["Block 2\n0x70a154\n0x70a184"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x70a0cc | 0x70a148 | 0 | 2 |
| 1 | 0x70a14c | 0x70a150 | 1 | 1 |
| 2 | 0x70a154 | 0x70a184 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x70a0cc\n0x70a14b"]
    BB1["Block 1\n0x70a14c\n0x70a153"]
    BB2["Block 2\n0x70a154\n0x70a187"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x70a0cc | 0x70a14b | 32 |
| 1 | 0x70a14c | 0x70a153 | 2 |
| 2 | 0x70a154 | 0x70a187 | 13 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexOpenDriverDoor * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000194, 8) |
| global_write | addr: (unique, 0x1000019c, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x1000026c, 8) |
| global_write | addr: (unique, 0x10000274, 8) |
| global_write | addr: (unique, 0x100001dc, 8) |
| global_write | addr: (unique, 0x1000027c, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000284, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000204, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100002d4 |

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
| `operator_new` | `CTask` | `0x32c460` | `0x70a0e4` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x70a0f0` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x70a150` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880c20` | — | — | INDIRECTION | No | Yes |
| `0x8f2a68` | — | — | DATA | No | Yes |
| `0x935f88` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexOpenDriverDoor::Clone | CTaskComplexOpenDriverDoor | WRITE | Yes | Yes |

## Class Context: `CTaskComplexOpenDriverDoor`

```mermaid
classDiagram
    class CTaskComplexOpenDriverDoor {
        CTaskComplexEnterCar super_CTaskComplexEnterCar
        CTaskComplexOpenDriverDoor()
        CTaskComplexOpenDriverDoor()
        virtual ~CTaskComplexOpenDriverDoor()
        virtual Clone()
        virtual GetTaskType()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935f68`
