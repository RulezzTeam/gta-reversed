# Function: `Clone`

> **Qualified Name:** `CTaskComplexLeaveCarAndDie::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x709894` |
| **Signature** | `CTask * Clone(CTaskComplexLeaveCarAndDie * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexLeaveCarAndDie` |
| **Class** | `CTaskComplexLeaveCarAndDie` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 43 |
| **Body Range** | `0x709894` .. `0x70993f` |

## Function Metadata

**Comment:**

TaskCar.h:929
DWARF DIE: f0a20d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexLeaveCarAndDie * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x709894
 * Qualified namespace: CTaskComplexLeaveCarAndDie
 * Class / struct (namespace): CTaskComplexLeaveCarAndDie
 * Signature: CTask * Clone(CTaskComplexLeaveCarAndDie * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTaskComplexLeaveCarAndDie * | CTaskComplexLeaveCarAndDie
 * TYPE: int | int
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTaskComplex * | CTaskComplex
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.h:929
   DWARF DIE: f0a20d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexLeaveCarAndDie * this) */

CTask * __thiscall CTaskComplexLeaveCarAndDie::Clone(CTaskComplexLeaveCarAndDie *this)

{
  int iVar1;
  int iVar2;
  CTaskComplex *this_00;
  CVehicle *this_01;
  
  this_00 = CTask::operator_new(0x50);
  this_01 = (this->super_CTaskComplexLeaveCar).m_pTargetVehicle;
  iVar1 = (this->super_CTaskComplexLeaveCar).m_iTargetDoor;
  iVar2 = (this->super_CTaskComplexLeaveCar).m_iDelayTime;
                    /* Begin: inline void CTaskComplexLeaveCarAndDie(CTaskComplexLeaveCarAndDie *
                       this, CVehicle * pTargetVehicle, int iTargetDoor, int iDelayTime)
                       Begin: inline void CTaskComplexLeaveCar(CTaskComplexLeaveCar * this, CVehicle
                       * pTargetVehicle, int iTargetDoor, int iDelayTime, bool bSensibleLeaveCar,
                       bool bForceGetOut) */
  CTaskComplex::CTaskComplex(this_00);
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexLeaveCar_009363c8;
  this_00[1].super_CTask._vptr_CTask = (_func_int **)this_01;
  *(undefined2 *)&this_00[1].m_pSubTask = 0x100;
  *(int *)&this_00[1].super_CTask.m_pParent = iVar1;
  *(int *)((long)&this_00[1].super_CTask.m_pParent + 4) = iVar2;
  *(undefined1 *)((long)&this_00[1].m_pSubTask + 2) = 0;
  this_00[2].super_CTask._vptr_CTask = (_func_int **)0x0;
  *(undefined2 *)&this_00[2].super_CTask.m_pParent = 0;
  *(undefined8 *)((long)&this_00[2].super_CTask.m_pParent + 4) = 0x408000000000000f;
  *(undefined4 *)((long)&this_00[2].m_pSubTask + 4) = 0x3f800000;
  *(undefined1 *)&this_00[3].super_CTask._vptr_CTask = 0;
  if (this_01 != (CVehicle *)0x0) {
    CEntity::RegisterReference((CEntity *)this_01,(CEntity **)(this_00 + 1));
  }
  *(undefined1 *)((long)&this_00[1].m_pSubTask + 2) = 1;
  (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexLeaveCar_00936a98;
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7098ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 1 | `0x7098b0` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x7098b0` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7098b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000002c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7098b4` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 5 | `0x7098b4` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 6 | `0x7098b4` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7098b4` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7098b4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000003c, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7098b4` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x1000004c, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7098bc` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 11 | `0x7098d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000016c, 8), (unique, 0x100001c4, 8)` | Store value to memory address |
| 12 | `0x7098d8` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x9363c8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7098d8` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7098d8` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(unique, 0x1000005c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7098d8` | **CAST** | `(unique, 0x100001c4, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 16 | `0x7098e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000174, 8), (unique, 0x100001cc, 8)` | Store value to memory address |
| 17 | `0x7098e0` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x7098e0` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7098e0` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(unique, 0x1000006c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7098e0` | **CAST** | `(unique, 0x100001cc, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 21 | `0x7098e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d4, 8), (const, 0x100, 2)` | Store value to memory address |
| 22 | `0x7098e4` | **PTRADD** | `(unique, 0x10000074, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x7098e4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000074, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7098e4` | **CAST** | `(unique, 0x100001d4, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 25 | `0x7098ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001dc, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 26 | `0x7098ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 27 | `0x7098ec` | **PTRADD** | `(unique, 0x10000084, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x7098ec` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(unique, 0x10000084, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7098ec` | **PTRADD** | `(unique, 0x1000009c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x7098ec` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(unique, 0x1000009c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7098ec` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000008c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7098ec` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(unique, 0x100000a4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7098ec` | **INT_ADD** | `(unique, 0x100001ec, 8)` | `(unique, 0x100001e4, 8), (const, 0x4, 8)` | Integer addition |
| 34 | `0x7098ec` | **CAST** | `(unique, 0x100001dc, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 35 | `0x7098ec` | **CAST** | `(unique, 0x100001e4, 8)` | `(unique, 0x10000184, 8)` | Type cast without changing bit representation |
| 36 | `0x7098ec` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x100001ec, 8)` | Type cast without changing bit representation |
| 37 | `0x7098f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 38 | `0x7098f0` | **PTRADD** | `(unique, 0x100000b4, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x7098f0` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(unique, 0x100000b4, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x7098f0` | **INT_ADD** | `(unique, 0x100001fc, 8)` | `(unique, 0x100001f4, 8), (const, 0x2, 8)` | Integer addition |
| 41 | `0x7098f0` | **CAST** | `(unique, 0x100001f4, 8)` | `(unique, 0x100000bc, 8)` | Type cast without changing bit representation |
| 42 | `0x7098f0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100001fc, 8)` | Type cast without changing bit representation |
| 43 | `0x7098f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000194, 8), (const, 0x0, 8)` | Store value to memory address |
| 44 | `0x7098f4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x7098f4` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x7098f4` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(unique, 0x100000d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7098f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000204, 8), (const, 0x0, 2)` | Store value to memory address |
| 48 | `0x7098f8` | **PTRADD** | `(unique, 0x100000dc, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x7098f8` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(unique, 0x100000dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x7098f8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000e4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x7098f8` | **CAST** | `(unique, 0x10000204, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 52 | `0x7098fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x408000000000000f, 8)` | Store value to memory address |
| 53 | `0x7098fc` | **PTRADD** | `(unique, 0x100000f4, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x7098fc` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(unique, 0x100000f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x7098fc` | **PTRSUB** | `(unique, 0x100001a4, 8)` | `(unique, 0x100000fc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7098fc` | **INT_ADD** | `(unique, 0x10000214, 8)` | `(unique, 0x1000020c, 8), (const, 0x4, 8)` | Integer addition |
| 57 | `0x7098fc` | **CAST** | `(unique, 0x1000020c, 8)` | `(unique, 0x100001a4, 8)` | Type cast without changing bit representation |
| 58 | `0x7098fc` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000214, 8)` | Type cast without changing bit representation |
| 59 | `0x709900` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 60 | `0x709900` | **PTRADD** | `(unique, 0x1000010c, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x709900` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(unique, 0x1000010c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x709900` | **INT_ADD** | `(unique, 0x10000224, 8)` | `(unique, 0x1000021c, 8), (const, 0x4, 8)` | Integer addition |
| 63 | `0x709900` | **CAST** | `(unique, 0x1000021c, 8)` | `(unique, 0x10000114, 8)` | Type cast without changing bit representation |
| 64 | `0x709900` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000224, 8)` | Type cast without changing bit representation |
| 65 | `0x709904` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000022c, 8), (const, 0x0, 1)` | Store value to memory address |
| 66 | `0x709904` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x709904` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x709904` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(unique, 0x1000012c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x709904` | **CAST** | `(unique, 0x1000022c, 8)` | `(unique, 0x100001b4, 8)` | Type cast without changing bit representation |
| 70 | `0x709908` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 71 | `0x709908` | **CBRANCH** | `` | `(ram, 0x709914, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 72 | `0x709910` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000234, 8), (unique, 0x1000023c, 8)` | Direct function call |
| 73 | `0x709910` | **CAST** | `(unique, 0x10000234, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 74 | `0x709910` | **CAST** | `(unique, 0x1000023c, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 75 | `0x709920` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 76 | `0x709920` | **PTRADD** | `(unique, 0x10000134, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x709920` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(unique, 0x10000134, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x709920` | **INT_ADD** | `(unique, 0x1000024c, 8)` | `(unique, 0x10000244, 8), (const, 0x2, 8)` | Integer addition |
| 79 | `0x709920` | **CAST** | `(unique, 0x10000244, 8)` | `(unique, 0x1000013c, 8)` | Type cast without changing bit representation |
| 80 | `0x709920` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000024c, 8)` | Type cast without changing bit representation |
| 81 | `0x709924` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 82 | `0x70992c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001bc, 8), (unique, 0x10000254, 8)` | Store value to memory address |
| 83 | `0x70992c` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(const, 0x0, 8), (const, 0x936a98, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x70992c` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x70992c` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(unique, 0x1000014c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x70992c` | **CAST** | `(unique, 0x10000254, 8)` | `(unique, 0x10000024, 8)` | Type cast without changing bit representation |
| 87 | `0x70993c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000025c, 8)` | Return from current function |
| 88 | `0x70993c` | **PTRSUB** | `(unique, 0x1000025c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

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
| this | (register, 0x4000, 8) | ? | — | 227 | 231 | 4 |
| iVar1 | (unique, 0x47c00, 4) | ? | — | 32 | 71 | 39 |
| this_01 | (register, 0x40a0, 8) | ? | — | 30 | 292 | 262 |
| this_00 | (register, 0x4000, 8) | ? | — | 28 | 263 | 235 |
| iVar2 | (unique, 0x48000, 4) | ? | — | 35 | 73 | 38 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexLeaveCarAndDie * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 27

## Decompiler AST

Nodes: 182 | Edges: 181

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x709894 | — |
| block_1 | BlockNode | B1 | 0x70990c | — |
| block_2 | BlockNode | B2 | 0x709914 | — |
| stmt_0 | StmtNode | call | 0x7098ac | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_2 | StmtNode | load | 0x7098b0 | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7098b0 | 2 |
| expr_5 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7098b0 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000002c, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | load | 0x7098b4 | 4 |
| expr_9 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_10 | StmtNode | load | 0x7098b4 | 5 |
| expr_11 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7098b4 | 6 |
| expr_13 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7098b4 | 7 |
| expr_15 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7098b4 | 8 |
| expr_17 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000003c, 8), (const, 0x20, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7098b4 | 9 |
| expr_19 | ExprNode | (unique, 0x47f00, 8) (unique, 0x1000004c, 8), (const, 0x24, 8) | — | — |
| stmt_20 | StmtNode | call | 0x7098bc | 10 |
| expr_21 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | store | 0x7098d8 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000016c, 8), (unique, 0x100001c4, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7098d8 | 12 |
| expr_25 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x9363c8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7098d8 | 13 |
| expr_27 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7098d8 | 14 |
| expr_29 | ExprNode | (unique, 0x1000016c, 8) (unique, 0x1000005c, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7098d8 | 15 |
| expr_31 | ExprNode | (unique, 0x100001c4, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_32 | StmtNode | store | 0x7098e0 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000174, 8), (unique, 0x100001cc, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7098e0 | 17 |
| expr_35 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7098e0 | 18 |
| expr_37 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7098e0 | 19 |
| expr_39 | ExprNode | (unique, 0x10000174, 8) (unique, 0x1000006c, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7098e0 | 20 |
| expr_41 | ExprNode | (unique, 0x100001cc, 8) (register, 0x40a0, 8) | — | — |
| stmt_42 | StmtNode | store | 0x7098e4 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d4, 8), (const, 0x100, 2) | — | — |
| stmt_44 | StmtNode | assignment | 0x7098e4 | 22 |
| expr_45 | ExprNode | (unique, 0x10000074, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7098e4 | 23 |
| expr_47 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000074, 8), (const, 0x10, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7098e4 | 24 |
| expr_49 | ExprNode | (unique, 0x100001d4, 8) (unique, 0xbe00, 8) | — | — |
| stmt_50 | StmtNode | store | 0x7098ec | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001dc, 8), (unique, 0x47c00, 4) | — | — |
| stmt_52 | StmtNode | store | 0x7098ec | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7098ec | 27 |
| expr_55 | ExprNode | (unique, 0x10000084, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7098ec | 28 |
| expr_57 | ExprNode | (unique, 0x1000008c, 8) (unique, 0x10000084, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7098ec | 29 |
| expr_59 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7098ec | 30 |
| expr_61 | ExprNode | (unique, 0x100000a4, 8) (unique, 0x1000009c, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7098ec | 31 |
| expr_63 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000008c, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7098ec | 32 |
| expr_65 | ExprNode | (unique, 0x10000184, 8) (unique, 0x100000a4, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7098ec | 33 |
| expr_67 | ExprNode | (unique, 0x100001ec, 8) (unique, 0x100001e4, 8), (const, 0x4, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7098ec | 34 |
| expr_69 | ExprNode | (unique, 0x100001dc, 8) (unique, 0xef00, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7098ec | 35 |
| expr_71 | ExprNode | (unique, 0x100001e4, 8) (unique, 0x10000184, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7098ec | 36 |
| expr_73 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100001ec, 8) | — | — |
| stmt_74 | StmtNode | store | 0x7098f0 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x7098f0 | 38 |
| expr_77 | ExprNode | (unique, 0x100000b4, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7098f0 | 39 |
| expr_79 | ExprNode | (unique, 0x100000bc, 8) (unique, 0x100000b4, 8), (const, 0x10, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7098f0 | 40 |
| expr_81 | ExprNode | (unique, 0x100001fc, 8) (unique, 0x100001f4, 8), (const, 0x2, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7098f0 | 41 |
| expr_83 | ExprNode | (unique, 0x100001f4, 8) (unique, 0x100000bc, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7098f0 | 42 |
| expr_85 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001fc, 8) | — | — |
| stmt_86 | StmtNode | store | 0x7098f4 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000194, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7098f4 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7098f4 | 45 |
| expr_91 | ExprNode | (unique, 0x100000d4, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7098f4 | 46 |
| expr_93 | ExprNode | (unique, 0x10000194, 8) (unique, 0x100000d4, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | store | 0x7098f8 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000204, 8), (const, 0x0, 2) | — | — |
| stmt_96 | StmtNode | assignment | 0x7098f8 | 48 |
| expr_97 | ExprNode | (unique, 0x100000dc, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7098f8 | 49 |
| expr_99 | ExprNode | (unique, 0x100000e4, 8) (unique, 0x100000dc, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7098f8 | 50 |
| expr_101 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000e4, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7098f8 | 51 |
| expr_103 | ExprNode | (unique, 0x10000204, 8) (unique, 0xbe00, 8) | — | — |
| stmt_104 | StmtNode | store | 0x7098fc | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x408000000000000f, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7098fc | 53 |
| expr_107 | ExprNode | (unique, 0x100000f4, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7098fc | 54 |
| expr_109 | ExprNode | (unique, 0x100000fc, 8) (unique, 0x100000f4, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7098fc | 55 |
| expr_111 | ExprNode | (unique, 0x100001a4, 8) (unique, 0x100000fc, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7098fc | 56 |
| expr_113 | ExprNode | (unique, 0x10000214, 8) (unique, 0x1000020c, 8), (const, 0x4, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7098fc | 57 |
| expr_115 | ExprNode | (unique, 0x1000020c, 8) (unique, 0x100001a4, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7098fc | 58 |
| expr_117 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000214, 8) | — | — |
| stmt_118 | StmtNode | store | 0x709900 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x709900 | 60 |
| expr_121 | ExprNode | (unique, 0x1000010c, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x709900 | 61 |
| expr_123 | ExprNode | (unique, 0x10000114, 8) (unique, 0x1000010c, 8), (const, 0x10, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x709900 | 62 |
| expr_125 | ExprNode | (unique, 0x10000224, 8) (unique, 0x1000021c, 8), (const, 0x4, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x709900 | 63 |
| expr_127 | ExprNode | (unique, 0x1000021c, 8) (unique, 0x10000114, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x709900 | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000224, 8) | — | — |
| stmt_130 | StmtNode | store | 0x709904 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000022c, 8), (const, 0x0, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x709904 | 66 |
| expr_133 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x709904 | 67 |
| expr_135 | ExprNode | (unique, 0x1000012c, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x709904 | 68 |
| expr_137 | ExprNode | (unique, 0x100001b4, 8) (unique, 0x1000012c, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x709904 | 69 |
| expr_139 | ExprNode | (unique, 0x1000022c, 8) (unique, 0x100001b4, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x709908 | 70 |
| expr_141 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x709908 | 71 |
| expr_143 | ExprNode | None (ram, 0x709914, 1), (unique, 0x31600, 1) | — | — |
| stmt_144 | StmtNode | call | 0x709910 | 72 |
| expr_145 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000234, 8), (unique, 0x1000023c, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x709910 | 73 |
| expr_147 | ExprNode | (unique, 0x10000234, 8) (register, 0x40a0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x709910 | 74 |
| expr_149 | ExprNode | (unique, 0x1000023c, 8) (register, 0x4008, 8) | — | — |
| stmt_150 | StmtNode | store | 0x709920 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x709920 | 76 |
| expr_153 | ExprNode | (unique, 0x10000134, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x709920 | 77 |
| expr_155 | ExprNode | (unique, 0x1000013c, 8) (unique, 0x10000134, 8), (const, 0x10, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x709920 | 78 |
| expr_157 | ExprNode | (unique, 0x1000024c, 8) (unique, 0x10000244, 8), (const, 0x2, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x709920 | 79 |
| expr_159 | ExprNode | (unique, 0x10000244, 8) (unique, 0x1000013c, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x709920 | 80 |
| expr_161 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000024c, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x709924 | 81 |
| expr_163 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_164 | StmtNode | store | 0x70992c | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001bc, 8), (unique, 0x10000254, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x70992c | 83 |
| expr_167 | ExprNode | (unique, 0x10000024, 8) (const, 0x0, 8), (const, 0x936a98, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x70992c | 84 |
| expr_169 | ExprNode | (unique, 0x1000014c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x70992c | 85 |
| expr_171 | ExprNode | (unique, 0x100001bc, 8) (unique, 0x1000014c, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x70992c | 86 |
| expr_173 | ExprNode | (unique, 0x10000254, 8) (unique, 0x10000024, 8) | — | — |
| stmt_174 | StmtNode | return | 0x70993c | 87 |
| expr_175 | ExprNode | None (const, 0x0, 8), (unique, 0x1000025c, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x70993c | 88 |
| expr_177 | ExprNode | (unique, 0x1000025c, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7098ac | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 1 | 0x7098b0 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x7098b0 | (unique, 0x1000002c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7098b0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000002c, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000002c, 8), (const, 0x18, 8) | inferred |
| 4 | 0x7098b4 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 5 | 0x7098b4 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 6 | 0x7098b4 | (unique, 0x1000003c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7098b4 | (unique, 0x1000004c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x7098b4 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (unique, 0x1000003c, 8), (const, 0x20, 8) | inferred |
| 9 | 0x7098b4 | (unique, 0x47f00, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x24, 8)) | (unique, 0x47f00, 8) | (unique, 0x1000004c, 8), (const, 0x24, 8) | inferred |
| 10 | 0x7098bc | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x7098d8 | *((unique, 0x1000016c, 8)) = (unique, 0x100001c4, 8) |  | (const, 0x1b1, 4), (unique, 0x1000016c, 8), (unique, 0x100001c4, 8) | exact |
| 12 | 0x7098d8 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x9363c8, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x9363c8, 8) | inferred |
| 13 | 0x7098d8 | (unique, 0x1000005c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x7098d8 | (unique, 0x1000016c, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x0, 8)) | (unique, 0x1000016c, 8) | (unique, 0x1000005c, 8), (const, 0x0, 8) | inferred |
| 15 | 0x7098d8 | (unique, 0x100001c4, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x100001c4, 8) | (unique, 0x1000001c, 8) | inferred |
| 16 | 0x7098e0 | *((unique, 0x10000174, 8)) = (unique, 0x100001cc, 8) |  | (const, 0x1b1, 4), (unique, 0x10000174, 8), (unique, 0x100001cc, 8) | exact |
| 17 | 0x7098e0 | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 18 | 0x7098e0 | (unique, 0x1000006c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000006c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 19 | 0x7098e0 | (unique, 0x10000174, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0x0, 8)) | (unique, 0x10000174, 8) | (unique, 0x1000006c, 8), (const, 0x0, 8) | inferred |
| 20 | 0x7098e0 | (unique, 0x100001cc, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100001cc, 8) | (register, 0x40a0, 8) | inferred |
| 21 | 0x7098e4 | *((unique, 0x100001d4, 8)) = (const, 0x100, 2) |  | (const, 0x1b1, 4), (unique, 0x100001d4, 8), (const, 0x100, 2) | exact |
| 22 | 0x7098e4 | (unique, 0x10000074, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000074, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 23 | 0x7098e4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000074, 8), (const, 0x10, 8) | inferred |
| 24 | 0x7098e4 | (unique, 0x100001d4, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100001d4, 8) | (unique, 0xbe00, 8) | inferred |
| 25 | 0x7098ec | *((unique, 0x100001dc, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0x100001dc, 8), (unique, 0x47c00, 4) | exact |
| 26 | 0x7098ec | *((unique, 0x73e00, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | exact |
| 27 | 0x7098ec | (unique, 0x10000084, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000084, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 28 | 0x7098ec | (unique, 0x1000008c, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x0, 8)) | (unique, 0x1000008c, 8) | (unique, 0x10000084, 8), (const, 0x0, 8) | inferred |
| 29 | 0x7098ec | (unique, 0x1000009c, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000009c, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 30 | 0x7098ec | (unique, 0x100000a4, 8) = ptrsub((unique, 0x1000009c, 8), (const, 0x0, 8)) | (unique, 0x100000a4, 8) | (unique, 0x1000009c, 8), (const, 0x0, 8) | inferred |
| 31 | 0x7098ec | (unique, 0xef00, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x1000008c, 8), (const, 0x8, 8) | inferred |
| 32 | 0x7098ec | (unique, 0x10000184, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x8, 8)) | (unique, 0x10000184, 8) | (unique, 0x100000a4, 8), (const, 0x8, 8) | inferred |
| 33 | 0x7098ec | (unique, 0x100001ec, 8) = (unique, 0x100001e4, 8) + (const, 0x4, 8) | (unique, 0x100001ec, 8) | (unique, 0x100001e4, 8), (const, 0x4, 8) | exact |
| 34 | 0x7098ec | (unique, 0x100001dc, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100001dc, 8) | (unique, 0xef00, 8) | inferred |
| 35 | 0x7098ec | (unique, 0x100001e4, 8) = cast((unique, 0x10000184, 8)) | (unique, 0x100001e4, 8) | (unique, 0x10000184, 8) | inferred |
| 36 | 0x7098ec | (unique, 0x73e00, 8) = cast((unique, 0x100001ec, 8)) | (unique, 0x73e00, 8) | (unique, 0x100001ec, 8) | inferred |
| 37 | 0x7098f0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 38 | 0x7098f0 | (unique, 0x100000b4, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000b4, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 39 | 0x7098f0 | (unique, 0x100000bc, 8) = ptrsub((unique, 0x100000b4, 8), (const, 0x10, 8)) | (unique, 0x100000bc, 8) | (unique, 0x100000b4, 8), (const, 0x10, 8) | inferred |
| 40 | 0x7098f0 | (unique, 0x100001fc, 8) = (unique, 0x100001f4, 8) + (const, 0x2, 8) | (unique, 0x100001fc, 8) | (unique, 0x100001f4, 8), (const, 0x2, 8) | exact |
| 41 | 0x7098f0 | (unique, 0x100001f4, 8) = cast((unique, 0x100000bc, 8)) | (unique, 0x100001f4, 8) | (unique, 0x100000bc, 8) | inferred |
| 42 | 0x7098f0 | (unique, 0xbc00, 8) = cast((unique, 0x100001fc, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001fc, 8) | inferred |
| 43 | 0x7098f4 | *((unique, 0x10000194, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000194, 8), (const, 0x0, 8) | exact |
| 44 | 0x7098f4 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 45 | 0x7098f4 | (unique, 0x100000d4, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000d4, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 46 | 0x7098f4 | (unique, 0x10000194, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0x0, 8)) | (unique, 0x10000194, 8) | (unique, 0x100000d4, 8), (const, 0x0, 8) | inferred |
| 47 | 0x7098f8 | *((unique, 0x10000204, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000204, 8), (const, 0x0, 2) | exact |
| 48 | 0x7098f8 | (unique, 0x100000dc, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000dc, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 49 | 0x7098f8 | (unique, 0x100000e4, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x0, 8)) | (unique, 0x100000e4, 8) | (unique, 0x100000dc, 8), (const, 0x0, 8) | inferred |
| 50 | 0x7098f8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000e4, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000e4, 8), (const, 0x8, 8) | inferred |
| 51 | 0x7098f8 | (unique, 0x10000204, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000204, 8) | (unique, 0xbe00, 8) | inferred |
| 52 | 0x7098fc | *((unique, 0xcb00, 8)) = (const, 0x408000000000000f, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x408000000000000f, 8) | exact |
| 53 | 0x7098fc | (unique, 0x100000f4, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000f4, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 54 | 0x7098fc | (unique, 0x100000fc, 8) = ptrsub((unique, 0x100000f4, 8), (const, 0x0, 8)) | (unique, 0x100000fc, 8) | (unique, 0x100000f4, 8), (const, 0x0, 8) | inferred |
| 55 | 0x7098fc | (unique, 0x100001a4, 8) = ptrsub((unique, 0x100000fc, 8), (const, 0x8, 8)) | (unique, 0x100001a4, 8) | (unique, 0x100000fc, 8), (const, 0x8, 8) | inferred |
| 56 | 0x7098fc | (unique, 0x10000214, 8) = (unique, 0x1000020c, 8) + (const, 0x4, 8) | (unique, 0x10000214, 8) | (unique, 0x1000020c, 8), (const, 0x4, 8) | exact |
| 57 | 0x7098fc | (unique, 0x1000020c, 8) = cast((unique, 0x100001a4, 8)) | (unique, 0x1000020c, 8) | (unique, 0x100001a4, 8) | inferred |
| 58 | 0x7098fc | (unique, 0xcb00, 8) = cast((unique, 0x10000214, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000214, 8) | inferred |
| 59 | 0x709900 | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 60 | 0x709900 | (unique, 0x1000010c, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000010c, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 61 | 0x709900 | (unique, 0x10000114, 8) = ptrsub((unique, 0x1000010c, 8), (const, 0x10, 8)) | (unique, 0x10000114, 8) | (unique, 0x1000010c, 8), (const, 0x10, 8) | inferred |
| 62 | 0x709900 | (unique, 0x10000224, 8) = (unique, 0x1000021c, 8) + (const, 0x4, 8) | (unique, 0x10000224, 8) | (unique, 0x1000021c, 8), (const, 0x4, 8) | exact |
| 63 | 0x709900 | (unique, 0x1000021c, 8) = cast((unique, 0x10000114, 8)) | (unique, 0x1000021c, 8) | (unique, 0x10000114, 8) | inferred |
| 64 | 0x709900 | (unique, 0xc000, 8) = cast((unique, 0x10000224, 8)) | (unique, 0xc000, 8) | (unique, 0x10000224, 8) | inferred |
| 65 | 0x709904 | *((unique, 0x1000022c, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000022c, 8), (const, 0x0, 1) | exact |
| 66 | 0x709904 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 67 | 0x709904 | (unique, 0x1000012c, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000012c, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 68 | 0x709904 | (unique, 0x100001b4, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0x0, 8)) | (unique, 0x100001b4, 8) | (unique, 0x1000012c, 8), (const, 0x0, 8) | inferred |
| 69 | 0x709904 | (unique, 0x1000022c, 8) = cast((unique, 0x100001b4, 8)) | (unique, 0x1000022c, 8) | (unique, 0x100001b4, 8) | inferred |
| 70 | 0x709908 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 71 | 0x709908 | if ((unique, 0x31600, 1)) goto (ram, 0x709914, 1) |  | (ram, 0x709914, 1), (unique, 0x31600, 1) | inferred |
| 72 | 0x709910 | (ram, 0x325aa0, 8)((unique, 0x10000234, 8), (unique, 0x1000023c, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000234, 8), (unique, 0x1000023c, 8) | inferred |
| 73 | 0x709910 | (unique, 0x10000234, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000234, 8) | (register, 0x40a0, 8) | inferred |
| 74 | 0x709910 | (unique, 0x1000023c, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000023c, 8) | (register, 0x4008, 8) | inferred |
| 75 | 0x709920 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 76 | 0x709920 | (unique, 0x10000134, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000134, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 77 | 0x709920 | (unique, 0x1000013c, 8) = ptrsub((unique, 0x10000134, 8), (const, 0x10, 8)) | (unique, 0x1000013c, 8) | (unique, 0x10000134, 8), (const, 0x10, 8) | inferred |
| 78 | 0x709920 | (unique, 0x1000024c, 8) = (unique, 0x10000244, 8) + (const, 0x2, 8) | (unique, 0x1000024c, 8) | (unique, 0x10000244, 8), (const, 0x2, 8) | exact |
| 79 | 0x709920 | (unique, 0x10000244, 8) = cast((unique, 0x1000013c, 8)) | (unique, 0x10000244, 8) | (unique, 0x1000013c, 8) | inferred |
| 80 | 0x709920 | (unique, 0xbc00, 8) = cast((unique, 0x1000024c, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000024c, 8) | inferred |
| 81 | 0x709924 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 82 | 0x70992c | *((unique, 0x100001bc, 8)) = (unique, 0x10000254, 8) |  | (const, 0x1b1, 4), (unique, 0x100001bc, 8), (unique, 0x10000254, 8) | exact |
| 83 | 0x70992c | (unique, 0x10000024, 8) = ptrsub((const, 0x0, 8), (const, 0x936a98, 8)) | (unique, 0x10000024, 8) | (const, 0x0, 8), (const, 0x936a98, 8) | inferred |
| 84 | 0x70992c | (unique, 0x1000014c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000014c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 85 | 0x70992c | (unique, 0x100001bc, 8) = ptrsub((unique, 0x1000014c, 8), (const, 0x0, 8)) | (unique, 0x100001bc, 8) | (unique, 0x1000014c, 8), (const, 0x0, 8) | inferred |
| 86 | 0x70992c | (unique, 0x10000254, 8) = cast((unique, 0x10000024, 8)) | (unique, 0x10000254, 8) | (unique, 0x10000024, 8) | inferred |
| 87 | 0x70993c | return (unique, 0x1000025c, 8) |  | (const, 0x0, 8), (unique, 0x1000025c, 8) | inferred |
| 88 | 0x70993c | (unique, 0x1000025c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000025c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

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
    BB0["Block 0\n0x709894\n0x709908"]
    BB1["Block 1\n0x70990c\n0x709910"]
    BB2["Block 2\n0x709914\n0x70993c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x709894 | 0x709908 | 0 | 2 |
| 1 | 0x70990c | 0x709910 | 1 | 1 |
| 2 | 0x709914 | 0x70993c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x709894\n0x70990b"]
    BB1["Block 1\n0x70990c\n0x709913"]
    BB2["Block 2\n0x709914\n0x70993f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x709894 | 0x70990b | 30 |
| 1 | 0x70990c | 0x709913 | 2 |
| 2 | 0x709914 | 0x70993f | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexLeaveCarAndDie * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x1000016c, 8) |
| global_write | addr: (unique, 0x10000174, 8) |
| global_write | addr: (unique, 0x100001d4, 8) |
| global_write | addr: (unique, 0x100001dc, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000194, 8) |
| global_write | addr: (unique, 0x10000204, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000022c, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100001bc, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000025c |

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
| `operator_new` | `CTask` | `0x32c460` | `0x7098ac` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x7098bc` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x709910` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880b90` | — | — | INDIRECTION | No | Yes |
| `0x8f2830` | — | — | DATA | No | Yes |
| `0x936aa8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexLeaveCarAndDie::Clone | CTaskComplexLeaveCarAndDie | WRITE | Yes | Yes |

## Class Context: `CTaskComplexLeaveCarAndDie`

```mermaid
classDiagram
    class CTaskComplexLeaveCarAndDie {
        CTaskComplexLeaveCar super_CTaskComplexLeaveCar
        CreateTask()
        CreateTask()
        virtual CreateFirstSubTask()
        virtual ~CTaskComplexLeaveCarAndDie()
        virtual Clone()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936a88`
