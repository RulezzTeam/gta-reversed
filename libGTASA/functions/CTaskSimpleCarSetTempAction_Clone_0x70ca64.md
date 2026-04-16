# Function: `Clone`

> **Qualified Name:** `CTaskSimpleCarSetTempAction::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x70ca64` |
| **Signature** | `CTask * Clone(CTaskSimpleCarSetTempAction * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskSimpleCarSetTempAction` |
| **Class** | `CTaskSimpleCarSetTempAction` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 46 |
| **Body Range** | `0x70ca64` .. `0x70cb1b` |

## Function Metadata

**Comment:**

TaskCar.h:1913
DWARF DIE: f0d4d7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskSimpleCarSetTempAction * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x70ca64
 * Qualified namespace: CTaskSimpleCarSetTempAction
 * Class / struct (namespace): CTaskSimpleCarSetTempAction
 * Signature: CTask * Clone(CTaskSimpleCarSetTempAction * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: undefined4 | undefined4
 * TYPE: CTaskSimpleCarSetTempAction * | CTaskSimpleCarSetTempAction
 * TYPE: byte | byte
 * TYPE: CVehicle * | CVehicle
 * TYPE: int | int
 * TYPE: CTask * | CTask
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskSimpleCarSetTempAction": ignoring overlapping field "m_iAction" */
/* TaskCar.h:1913
   DWARF DIE: f0d4d7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskSimpleCarSetTempAction * this) */

CTask * __thiscall CTaskSimpleCarSetTempAction::Clone(CTaskSimpleCarSetTempAction *this)

{
  undefined4 uVar1;
  int iVar2;
  CTask *this_00;
  byte bVar3;
  CVehicle *this_01;
  
  this_00 = CTask::operator_new(0x80);
  this_01 = (this->super_CTaskSimpleCarDrive).m_pTargetVehicle;
  uVar1 = *(undefined4 *)&(this->super_CTaskSimpleCarDrive).field_0x74;
  iVar2 = this->m_iTime;
                    /* Begin: inline void CTaskSimpleCarSetTempAction(CTaskSimpleCarSetTempAction *
                       this, CVehicle * pVehicle, int iAction, int iTime)
                       Begin: inline void CTaskSimpleCarDrive(CTaskSimpleCarDrive * this, CVehicle *
                       pTargetVehicle, CTaskUtilityLineUpPedWithCar * pUtility, bool bDriveAnyCar)
                        */
  CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
  ((CTask *)&this_00->_vptr_CTask)->_vptr_CTask = (_func_int **)&PTR__CTaskSimpleCarDrive_00936620;
  ((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask = (_func_int **)this_01;
  bVar3 = *(byte *)&((CTask *)&this_00[7]._vptr_CTask)->_vptr_CTask;
  ((CTask *)&this_00[2]._vptr_CTask)->_vptr_CTask = (_func_int **)0x0;
  this_00[2].m_pParent = (CTask *)0x0;
  *(undefined2 *)&((CTask *)&this_00[3]._vptr_CTask)->_vptr_CTask = 0;
  this_00[1].m_pParent = (CTask *)0x0;
  bVar3 = bVar3 & 0xc3 | 8;
  *(undefined8 *)((long)&((CTask *)&this_00[6]._vptr_CTask)->_vptr_CTask + 6) = 0;
  ((CTask *)&this_00[6]._vptr_CTask)->_vptr_CTask = (_func_int **)0x0;
  *(byte *)&((CTask *)&this_00[7]._vptr_CTask)->_vptr_CTask = bVar3;
  if (this_01 != (CVehicle *)0x0) {
    CEntity::RegisterReference((CEntity *)this_01,(CEntity **)(this_00 + 1));
    bVar3 = *(byte *)&((CTask *)&this_00[7]._vptr_CTask)->_vptr_CTask;
  }
  *(undefined4 *)&this_00[5].m_pParent = 0;
  ((CTask *)&this_00[5]._vptr_CTask)->_vptr_CTask = (_func_int **)0x0;
  *(byte *)&((CTask *)&this_00[7]._vptr_CTask)->_vptr_CTask = bVar3 & 0xfc;
  *(undefined4 *)((long)&((CTask *)&this_00[3]._vptr_CTask)->_vptr_CTask + 4) = 0xffffffff;
  ((CTask *)&this_00->_vptr_CTask)->_vptr_CTask = (_func_int **)&PTR__CTaskSimpleCarDrive_00936a30;
  *(undefined4 *)((long)&((CTask *)&this_00[7]._vptr_CTask)->_vptr_CTask + 4) = uVar1;
  *(int *)&this_00[7].m_pParent = iVar2;
  return this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x70ca7c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x80, 8)` | Direct function call |
| 1 | `0x70ca80` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x70ca80` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x70ca80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000002c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x70ca84` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000214, 8)` | Load value from memory address |
| 5 | `0x70ca84` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 6 | `0x70ca84` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x70ca84` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x70ca84` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000003c, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x70ca84` | **CAST** | `(unique, 0x10000214, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 10 | `0x70ca8c` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x1000021c, 8)` | Direct function call |
| 11 | `0x70ca8c` | **CAST** | `(unique, 0x1000021c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 12 | `0x70caa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000018c, 8), (unique, 0x1000022c, 8)` | Store value to memory address |
| 13 | `0x70caa0` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x936620, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x70caa0` | **PTRSUB** | `(unique, 0x10000224, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x70caa0` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(unique, 0x10000054, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x70caa0` | **CAST** | `(unique, 0x10000054, 8)` | `(unique, 0x10000224, 8)` | Type cast without changing bit representation |
| 17 | `0x70caa0` | **CAST** | `(unique, 0x1000022c, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 18 | `0x70caa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000194, 8), (unique, 0x1000023c, 8)` | Store value to memory address |
| 19 | `0x70caa4` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x70caa4` | **PTRSUB** | `(unique, 0x10000234, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x70caa4` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(unique, 0x10000064, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x70caa4` | **CAST** | `(unique, 0x10000064, 8)` | `(unique, 0x10000234, 8)` | Type cast without changing bit representation |
| 23 | `0x70caa4` | **CAST** | `(unique, 0x1000023c, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 24 | `0x70caa8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000024c, 8)` | Load value from memory address |
| 25 | `0x70caa8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x70caa8` | **PTRSUB** | `(unique, 0x10000244, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x70caa8` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(unique, 0x10000074, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x70caa8` | **CAST** | `(unique, 0x10000074, 8)` | `(unique, 0x10000244, 8)` | Type cast without changing bit representation |
| 29 | `0x70caa8` | **CAST** | `(unique, 0x1000024c, 8)` | `(unique, 0x1000019c, 8)` | Type cast without changing bit representation |
| 30 | `0x70caac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a4, 8), (const, 0x0, 8)` | Store value to memory address |
| 31 | `0x70caac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 32 | `0x70caac` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x70caac` | **PTRSUB** | `(unique, 0x10000254, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x70caac` | **PTRADD** | `(unique, 0x1000008c, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x70caac` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x1000008c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x70caac` | **PTRSUB** | `(unique, 0x100001a4, 8)` | `(unique, 0x10000084, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x70caac` | **CAST** | `(unique, 0x10000084, 8)` | `(unique, 0x10000254, 8)` | Type cast without changing bit representation |
| 38 | `0x70cab0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000264, 8), (const, 0x0, 2)` | Store value to memory address |
| 39 | `0x70cab0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x70cab0` | **PTRSUB** | `(unique, 0x1000025c, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x70cab0` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(unique, 0x100000a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x70cab0` | **CAST** | `(unique, 0x100000a4, 8)` | `(unique, 0x1000025c, 8)` | Type cast without changing bit representation |
| 43 | `0x70cab0` | **CAST** | `(unique, 0x10000264, 8)` | `(unique, 0x100001ac, 8)` | Type cast without changing bit representation |
| 44 | `0x70cab4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 45 | `0x70cab4` | **PTRADD** | `(unique, 0x100000ac, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x70cab4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ac, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x70cab8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xc3, 1)` | Bitwise AND |
| 48 | `0x70cabc` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24300, 1), (const, 0x8, 1)` | Bitwise OR |
| 49 | `0x70cac0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 50 | `0x70cac0` | **PTRADD** | `(unique, 0x100000bc, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x70cac0` | **PTRSUB** | `(unique, 0x1000026c, 8)` | `(unique, 0x100000bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x70cac0` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(unique, 0x100000c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x70cac0` | **INT_ADD** | `(unique, 0x1000027c, 8)` | `(unique, 0x10000274, 8), (const, 0x6, 8)` | Integer addition |
| 54 | `0x70cac0` | **CAST** | `(unique, 0x100000c4, 8)` | `(unique, 0x1000026c, 8)` | Type cast without changing bit representation |
| 55 | `0x70cac0` | **CAST** | `(unique, 0x10000274, 8)` | `(unique, 0x100001b4, 8)` | Type cast without changing bit representation |
| 56 | `0x70cac0` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000027c, 8)` | Type cast without changing bit representation |
| 57 | `0x70cac4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c4, 8), (const, 0x0, 8)` | Store value to memory address |
| 58 | `0x70cac4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x70cac4` | **PTRSUB** | `(unique, 0x10000284, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x70cac4` | **PTRSUB** | `(unique, 0x100001c4, 8)` | `(unique, 0x100000dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x70cac4` | **CAST** | `(unique, 0x100000dc, 8)` | `(unique, 0x10000284, 8)` | Type cast without changing bit representation |
| 62 | `0x70cac8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000294, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 63 | `0x70cac8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x70cac8` | **PTRSUB** | `(unique, 0x1000028c, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x70cac8` | **PTRSUB** | `(unique, 0x100001cc, 8)` | `(unique, 0x100000ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x70cac8` | **CAST** | `(unique, 0x100000ec, 8)` | `(unique, 0x1000028c, 8)` | Type cast without changing bit representation |
| 67 | `0x70cac8` | **CAST** | `(unique, 0x10000294, 8)` | `(unique, 0x100001cc, 8)` | Type cast without changing bit representation |
| 68 | `0x70cacc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 69 | `0x70cacc` | **CBRANCH** | `` | `(ram, 0x70cadc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 70 | `0x70cad4` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000029c, 8), (unique, 0x100002a4, 8)` | Direct function call |
| 71 | `0x70cad4` | **CAST** | `(unique, 0x1000029c, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 72 | `0x70cad4` | **CAST** | `(unique, 0x100002a4, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 73 | `0x70cad8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100002b4, 8)` | Load value from memory address |
| 74 | `0x70cad8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x70cad8` | **PTRSUB** | `(unique, 0x100002ac, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x70cad8` | **PTRSUB** | `(unique, 0x100001d4, 8)` | `(unique, 0x100000fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x70cad8` | **CAST** | `(unique, 0x100000fc, 8)` | `(unique, 0x100002ac, 8)` | Type cast without changing bit representation |
| 78 | `0x70cad8` | **CAST** | `(unique, 0x100002b4, 8)` | `(unique, 0x100001d4, 8)` | Type cast without changing bit representation |
| 79 | `0x70cadc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002bc, 8), (const, 0x0, 4)` | Store value to memory address |
| 80 | `0x70cadc` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x59b00, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x70cadc` | **PTRADD** | `(unique, 0x10000104, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x70cadc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000104, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x70cadc` | **CAST** | `(unique, 0x100002bc, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 84 | `0x70cae0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001dc, 8), (const, 0x0, 8)` | Store value to memory address |
| 85 | `0x70cae0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x70cae0` | **PTRSUB** | `(unique, 0x100002c4, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x70cae0` | **PTRSUB** | `(unique, 0x100001dc, 8)` | `(unique, 0x1000011c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x70cae0` | **CAST** | `(unique, 0x1000011c, 8)` | `(unique, 0x100002c4, 8)` | Type cast without changing bit representation |
| 89 | `0x70caec` | **INT_AND** | `(unique, 0x24300, 1)` | `(register, 0x4040, 1), (const, 0xfc, 1)` | Bitwise AND |
| 90 | `0x70caf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002d4, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 91 | `0x70caf4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x70caf4` | **PTRSUB** | `(unique, 0x100002cc, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x70caf4` | **PTRSUB** | `(unique, 0x100001e4, 8)` | `(unique, 0x1000012c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x70caf4` | **CAST** | `(unique, 0x1000012c, 8)` | `(unique, 0x100002cc, 8)` | Type cast without changing bit representation |
| 95 | `0x70caf4` | **CAST** | `(unique, 0x100002d4, 8)` | `(unique, 0x100001e4, 8)` | Type cast without changing bit representation |
| 96 | `0x70cafc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 97 | `0x70cafc` | **PTRADD** | `(unique, 0x10000134, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x70cafc` | **PTRSUB** | `(unique, 0x100002dc, 8)` | `(unique, 0x10000134, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x70cafc` | **PTRSUB** | `(unique, 0x100001ec, 8)` | `(unique, 0x1000013c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x70cafc` | **INT_ADD** | `(unique, 0x100002ec, 8)` | `(unique, 0x100002e4, 8), (const, 0x4, 8)` | Integer addition |
| 101 | `0x70cafc` | **CAST** | `(unique, 0x1000013c, 8)` | `(unique, 0x100002dc, 8)` | Type cast without changing bit representation |
| 102 | `0x70cafc` | **CAST** | `(unique, 0x100002e4, 8)` | `(unique, 0x100001ec, 8)` | Type cast without changing bit representation |
| 103 | `0x70cafc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100002ec, 8)` | Type cast without changing bit representation |
| 104 | `0x70cb00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001fc, 8), (unique, 0x100002fc, 8)` | Store value to memory address |
| 105 | `0x70cb00` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(const, 0x0, 8), (const, 0x936a30, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x70cb00` | **PTRSUB** | `(unique, 0x100002f4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x70cb00` | **PTRSUB** | `(unique, 0x100001fc, 8)` | `(unique, 0x1000014c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x70cb00` | **CAST** | `(unique, 0x1000014c, 8)` | `(unique, 0x100002f4, 8)` | Type cast without changing bit representation |
| 109 | `0x70cb00` | **CAST** | `(unique, 0x100002fc, 8)` | `(unique, 0x10000024, 8)` | Type cast without changing bit representation |
| 110 | `0x70cb04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 111 | `0x70cb04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000031c, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 112 | `0x70cb04` | **PTRADD** | `(unique, 0x10000154, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x70cb04` | **PTRSUB** | `(unique, 0x10000304, 8)` | `(unique, 0x10000154, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x70cb04` | **PTRADD** | `(unique, 0x1000016c, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x70cb04` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x1000016c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x70cb04` | **PTRSUB** | `(unique, 0x10000204, 8)` | `(unique, 0x1000015c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x70cb04` | **INT_ADD** | `(unique, 0x10000314, 8)` | `(unique, 0x1000030c, 8), (const, 0x4, 8)` | Integer addition |
| 118 | `0x70cb04` | **CAST** | `(unique, 0x1000015c, 8)` | `(unique, 0x10000304, 8)` | Type cast without changing bit representation |
| 119 | `0x70cb04` | **CAST** | `(unique, 0x1000030c, 8)` | `(unique, 0x10000204, 8)` | Type cast without changing bit representation |
| 120 | `0x70cb04` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000314, 8)` | Type cast without changing bit representation |
| 121 | `0x70cb04` | **CAST** | `(unique, 0x1000031c, 8)` | `(unique, 0x73e00, 8)` | Type cast without changing bit representation |
| 122 | `0x70cb08` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 123 | `0x70cb18` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x47c00, 4) | ? | — | 32 | 127 | 95 |
| this | (register, 0x4000, 8) | ? | — | 263 | 267 | 4 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 59 | 217 | 158 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 96 | 223 | 127 |
| bVar3 | (unique, 0x59b00, 1) | ? | — | 89 | 223 | 134 |
| bVar3 | (register, 0x4040, 1) | ? | — | 223 | 225 | 2 |
| this_01 | (register, 0x40a0, 8) | ? | — | 30 | 341 | 311 |
| iVar2 | (unique, 0x48000, 4) | ? | — | 35 | 129 | 94 |
| this_00 | (register, 0x4000, 8) | ? | — | 28 | 325 | 297 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleCarSetTempAction * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskSimpleCarSetTempAction * | (register, 0x4000, 8) |
| this_00 | CTask * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar3 | (register, 0x4040, 1) | 0x70cadc | INT_AND@0x70caec |

### SSA Def-Use Graph

Nodes: 9 | Edges: 41

## Decompiler AST

Nodes: 252 | Edges: 251

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x70ca64 | — |
| block_1 | BlockNode | B1 | 0x70cad0 | — |
| block_2 | BlockNode | B2 | 0x70cadc | — |
| stmt_0 | StmtNode | call | 0x70ca7c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x80, 8) | — | — |
| stmt_2 | StmtNode | load | 0x70ca80 | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x70ca80 | 2 |
| expr_5 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x70ca80 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000002c, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | load | 0x70ca84 | 4 |
| expr_9 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x10000214, 8) | — | — |
| stmt_10 | StmtNode | load | 0x70ca84 | 5 |
| expr_11 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x70ca84 | 6 |
| expr_13 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x70ca84 | 7 |
| expr_15 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x70ca84 | 8 |
| expr_17 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000003c, 8), (const, 0x74, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x70ca84 | 9 |
| expr_19 | ExprNode | (unique, 0x10000214, 8) (unique, 0xef00, 8) | — | — |
| stmt_20 | StmtNode | call | 0x70ca8c | 10 |
| expr_21 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x1000021c, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x70ca8c | 11 |
| expr_23 | ExprNode | (unique, 0x1000021c, 8) (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | store | 0x70caa0 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000018c, 8), (unique, 0x1000022c, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x70caa0 | 13 |
| expr_27 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x936620, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x70caa0 | 14 |
| expr_29 | ExprNode | (unique, 0x10000224, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x70caa0 | 15 |
| expr_31 | ExprNode | (unique, 0x1000018c, 8) (unique, 0x10000054, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x70caa0 | 16 |
| expr_33 | ExprNode | (unique, 0x10000054, 8) (unique, 0x10000224, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x70caa0 | 17 |
| expr_35 | ExprNode | (unique, 0x1000022c, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_36 | StmtNode | store | 0x70caa4 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000194, 8), (unique, 0x1000023c, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x70caa4 | 19 |
| expr_39 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x70caa4 | 20 |
| expr_41 | ExprNode | (unique, 0x10000234, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x70caa4 | 21 |
| expr_43 | ExprNode | (unique, 0x10000194, 8) (unique, 0x10000064, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x70caa4 | 22 |
| expr_45 | ExprNode | (unique, 0x10000064, 8) (unique, 0x10000234, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x70caa4 | 23 |
| expr_47 | ExprNode | (unique, 0x1000023c, 8) (register, 0x40a0, 8) | — | — |
| stmt_48 | StmtNode | load | 0x70caa8 | 24 |
| expr_49 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000024c, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x70caa8 | 25 |
| expr_51 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x70caa8 | 26 |
| expr_53 | ExprNode | (unique, 0x10000244, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x70caa8 | 27 |
| expr_55 | ExprNode | (unique, 0x1000019c, 8) (unique, 0x10000074, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x70caa8 | 28 |
| expr_57 | ExprNode | (unique, 0x10000074, 8) (unique, 0x10000244, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x70caa8 | 29 |
| expr_59 | ExprNode | (unique, 0x1000024c, 8) (unique, 0x1000019c, 8) | — | — |
| stmt_60 | StmtNode | store | 0x70caac | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a4, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | store | 0x70caac | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x70caac | 32 |
| expr_65 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x70caac | 33 |
| expr_67 | ExprNode | (unique, 0x10000254, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x70caac | 34 |
| expr_69 | ExprNode | (unique, 0x1000008c, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x70caac | 35 |
| expr_71 | ExprNode | (unique, 0x74100, 8) (unique, 0x1000008c, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x70caac | 36 |
| expr_73 | ExprNode | (unique, 0x100001a4, 8) (unique, 0x10000084, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x70caac | 37 |
| expr_75 | ExprNode | (unique, 0x10000084, 8) (unique, 0x10000254, 8) | — | — |
| stmt_76 | StmtNode | store | 0x70cab0 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000264, 8), (const, 0x0, 2) | — | — |
| stmt_78 | StmtNode | assignment | 0x70cab0 | 39 |
| expr_79 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x70cab0 | 40 |
| expr_81 | ExprNode | (unique, 0x1000025c, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x70cab0 | 41 |
| expr_83 | ExprNode | (unique, 0x100001ac, 8) (unique, 0x100000a4, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x70cab0 | 42 |
| expr_85 | ExprNode | (unique, 0x100000a4, 8) (unique, 0x1000025c, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x70cab0 | 43 |
| expr_87 | ExprNode | (unique, 0x10000264, 8) (unique, 0x100001ac, 8) | — | — |
| stmt_88 | StmtNode | store | 0x70cab4 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x70cab4 | 45 |
| expr_91 | ExprNode | (unique, 0x100000ac, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x70cab4 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ac, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x70cab8 | 47 |
| expr_95 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xc3, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x70cabc | 48 |
| expr_97 | ExprNode | (unique, 0x59b00, 1) (unique, 0x24300, 1), (const, 0x8, 1) | — | — |
| stmt_98 | StmtNode | store | 0x70cac0 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x70cac0 | 50 |
| expr_101 | ExprNode | (unique, 0x100000bc, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x70cac0 | 51 |
| expr_103 | ExprNode | (unique, 0x1000026c, 8) (unique, 0x100000bc, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x70cac0 | 52 |
| expr_105 | ExprNode | (unique, 0x100001b4, 8) (unique, 0x100000c4, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x70cac0 | 53 |
| expr_107 | ExprNode | (unique, 0x1000027c, 8) (unique, 0x10000274, 8), (const, 0x6, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x70cac0 | 54 |
| expr_109 | ExprNode | (unique, 0x100000c4, 8) (unique, 0x1000026c, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x70cac0 | 55 |
| expr_111 | ExprNode | (unique, 0x10000274, 8) (unique, 0x100001b4, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x70cac0 | 56 |
| expr_113 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000027c, 8) | — | — |
| stmt_114 | StmtNode | store | 0x70cac4 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c4, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x70cac4 | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x70cac4 | 59 |
| expr_119 | ExprNode | (unique, 0x10000284, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x70cac4 | 60 |
| expr_121 | ExprNode | (unique, 0x100001c4, 8) (unique, 0x100000dc, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x70cac4 | 61 |
| expr_123 | ExprNode | (unique, 0x100000dc, 8) (unique, 0x10000284, 8) | — | — |
| stmt_124 | StmtNode | store | 0x70cac8 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000294, 8), (unique, 0x59b00, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x70cac8 | 63 |
| expr_127 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x70cac8 | 64 |
| expr_129 | ExprNode | (unique, 0x1000028c, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x70cac8 | 65 |
| expr_131 | ExprNode | (unique, 0x100001cc, 8) (unique, 0x100000ec, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x70cac8 | 66 |
| expr_133 | ExprNode | (unique, 0x100000ec, 8) (unique, 0x1000028c, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x70cac8 | 67 |
| expr_135 | ExprNode | (unique, 0x10000294, 8) (unique, 0x100001cc, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x70cacc | 68 |
| expr_137 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | branch | 0x70cacc | 69 |
| expr_139 | ExprNode | None (ram, 0x70cadc, 1), (unique, 0x31600, 1) | — | — |
| stmt_140 | StmtNode | call | 0x70cad4 | 70 |
| expr_141 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000029c, 8), (unique, 0x100002a4, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x70cad4 | 71 |
| expr_143 | ExprNode | (unique, 0x1000029c, 8) (register, 0x40a0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x70cad4 | 72 |
| expr_145 | ExprNode | (unique, 0x100002a4, 8) (register, 0x4008, 8) | — | — |
| stmt_146 | StmtNode | load | 0x70cad8 | 73 |
| expr_147 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100002b4, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x70cad8 | 74 |
| expr_149 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x70cad8 | 75 |
| expr_151 | ExprNode | (unique, 0x100002ac, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x70cad8 | 76 |
| expr_153 | ExprNode | (unique, 0x100001d4, 8) (unique, 0x100000fc, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x70cad8 | 77 |
| expr_155 | ExprNode | (unique, 0x100000fc, 8) (unique, 0x100002ac, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x70cad8 | 78 |
| expr_157 | ExprNode | (unique, 0x100002b4, 8) (unique, 0x100001d4, 8) | — | — |
| stmt_158 | StmtNode | store | 0x70cadc | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002bc, 8), (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x70cadc | 80 |
| expr_161 | ExprNode | (register, 0x4040, 1) (unique, 0x59b00, 1), (unique, 0x4a100, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x70cadc | 81 |
| expr_163 | ExprNode | (unique, 0x10000104, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x70cadc | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000104, 8), (const, 0x8, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x70cadc | 83 |
| expr_167 | ExprNode | (unique, 0x100002bc, 8) (unique, 0xc000, 8) | — | — |
| stmt_168 | StmtNode | store | 0x70cae0 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001dc, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x70cae0 | 85 |
| expr_171 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x70cae0 | 86 |
| expr_173 | ExprNode | (unique, 0x100002c4, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x70cae0 | 87 |
| expr_175 | ExprNode | (unique, 0x100001dc, 8) (unique, 0x1000011c, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x70cae0 | 88 |
| expr_177 | ExprNode | (unique, 0x1000011c, 8) (unique, 0x100002c4, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x70caec | 89 |
| expr_179 | ExprNode | (unique, 0x24300, 1) (register, 0x4040, 1), (const, 0xfc, 1) | — | — |
| stmt_180 | StmtNode | store | 0x70caf4 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002d4, 8), (unique, 0x24300, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x70caf4 | 91 |
| expr_183 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x70caf4 | 92 |
| expr_185 | ExprNode | (unique, 0x100002cc, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x70caf4 | 93 |
| expr_187 | ExprNode | (unique, 0x100001e4, 8) (unique, 0x1000012c, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x70caf4 | 94 |
| expr_189 | ExprNode | (unique, 0x1000012c, 8) (unique, 0x100002cc, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x70caf4 | 95 |
| expr_191 | ExprNode | (unique, 0x100002d4, 8) (unique, 0x100001e4, 8) | — | — |
| stmt_192 | StmtNode | store | 0x70cafc | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x70cafc | 97 |
| expr_195 | ExprNode | (unique, 0x10000134, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x70cafc | 98 |
| expr_197 | ExprNode | (unique, 0x100002dc, 8) (unique, 0x10000134, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x70cafc | 99 |
| expr_199 | ExprNode | (unique, 0x100001ec, 8) (unique, 0x1000013c, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x70cafc | 100 |
| expr_201 | ExprNode | (unique, 0x100002ec, 8) (unique, 0x100002e4, 8), (const, 0x4, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x70cafc | 101 |
| expr_203 | ExprNode | (unique, 0x1000013c, 8) (unique, 0x100002dc, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x70cafc | 102 |
| expr_205 | ExprNode | (unique, 0x100002e4, 8) (unique, 0x100001ec, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x70cafc | 103 |
| expr_207 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002ec, 8) | — | — |
| stmt_208 | StmtNode | store | 0x70cb00 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001fc, 8), (unique, 0x100002fc, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x70cb00 | 105 |
| expr_211 | ExprNode | (unique, 0x10000024, 8) (const, 0x0, 8), (const, 0x936a30, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x70cb00 | 106 |
| expr_213 | ExprNode | (unique, 0x100002f4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x70cb00 | 107 |
| expr_215 | ExprNode | (unique, 0x100001fc, 8) (unique, 0x1000014c, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x70cb00 | 108 |
| expr_217 | ExprNode | (unique, 0x1000014c, 8) (unique, 0x100002f4, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x70cb00 | 109 |
| expr_219 | ExprNode | (unique, 0x100002fc, 8) (unique, 0x10000024, 8) | — | — |
| stmt_220 | StmtNode | store | 0x70cb04 | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4) | — | — |
| stmt_222 | StmtNode | store | 0x70cb04 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000031c, 8), (unique, 0x48000, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x70cb04 | 112 |
| expr_225 | ExprNode | (unique, 0x10000154, 8) (register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x70cb04 | 113 |
| expr_227 | ExprNode | (unique, 0x10000304, 8) (unique, 0x10000154, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x70cb04 | 114 |
| expr_229 | ExprNode | (unique, 0x1000016c, 8) (register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x70cb04 | 115 |
| expr_231 | ExprNode | (unique, 0x73e00, 8) (unique, 0x1000016c, 8), (const, 0x8, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x70cb04 | 116 |
| expr_233 | ExprNode | (unique, 0x10000204, 8) (unique, 0x1000015c, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x70cb04 | 117 |
| expr_235 | ExprNode | (unique, 0x10000314, 8) (unique, 0x1000030c, 8), (const, 0x4, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x70cb04 | 118 |
| expr_237 | ExprNode | (unique, 0x1000015c, 8) (unique, 0x10000304, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x70cb04 | 119 |
| expr_239 | ExprNode | (unique, 0x1000030c, 8) (unique, 0x10000204, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x70cb04 | 120 |
| expr_241 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000314, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x70cb04 | 121 |
| expr_243 | ExprNode | (unique, 0x1000031c, 8) (unique, 0x73e00, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x70cb08 | 122 |
| expr_245 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_246 | StmtNode | return | 0x70cb18 | 123 |
| expr_247 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x70ca7c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x80, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x80, 8) | inferred |
| 1 | 0x70ca80 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x70ca80 | (unique, 0x1000002c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x70ca80 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000002c, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000002c, 8), (const, 0x10, 8) | inferred |
| 4 | 0x70ca84 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x10000214, 8) | exact |
| 5 | 0x70ca84 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 6 | 0x70ca84 | (unique, 0x1000003c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x70ca84 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 8 | 0x70ca84 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0x74, 8)) | (unique, 0xef00, 8) | (unique, 0x1000003c, 8), (const, 0x74, 8) | inferred |
| 9 | 0x70ca84 | (unique, 0x10000214, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000214, 8) | (unique, 0xef00, 8) | inferred |
| 10 | 0x70ca8c | (ram, 0x32b7f0, 8)((unique, 0x1000021c, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x1000021c, 8) | inferred |
| 11 | 0x70ca8c | (unique, 0x1000021c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000021c, 8) | (register, 0x4000, 8) | inferred |
| 12 | 0x70caa0 | *((unique, 0x1000018c, 8)) = (unique, 0x1000022c, 8) |  | (const, 0x1b1, 4), (unique, 0x1000018c, 8), (unique, 0x1000022c, 8) | exact |
| 13 | 0x70caa0 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x936620, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x936620, 8) | inferred |
| 14 | 0x70caa0 | (unique, 0x10000224, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000224, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x70caa0 | (unique, 0x1000018c, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x0, 8)) | (unique, 0x1000018c, 8) | (unique, 0x10000054, 8), (const, 0x0, 8) | inferred |
| 16 | 0x70caa0 | (unique, 0x10000054, 8) = cast((unique, 0x10000224, 8)) | (unique, 0x10000054, 8) | (unique, 0x10000224, 8) | inferred |
| 17 | 0x70caa0 | (unique, 0x1000022c, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x1000022c, 8) | (unique, 0x1000001c, 8) | inferred |
| 18 | 0x70caa4 | *((unique, 0x10000194, 8)) = (unique, 0x1000023c, 8) |  | (const, 0x1b1, 4), (unique, 0x10000194, 8), (unique, 0x1000023c, 8) | exact |
| 19 | 0x70caa4 | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 20 | 0x70caa4 | (unique, 0x10000234, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000234, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 21 | 0x70caa4 | (unique, 0x10000194, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x0, 8)) | (unique, 0x10000194, 8) | (unique, 0x10000064, 8), (const, 0x0, 8) | inferred |
| 22 | 0x70caa4 | (unique, 0x10000064, 8) = cast((unique, 0x10000234, 8)) | (unique, 0x10000064, 8) | (unique, 0x10000234, 8) | inferred |
| 23 | 0x70caa4 | (unique, 0x1000023c, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000023c, 8) | (register, 0x40a0, 8) | inferred |
| 24 | 0x70caa8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000024c, 8) | exact |
| 25 | 0x70caa8 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8) | inferred |
| 26 | 0x70caa8 | (unique, 0x10000244, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000244, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 27 | 0x70caa8 | (unique, 0x1000019c, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x0, 8)) | (unique, 0x1000019c, 8) | (unique, 0x10000074, 8), (const, 0x0, 8) | inferred |
| 28 | 0x70caa8 | (unique, 0x10000074, 8) = cast((unique, 0x10000244, 8)) | (unique, 0x10000074, 8) | (unique, 0x10000244, 8) | inferred |
| 29 | 0x70caa8 | (unique, 0x1000024c, 8) = cast((unique, 0x1000019c, 8)) | (unique, 0x1000024c, 8) | (unique, 0x1000019c, 8) | inferred |
| 30 | 0x70caac | *((unique, 0x100001a4, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100001a4, 8), (const, 0x0, 8) | exact |
| 31 | 0x70caac | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 32 | 0x70caac | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 33 | 0x70caac | (unique, 0x10000254, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000254, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 34 | 0x70caac | (unique, 0x1000008c, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000008c, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 35 | 0x70caac | (unique, 0x74100, 8) = ptrsub((unique, 0x1000008c, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x1000008c, 8), (const, 0x8, 8) | inferred |
| 36 | 0x70caac | (unique, 0x100001a4, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x0, 8)) | (unique, 0x100001a4, 8) | (unique, 0x10000084, 8), (const, 0x0, 8) | inferred |
| 37 | 0x70caac | (unique, 0x10000084, 8) = cast((unique, 0x10000254, 8)) | (unique, 0x10000084, 8) | (unique, 0x10000254, 8) | inferred |
| 38 | 0x70cab0 | *((unique, 0x10000264, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000264, 8), (const, 0x0, 2) | exact |
| 39 | 0x70cab0 | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 40 | 0x70cab0 | (unique, 0x1000025c, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x1000025c, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 41 | 0x70cab0 | (unique, 0x100001ac, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x0, 8)) | (unique, 0x100001ac, 8) | (unique, 0x100000a4, 8), (const, 0x0, 8) | inferred |
| 42 | 0x70cab0 | (unique, 0x100000a4, 8) = cast((unique, 0x1000025c, 8)) | (unique, 0x100000a4, 8) | (unique, 0x1000025c, 8) | inferred |
| 43 | 0x70cab0 | (unique, 0x10000264, 8) = cast((unique, 0x100001ac, 8)) | (unique, 0x10000264, 8) | (unique, 0x100001ac, 8) | inferred |
| 44 | 0x70cab4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 45 | 0x70cab4 | (unique, 0x100000ac, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000ac, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 46 | 0x70cab4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ac, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ac, 8), (const, 0x8, 8) | inferred |
| 47 | 0x70cab8 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xc3, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xc3, 1) | inferred |
| 48 | 0x70cabc | (unique, 0x59b00, 1) = int_or((unique, 0x24300, 1), (const, 0x8, 1)) | (unique, 0x59b00, 1) | (unique, 0x24300, 1), (const, 0x8, 1) | inferred |
| 49 | 0x70cac0 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 50 | 0x70cac0 | (unique, 0x100000bc, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8)) | (unique, 0x100000bc, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8) | inferred |
| 51 | 0x70cac0 | (unique, 0x1000026c, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0x0, 8)) | (unique, 0x1000026c, 8) | (unique, 0x100000bc, 8), (const, 0x0, 8) | inferred |
| 52 | 0x70cac0 | (unique, 0x100001b4, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x0, 8)) | (unique, 0x100001b4, 8) | (unique, 0x100000c4, 8), (const, 0x0, 8) | inferred |
| 53 | 0x70cac0 | (unique, 0x1000027c, 8) = (unique, 0x10000274, 8) + (const, 0x6, 8) | (unique, 0x1000027c, 8) | (unique, 0x10000274, 8), (const, 0x6, 8) | exact |
| 54 | 0x70cac0 | (unique, 0x100000c4, 8) = cast((unique, 0x1000026c, 8)) | (unique, 0x100000c4, 8) | (unique, 0x1000026c, 8) | inferred |
| 55 | 0x70cac0 | (unique, 0x10000274, 8) = cast((unique, 0x100001b4, 8)) | (unique, 0x10000274, 8) | (unique, 0x100001b4, 8) | inferred |
| 56 | 0x70cac0 | (unique, 0xcb00, 8) = cast((unique, 0x1000027c, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000027c, 8) | inferred |
| 57 | 0x70cac4 | *((unique, 0x100001c4, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100001c4, 8), (const, 0x0, 8) | exact |
| 58 | 0x70cac4 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8) | inferred |
| 59 | 0x70cac4 | (unique, 0x10000284, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000284, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 60 | 0x70cac4 | (unique, 0x100001c4, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x0, 8)) | (unique, 0x100001c4, 8) | (unique, 0x100000dc, 8), (const, 0x0, 8) | inferred |
| 61 | 0x70cac4 | (unique, 0x100000dc, 8) = cast((unique, 0x10000284, 8)) | (unique, 0x100000dc, 8) | (unique, 0x10000284, 8) | inferred |
| 62 | 0x70cac8 | *((unique, 0x10000294, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0x10000294, 8), (unique, 0x59b00, 1) | exact |
| 63 | 0x70cac8 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8) | inferred |
| 64 | 0x70cac8 | (unique, 0x1000028c, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000028c, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 65 | 0x70cac8 | (unique, 0x100001cc, 8) = ptrsub((unique, 0x100000ec, 8), (const, 0x0, 8)) | (unique, 0x100001cc, 8) | (unique, 0x100000ec, 8), (const, 0x0, 8) | inferred |
| 66 | 0x70cac8 | (unique, 0x100000ec, 8) = cast((unique, 0x1000028c, 8)) | (unique, 0x100000ec, 8) | (unique, 0x1000028c, 8) | inferred |
| 67 | 0x70cac8 | (unique, 0x10000294, 8) = cast((unique, 0x100001cc, 8)) | (unique, 0x10000294, 8) | (unique, 0x100001cc, 8) | inferred |
| 68 | 0x70cacc | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 69 | 0x70cacc | if ((unique, 0x31600, 1)) goto (ram, 0x70cadc, 1) |  | (ram, 0x70cadc, 1), (unique, 0x31600, 1) | inferred |
| 70 | 0x70cad4 | (ram, 0x325aa0, 8)((unique, 0x1000029c, 8), (unique, 0x100002a4, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000029c, 8), (unique, 0x100002a4, 8) | inferred |
| 71 | 0x70cad4 | (unique, 0x1000029c, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000029c, 8) | (register, 0x40a0, 8) | inferred |
| 72 | 0x70cad4 | (unique, 0x100002a4, 8) = cast((register, 0x4008, 8)) | (unique, 0x100002a4, 8) | (register, 0x4008, 8) | inferred |
| 73 | 0x70cad8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100002b4, 8) | exact |
| 74 | 0x70cad8 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8) | inferred |
| 75 | 0x70cad8 | (unique, 0x100002ac, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100002ac, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 76 | 0x70cad8 | (unique, 0x100001d4, 8) = ptrsub((unique, 0x100000fc, 8), (const, 0x0, 8)) | (unique, 0x100001d4, 8) | (unique, 0x100000fc, 8), (const, 0x0, 8) | inferred |
| 77 | 0x70cad8 | (unique, 0x100000fc, 8) = cast((unique, 0x100002ac, 8)) | (unique, 0x100000fc, 8) | (unique, 0x100002ac, 8) | inferred |
| 78 | 0x70cad8 | (unique, 0x100002b4, 8) = cast((unique, 0x100001d4, 8)) | (unique, 0x100002b4, 8) | (unique, 0x100001d4, 8) | inferred |
| 79 | 0x70cadc | *((unique, 0x100002bc, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100002bc, 8), (const, 0x0, 4) | exact |
| 80 | 0x70cadc | (register, 0x4040, 1) = phi((unique, 0x59b00, 1), (unique, 0x4a100, 1)) | (register, 0x4040, 1) | (unique, 0x59b00, 1), (unique, 0x4a100, 1) | inferred |
| 81 | 0x70cadc | (unique, 0x10000104, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0x10000104, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 82 | 0x70cadc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000104, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000104, 8), (const, 0x8, 8) | inferred |
| 83 | 0x70cadc | (unique, 0x100002bc, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100002bc, 8) | (unique, 0xc000, 8) | inferred |
| 84 | 0x70cae0 | *((unique, 0x100001dc, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100001dc, 8), (const, 0x0, 8) | exact |
| 85 | 0x70cae0 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 86 | 0x70cae0 | (unique, 0x100002c4, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100002c4, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 87 | 0x70cae0 | (unique, 0x100001dc, 8) = ptrsub((unique, 0x1000011c, 8), (const, 0x0, 8)) | (unique, 0x100001dc, 8) | (unique, 0x1000011c, 8), (const, 0x0, 8) | inferred |
| 88 | 0x70cae0 | (unique, 0x1000011c, 8) = cast((unique, 0x100002c4, 8)) | (unique, 0x1000011c, 8) | (unique, 0x100002c4, 8) | inferred |
| 89 | 0x70caec | (unique, 0x24300, 1) = int_and((register, 0x4040, 1), (const, 0xfc, 1)) | (unique, 0x24300, 1) | (register, 0x4040, 1), (const, 0xfc, 1) | inferred |
| 90 | 0x70caf4 | *((unique, 0x100002d4, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0x100002d4, 8), (unique, 0x24300, 1) | exact |
| 91 | 0x70caf4 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8) | inferred |
| 92 | 0x70caf4 | (unique, 0x100002cc, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100002cc, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 93 | 0x70caf4 | (unique, 0x100001e4, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0x0, 8)) | (unique, 0x100001e4, 8) | (unique, 0x1000012c, 8), (const, 0x0, 8) | inferred |
| 94 | 0x70caf4 | (unique, 0x1000012c, 8) = cast((unique, 0x100002cc, 8)) | (unique, 0x1000012c, 8) | (unique, 0x100002cc, 8) | inferred |
| 95 | 0x70caf4 | (unique, 0x100002d4, 8) = cast((unique, 0x100001e4, 8)) | (unique, 0x100002d4, 8) | (unique, 0x100001e4, 8) | inferred |
| 96 | 0x70cafc | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 97 | 0x70cafc | (unique, 0x10000134, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000134, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 98 | 0x70cafc | (unique, 0x100002dc, 8) = ptrsub((unique, 0x10000134, 8), (const, 0x0, 8)) | (unique, 0x100002dc, 8) | (unique, 0x10000134, 8), (const, 0x0, 8) | inferred |
| 99 | 0x70cafc | (unique, 0x100001ec, 8) = ptrsub((unique, 0x1000013c, 8), (const, 0x0, 8)) | (unique, 0x100001ec, 8) | (unique, 0x1000013c, 8), (const, 0x0, 8) | inferred |
| 100 | 0x70cafc | (unique, 0x100002ec, 8) = (unique, 0x100002e4, 8) + (const, 0x4, 8) | (unique, 0x100002ec, 8) | (unique, 0x100002e4, 8), (const, 0x4, 8) | exact |
| 101 | 0x70cafc | (unique, 0x1000013c, 8) = cast((unique, 0x100002dc, 8)) | (unique, 0x1000013c, 8) | (unique, 0x100002dc, 8) | inferred |
| 102 | 0x70cafc | (unique, 0x100002e4, 8) = cast((unique, 0x100001ec, 8)) | (unique, 0x100002e4, 8) | (unique, 0x100001ec, 8) | inferred |
| 103 | 0x70cafc | (unique, 0xc000, 8) = cast((unique, 0x100002ec, 8)) | (unique, 0xc000, 8) | (unique, 0x100002ec, 8) | inferred |
| 104 | 0x70cb00 | *((unique, 0x100001fc, 8)) = (unique, 0x100002fc, 8) |  | (const, 0x1b1, 4), (unique, 0x100001fc, 8), (unique, 0x100002fc, 8) | exact |
| 105 | 0x70cb00 | (unique, 0x10000024, 8) = ptrsub((const, 0x0, 8), (const, 0x936a30, 8)) | (unique, 0x10000024, 8) | (const, 0x0, 8), (const, 0x936a30, 8) | inferred |
| 106 | 0x70cb00 | (unique, 0x100002f4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002f4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 107 | 0x70cb00 | (unique, 0x100001fc, 8) = ptrsub((unique, 0x1000014c, 8), (const, 0x0, 8)) | (unique, 0x100001fc, 8) | (unique, 0x1000014c, 8), (const, 0x0, 8) | inferred |
| 108 | 0x70cb00 | (unique, 0x1000014c, 8) = cast((unique, 0x100002f4, 8)) | (unique, 0x1000014c, 8) | (unique, 0x100002f4, 8) | inferred |
| 109 | 0x70cb00 | (unique, 0x100002fc, 8) = cast((unique, 0x10000024, 8)) | (unique, 0x100002fc, 8) | (unique, 0x10000024, 8) | inferred |
| 110 | 0x70cb04 | *((unique, 0xef00, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x47c00, 4) | exact |
| 111 | 0x70cb04 | *((unique, 0x1000031c, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000031c, 8), (unique, 0x48000, 4) | exact |
| 112 | 0x70cb04 | (unique, 0x10000154, 8) = ptradd((register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8)) | (unique, 0x10000154, 8) | (register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8) | inferred |
| 113 | 0x70cb04 | (unique, 0x10000304, 8) = ptrsub((unique, 0x10000154, 8), (const, 0x0, 8)) | (unique, 0x10000304, 8) | (unique, 0x10000154, 8), (const, 0x0, 8) | inferred |
| 114 | 0x70cb04 | (unique, 0x1000016c, 8) = ptradd((register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8)) | (unique, 0x1000016c, 8) | (register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8) | inferred |
| 115 | 0x70cb04 | (unique, 0x73e00, 8) = ptrsub((unique, 0x1000016c, 8), (const, 0x8, 8)) | (unique, 0x73e00, 8) | (unique, 0x1000016c, 8), (const, 0x8, 8) | inferred |
| 116 | 0x70cb04 | (unique, 0x10000204, 8) = ptrsub((unique, 0x1000015c, 8), (const, 0x0, 8)) | (unique, 0x10000204, 8) | (unique, 0x1000015c, 8), (const, 0x0, 8) | inferred |
| 117 | 0x70cb04 | (unique, 0x10000314, 8) = (unique, 0x1000030c, 8) + (const, 0x4, 8) | (unique, 0x10000314, 8) | (unique, 0x1000030c, 8), (const, 0x4, 8) | exact |
| 118 | 0x70cb04 | (unique, 0x1000015c, 8) = cast((unique, 0x10000304, 8)) | (unique, 0x1000015c, 8) | (unique, 0x10000304, 8) | inferred |
| 119 | 0x70cb04 | (unique, 0x1000030c, 8) = cast((unique, 0x10000204, 8)) | (unique, 0x1000030c, 8) | (unique, 0x10000204, 8) | inferred |
| 120 | 0x70cb04 | (unique, 0xef00, 8) = cast((unique, 0x10000314, 8)) | (unique, 0xef00, 8) | (unique, 0x10000314, 8) | inferred |
| 121 | 0x70cb04 | (unique, 0x1000031c, 8) = cast((unique, 0x73e00, 8)) | (unique, 0x1000031c, 8) | (unique, 0x73e00, 8) | inferred |
| 122 | 0x70cb08 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 123 | 0x70cb18 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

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
    BB0["Block 0\n0x70ca64\n0x70cacc"]
    BB1["Block 1\n0x70cad0\n0x70cad8"]
    BB2["Block 2\n0x70cadc\n0x70cb18"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x70ca64 | 0x70cacc | 0 | 2 |
| 1 | 0x70cad0 | 0x70cad8 | 1 | 1 |
| 2 | 0x70cadc | 0x70cb18 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x70ca64\n0x70cacf"]
    BB1["Block 1\n0x70cad0\n0x70cadb"]
    BB2["Block 2\n0x70cadc\n0x70cb1b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x70ca64 | 0x70cacf | 27 |
| 1 | 0x70cad0 | 0x70cadb | 3 |
| 2 | 0x70cadc | 0x70cb1b | 16 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleCarSetTempAction * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x1000018c, 8) |
| global_write | addr: (unique, 0x10000194, 8) |
| global_write | addr: (unique, 0x100001a4, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x10000264, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x100001c4, 8) |
| global_write | addr: (unique, 0x10000294, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0x100002bc, 8) |
| global_write | addr: (unique, 0x100001dc, 8) |
| global_write | addr: (unique, 0x100002d4, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100001fc, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x1000031c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Clone["Clone"]
    operator_new_callee["operator_new"]
    Clone -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    Clone -->|"call"| CTaskSimple_callee
    RegisterReference_callee["RegisterReference"]
    Clone -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x70ca7c` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x70ca8c` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x70cad4` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880e30` | — | — | INDIRECTION | No | Yes |
| `0x8f3308` | — | — | DATA | No | Yes |
| `0x936a40` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleCarSetTempAction::Clone | CTaskSimpleCarSetTempAction | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleCarSetTempAction`

```mermaid
classDiagram
    class CTaskSimpleCarSetTempAction {
        CTaskSimpleCarDrive super_CTaskSimpleCarDrive
        int m_iAction
        int m_iTime
        undefined ?
        undefined ?
        CTaskSimpleCarSetTempAction()
        CreateTask()
        CreateTask()
        CTaskSimpleCarSetTempAction()
        virtual ~CTaskSimpleCarSetTempAction()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936a20`
