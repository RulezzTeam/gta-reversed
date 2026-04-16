# Function: `Clone`

> **Qualified Name:** `CTaskComplexEnterCarAsDriver::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x709cb8` |
| **Signature** | `CTask * Clone(CTaskComplexEnterCarAsDriver * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexEnterCarAsDriver` |
| **Class** | `CTaskComplexEnterCarAsDriver` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 45 |
| **Body Range** | `0x709cb8` .. `0x709d6b` |

## Function Metadata

**Comment:**

TaskCar.h:292
DWARF DIE: f0ab55
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexEnterCarAsDriver * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x709cb8
 * Qualified namespace: CTaskComplexEnterCarAsDriver
 * Class / struct (namespace): CTaskComplexEnterCarAsDriver
 * Signature: CTask * Clone(CTaskComplexEnterCarAsDriver * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTaskComplexEnterCarAsDriver * | CTaskComplexEnterCarAsDriver
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: byte | byte
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.h:292
   DWARF DIE: f0ab55
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexEnterCarAsDriver * this) */

CTask * __thiscall CTaskComplexEnterCarAsDriver::Clone(CTaskComplexEnterCarAsDriver *this)

{
  byte bVar1;
  CTaskComplex *this_00;
  CVehicle *this_01;
  
                    /* Unresolved local var: CTaskComplexEnterCarAsDriver * p@[???] */
  this_00 = CTask::operator_new(0x70);
  this_01 = (this->super_CTaskComplexEnterCar).m_pTargetVehicle;
                    /* Begin: inline void CTaskComplexEnterCarAsDriver(CTaskComplexEnterCarAsDriver
                       * this, CVehicle * pTargetVehicle)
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
  *(byte *)&this_00[1].super_CTask.m_pParent = bVar1 & 0xf0 | 1;
  *(undefined2 *)&this_00[2].super_CTask.m_pParent = 0;
  this_00[3].super_CTask._vptr_CTask = (_func_int **)0x0;
  *(undefined1 *)&this_00[3].super_CTask.m_pParent = 0;
  this_00[3].m_pSubTask = (CTask *)0x0;
  *(undefined1 *)&this_00[4].super_CTask._vptr_CTask = 0;
  *(undefined4 *)((long)&this_00[4].super_CTask._vptr_CTask + 4) = 0xbf800000;
  if (this_01 != (CVehicle *)0x0) {
    CEntity::RegisterReference((CEntity *)this_01,(CEntity **)(this_00 + 1));
  }
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexEnterCar_00935e78;
  *(int *)((long)&this_00[2].super_CTask._vptr_CTask + 4) =
       (this->super_CTaskComplexEnterCar).m_iMoveState;
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x709cd0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 1 | `0x709cd4` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x709cd4` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x709cd4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000002c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x709cdc` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 5 | `0x709cf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000017c, 8), (unique, 0x1000020c, 8)` | Store value to memory address |
| 6 | `0x709cf4` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x935df8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x709cf4` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x709cf4` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(unique, 0x1000003c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x709cf4` | **CAST** | `(unique, 0x1000020c, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 10 | `0x709cf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000184, 8), (unique, 0x10000214, 8)` | Store value to memory address |
| 11 | `0x709cf8` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x709cf8` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x709cf8` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(unique, 0x1000004c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x709cf8` | **CAST** | `(unique, 0x10000214, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 15 | `0x709cfc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000021c, 8)` | Load value from memory address |
| 16 | `0x709cfc` | **PTRADD** | `(unique, 0x10000054, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x709cfc` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(unique, 0x10000054, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x709cfc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000005c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x709cfc` | **CAST** | `(unique, 0x1000021c, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 20 | `0x709d00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4)` | Store value to memory address |
| 21 | `0x709d00` | **PTRADD** | `(unique, 0x1000006c, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x709d00` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(unique, 0x1000006c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x709d00` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(unique, 0x10000074, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x709d00` | **INT_ADD** | `(unique, 0x1000022c, 8)` | `(unique, 0x10000224, 8), (const, 0x4, 8)` | Integer addition |
| 25 | `0x709d00` | **CAST** | `(unique, 0x10000224, 8)` | `(unique, 0x10000194, 8)` | Type cast without changing bit representation |
| 26 | `0x709d00` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000022c, 8)` | Type cast without changing bit representation |
| 27 | `0x709d04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 28 | `0x709d04` | **PTRADD** | `(unique, 0x10000084, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x709d04` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(unique, 0x10000084, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x709d04` | **INT_ADD** | `(unique, 0x1000023c, 8)` | `(unique, 0x10000234, 8), (const, 0x4, 8)` | Integer addition |
| 31 | `0x709d04` | **CAST** | `(unique, 0x10000234, 8)` | `(unique, 0x1000008c, 8)` | Type cast without changing bit representation |
| 32 | `0x709d04` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000023c, 8)` | Type cast without changing bit representation |
| 33 | `0x709d08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 34 | `0x709d08` | **PTRADD** | `(unique, 0x1000009c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x709d08` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(unique, 0x1000009c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x709d08` | **PTRSUB** | `(unique, 0x100001a4, 8)` | `(unique, 0x100000a4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x709d08` | **INT_ADD** | `(unique, 0x1000024c, 8)` | `(unique, 0x10000244, 8), (const, 0x4, 8)` | Integer addition |
| 38 | `0x709d08` | **CAST** | `(unique, 0x10000244, 8)` | `(unique, 0x100001a4, 8)` | Type cast without changing bit representation |
| 39 | `0x709d08` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000024c, 8)` | Type cast without changing bit representation |
| 40 | `0x709d0c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf0, 1)` | Bitwise AND |
| 41 | `0x709d10` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24300, 1), (const, 0x1, 1)` | Bitwise OR |
| 42 | `0x709d14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000254, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 43 | `0x709d14` | **PTRADD** | `(unique, 0x100000b4, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x709d14` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(unique, 0x100000b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x709d14` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000bc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x709d14` | **CAST** | `(unique, 0x10000254, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 47 | `0x709d1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000025c, 8), (const, 0x0, 2)` | Store value to memory address |
| 48 | `0x709d1c` | **PTRADD** | `(unique, 0x100000cc, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x709d1c` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(unique, 0x100000cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x709d1c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000d4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x709d1c` | **CAST** | `(unique, 0x1000025c, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 52 | `0x709d20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c4, 8), (const, 0x0, 8)` | Store value to memory address |
| 53 | `0x709d20` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x709d20` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x709d20` | **PTRSUB** | `(unique, 0x100001c4, 8)` | `(unique, 0x100000ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x709d24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000264, 8), (const, 0x0, 1)` | Store value to memory address |
| 57 | `0x709d24` | **PTRADD** | `(unique, 0x100000f4, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x709d24` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(unique, 0x100000f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x709d24` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000fc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x709d24` | **CAST** | `(unique, 0x10000264, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 61 | `0x709d28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 62 | `0x709d28` | **PTRADD** | `(unique, 0x1000010c, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x709d28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000010c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x709d2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000026c, 8), (const, 0x0, 1)` | Store value to memory address |
| 65 | `0x709d2c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x709d2c` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x709d2c` | **PTRSUB** | `(unique, 0x100001d4, 8)` | `(unique, 0x10000124, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x709d2c` | **CAST** | `(unique, 0x1000026c, 8)` | `(unique, 0x100001d4, 8)` | Type cast without changing bit representation |
| 69 | `0x709d30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4)` | Store value to memory address |
| 70 | `0x709d30` | **PTRADD** | `(unique, 0x1000012c, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x709d30` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(unique, 0x1000012c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x709d30` | **PTRSUB** | `(unique, 0x100001dc, 8)` | `(unique, 0x10000134, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x709d30` | **INT_ADD** | `(unique, 0x1000027c, 8)` | `(unique, 0x10000274, 8), (const, 0x4, 8)` | Integer addition |
| 74 | `0x709d30` | **CAST** | `(unique, 0x10000274, 8)` | `(unique, 0x100001dc, 8)` | Type cast without changing bit representation |
| 75 | `0x709d30` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000027c, 8)` | Type cast without changing bit representation |
| 76 | `0x709d34` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 77 | `0x709d34` | **CBRANCH** | `` | `(ram, 0x709d40, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 78 | `0x709d3c` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000284, 8), (unique, 0x1000028c, 8)` | Direct function call |
| 79 | `0x709d3c` | **CAST** | `(unique, 0x10000284, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 80 | `0x709d3c` | **CAST** | `(unique, 0x1000028c, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 81 | `0x709d48` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 82 | `0x709d50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ec, 8), (unique, 0x10000294, 8)` | Store value to memory address |
| 83 | `0x709d50` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(const, 0x0, 8), (const, 0x935e78, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x709d50` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x709d50` | **PTRSUB** | `(unique, 0x100001ec, 8)` | `(unique, 0x10000144, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x709d50` | **CAST** | `(unique, 0x10000294, 8)` | `(unique, 0x10000024, 8)` | Type cast without changing bit representation |
| 87 | `0x709d54` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 88 | `0x709d54` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x709d54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000014c, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x709d58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 91 | `0x709d58` | **PTRADD** | `(unique, 0x1000015c, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x709d58` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(unique, 0x1000015c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x709d58` | **PTRSUB** | `(unique, 0x100001fc, 8)` | `(unique, 0x10000164, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x709d58` | **INT_ADD** | `(unique, 0x100002a4, 8)` | `(unique, 0x1000029c, 8), (const, 0x4, 8)` | Integer addition |
| 95 | `0x709d58` | **CAST** | `(unique, 0x1000029c, 8)` | `(unique, 0x100001fc, 8)` | Type cast without changing bit representation |
| 96 | `0x709d58` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100002a4, 8)` | Type cast without changing bit representation |
| 97 | `0x709d68` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100002ac, 8)` | Return from current function |
| 98 | `0x709d68` | **PTRSUB** | `(unique, 0x100002ac, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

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
| this_01 | (register, 0x40a8, 8) | ? | — | 29 | 296 | 267 |
| this | (register, 0x4000, 8) | ? | — | 221 | 257 | 36 |
| this_00 | (register, 0x4000, 8) | ? | — | 27 | 259 | 232 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 53 | 188 | 135 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexEnterCarAsDriver * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 26

## Decompiler AST

Nodes: 202 | Edges: 201

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x709cb8 | — |
| block_1 | BlockNode | B1 | 0x709d38 | — |
| block_2 | BlockNode | B2 | 0x709d40 | — |
| stmt_0 | StmtNode | call | 0x709cd0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x70, 8) | — | — |
| stmt_2 | StmtNode | load | 0x709cd4 | 1 |
| expr_3 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x709cd4 | 2 |
| expr_5 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x709cd4 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000002c, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | call | 0x709cdc | 4 |
| expr_9 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | store | 0x709cf4 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000017c, 8), (unique, 0x1000020c, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x709cf4 | 6 |
| expr_13 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x935df8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x709cf4 | 7 |
| expr_15 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x709cf4 | 8 |
| expr_17 | ExprNode | (unique, 0x1000017c, 8) (unique, 0x1000003c, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x709cf4 | 9 |
| expr_19 | ExprNode | (unique, 0x1000020c, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_20 | StmtNode | store | 0x709cf8 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000184, 8), (unique, 0x10000214, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x709cf8 | 11 |
| expr_23 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x709cf8 | 12 |
| expr_25 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x709cf8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000184, 8) (unique, 0x1000004c, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x709cf8 | 14 |
| expr_29 | ExprNode | (unique, 0x10000214, 8) (register, 0x40a8, 8) | — | — |
| stmt_30 | StmtNode | load | 0x709cfc | 15 |
| expr_31 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000021c, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x709cfc | 16 |
| expr_33 | ExprNode | (unique, 0x10000054, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x709cfc | 17 |
| expr_35 | ExprNode | (unique, 0x1000005c, 8) (unique, 0x10000054, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x709cfc | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000005c, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x709cfc | 19 |
| expr_39 | ExprNode | (unique, 0x1000021c, 8) (unique, 0xbc00, 8) | — | — |
| stmt_40 | StmtNode | store | 0x709d00 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x709d00 | 21 |
| expr_43 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x709d00 | 22 |
| expr_45 | ExprNode | (unique, 0x10000074, 8) (unique, 0x1000006c, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x709d00 | 23 |
| expr_47 | ExprNode | (unique, 0x10000194, 8) (unique, 0x10000074, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x709d00 | 24 |
| expr_49 | ExprNode | (unique, 0x1000022c, 8) (unique, 0x10000224, 8), (const, 0x4, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x709d00 | 25 |
| expr_51 | ExprNode | (unique, 0x10000224, 8) (unique, 0x10000194, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x709d00 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000022c, 8) | — | — |
| stmt_54 | StmtNode | store | 0x709d04 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x709d04 | 28 |
| expr_57 | ExprNode | (unique, 0x10000084, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x709d04 | 29 |
| expr_59 | ExprNode | (unique, 0x1000008c, 8) (unique, 0x10000084, 8), (const, 0x10, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x709d04 | 30 |
| expr_61 | ExprNode | (unique, 0x1000023c, 8) (unique, 0x10000234, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x709d04 | 31 |
| expr_63 | ExprNode | (unique, 0x10000234, 8) (unique, 0x1000008c, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x709d04 | 32 |
| expr_65 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000023c, 8) | — | — |
| stmt_66 | StmtNode | store | 0x709d08 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x709d08 | 34 |
| expr_69 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x709d08 | 35 |
| expr_71 | ExprNode | (unique, 0x100000a4, 8) (unique, 0x1000009c, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x709d08 | 36 |
| expr_73 | ExprNode | (unique, 0x100001a4, 8) (unique, 0x100000a4, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x709d08 | 37 |
| expr_75 | ExprNode | (unique, 0x1000024c, 8) (unique, 0x10000244, 8), (const, 0x4, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x709d08 | 38 |
| expr_77 | ExprNode | (unique, 0x10000244, 8) (unique, 0x100001a4, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x709d08 | 39 |
| expr_79 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000024c, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x709d0c | 40 |
| expr_81 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xf0, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x709d10 | 41 |
| expr_83 | ExprNode | (unique, 0x59b00, 1) (unique, 0x24300, 1), (const, 0x1, 1) | — | — |
| stmt_84 | StmtNode | store | 0x709d14 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000254, 8), (unique, 0x59b00, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x709d14 | 43 |
| expr_87 | ExprNode | (unique, 0x100000b4, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x709d14 | 44 |
| expr_89 | ExprNode | (unique, 0x100000bc, 8) (unique, 0x100000b4, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x709d14 | 45 |
| expr_91 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000bc, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x709d14 | 46 |
| expr_93 | ExprNode | (unique, 0x10000254, 8) (unique, 0xbc00, 8) | — | — |
| stmt_94 | StmtNode | store | 0x709d1c | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000025c, 8), (const, 0x0, 2) | — | — |
| stmt_96 | StmtNode | assignment | 0x709d1c | 48 |
| expr_97 | ExprNode | (unique, 0x100000cc, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x709d1c | 49 |
| expr_99 | ExprNode | (unique, 0x100000d4, 8) (unique, 0x100000cc, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x709d1c | 50 |
| expr_101 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000d4, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x709d1c | 51 |
| expr_103 | ExprNode | (unique, 0x1000025c, 8) (unique, 0xbe00, 8) | — | — |
| stmt_104 | StmtNode | store | 0x709d20 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c4, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x709d20 | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x709d20 | 54 |
| expr_109 | ExprNode | (unique, 0x100000ec, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x709d20 | 55 |
| expr_111 | ExprNode | (unique, 0x100001c4, 8) (unique, 0x100000ec, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | store | 0x709d24 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000264, 8), (const, 0x0, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x709d24 | 57 |
| expr_115 | ExprNode | (unique, 0x100000f4, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x709d24 | 58 |
| expr_117 | ExprNode | (unique, 0x100000fc, 8) (unique, 0x100000f4, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x709d24 | 59 |
| expr_119 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000fc, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x709d24 | 60 |
| expr_121 | ExprNode | (unique, 0x10000264, 8) (unique, 0xbc00, 8) | — | — |
| stmt_122 | StmtNode | store | 0x709d28 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x709d28 | 62 |
| expr_125 | ExprNode | (unique, 0x1000010c, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x709d28 | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000010c, 8), (const, 0x10, 8) | — | — |
| stmt_128 | StmtNode | store | 0x709d2c | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000026c, 8), (const, 0x0, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x709d2c | 65 |
| expr_131 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x709d2c | 66 |
| expr_133 | ExprNode | (unique, 0x10000124, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x709d2c | 67 |
| expr_135 | ExprNode | (unique, 0x100001d4, 8) (unique, 0x10000124, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x709d2c | 68 |
| expr_137 | ExprNode | (unique, 0x1000026c, 8) (unique, 0x100001d4, 8) | — | — |
| stmt_138 | StmtNode | store | 0x709d30 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x709d30 | 70 |
| expr_141 | ExprNode | (unique, 0x1000012c, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x709d30 | 71 |
| expr_143 | ExprNode | (unique, 0x10000134, 8) (unique, 0x1000012c, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x709d30 | 72 |
| expr_145 | ExprNode | (unique, 0x100001dc, 8) (unique, 0x10000134, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x709d30 | 73 |
| expr_147 | ExprNode | (unique, 0x1000027c, 8) (unique, 0x10000274, 8), (const, 0x4, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x709d30 | 74 |
| expr_149 | ExprNode | (unique, 0x10000274, 8) (unique, 0x100001dc, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x709d30 | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000027c, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x709d34 | 76 |
| expr_153 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | branch | 0x709d34 | 77 |
| expr_155 | ExprNode | None (ram, 0x709d40, 1), (unique, 0x31600, 1) | — | — |
| stmt_156 | StmtNode | call | 0x709d3c | 78 |
| expr_157 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000284, 8), (unique, 0x1000028c, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x709d3c | 79 |
| expr_159 | ExprNode | (unique, 0x10000284, 8) (register, 0x40a8, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x709d3c | 80 |
| expr_161 | ExprNode | (unique, 0x1000028c, 8) (register, 0x4008, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x709d48 | 81 |
| expr_163 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_164 | StmtNode | store | 0x709d50 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ec, 8), (unique, 0x10000294, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x709d50 | 83 |
| expr_167 | ExprNode | (unique, 0x10000024, 8) (const, 0x0, 8), (const, 0x935e78, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x709d50 | 84 |
| expr_169 | ExprNode | (unique, 0x10000144, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x709d50 | 85 |
| expr_171 | ExprNode | (unique, 0x100001ec, 8) (unique, 0x10000144, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x709d50 | 86 |
| expr_173 | ExprNode | (unique, 0x10000294, 8) (unique, 0x10000024, 8) | — | — |
| stmt_174 | StmtNode | load | 0x709d54 | 87 |
| expr_175 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x709d54 | 88 |
| expr_177 | ExprNode | (unique, 0x1000014c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x709d54 | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000014c, 8), (const, 0x34, 8) | — | — |
| stmt_180 | StmtNode | store | 0x709d58 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x709d58 | 91 |
| expr_183 | ExprNode | (unique, 0x1000015c, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x709d58 | 92 |
| expr_185 | ExprNode | (unique, 0x10000164, 8) (unique, 0x1000015c, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x709d58 | 93 |
| expr_187 | ExprNode | (unique, 0x100001fc, 8) (unique, 0x10000164, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x709d58 | 94 |
| expr_189 | ExprNode | (unique, 0x100002a4, 8) (unique, 0x1000029c, 8), (const, 0x4, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x709d58 | 95 |
| expr_191 | ExprNode | (unique, 0x1000029c, 8) (unique, 0x100001fc, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x709d58 | 96 |
| expr_193 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002a4, 8) | — | — |
| stmt_194 | StmtNode | return | 0x709d68 | 97 |
| expr_195 | ExprNode | None (const, 0x0, 8), (unique, 0x100002ac, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x709d68 | 98 |
| expr_197 | ExprNode | (unique, 0x100002ac, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x709cd0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x70, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x70, 8) | inferred |
| 1 | 0x709cd4 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x709cd4 | (unique, 0x1000002c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x709cd4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000002c, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000002c, 8), (const, 0x18, 8) | inferred |
| 4 | 0x709cdc | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x709cf4 | *((unique, 0x1000017c, 8)) = (unique, 0x1000020c, 8) |  | (const, 0x1b1, 4), (unique, 0x1000017c, 8), (unique, 0x1000020c, 8) | exact |
| 6 | 0x709cf4 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x935df8, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x935df8, 8) | inferred |
| 7 | 0x709cf4 | (unique, 0x1000003c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x709cf4 | (unique, 0x1000017c, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0x0, 8)) | (unique, 0x1000017c, 8) | (unique, 0x1000003c, 8), (const, 0x0, 8) | inferred |
| 9 | 0x709cf4 | (unique, 0x1000020c, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x1000020c, 8) | (unique, 0x1000001c, 8) | inferred |
| 10 | 0x709cf8 | *((unique, 0x10000184, 8)) = (unique, 0x10000214, 8) |  | (const, 0x1b1, 4), (unique, 0x10000184, 8), (unique, 0x10000214, 8) | exact |
| 11 | 0x709cf8 | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 12 | 0x709cf8 | (unique, 0x1000004c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000004c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 13 | 0x709cf8 | (unique, 0x10000184, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x0, 8)) | (unique, 0x10000184, 8) | (unique, 0x1000004c, 8), (const, 0x0, 8) | inferred |
| 14 | 0x709cf8 | (unique, 0x10000214, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000214, 8) | (register, 0x40a8, 8) | inferred |
| 15 | 0x709cfc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000021c, 8) | exact |
| 16 | 0x709cfc | (unique, 0x10000054, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000054, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 17 | 0x709cfc | (unique, 0x1000005c, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x0, 8)) | (unique, 0x1000005c, 8) | (unique, 0x10000054, 8), (const, 0x0, 8) | inferred |
| 18 | 0x709cfc | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000005c, 8), (const, 0x8, 8) | inferred |
| 19 | 0x709cfc | (unique, 0x1000021c, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x1000021c, 8) | (unique, 0xbc00, 8) | inferred |
| 20 | 0x709d00 | *((unique, 0xc000, 8)) = (const, 0x6, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4) | exact |
| 21 | 0x709d00 | (unique, 0x1000006c, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000006c, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 22 | 0x709d00 | (unique, 0x10000074, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0x0, 8)) | (unique, 0x10000074, 8) | (unique, 0x1000006c, 8), (const, 0x0, 8) | inferred |
| 23 | 0x709d00 | (unique, 0x10000194, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x0, 8)) | (unique, 0x10000194, 8) | (unique, 0x10000074, 8), (const, 0x0, 8) | inferred |
| 24 | 0x709d00 | (unique, 0x1000022c, 8) = (unique, 0x10000224, 8) + (const, 0x4, 8) | (unique, 0x1000022c, 8) | (unique, 0x10000224, 8), (const, 0x4, 8) | exact |
| 25 | 0x709d00 | (unique, 0x10000224, 8) = cast((unique, 0x10000194, 8)) | (unique, 0x10000224, 8) | (unique, 0x10000194, 8) | inferred |
| 26 | 0x709d00 | (unique, 0xc000, 8) = cast((unique, 0x1000022c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000022c, 8) | inferred |
| 27 | 0x709d04 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 28 | 0x709d04 | (unique, 0x10000084, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000084, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 29 | 0x709d04 | (unique, 0x1000008c, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x10, 8)) | (unique, 0x1000008c, 8) | (unique, 0x10000084, 8), (const, 0x10, 8) | inferred |
| 30 | 0x709d04 | (unique, 0x1000023c, 8) = (unique, 0x10000234, 8) + (const, 0x4, 8) | (unique, 0x1000023c, 8) | (unique, 0x10000234, 8), (const, 0x4, 8) | exact |
| 31 | 0x709d04 | (unique, 0x10000234, 8) = cast((unique, 0x1000008c, 8)) | (unique, 0x10000234, 8) | (unique, 0x1000008c, 8) | inferred |
| 32 | 0x709d04 | (unique, 0xcb00, 8) = cast((unique, 0x1000023c, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000023c, 8) | inferred |
| 33 | 0x709d08 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 34 | 0x709d08 | (unique, 0x1000009c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000009c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 35 | 0x709d08 | (unique, 0x100000a4, 8) = ptrsub((unique, 0x1000009c, 8), (const, 0x0, 8)) | (unique, 0x100000a4, 8) | (unique, 0x1000009c, 8), (const, 0x0, 8) | inferred |
| 36 | 0x709d08 | (unique, 0x100001a4, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x8, 8)) | (unique, 0x100001a4, 8) | (unique, 0x100000a4, 8), (const, 0x8, 8) | inferred |
| 37 | 0x709d08 | (unique, 0x1000024c, 8) = (unique, 0x10000244, 8) + (const, 0x4, 8) | (unique, 0x1000024c, 8) | (unique, 0x10000244, 8), (const, 0x4, 8) | exact |
| 38 | 0x709d08 | (unique, 0x10000244, 8) = cast((unique, 0x100001a4, 8)) | (unique, 0x10000244, 8) | (unique, 0x100001a4, 8) | inferred |
| 39 | 0x709d08 | (unique, 0xcb00, 8) = cast((unique, 0x1000024c, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000024c, 8) | inferred |
| 40 | 0x709d0c | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf0, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf0, 1) | inferred |
| 41 | 0x709d10 | (unique, 0x59b00, 1) = int_or((unique, 0x24300, 1), (const, 0x1, 1)) | (unique, 0x59b00, 1) | (unique, 0x24300, 1), (const, 0x1, 1) | inferred |
| 42 | 0x709d14 | *((unique, 0x10000254, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0x10000254, 8), (unique, 0x59b00, 1) | exact |
| 43 | 0x709d14 | (unique, 0x100000b4, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000b4, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 44 | 0x709d14 | (unique, 0x100000bc, 8) = ptrsub((unique, 0x100000b4, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 8) | (unique, 0x100000b4, 8), (const, 0x0, 8) | inferred |
| 45 | 0x709d14 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000bc, 8), (const, 0x8, 8) | inferred |
| 46 | 0x709d14 | (unique, 0x10000254, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000254, 8) | (unique, 0xbc00, 8) | inferred |
| 47 | 0x709d1c | *((unique, 0x1000025c, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000025c, 8), (const, 0x0, 2) | exact |
| 48 | 0x709d1c | (unique, 0x100000cc, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000cc, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 49 | 0x709d1c | (unique, 0x100000d4, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x0, 8)) | (unique, 0x100000d4, 8) | (unique, 0x100000cc, 8), (const, 0x0, 8) | inferred |
| 50 | 0x709d1c | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000d4, 8), (const, 0x8, 8) | inferred |
| 51 | 0x709d1c | (unique, 0x1000025c, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000025c, 8) | (unique, 0xbe00, 8) | inferred |
| 52 | 0x709d20 | *((unique, 0x100001c4, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100001c4, 8), (const, 0x0, 8) | exact |
| 53 | 0x709d20 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 54 | 0x709d20 | (unique, 0x100000ec, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000ec, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 55 | 0x709d20 | (unique, 0x100001c4, 8) = ptrsub((unique, 0x100000ec, 8), (const, 0x0, 8)) | (unique, 0x100001c4, 8) | (unique, 0x100000ec, 8), (const, 0x0, 8) | inferred |
| 56 | 0x709d24 | *((unique, 0x10000264, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000264, 8), (const, 0x0, 1) | exact |
| 57 | 0x709d24 | (unique, 0x100000f4, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x100000f4, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 58 | 0x709d24 | (unique, 0x100000fc, 8) = ptrsub((unique, 0x100000f4, 8), (const, 0x0, 8)) | (unique, 0x100000fc, 8) | (unique, 0x100000f4, 8), (const, 0x0, 8) | inferred |
| 59 | 0x709d24 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000fc, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000fc, 8), (const, 0x8, 8) | inferred |
| 60 | 0x709d24 | (unique, 0x10000264, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000264, 8) | (unique, 0xbc00, 8) | inferred |
| 61 | 0x709d28 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 62 | 0x709d28 | (unique, 0x1000010c, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x1000010c, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 63 | 0x709d28 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000010c, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000010c, 8), (const, 0x10, 8) | inferred |
| 64 | 0x709d2c | *((unique, 0x1000026c, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000026c, 8), (const, 0x0, 1) | exact |
| 65 | 0x709d2c | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 66 | 0x709d2c | (unique, 0x10000124, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000124, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 67 | 0x709d2c | (unique, 0x100001d4, 8) = ptrsub((unique, 0x10000124, 8), (const, 0x0, 8)) | (unique, 0x100001d4, 8) | (unique, 0x10000124, 8), (const, 0x0, 8) | inferred |
| 68 | 0x709d2c | (unique, 0x1000026c, 8) = cast((unique, 0x100001d4, 8)) | (unique, 0x1000026c, 8) | (unique, 0x100001d4, 8) | inferred |
| 69 | 0x709d30 | *((unique, 0xc000, 8)) = (const, 0xbf800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4) | exact |
| 70 | 0x709d30 | (unique, 0x1000012c, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x1000012c, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 71 | 0x709d30 | (unique, 0x10000134, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0x0, 8)) | (unique, 0x10000134, 8) | (unique, 0x1000012c, 8), (const, 0x0, 8) | inferred |
| 72 | 0x709d30 | (unique, 0x100001dc, 8) = ptrsub((unique, 0x10000134, 8), (const, 0x0, 8)) | (unique, 0x100001dc, 8) | (unique, 0x10000134, 8), (const, 0x0, 8) | inferred |
| 73 | 0x709d30 | (unique, 0x1000027c, 8) = (unique, 0x10000274, 8) + (const, 0x4, 8) | (unique, 0x1000027c, 8) | (unique, 0x10000274, 8), (const, 0x4, 8) | exact |
| 74 | 0x709d30 | (unique, 0x10000274, 8) = cast((unique, 0x100001dc, 8)) | (unique, 0x10000274, 8) | (unique, 0x100001dc, 8) | inferred |
| 75 | 0x709d30 | (unique, 0xc000, 8) = cast((unique, 0x1000027c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000027c, 8) | inferred |
| 76 | 0x709d34 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 77 | 0x709d34 | if ((unique, 0x31600, 1)) goto (ram, 0x709d40, 1) |  | (ram, 0x709d40, 1), (unique, 0x31600, 1) | inferred |
| 78 | 0x709d3c | (ram, 0x325aa0, 8)((unique, 0x10000284, 8), (unique, 0x1000028c, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000284, 8), (unique, 0x1000028c, 8) | inferred |
| 79 | 0x709d3c | (unique, 0x10000284, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000284, 8) | (register, 0x40a8, 8) | inferred |
| 80 | 0x709d3c | (unique, 0x1000028c, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000028c, 8) | (register, 0x4008, 8) | inferred |
| 81 | 0x709d48 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 82 | 0x709d50 | *((unique, 0x100001ec, 8)) = (unique, 0x10000294, 8) |  | (const, 0x1b1, 4), (unique, 0x100001ec, 8), (unique, 0x10000294, 8) | exact |
| 83 | 0x709d50 | (unique, 0x10000024, 8) = ptrsub((const, 0x0, 8), (const, 0x935e78, 8)) | (unique, 0x10000024, 8) | (const, 0x0, 8), (const, 0x935e78, 8) | inferred |
| 84 | 0x709d50 | (unique, 0x10000144, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000144, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 85 | 0x709d50 | (unique, 0x100001ec, 8) = ptrsub((unique, 0x10000144, 8), (const, 0x0, 8)) | (unique, 0x100001ec, 8) | (unique, 0x10000144, 8), (const, 0x0, 8) | inferred |
| 86 | 0x709d50 | (unique, 0x10000294, 8) = cast((unique, 0x10000024, 8)) | (unique, 0x10000294, 8) | (unique, 0x10000024, 8) | inferred |
| 87 | 0x709d54 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 88 | 0x709d54 | (unique, 0x1000014c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000014c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 89 | 0x709d54 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000014c, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (unique, 0x1000014c, 8), (const, 0x34, 8) | inferred |
| 90 | 0x709d58 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 91 | 0x709d58 | (unique, 0x1000015c, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000015c, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 92 | 0x709d58 | (unique, 0x10000164, 8) = ptrsub((unique, 0x1000015c, 8), (const, 0x0, 8)) | (unique, 0x10000164, 8) | (unique, 0x1000015c, 8), (const, 0x0, 8) | inferred |
| 93 | 0x709d58 | (unique, 0x100001fc, 8) = ptrsub((unique, 0x10000164, 8), (const, 0x0, 8)) | (unique, 0x100001fc, 8) | (unique, 0x10000164, 8), (const, 0x0, 8) | inferred |
| 94 | 0x709d58 | (unique, 0x100002a4, 8) = (unique, 0x1000029c, 8) + (const, 0x4, 8) | (unique, 0x100002a4, 8) | (unique, 0x1000029c, 8), (const, 0x4, 8) | exact |
| 95 | 0x709d58 | (unique, 0x1000029c, 8) = cast((unique, 0x100001fc, 8)) | (unique, 0x1000029c, 8) | (unique, 0x100001fc, 8) | inferred |
| 96 | 0x709d58 | (unique, 0xc000, 8) = cast((unique, 0x100002a4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002a4, 8) | inferred |
| 97 | 0x709d68 | return (unique, 0x100002ac, 8) |  | (const, 0x0, 8), (unique, 0x100002ac, 8) | inferred |
| 98 | 0x709d68 | (unique, 0x100002ac, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100002ac, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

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
    BB0["Block 0\n0x709cb8\n0x709d34"]
    BB1["Block 1\n0x709d38\n0x709d3c"]
    BB2["Block 2\n0x709d40\n0x709d68"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x709cb8 | 0x709d34 | 0 | 2 |
| 1 | 0x709d38 | 0x709d3c | 1 | 1 |
| 2 | 0x709d40 | 0x709d68 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x709cb8\n0x709d37"]
    BB1["Block 1\n0x709d38\n0x709d3f"]
    BB2["Block 2\n0x709d40\n0x709d6b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x709cb8 | 0x709d37 | 32 |
| 1 | 0x709d38 | 0x709d3f | 2 |
| 2 | 0x709d40 | 0x709d6b | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexEnterCarAsDriver * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x1000017c, 8) |
| global_write | addr: (unique, 0x10000184, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000254, 8) |
| global_write | addr: (unique, 0x1000025c, 8) |
| global_write | addr: (unique, 0x100001c4, 8) |
| global_write | addr: (unique, 0x10000264, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000026c, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0x100001ec, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100002ac |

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
| `operator_new` | `CTask` | `0x32c460` | `0x709cd0` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x709cdc` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x709d3c` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880bf0` | — | — | INDIRECTION | No | Yes |
| `0x8f29a0` | — | — | DATA | No | Yes |
| `0x935e88` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexEnterCarAsDriver::Clone | CTaskComplexEnterCarAsDriver | WRITE | Yes | Yes |

## Class Context: `CTaskComplexEnterCarAsDriver`

```mermaid
classDiagram
    class CTaskComplexEnterCarAsDriver {
        CTaskComplexEnterCar super_CTaskComplexEnterCar
        CTaskComplexEnterCarAsDriver()
        CTaskComplexEnterCarAsDriver()
        virtual ~CTaskComplexEnterCarAsDriver()
        virtual Clone()
        virtual GetTaskType()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935e68`
