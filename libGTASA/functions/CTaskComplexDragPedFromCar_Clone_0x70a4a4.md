# Function: `Clone`

> **Qualified Name:** `CTaskComplexDragPedFromCar::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x70a4a4` |
| **Signature** | `CTask * Clone(CTaskComplexDragPedFromCar * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexDragPedFromCar` |
| **Class** | `CTaskComplexDragPedFromCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 42 |
| **Body Range** | `0x70a4a4` .. `0x70a54b` |

## Function Metadata

**Comment:**

TaskCar.h:452
DWARF DIE: f0b324
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexDragPedFromCar * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x70a4a4
 * Qualified namespace: CTaskComplexDragPedFromCar
 * Class / struct (namespace): CTaskComplexDragPedFromCar
 * Signature: CTask * Clone(CTaskComplexDragPedFromCar * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: CTaskComplexDragPedFromCar * | CTaskComplexDragPedFromCar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.h:452
   DWARF DIE: f0b324
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexDragPedFromCar * this) */

CTask * __thiscall CTaskComplexDragPedFromCar::Clone(CTaskComplexDragPedFromCar *this)

{
  int iVar1;
  byte bVar2;
  CTaskComplex *this_00;
  CPed *this_01;
  
  this_00 = CTask::operator_new(0x78);
  this_01 = this->m_pTargetPed;
  iVar1 = (this->super_CTaskComplexEnterCar).m_iDraggedPedDownTime;
                    /* Begin: inline void CTaskComplexDragPedFromCar(CTaskComplexDragPedFromCar *
                       this, CPed * pTargetPed, int iDraggedPedDownTime)
                       Begin: inline void CTaskComplexEnterCar(CTaskComplexEnterCar * this, CVehicle
                       * pTargetVehicle, bool bAsDriver, bool bQuitAfterOpeningDoor, bool
                       bQuitAfterDraggingPedOut, bool bCarryOnAfterFallingOff) */
  CTaskComplex::CTaskComplex(this_00);
  *(undefined4 *)((long)&this_00[2].super_CTask._vptr_CTask + 4) = 6;
  this_00[1].super_CTask._vptr_CTask = (_func_int **)0x0;
  *(undefined4 *)((long)&this_00[4].super_CTask._vptr_CTask + 4) = 0xbf800000;
  *(undefined8 *)((long)&this_00[1].m_pSubTask + 4) = 0;
  *(undefined8 *)((long)&this_00[1].super_CTask.m_pParent + 4) = 0;
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexDragPedFromCar_00936078;
  bVar2 = *(byte *)&this_00[1].super_CTask.m_pParent;
  *(undefined2 *)&this_00[2].super_CTask.m_pParent = 0;
  this_00[3].super_CTask._vptr_CTask = (_func_int **)0x0;
  *(undefined1 *)&this_00[3].super_CTask.m_pParent = 0;
  this_00[3].m_pSubTask = (CTask *)0x0;
  *(undefined1 *)&this_00[4].super_CTask._vptr_CTask = 0;
  *(byte *)&this_00[1].super_CTask.m_pParent = bVar2 & 0xf0 | 4;
  this_00[4].m_pSubTask = (CTask *)this_01;
  if (this_01 != (CPed *)0x0) {
    CEntity::RegisterReference((CEntity *)this_01,(CEntity **)&this_00[4].m_pSubTask);
  }
  *(int *)&this_00[2].super_CTask._vptr_CTask = iVar1;
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x70a4bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x78, 8)` | Direct function call |
| 1 | `0x70a4c0` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x70a4c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x70a4c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x70a4c4` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x70a4c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000002c, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x70a4cc` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 7 | `0x70a4d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4)` | Store value to memory address |
| 8 | `0x70a4d4` | **PTRADD** | `(unique, 0x1000003c, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x70a4d4` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(unique, 0x1000003c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x70a4d4` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(unique, 0x10000044, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x70a4d4` | **INT_ADD** | `(unique, 0x100001ec, 8)` | `(unique, 0x100001e4, 8), (const, 0x4, 8)` | Integer addition |
| 12 | `0x70a4d4` | **CAST** | `(unique, 0x100001e4, 8)` | `(unique, 0x1000016c, 8)` | Type cast without changing bit representation |
| 13 | `0x70a4d4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001ec, 8)` | Type cast without changing bit representation |
| 14 | `0x70a4dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000017c, 8), (const, 0x0, 8)` | Store value to memory address |
| 15 | `0x70a4dc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x70a4dc` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x70a4dc` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(unique, 0x1000005c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x70a4e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4)` | Store value to memory address |
| 19 | `0x70a4e0` | **PTRADD** | `(unique, 0x10000064, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x70a4e0` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(unique, 0x10000064, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x70a4e0` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(unique, 0x1000006c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x70a4e0` | **INT_ADD** | `(unique, 0x100001fc, 8)` | `(unique, 0x100001f4, 8), (const, 0x4, 8)` | Integer addition |
| 23 | `0x70a4e0` | **CAST** | `(unique, 0x100001f4, 8)` | `(unique, 0x10000184, 8)` | Type cast without changing bit representation |
| 24 | `0x70a4e0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001fc, 8)` | Type cast without changing bit representation |
| 25 | `0x70a4f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 26 | `0x70a4f0` | **PTRADD** | `(unique, 0x1000007c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x70a4f0` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(unique, 0x1000007c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x70a4f0` | **INT_ADD** | `(unique, 0x1000020c, 8)` | `(unique, 0x10000204, 8), (const, 0x4, 8)` | Integer addition |
| 29 | `0x70a4f0` | **CAST** | `(unique, 0x10000204, 8)` | `(unique, 0x10000084, 8)` | Type cast without changing bit representation |
| 30 | `0x70a4f0` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000020c, 8)` | Type cast without changing bit representation |
| 31 | `0x70a4f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 32 | `0x70a4f4` | **PTRADD** | `(unique, 0x10000094, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x70a4f4` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(unique, 0x10000094, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x70a4f4` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(unique, 0x1000009c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x70a4f4` | **INT_ADD** | `(unique, 0x1000021c, 8)` | `(unique, 0x10000214, 8), (const, 0x4, 8)` | Integer addition |
| 36 | `0x70a4f4` | **CAST** | `(unique, 0x10000214, 8)` | `(unique, 0x10000194, 8)` | Type cast without changing bit representation |
| 37 | `0x70a4f4` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000021c, 8)` | Type cast without changing bit representation |
| 38 | `0x70a4fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a4, 8), (unique, 0x10000224, 8)` | Store value to memory address |
| 39 | `0x70a4fc` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x936078, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x70a4fc` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x70a4fc` | **PTRSUB** | `(unique, 0x100001a4, 8)` | `(unique, 0x100000ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x70a4fc` | **CAST** | `(unique, 0x10000224, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 43 | `0x70a500` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000022c, 8)` | Load value from memory address |
| 44 | `0x70a500` | **PTRADD** | `(unique, 0x100000b4, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x70a500` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(unique, 0x100000b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x70a500` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000bc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x70a500` | **CAST** | `(unique, 0x1000022c, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 48 | `0x70a504` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000234, 8), (const, 0x0, 2)` | Store value to memory address |
| 49 | `0x70a504` | **PTRADD** | `(unique, 0x100000cc, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x70a504` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(unique, 0x100000cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x70a504` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000d4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x70a504` | **CAST** | `(unique, 0x10000234, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 53 | `0x70a508` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001bc, 8), (const, 0x0, 8)` | Store value to memory address |
| 54 | `0x70a508` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x70a508` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x70a508` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(unique, 0x100000ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x70a50c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000023c, 8), (const, 0x0, 1)` | Store value to memory address |
| 58 | `0x70a50c` | **PTRADD** | `(unique, 0x100000f4, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x70a50c` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(unique, 0x100000f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x70a50c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000fc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x70a50c` | **CAST** | `(unique, 0x1000023c, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 62 | `0x70a510` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf0, 1)` | Bitwise AND |
| 63 | `0x70a514` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Bitwise OR |
| 64 | `0x70a518` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 65 | `0x70a518` | **PTRADD** | `(unique, 0x1000010c, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x70a518` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000010c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x70a51c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000244, 8), (const, 0x0, 1)` | Store value to memory address |
| 68 | `0x70a51c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x70a51c` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x70a51c` | **PTRSUB** | `(unique, 0x100001cc, 8)` | `(unique, 0x10000124, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x70a51c` | **CAST** | `(unique, 0x10000244, 8)` | `(unique, 0x100001cc, 8)` | Type cast without changing bit representation |
| 72 | `0x70a520` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000024c, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 73 | `0x70a520` | **PTRADD** | `(unique, 0x1000012c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x70a520` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(unique, 0x1000012c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x70a520` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000134, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x70a520` | **CAST** | `(unique, 0x1000024c, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 77 | `0x70a524` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x10000254, 8)` | Store value to memory address |
| 78 | `0x70a524` | **PTRADD** | `(unique, 0x10000144, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x70a524` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x10000144, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x70a524` | **CAST** | `(unique, 0x10000254, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 81 | `0x70a528` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 82 | `0x70a528` | **CBRANCH** | `` | `(ram, 0x70a534, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 83 | `0x70a530` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000025c, 8), (unique, 0x10000264, 8)` | Direct function call |
| 84 | `0x70a530` | **CAST** | `(unique, 0x1000025c, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 85 | `0x70a530` | **CAST** | `(unique, 0x10000264, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 86 | `0x70a534` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000026c, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 87 | `0x70a534` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x70a534` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x70a534` | **PTRSUB** | `(unique, 0x100001dc, 8)` | `(unique, 0x1000015c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x70a534` | **CAST** | `(unique, 0x1000026c, 8)` | `(unique, 0x100001dc, 8)` | Type cast without changing bit representation |
| 91 | `0x70a538` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 92 | `0x70a548` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000274, 8)` | Return from current function |
| 93 | `0x70a548` | **PTRSUB** | `(unique, 0x10000274, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_01 | (register, 0x40a0, 8) | ? | — | 29 | 278 | 249 |
| this_00 | (register, 0x4000, 8) | ? | — | 27 | 245 | 218 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 69 | 176 | 107 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 31 | 105 | 74 |
| this | (register, 0x4000, 8) | ? | — | 207 | 208 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexDragPedFromCar * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 28

## Decompiler AST

Nodes: 192 | Edges: 191

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x70a4a4 | — |
| block_1 | BlockNode | B1 | 0x70a52c | — |
| block_2 | BlockNode | B2 | 0x70a534 | — |
| stmt_0 | StmtNode | call | 0x70a4bc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x78, 8) | — | — |
| stmt_2 | StmtNode | load | 0x70a4c0 | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x70a4c0 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_6 | StmtNode | load | 0x70a4c4 | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x70a4c4 | 4 |
| expr_9 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x70a4c4 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000002c, 8), (const, 0x30, 8) | — | — |
| stmt_12 | StmtNode | call | 0x70a4cc | 6 |
| expr_13 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | store | 0x70a4d4 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x70a4d4 | 8 |
| expr_17 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x70a4d4 | 9 |
| expr_19 | ExprNode | (unique, 0x10000044, 8) (unique, 0x1000003c, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x70a4d4 | 10 |
| expr_21 | ExprNode | (unique, 0x1000016c, 8) (unique, 0x10000044, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x70a4d4 | 11 |
| expr_23 | ExprNode | (unique, 0x100001ec, 8) (unique, 0x100001e4, 8), (const, 0x4, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x70a4d4 | 12 |
| expr_25 | ExprNode | (unique, 0x100001e4, 8) (unique, 0x1000016c, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x70a4d4 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ec, 8) | — | — |
| stmt_28 | StmtNode | store | 0x70a4dc | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000017c, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x70a4dc | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x70a4dc | 16 |
| expr_33 | ExprNode | (unique, 0x1000005c, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x70a4dc | 17 |
| expr_35 | ExprNode | (unique, 0x1000017c, 8) (unique, 0x1000005c, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | store | 0x70a4e0 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x70a4e0 | 19 |
| expr_39 | ExprNode | (unique, 0x10000064, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x70a4e0 | 20 |
| expr_41 | ExprNode | (unique, 0x1000006c, 8) (unique, 0x10000064, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x70a4e0 | 21 |
| expr_43 | ExprNode | (unique, 0x10000184, 8) (unique, 0x1000006c, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x70a4e0 | 22 |
| expr_45 | ExprNode | (unique, 0x100001fc, 8) (unique, 0x100001f4, 8), (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x70a4e0 | 23 |
| expr_47 | ExprNode | (unique, 0x100001f4, 8) (unique, 0x10000184, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x70a4e0 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001fc, 8) | — | — |
| stmt_50 | StmtNode | store | 0x70a4f0 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x70a4f0 | 26 |
| expr_53 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x70a4f0 | 27 |
| expr_55 | ExprNode | (unique, 0x10000084, 8) (unique, 0x1000007c, 8), (const, 0x10, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x70a4f0 | 28 |
| expr_57 | ExprNode | (unique, 0x1000020c, 8) (unique, 0x10000204, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x70a4f0 | 29 |
| expr_59 | ExprNode | (unique, 0x10000204, 8) (unique, 0x10000084, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x70a4f0 | 30 |
| expr_61 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000020c, 8) | — | — |
| stmt_62 | StmtNode | store | 0x70a4f4 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x70a4f4 | 32 |
| expr_65 | ExprNode | (unique, 0x10000094, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x70a4f4 | 33 |
| expr_67 | ExprNode | (unique, 0x1000009c, 8) (unique, 0x10000094, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x70a4f4 | 34 |
| expr_69 | ExprNode | (unique, 0x10000194, 8) (unique, 0x1000009c, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x70a4f4 | 35 |
| expr_71 | ExprNode | (unique, 0x1000021c, 8) (unique, 0x10000214, 8), (const, 0x4, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x70a4f4 | 36 |
| expr_73 | ExprNode | (unique, 0x10000214, 8) (unique, 0x10000194, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x70a4f4 | 37 |
| expr_75 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000021c, 8) | — | — |
| stmt_76 | StmtNode | store | 0x70a4fc | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a4, 8), (unique, 0x10000224, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x70a4fc | 39 |
| expr_79 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x936078, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x70a4fc | 40 |
| expr_81 | ExprNode | (unique, 0x100000ac, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x70a4fc | 41 |
| expr_83 | ExprNode | (unique, 0x100001a4, 8) (unique, 0x100000ac, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x70a4fc | 42 |
| expr_85 | ExprNode | (unique, 0x10000224, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_86 | StmtNode | load | 0x70a500 | 43 |
| expr_87 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000022c, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x70a500 | 44 |
| expr_89 | ExprNode | (unique, 0x100000b4, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x70a500 | 45 |
| expr_91 | ExprNode | (unique, 0x100000bc, 8) (unique, 0x100000b4, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x70a500 | 46 |
| expr_93 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000bc, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x70a500 | 47 |
| expr_95 | ExprNode | (unique, 0x1000022c, 8) (unique, 0xbc00, 8) | — | — |
| stmt_96 | StmtNode | store | 0x70a504 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000234, 8), (const, 0x0, 2) | — | — |
| stmt_98 | StmtNode | assignment | 0x70a504 | 49 |
| expr_99 | ExprNode | (unique, 0x100000cc, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x70a504 | 50 |
| expr_101 | ExprNode | (unique, 0x100000d4, 8) (unique, 0x100000cc, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x70a504 | 51 |
| expr_103 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000d4, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x70a504 | 52 |
| expr_105 | ExprNode | (unique, 0x10000234, 8) (unique, 0xbe00, 8) | — | — |
| stmt_106 | StmtNode | store | 0x70a508 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001bc, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x70a508 | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x70a508 | 55 |
| expr_111 | ExprNode | (unique, 0x100000ec, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x70a508 | 56 |
| expr_113 | ExprNode | (unique, 0x100001bc, 8) (unique, 0x100000ec, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | store | 0x70a50c | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000023c, 8), (const, 0x0, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x70a50c | 58 |
| expr_117 | ExprNode | (unique, 0x100000f4, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x70a50c | 59 |
| expr_119 | ExprNode | (unique, 0x100000fc, 8) (unique, 0x100000f4, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x70a50c | 60 |
| expr_121 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000fc, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x70a50c | 61 |
| expr_123 | ExprNode | (unique, 0x1000023c, 8) (unique, 0xbc00, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x70a510 | 62 |
| expr_125 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xf0, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x70a514 | 63 |
| expr_127 | ExprNode | (unique, 0x59b00, 1) (unique, 0x24300, 1), (const, 0x4, 1) | — | — |
| stmt_128 | StmtNode | store | 0x70a518 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x70a518 | 65 |
| expr_131 | ExprNode | (unique, 0x1000010c, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x70a518 | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000010c, 8), (const, 0x10, 8) | — | — |
| stmt_134 | StmtNode | store | 0x70a51c | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000244, 8), (const, 0x0, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x70a51c | 68 |
| expr_137 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x70a51c | 69 |
| expr_139 | ExprNode | (unique, 0x10000124, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x70a51c | 70 |
| expr_141 | ExprNode | (unique, 0x100001cc, 8) (unique, 0x10000124, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x70a51c | 71 |
| expr_143 | ExprNode | (unique, 0x10000244, 8) (unique, 0x100001cc, 8) | — | — |
| stmt_144 | StmtNode | store | 0x70a520 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000024c, 8), (unique, 0x59b00, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x70a520 | 73 |
| expr_147 | ExprNode | (unique, 0x1000012c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x70a520 | 74 |
| expr_149 | ExprNode | (unique, 0x10000134, 8) (unique, 0x1000012c, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x70a520 | 75 |
| expr_151 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000134, 8), (const, 0x8, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x70a520 | 76 |
| expr_153 | ExprNode | (unique, 0x1000024c, 8) (unique, 0xbc00, 8) | — | — |
| stmt_154 | StmtNode | store | 0x70a524 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x10000254, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x70a524 | 78 |
| expr_157 | ExprNode | (unique, 0x10000144, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x70a524 | 79 |
| expr_159 | ExprNode | (register, 0x4008, 8) (unique, 0x10000144, 8), (const, 0x10, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x70a524 | 80 |
| expr_161 | ExprNode | (unique, 0x10000254, 8) (register, 0x40a0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x70a528 | 81 |
| expr_163 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | branch | 0x70a528 | 82 |
| expr_165 | ExprNode | None (ram, 0x70a534, 1), (unique, 0x31600, 1) | — | — |
| stmt_166 | StmtNode | call | 0x70a530 | 83 |
| expr_167 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000025c, 8), (unique, 0x10000264, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x70a530 | 84 |
| expr_169 | ExprNode | (unique, 0x1000025c, 8) (register, 0x40a0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x70a530 | 85 |
| expr_171 | ExprNode | (unique, 0x10000264, 8) (register, 0x4008, 8) | — | — |
| stmt_172 | StmtNode | store | 0x70a534 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000026c, 8), (unique, 0x48f00, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x70a534 | 87 |
| expr_175 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x70a534 | 88 |
| expr_177 | ExprNode | (unique, 0x1000015c, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x70a534 | 89 |
| expr_179 | ExprNode | (unique, 0x100001dc, 8) (unique, 0x1000015c, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x70a534 | 90 |
| expr_181 | ExprNode | (unique, 0x1000026c, 8) (unique, 0x100001dc, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x70a538 | 91 |
| expr_183 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_184 | StmtNode | return | 0x70a548 | 92 |
| expr_185 | ExprNode | None (const, 0x0, 8), (unique, 0x10000274, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x70a548 | 93 |
| expr_187 | ExprNode | (unique, 0x10000274, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x70a4bc | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x78, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x78, 8) | inferred |
| 1 | 0x70a4c0 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x70a4c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 3 | 0x70a4c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x70a4c4 | (unique, 0x1000002c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x70a4c4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000002c, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (unique, 0x1000002c, 8), (const, 0x30, 8) | inferred |
| 6 | 0x70a4cc | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x70a4d4 | *((unique, 0xc000, 8)) = (const, 0x6, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4) | exact |
| 8 | 0x70a4d4 | (unique, 0x1000003c, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000003c, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 9 | 0x70a4d4 | (unique, 0x10000044, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (unique, 0x1000003c, 8), (const, 0x0, 8) | inferred |
| 10 | 0x70a4d4 | (unique, 0x1000016c, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x0, 8)) | (unique, 0x1000016c, 8) | (unique, 0x10000044, 8), (const, 0x0, 8) | inferred |
| 11 | 0x70a4d4 | (unique, 0x100001ec, 8) = (unique, 0x100001e4, 8) + (const, 0x4, 8) | (unique, 0x100001ec, 8) | (unique, 0x100001e4, 8), (const, 0x4, 8) | exact |
| 12 | 0x70a4d4 | (unique, 0x100001e4, 8) = cast((unique, 0x1000016c, 8)) | (unique, 0x100001e4, 8) | (unique, 0x1000016c, 8) | inferred |
| 13 | 0x70a4d4 | (unique, 0xc000, 8) = cast((unique, 0x100001ec, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ec, 8) | inferred |
| 14 | 0x70a4dc | *((unique, 0x1000017c, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000017c, 8), (const, 0x0, 8) | exact |
| 15 | 0x70a4dc | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 16 | 0x70a4dc | (unique, 0x1000005c, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000005c, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 17 | 0x70a4dc | (unique, 0x1000017c, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x0, 8)) | (unique, 0x1000017c, 8) | (unique, 0x1000005c, 8), (const, 0x0, 8) | inferred |
| 18 | 0x70a4e0 | *((unique, 0xc000, 8)) = (const, 0xbf800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4) | exact |
| 19 | 0x70a4e0 | (unique, 0x10000064, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x10000064, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 20 | 0x70a4e0 | (unique, 0x1000006c, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x0, 8)) | (unique, 0x1000006c, 8) | (unique, 0x10000064, 8), (const, 0x0, 8) | inferred |
| 21 | 0x70a4e0 | (unique, 0x10000184, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0x0, 8)) | (unique, 0x10000184, 8) | (unique, 0x1000006c, 8), (const, 0x0, 8) | inferred |
| 22 | 0x70a4e0 | (unique, 0x100001fc, 8) = (unique, 0x100001f4, 8) + (const, 0x4, 8) | (unique, 0x100001fc, 8) | (unique, 0x100001f4, 8), (const, 0x4, 8) | exact |
| 23 | 0x70a4e0 | (unique, 0x100001f4, 8) = cast((unique, 0x10000184, 8)) | (unique, 0x100001f4, 8) | (unique, 0x10000184, 8) | inferred |
| 24 | 0x70a4e0 | (unique, 0xc000, 8) = cast((unique, 0x100001fc, 8)) | (unique, 0xc000, 8) | (unique, 0x100001fc, 8) | inferred |
| 25 | 0x70a4f0 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 26 | 0x70a4f0 | (unique, 0x1000007c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000007c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 27 | 0x70a4f0 | (unique, 0x10000084, 8) = ptrsub((unique, 0x1000007c, 8), (const, 0x10, 8)) | (unique, 0x10000084, 8) | (unique, 0x1000007c, 8), (const, 0x10, 8) | inferred |
| 28 | 0x70a4f0 | (unique, 0x1000020c, 8) = (unique, 0x10000204, 8) + (const, 0x4, 8) | (unique, 0x1000020c, 8) | (unique, 0x10000204, 8), (const, 0x4, 8) | exact |
| 29 | 0x70a4f0 | (unique, 0x10000204, 8) = cast((unique, 0x10000084, 8)) | (unique, 0x10000204, 8) | (unique, 0x10000084, 8) | inferred |
| 30 | 0x70a4f0 | (unique, 0xcb00, 8) = cast((unique, 0x1000020c, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000020c, 8) | inferred |
| 31 | 0x70a4f4 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 32 | 0x70a4f4 | (unique, 0x10000094, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000094, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 33 | 0x70a4f4 | (unique, 0x1000009c, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x0, 8)) | (unique, 0x1000009c, 8) | (unique, 0x10000094, 8), (const, 0x0, 8) | inferred |
| 34 | 0x70a4f4 | (unique, 0x10000194, 8) = ptrsub((unique, 0x1000009c, 8), (const, 0x8, 8)) | (unique, 0x10000194, 8) | (unique, 0x1000009c, 8), (const, 0x8, 8) | inferred |
| 35 | 0x70a4f4 | (unique, 0x1000021c, 8) = (unique, 0x10000214, 8) + (const, 0x4, 8) | (unique, 0x1000021c, 8) | (unique, 0x10000214, 8), (const, 0x4, 8) | exact |
| 36 | 0x70a4f4 | (unique, 0x10000214, 8) = cast((unique, 0x10000194, 8)) | (unique, 0x10000214, 8) | (unique, 0x10000194, 8) | inferred |
| 37 | 0x70a4f4 | (unique, 0xcb00, 8) = cast((unique, 0x1000021c, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000021c, 8) | inferred |
| 38 | 0x70a4fc | *((unique, 0x100001a4, 8)) = (unique, 0x10000224, 8) |  | (const, 0x1b1, 4), (unique, 0x100001a4, 8), (unique, 0x10000224, 8) | exact |
| 39 | 0x70a4fc | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x936078, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x936078, 8) | inferred |
| 40 | 0x70a4fc | (unique, 0x100000ac, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ac, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x70a4fc | (unique, 0x100001a4, 8) = ptrsub((unique, 0x100000ac, 8), (const, 0x0, 8)) | (unique, 0x100001a4, 8) | (unique, 0x100000ac, 8), (const, 0x0, 8) | inferred |
| 42 | 0x70a4fc | (unique, 0x10000224, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x10000224, 8) | (unique, 0x1000001c, 8) | inferred |
| 43 | 0x70a500 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000022c, 8) | exact |
| 44 | 0x70a500 | (unique, 0x100000b4, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000b4, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 45 | 0x70a500 | (unique, 0x100000bc, 8) = ptrsub((unique, 0x100000b4, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 8) | (unique, 0x100000b4, 8), (const, 0x0, 8) | inferred |
| 46 | 0x70a500 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000bc, 8), (const, 0x8, 8) | inferred |
| 47 | 0x70a500 | (unique, 0x1000022c, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x1000022c, 8) | (unique, 0xbc00, 8) | inferred |
| 48 | 0x70a504 | *((unique, 0x10000234, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000234, 8), (const, 0x0, 2) | exact |
| 49 | 0x70a504 | (unique, 0x100000cc, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000cc, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 50 | 0x70a504 | (unique, 0x100000d4, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x0, 8)) | (unique, 0x100000d4, 8) | (unique, 0x100000cc, 8), (const, 0x0, 8) | inferred |
| 51 | 0x70a504 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000d4, 8), (const, 0x8, 8) | inferred |
| 52 | 0x70a504 | (unique, 0x10000234, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000234, 8) | (unique, 0xbe00, 8) | inferred |
| 53 | 0x70a508 | *((unique, 0x100001bc, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100001bc, 8), (const, 0x0, 8) | exact |
| 54 | 0x70a508 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 55 | 0x70a508 | (unique, 0x100000ec, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000ec, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 56 | 0x70a508 | (unique, 0x100001bc, 8) = ptrsub((unique, 0x100000ec, 8), (const, 0x0, 8)) | (unique, 0x100001bc, 8) | (unique, 0x100000ec, 8), (const, 0x0, 8) | inferred |
| 57 | 0x70a50c | *((unique, 0x1000023c, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000023c, 8), (const, 0x0, 1) | exact |
| 58 | 0x70a50c | (unique, 0x100000f4, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x100000f4, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 59 | 0x70a50c | (unique, 0x100000fc, 8) = ptrsub((unique, 0x100000f4, 8), (const, 0x0, 8)) | (unique, 0x100000fc, 8) | (unique, 0x100000f4, 8), (const, 0x0, 8) | inferred |
| 60 | 0x70a50c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000fc, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000fc, 8), (const, 0x8, 8) | inferred |
| 61 | 0x70a50c | (unique, 0x1000023c, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x1000023c, 8) | (unique, 0xbc00, 8) | inferred |
| 62 | 0x70a510 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf0, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf0, 1) | inferred |
| 63 | 0x70a514 | (unique, 0x59b00, 1) = int_or((unique, 0x24300, 1), (const, 0x4, 1)) | (unique, 0x59b00, 1) | (unique, 0x24300, 1), (const, 0x4, 1) | inferred |
| 64 | 0x70a518 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 65 | 0x70a518 | (unique, 0x1000010c, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x1000010c, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 66 | 0x70a518 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000010c, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000010c, 8), (const, 0x10, 8) | inferred |
| 67 | 0x70a51c | *((unique, 0x10000244, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000244, 8), (const, 0x0, 1) | exact |
| 68 | 0x70a51c | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 69 | 0x70a51c | (unique, 0x10000124, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000124, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 70 | 0x70a51c | (unique, 0x100001cc, 8) = ptrsub((unique, 0x10000124, 8), (const, 0x0, 8)) | (unique, 0x100001cc, 8) | (unique, 0x10000124, 8), (const, 0x0, 8) | inferred |
| 71 | 0x70a51c | (unique, 0x10000244, 8) = cast((unique, 0x100001cc, 8)) | (unique, 0x10000244, 8) | (unique, 0x100001cc, 8) | inferred |
| 72 | 0x70a520 | *((unique, 0x1000024c, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0x1000024c, 8), (unique, 0x59b00, 1) | exact |
| 73 | 0x70a520 | (unique, 0x1000012c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000012c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 74 | 0x70a520 | (unique, 0x10000134, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0x0, 8)) | (unique, 0x10000134, 8) | (unique, 0x1000012c, 8), (const, 0x0, 8) | inferred |
| 75 | 0x70a520 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000134, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000134, 8), (const, 0x8, 8) | inferred |
| 76 | 0x70a520 | (unique, 0x1000024c, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x1000024c, 8) | (unique, 0xbc00, 8) | inferred |
| 77 | 0x70a524 | *((register, 0x4008, 8)) = (unique, 0x10000254, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x10000254, 8) | exact |
| 78 | 0x70a524 | (unique, 0x10000144, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x10000144, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 79 | 0x70a524 | (register, 0x4008, 8) = ptrsub((unique, 0x10000144, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (unique, 0x10000144, 8), (const, 0x10, 8) | inferred |
| 80 | 0x70a524 | (unique, 0x10000254, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000254, 8) | (register, 0x40a0, 8) | inferred |
| 81 | 0x70a528 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 82 | 0x70a528 | if ((unique, 0x31600, 1)) goto (ram, 0x70a534, 1) |  | (ram, 0x70a534, 1), (unique, 0x31600, 1) | inferred |
| 83 | 0x70a530 | (ram, 0x325aa0, 8)((unique, 0x1000025c, 8), (unique, 0x10000264, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000025c, 8), (unique, 0x10000264, 8) | inferred |
| 84 | 0x70a530 | (unique, 0x1000025c, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000025c, 8) | (register, 0x40a0, 8) | inferred |
| 85 | 0x70a530 | (unique, 0x10000264, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000264, 8) | (register, 0x4008, 8) | inferred |
| 86 | 0x70a534 | *((unique, 0x1000026c, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000026c, 8), (unique, 0x48f00, 4) | exact |
| 87 | 0x70a534 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 88 | 0x70a534 | (unique, 0x1000015c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000015c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 89 | 0x70a534 | (unique, 0x100001dc, 8) = ptrsub((unique, 0x1000015c, 8), (const, 0x0, 8)) | (unique, 0x100001dc, 8) | (unique, 0x1000015c, 8), (const, 0x0, 8) | inferred |
| 90 | 0x70a534 | (unique, 0x1000026c, 8) = cast((unique, 0x100001dc, 8)) | (unique, 0x1000026c, 8) | (unique, 0x100001dc, 8) | inferred |
| 91 | 0x70a538 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 92 | 0x70a548 | return (unique, 0x10000274, 8) |  | (const, 0x0, 8), (unique, 0x10000274, 8) | inferred |
| 93 | 0x70a548 | (unique, 0x10000274, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000274, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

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
    BB0["Block 0\n0x70a4a4\n0x70a528"]
    BB1["Block 1\n0x70a52c\n0x70a530"]
    BB2["Block 2\n0x70a534\n0x70a548"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x70a4a4 | 0x70a528 | 0 | 2 |
| 1 | 0x70a52c | 0x70a530 | 1 | 1 |
| 2 | 0x70a534 | 0x70a548 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x70a4a4\n0x70a52b"]
    BB1["Block 1\n0x70a52c\n0x70a533"]
    BB2["Block 2\n0x70a534\n0x70a54b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x70a4a4 | 0x70a52b | 34 |
| 1 | 0x70a52c | 0x70a533 | 2 |
| 2 | 0x70a534 | 0x70a54b | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexDragPedFromCar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000017c, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x100001a4, 8) |
| global_write | addr: (unique, 0x10000234, 8) |
| global_write | addr: (unique, 0x100001bc, 8) |
| global_write | addr: (unique, 0x1000023c, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000244, 8) |
| global_write | addr: (unique, 0x1000024c, 8) |
| global_write | addr: (register, 0x4008, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0x1000026c, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000274 |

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
| `operator_new` | `CTask` | `0x32c460` | `0x70a4bc` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x70a4cc` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x70a530` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880c50` | — | — | INDIRECTION | No | Yes |
| `0x8f2b30` | — | — | DATA | No | Yes |
| `0x936088` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexDragPedFromCar::Clone | CTaskComplexDragPedFromCar | WRITE | Yes | Yes |

## Class Context: `CTaskComplexDragPedFromCar`

```mermaid
classDiagram
    class CTaskComplexDragPedFromCar {
        CTaskComplexEnterCar super_CTaskComplexEnterCar
        CPed * m_pTargetPed
        CreateTask()
        CTaskComplexDragPedFromCar()
        CreateTask()
        CTaskComplexDragPedFromCar()
        virtual ~CTaskComplexDragPedFromCar()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936068`
