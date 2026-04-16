# Function: `Clone`

> **Qualified Name:** `CTaskSimpleCarDrive::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x70ba00` |
| **Signature** | `CTask * Clone(CTaskSimpleCarDrive * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskSimpleCarDrive` |
| **Class** | `CTaskSimpleCarDrive` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 45 |
| **Body Range** | `0x70ba00` .. `0x70bab3` |

## Function Metadata

**Comment:**

TaskCar.h:1269
DWARF DIE: f0c630
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskSimpleCarDrive * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x70ba00
 * Qualified namespace: CTaskSimpleCarDrive
 * Class / struct (namespace): CTaskSimpleCarDrive
 * Signature: CTask * Clone(CTaskSimpleCarDrive * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTask * | CTask
 * TYPE: byte | byte
 * TYPE: CTaskSimpleCarDrive * | CTaskSimpleCarDrive
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.h:1269
   DWARF DIE: f0c630
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskSimpleCarDrive * this) */

CTask * __thiscall CTaskSimpleCarDrive::Clone(CTaskSimpleCarDrive *this)

{
  CTask *this_00;
  byte bVar1;
  CVehicle *this_01;
  
                    /* Unresolved local var: CTaskSimpleCarDrive * p@[???] */
  this_00 = CTask::operator_new(0x78);
  this_01 = this->m_pTargetVehicle;
                    /* Begin: inline void CTaskSimpleCarDrive(CTaskSimpleCarDrive * this, CVehicle *
                       pTargetVehicle, CTaskUtilityLineUpPedWithCar * pUtility, bool bDriveAnyCar)
                        */
  CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
  ((CTask *)&this_00->_vptr_CTask)->_vptr_CTask = (_func_int **)&PTR__CTaskSimpleCarDrive_00936620;
  ((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask = (_func_int **)this_01;
  bVar1 = *(byte *)&((CTask *)&this_00[7]._vptr_CTask)->_vptr_CTask;
  ((CTask *)&this_00[2]._vptr_CTask)->_vptr_CTask = (_func_int **)0x0;
  this_00[2].m_pParent = (CTask *)0x0;
  *(undefined2 *)&((CTask *)&this_00[3]._vptr_CTask)->_vptr_CTask = 0;
  this_00[1].m_pParent = (CTask *)0x0;
  bVar1 = bVar1 & 0xc3 | 8;
  *(undefined8 *)((long)&((CTask *)&this_00[6]._vptr_CTask)->_vptr_CTask + 6) = 0;
  ((CTask *)&this_00[6]._vptr_CTask)->_vptr_CTask = (_func_int **)0x0;
  *(byte *)&((CTask *)&this_00[7]._vptr_CTask)->_vptr_CTask = bVar1;
  if (this_01 != (CVehicle *)0x0) {
    CEntity::RegisterReference((CEntity *)this_01,(CEntity **)(this_00 + 1));
    bVar1 = *(byte *)&((CTask *)&this_00[7]._vptr_CTask)->_vptr_CTask;
  }
  *(undefined4 *)&this_00[5].m_pParent = 0;
  ((CTask *)&this_00[5]._vptr_CTask)->_vptr_CTask = (_func_int **)0x0;
  *(byte *)&((CTask *)&this_00[7]._vptr_CTask)->_vptr_CTask = bVar1 & 0xfc;
  *(undefined4 *)((long)&((CTask *)&this_00[3]._vptr_CTask)->_vptr_CTask + 4) = 0xffffffff;
  *(byte *)&((CTask *)&this_00[7]._vptr_CTask)->_vptr_CTask = bVar1 & 0xf8 | this->field_0x70 & 4;
  return this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x70ba18` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x78, 8)` | Direct function call |
| 1 | `0x70ba1c` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x70ba1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x70ba24` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100001b4, 8)` | Direct function call |
| 4 | `0x70ba24` | **CAST** | `(unique, 0x100001b4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 5 | `0x70ba38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000013c, 8), (unique, 0x100001c4, 8)` | Store value to memory address |
| 6 | `0x70ba38` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x936620, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x70ba38` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x70ba38` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(unique, 0x1000002c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x70ba38` | **CAST** | `(unique, 0x1000002c, 8)` | `(unique, 0x100001bc, 8)` | Type cast without changing bit representation |
| 10 | `0x70ba38` | **CAST** | `(unique, 0x100001c4, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 11 | `0x70ba3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000144, 8), (unique, 0x100001d4, 8)` | Store value to memory address |
| 12 | `0x70ba3c` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x70ba3c` | **PTRSUB** | `(unique, 0x100001cc, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x70ba3c` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(unique, 0x1000003c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x70ba3c` | **CAST** | `(unique, 0x1000003c, 8)` | `(unique, 0x100001cc, 8)` | Type cast without changing bit representation |
| 16 | `0x70ba3c` | **CAST** | `(unique, 0x100001d4, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 17 | `0x70ba40` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100001e4, 8)` | Load value from memory address |
| 18 | `0x70ba40` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x70ba40` | **PTRSUB** | `(unique, 0x100001dc, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x70ba40` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(unique, 0x1000004c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x70ba40` | **CAST** | `(unique, 0x1000004c, 8)` | `(unique, 0x100001dc, 8)` | Type cast without changing bit representation |
| 22 | `0x70ba40` | **CAST** | `(unique, 0x100001e4, 8)` | `(unique, 0x1000014c, 8)` | Type cast without changing bit representation |
| 23 | `0x70ba44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000154, 8), (const, 0x0, 8)` | Store value to memory address |
| 24 | `0x70ba44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 25 | `0x70ba44` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x70ba44` | **PTRSUB** | `(unique, 0x100001ec, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x70ba44` | **PTRADD** | `(unique, 0x10000064, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x70ba44` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000064, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x70ba44` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(unique, 0x1000005c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x70ba44` | **CAST** | `(unique, 0x1000005c, 8)` | `(unique, 0x100001ec, 8)` | Type cast without changing bit representation |
| 31 | `0x70ba48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001fc, 8), (const, 0x0, 2)` | Store value to memory address |
| 32 | `0x70ba48` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x70ba48` | **PTRSUB** | `(unique, 0x100001f4, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x70ba48` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(unique, 0x1000007c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x70ba48` | **CAST** | `(unique, 0x1000007c, 8)` | `(unique, 0x100001f4, 8)` | Type cast without changing bit representation |
| 36 | `0x70ba48` | **CAST** | `(unique, 0x100001fc, 8)` | `(unique, 0x1000015c, 8)` | Type cast without changing bit representation |
| 37 | `0x70ba4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 38 | `0x70ba4c` | **PTRADD** | `(unique, 0x10000084, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x70ba4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000084, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x70ba50` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xc3, 1)` | Bitwise AND |
| 41 | `0x70ba54` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24300, 1), (const, 0x8, 1)` | Bitwise OR |
| 42 | `0x70ba58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 43 | `0x70ba58` | **PTRADD** | `(unique, 0x10000094, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x70ba58` | **PTRSUB** | `(unique, 0x10000204, 8)` | `(unique, 0x10000094, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x70ba58` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(unique, 0x1000009c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x70ba58` | **INT_ADD** | `(unique, 0x10000214, 8)` | `(unique, 0x1000020c, 8), (const, 0x6, 8)` | Integer addition |
| 47 | `0x70ba58` | **CAST** | `(unique, 0x1000009c, 8)` | `(unique, 0x10000204, 8)` | Type cast without changing bit representation |
| 48 | `0x70ba58` | **CAST** | `(unique, 0x1000020c, 8)` | `(unique, 0x10000164, 8)` | Type cast without changing bit representation |
| 49 | `0x70ba58` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000214, 8)` | Type cast without changing bit representation |
| 50 | `0x70ba5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000174, 8), (const, 0x0, 8)` | Store value to memory address |
| 51 | `0x70ba5c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x70ba5c` | **PTRSUB** | `(unique, 0x1000021c, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x70ba5c` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(unique, 0x100000b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x70ba5c` | **CAST** | `(unique, 0x100000b4, 8)` | `(unique, 0x1000021c, 8)` | Type cast without changing bit representation |
| 55 | `0x70ba60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000022c, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 56 | `0x70ba60` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x70ba60` | **PTRSUB** | `(unique, 0x10000224, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x70ba60` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(unique, 0x100000c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x70ba60` | **CAST** | `(unique, 0x100000c4, 8)` | `(unique, 0x10000224, 8)` | Type cast without changing bit representation |
| 60 | `0x70ba60` | **CAST** | `(unique, 0x1000022c, 8)` | `(unique, 0x1000017c, 8)` | Type cast without changing bit representation |
| 61 | `0x70ba64` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 62 | `0x70ba64` | **CBRANCH** | `` | `(ram, 0x70ba74, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 63 | `0x70ba6c` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000234, 8), (unique, 0x1000023c, 8)` | Direct function call |
| 64 | `0x70ba6c` | **CAST** | `(unique, 0x10000234, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 65 | `0x70ba6c` | **CAST** | `(unique, 0x1000023c, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 66 | `0x70ba70` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000024c, 8)` | Load value from memory address |
| 67 | `0x70ba70` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x70ba70` | **PTRSUB** | `(unique, 0x10000244, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x70ba70` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(unique, 0x100000d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x70ba70` | **CAST** | `(unique, 0x100000d4, 8)` | `(unique, 0x10000244, 8)` | Type cast without changing bit representation |
| 71 | `0x70ba70` | **CAST** | `(unique, 0x1000024c, 8)` | `(unique, 0x10000184, 8)` | Type cast without changing bit representation |
| 72 | `0x70ba74` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x59b00, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x70ba74` | **INT_AND** | `(unique, 0x24300, 1)` | `(register, 0x4040, 1), (const, 0xfc, 1)` | Bitwise AND |
| 74 | `0x70ba7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000254, 8), (const, 0x0, 4)` | Store value to memory address |
| 75 | `0x70ba7c` | **PTRADD** | `(unique, 0x100000dc, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x70ba7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000dc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x70ba7c` | **CAST** | `(unique, 0x10000254, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 78 | `0x70ba80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000018c, 8), (const, 0x0, 8)` | Store value to memory address |
| 79 | `0x70ba80` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x70ba80` | **PTRSUB** | `(unique, 0x1000025c, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x70ba80` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(unique, 0x100000f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x70ba80` | **CAST** | `(unique, 0x100000f4, 8)` | `(unique, 0x1000025c, 8)` | Type cast without changing bit representation |
| 83 | `0x70ba84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000026c, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 84 | `0x70ba84` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x70ba84` | **PTRSUB** | `(unique, 0x10000264, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x70ba84` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(unique, 0x10000104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x70ba84` | **CAST** | `(unique, 0x10000104, 8)` | `(unique, 0x10000264, 8)` | Type cast without changing bit representation |
| 88 | `0x70ba84` | **CAST** | `(unique, 0x1000026c, 8)` | `(unique, 0x10000194, 8)` | Type cast without changing bit representation |
| 89 | `0x70ba88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 90 | `0x70ba88` | **PTRADD** | `(unique, 0x1000010c, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x70ba88` | **PTRSUB** | `(unique, 0x10000274, 8)` | `(unique, 0x1000010c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x70ba88` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(unique, 0x10000114, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x70ba88` | **INT_ADD** | `(unique, 0x10000284, 8)` | `(unique, 0x1000027c, 8), (const, 0x4, 8)` | Integer addition |
| 94 | `0x70ba88` | **CAST** | `(unique, 0x10000114, 8)` | `(unique, 0x10000274, 8)` | Type cast without changing bit representation |
| 95 | `0x70ba88` | **CAST** | `(unique, 0x1000027c, 8)` | `(unique, 0x1000019c, 8)` | Type cast without changing bit representation |
| 96 | `0x70ba88` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000284, 8)` | Type cast without changing bit representation |
| 97 | `0x70ba8c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 98 | `0x70ba8c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x70ba90` | **INT_AND** | `(unique, 0x24300, 1)` | `(register, 0x4040, 1), (const, 0xf8, 1)` | Bitwise AND |
| 100 | `0x70ba94` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 101 | `0x70ba98` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Bitwise AND |
| 102 | `0x70ba9c` | **INT_OR** | `(unique, 0x5a100, 1)` | `(unique, 0x24300, 1), (unique, 0x24300, 1)` | Bitwise OR |
| 103 | `0x70baa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000294, 8), (unique, 0x5a100, 1)` | Store value to memory address |
| 104 | `0x70baa0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x70baa0` | **PTRSUB** | `(unique, 0x1000028c, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x70baa0` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(unique, 0x10000134, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x70baa0` | **CAST** | `(unique, 0x10000134, 8)` | `(unique, 0x1000028c, 8)` | Type cast without changing bit representation |
| 108 | `0x70baa0` | **CAST** | `(unique, 0x10000294, 8)` | `(unique, 0x100001ac, 8)` | Type cast without changing bit representation |
| 109 | `0x70bab0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| this_01 | (register, 0x40a8, 8) | ? | — | 29 | 321 | 292 |
| this_00 | (register, 0x4000, 8) | ? | — | 27 | 305 | 278 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 50 | 198 | 148 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 87 | 204 | 117 |
| bVar1 | (unique, 0x59b00, 1) | ? | — | 80 | 204 | 124 |
| bVar1 | (register, 0x4040, 1) | ? | — | 204 | 219 | 15 |
| this | (register, 0x4000, 8) | ? | — | 255 | 287 | 32 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleCarDrive * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this_00 | CTask * | (register, 0x4000, 8) |
| this | CTaskSimpleCarDrive * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4040, 1) | 0x70ba74 | INT_AND@0x70ba74, INT_AND@0x70ba90 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 35

## Decompiler AST

Nodes: 224 | Edges: 223

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x70ba00 | — |
| block_1 | BlockNode | B1 | 0x70ba68 | — |
| block_2 | BlockNode | B2 | 0x70ba74 | — |
| stmt_0 | StmtNode | call | 0x70ba18 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x78, 8) | — | — |
| stmt_2 | StmtNode | load | 0x70ba1c | 1 |
| expr_3 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x70ba1c | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | call | 0x70ba24 | 3 |
| expr_7 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100001b4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x70ba24 | 4 |
| expr_9 | ExprNode | (unique, 0x100001b4, 8) (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | store | 0x70ba38 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000013c, 8), (unique, 0x100001c4, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x70ba38 | 6 |
| expr_13 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x936620, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x70ba38 | 7 |
| expr_15 | ExprNode | (unique, 0x100001bc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x70ba38 | 8 |
| expr_17 | ExprNode | (unique, 0x1000013c, 8) (unique, 0x1000002c, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x70ba38 | 9 |
| expr_19 | ExprNode | (unique, 0x1000002c, 8) (unique, 0x100001bc, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x70ba38 | 10 |
| expr_21 | ExprNode | (unique, 0x100001c4, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_22 | StmtNode | store | 0x70ba3c | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000144, 8), (unique, 0x100001d4, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x70ba3c | 12 |
| expr_25 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x70ba3c | 13 |
| expr_27 | ExprNode | (unique, 0x100001cc, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x70ba3c | 14 |
| expr_29 | ExprNode | (unique, 0x10000144, 8) (unique, 0x1000003c, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x70ba3c | 15 |
| expr_31 | ExprNode | (unique, 0x1000003c, 8) (unique, 0x100001cc, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x70ba3c | 16 |
| expr_33 | ExprNode | (unique, 0x100001d4, 8) (register, 0x40a8, 8) | — | — |
| stmt_34 | StmtNode | load | 0x70ba40 | 17 |
| expr_35 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100001e4, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x70ba40 | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x70ba40 | 19 |
| expr_39 | ExprNode | (unique, 0x100001dc, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x70ba40 | 20 |
| expr_41 | ExprNode | (unique, 0x1000014c, 8) (unique, 0x1000004c, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x70ba40 | 21 |
| expr_43 | ExprNode | (unique, 0x1000004c, 8) (unique, 0x100001dc, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x70ba40 | 22 |
| expr_45 | ExprNode | (unique, 0x100001e4, 8) (unique, 0x1000014c, 8) | — | — |
| stmt_46 | StmtNode | store | 0x70ba44 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000154, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | store | 0x70ba44 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x70ba44 | 25 |
| expr_51 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x70ba44 | 26 |
| expr_53 | ExprNode | (unique, 0x100001ec, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x70ba44 | 27 |
| expr_55 | ExprNode | (unique, 0x10000064, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x70ba44 | 28 |
| expr_57 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000064, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x70ba44 | 29 |
| expr_59 | ExprNode | (unique, 0x10000154, 8) (unique, 0x1000005c, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x70ba44 | 30 |
| expr_61 | ExprNode | (unique, 0x1000005c, 8) (unique, 0x100001ec, 8) | — | — |
| stmt_62 | StmtNode | store | 0x70ba48 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001fc, 8), (const, 0x0, 2) | — | — |
| stmt_64 | StmtNode | assignment | 0x70ba48 | 32 |
| expr_65 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x70ba48 | 33 |
| expr_67 | ExprNode | (unique, 0x100001f4, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x70ba48 | 34 |
| expr_69 | ExprNode | (unique, 0x1000015c, 8) (unique, 0x1000007c, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x70ba48 | 35 |
| expr_71 | ExprNode | (unique, 0x1000007c, 8) (unique, 0x100001f4, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x70ba48 | 36 |
| expr_73 | ExprNode | (unique, 0x100001fc, 8) (unique, 0x1000015c, 8) | — | — |
| stmt_74 | StmtNode | store | 0x70ba4c | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x70ba4c | 38 |
| expr_77 | ExprNode | (unique, 0x10000084, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x70ba4c | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000084, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x70ba50 | 40 |
| expr_81 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xc3, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x70ba54 | 41 |
| expr_83 | ExprNode | (unique, 0x59b00, 1) (unique, 0x24300, 1), (const, 0x8, 1) | — | — |
| stmt_84 | StmtNode | store | 0x70ba58 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x70ba58 | 43 |
| expr_87 | ExprNode | (unique, 0x10000094, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x70ba58 | 44 |
| expr_89 | ExprNode | (unique, 0x10000204, 8) (unique, 0x10000094, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x70ba58 | 45 |
| expr_91 | ExprNode | (unique, 0x10000164, 8) (unique, 0x1000009c, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x70ba58 | 46 |
| expr_93 | ExprNode | (unique, 0x10000214, 8) (unique, 0x1000020c, 8), (const, 0x6, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x70ba58 | 47 |
| expr_95 | ExprNode | (unique, 0x1000009c, 8) (unique, 0x10000204, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x70ba58 | 48 |
| expr_97 | ExprNode | (unique, 0x1000020c, 8) (unique, 0x10000164, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x70ba58 | 49 |
| expr_99 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000214, 8) | — | — |
| stmt_100 | StmtNode | store | 0x70ba5c | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000174, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x70ba5c | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x70ba5c | 52 |
| expr_105 | ExprNode | (unique, 0x1000021c, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x70ba5c | 53 |
| expr_107 | ExprNode | (unique, 0x10000174, 8) (unique, 0x100000b4, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x70ba5c | 54 |
| expr_109 | ExprNode | (unique, 0x100000b4, 8) (unique, 0x1000021c, 8) | — | — |
| stmt_110 | StmtNode | store | 0x70ba60 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000022c, 8), (unique, 0x59b00, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x70ba60 | 56 |
| expr_113 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x70ba60 | 57 |
| expr_115 | ExprNode | (unique, 0x10000224, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x70ba60 | 58 |
| expr_117 | ExprNode | (unique, 0x1000017c, 8) (unique, 0x100000c4, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x70ba60 | 59 |
| expr_119 | ExprNode | (unique, 0x100000c4, 8) (unique, 0x10000224, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x70ba60 | 60 |
| expr_121 | ExprNode | (unique, 0x1000022c, 8) (unique, 0x1000017c, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x70ba64 | 61 |
| expr_123 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x70ba64 | 62 |
| expr_125 | ExprNode | None (ram, 0x70ba74, 1), (unique, 0x31600, 1) | — | — |
| stmt_126 | StmtNode | call | 0x70ba6c | 63 |
| expr_127 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000234, 8), (unique, 0x1000023c, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x70ba6c | 64 |
| expr_129 | ExprNode | (unique, 0x10000234, 8) (register, 0x40a8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x70ba6c | 65 |
| expr_131 | ExprNode | (unique, 0x1000023c, 8) (register, 0x4008, 8) | — | — |
| stmt_132 | StmtNode | load | 0x70ba70 | 66 |
| expr_133 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000024c, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x70ba70 | 67 |
| expr_135 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x70ba70 | 68 |
| expr_137 | ExprNode | (unique, 0x10000244, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x70ba70 | 69 |
| expr_139 | ExprNode | (unique, 0x10000184, 8) (unique, 0x100000d4, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x70ba70 | 70 |
| expr_141 | ExprNode | (unique, 0x100000d4, 8) (unique, 0x10000244, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x70ba70 | 71 |
| expr_143 | ExprNode | (unique, 0x1000024c, 8) (unique, 0x10000184, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x70ba74 | 72 |
| expr_145 | ExprNode | (register, 0x4040, 1) (unique, 0x59b00, 1), (unique, 0x4a100, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x70ba74 | 73 |
| expr_147 | ExprNode | (unique, 0x24300, 1) (register, 0x4040, 1), (const, 0xfc, 1) | — | — |
| stmt_148 | StmtNode | store | 0x70ba7c | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000254, 8), (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x70ba7c | 75 |
| expr_151 | ExprNode | (unique, 0x100000dc, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x70ba7c | 76 |
| expr_153 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000dc, 8), (const, 0x8, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x70ba7c | 77 |
| expr_155 | ExprNode | (unique, 0x10000254, 8) (unique, 0xc000, 8) | — | — |
| stmt_156 | StmtNode | store | 0x70ba80 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000018c, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x70ba80 | 79 |
| expr_159 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x70ba80 | 80 |
| expr_161 | ExprNode | (unique, 0x1000025c, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x70ba80 | 81 |
| expr_163 | ExprNode | (unique, 0x1000018c, 8) (unique, 0x100000f4, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x70ba80 | 82 |
| expr_165 | ExprNode | (unique, 0x100000f4, 8) (unique, 0x1000025c, 8) | — | — |
| stmt_166 | StmtNode | store | 0x70ba84 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000026c, 8), (unique, 0x24300, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x70ba84 | 84 |
| expr_169 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x70ba84 | 85 |
| expr_171 | ExprNode | (unique, 0x10000264, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x70ba84 | 86 |
| expr_173 | ExprNode | (unique, 0x10000194, 8) (unique, 0x10000104, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x70ba84 | 87 |
| expr_175 | ExprNode | (unique, 0x10000104, 8) (unique, 0x10000264, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x70ba84 | 88 |
| expr_177 | ExprNode | (unique, 0x1000026c, 8) (unique, 0x10000194, 8) | — | — |
| stmt_178 | StmtNode | store | 0x70ba88 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x70ba88 | 90 |
| expr_181 | ExprNode | (unique, 0x1000010c, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x70ba88 | 91 |
| expr_183 | ExprNode | (unique, 0x10000274, 8) (unique, 0x1000010c, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x70ba88 | 92 |
| expr_185 | ExprNode | (unique, 0x1000019c, 8) (unique, 0x10000114, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x70ba88 | 93 |
| expr_187 | ExprNode | (unique, 0x10000284, 8) (unique, 0x1000027c, 8), (const, 0x4, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x70ba88 | 94 |
| expr_189 | ExprNode | (unique, 0x10000114, 8) (unique, 0x10000274, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x70ba88 | 95 |
| expr_191 | ExprNode | (unique, 0x1000027c, 8) (unique, 0x1000019c, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x70ba88 | 96 |
| expr_193 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000284, 8) | — | — |
| stmt_194 | StmtNode | load | 0x70ba8c | 97 |
| expr_195 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x70ba8c | 98 |
| expr_197 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x70ba90 | 99 |
| expr_199 | ExprNode | (unique, 0x24300, 1) (register, 0x4040, 1), (const, 0xf8, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x70ba94 | 100 |
| expr_201 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x70ba98 | 101 |
| expr_203 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0x4, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x70ba9c | 102 |
| expr_205 | ExprNode | (unique, 0x5a100, 1) (unique, 0x24300, 1), (unique, 0x24300, 1) | — | — |
| stmt_206 | StmtNode | store | 0x70baa0 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000294, 8), (unique, 0x5a100, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x70baa0 | 104 |
| expr_209 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x70baa0 | 105 |
| expr_211 | ExprNode | (unique, 0x1000028c, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x70baa0 | 106 |
| expr_213 | ExprNode | (unique, 0x100001ac, 8) (unique, 0x10000134, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x70baa0 | 107 |
| expr_215 | ExprNode | (unique, 0x10000134, 8) (unique, 0x1000028c, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x70baa0 | 108 |
| expr_217 | ExprNode | (unique, 0x10000294, 8) (unique, 0x100001ac, 8) | — | — |
| stmt_218 | StmtNode | return | 0x70bab0 | 109 |
| expr_219 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x70ba18 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x78, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x78, 8) | inferred |
| 1 | 0x70ba1c | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x70ba1c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 3 | 0x70ba24 | (ram, 0x32b7f0, 8)((unique, 0x100001b4, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100001b4, 8) | inferred |
| 4 | 0x70ba24 | (unique, 0x100001b4, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001b4, 8) | (register, 0x4000, 8) | inferred |
| 5 | 0x70ba38 | *((unique, 0x1000013c, 8)) = (unique, 0x100001c4, 8) |  | (const, 0x1b1, 4), (unique, 0x1000013c, 8), (unique, 0x100001c4, 8) | exact |
| 6 | 0x70ba38 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x936620, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x936620, 8) | inferred |
| 7 | 0x70ba38 | (unique, 0x100001bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001bc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x70ba38 | (unique, 0x1000013c, 8) = ptrsub((unique, 0x1000002c, 8), (const, 0x0, 8)) | (unique, 0x1000013c, 8) | (unique, 0x1000002c, 8), (const, 0x0, 8) | inferred |
| 9 | 0x70ba38 | (unique, 0x1000002c, 8) = cast((unique, 0x100001bc, 8)) | (unique, 0x1000002c, 8) | (unique, 0x100001bc, 8) | inferred |
| 10 | 0x70ba38 | (unique, 0x100001c4, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x100001c4, 8) | (unique, 0x1000001c, 8) | inferred |
| 11 | 0x70ba3c | *((unique, 0x10000144, 8)) = (unique, 0x100001d4, 8) |  | (const, 0x1b1, 4), (unique, 0x10000144, 8), (unique, 0x100001d4, 8) | exact |
| 12 | 0x70ba3c | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 13 | 0x70ba3c | (unique, 0x100001cc, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001cc, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 14 | 0x70ba3c | (unique, 0x10000144, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0x0, 8)) | (unique, 0x10000144, 8) | (unique, 0x1000003c, 8), (const, 0x0, 8) | inferred |
| 15 | 0x70ba3c | (unique, 0x1000003c, 8) = cast((unique, 0x100001cc, 8)) | (unique, 0x1000003c, 8) | (unique, 0x100001cc, 8) | inferred |
| 16 | 0x70ba3c | (unique, 0x100001d4, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100001d4, 8) | (register, 0x40a8, 8) | inferred |
| 17 | 0x70ba40 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100001e4, 8) | exact |
| 18 | 0x70ba40 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8) | inferred |
| 19 | 0x70ba40 | (unique, 0x100001dc, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100001dc, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 20 | 0x70ba40 | (unique, 0x1000014c, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x0, 8)) | (unique, 0x1000014c, 8) | (unique, 0x1000004c, 8), (const, 0x0, 8) | inferred |
| 21 | 0x70ba40 | (unique, 0x1000004c, 8) = cast((unique, 0x100001dc, 8)) | (unique, 0x1000004c, 8) | (unique, 0x100001dc, 8) | inferred |
| 22 | 0x70ba40 | (unique, 0x100001e4, 8) = cast((unique, 0x1000014c, 8)) | (unique, 0x100001e4, 8) | (unique, 0x1000014c, 8) | inferred |
| 23 | 0x70ba44 | *((unique, 0x10000154, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000154, 8), (const, 0x0, 8) | exact |
| 24 | 0x70ba44 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 25 | 0x70ba44 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 26 | 0x70ba44 | (unique, 0x100001ec, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100001ec, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 27 | 0x70ba44 | (unique, 0x10000064, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000064, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 28 | 0x70ba44 | (unique, 0x74100, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x10000064, 8), (const, 0x8, 8) | inferred |
| 29 | 0x70ba44 | (unique, 0x10000154, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x0, 8)) | (unique, 0x10000154, 8) | (unique, 0x1000005c, 8), (const, 0x0, 8) | inferred |
| 30 | 0x70ba44 | (unique, 0x1000005c, 8) = cast((unique, 0x100001ec, 8)) | (unique, 0x1000005c, 8) | (unique, 0x100001ec, 8) | inferred |
| 31 | 0x70ba48 | *((unique, 0x100001fc, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100001fc, 8), (const, 0x0, 2) | exact |
| 32 | 0x70ba48 | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 33 | 0x70ba48 | (unique, 0x100001f4, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100001f4, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 34 | 0x70ba48 | (unique, 0x1000015c, 8) = ptrsub((unique, 0x1000007c, 8), (const, 0x0, 8)) | (unique, 0x1000015c, 8) | (unique, 0x1000007c, 8), (const, 0x0, 8) | inferred |
| 35 | 0x70ba48 | (unique, 0x1000007c, 8) = cast((unique, 0x100001f4, 8)) | (unique, 0x1000007c, 8) | (unique, 0x100001f4, 8) | inferred |
| 36 | 0x70ba48 | (unique, 0x100001fc, 8) = cast((unique, 0x1000015c, 8)) | (unique, 0x100001fc, 8) | (unique, 0x1000015c, 8) | inferred |
| 37 | 0x70ba4c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 38 | 0x70ba4c | (unique, 0x10000084, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000084, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 39 | 0x70ba4c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000084, 8), (const, 0x8, 8) | inferred |
| 40 | 0x70ba50 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xc3, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xc3, 1) | inferred |
| 41 | 0x70ba54 | (unique, 0x59b00, 1) = int_or((unique, 0x24300, 1), (const, 0x8, 1)) | (unique, 0x59b00, 1) | (unique, 0x24300, 1), (const, 0x8, 1) | inferred |
| 42 | 0x70ba58 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 43 | 0x70ba58 | (unique, 0x10000094, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8)) | (unique, 0x10000094, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8) | inferred |
| 44 | 0x70ba58 | (unique, 0x10000204, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x0, 8)) | (unique, 0x10000204, 8) | (unique, 0x10000094, 8), (const, 0x0, 8) | inferred |
| 45 | 0x70ba58 | (unique, 0x10000164, 8) = ptrsub((unique, 0x1000009c, 8), (const, 0x0, 8)) | (unique, 0x10000164, 8) | (unique, 0x1000009c, 8), (const, 0x0, 8) | inferred |
| 46 | 0x70ba58 | (unique, 0x10000214, 8) = (unique, 0x1000020c, 8) + (const, 0x6, 8) | (unique, 0x10000214, 8) | (unique, 0x1000020c, 8), (const, 0x6, 8) | exact |
| 47 | 0x70ba58 | (unique, 0x1000009c, 8) = cast((unique, 0x10000204, 8)) | (unique, 0x1000009c, 8) | (unique, 0x10000204, 8) | inferred |
| 48 | 0x70ba58 | (unique, 0x1000020c, 8) = cast((unique, 0x10000164, 8)) | (unique, 0x1000020c, 8) | (unique, 0x10000164, 8) | inferred |
| 49 | 0x70ba58 | (unique, 0xcb00, 8) = cast((unique, 0x10000214, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000214, 8) | inferred |
| 50 | 0x70ba5c | *((unique, 0x10000174, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000174, 8), (const, 0x0, 8) | exact |
| 51 | 0x70ba5c | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8) | inferred |
| 52 | 0x70ba5c | (unique, 0x1000021c, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000021c, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 53 | 0x70ba5c | (unique, 0x10000174, 8) = ptrsub((unique, 0x100000b4, 8), (const, 0x0, 8)) | (unique, 0x10000174, 8) | (unique, 0x100000b4, 8), (const, 0x0, 8) | inferred |
| 54 | 0x70ba5c | (unique, 0x100000b4, 8) = cast((unique, 0x1000021c, 8)) | (unique, 0x100000b4, 8) | (unique, 0x1000021c, 8) | inferred |
| 55 | 0x70ba60 | *((unique, 0x1000022c, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0x1000022c, 8), (unique, 0x59b00, 1) | exact |
| 56 | 0x70ba60 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8) | inferred |
| 57 | 0x70ba60 | (unique, 0x10000224, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000224, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 58 | 0x70ba60 | (unique, 0x1000017c, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x0, 8)) | (unique, 0x1000017c, 8) | (unique, 0x100000c4, 8), (const, 0x0, 8) | inferred |
| 59 | 0x70ba60 | (unique, 0x100000c4, 8) = cast((unique, 0x10000224, 8)) | (unique, 0x100000c4, 8) | (unique, 0x10000224, 8) | inferred |
| 60 | 0x70ba60 | (unique, 0x1000022c, 8) = cast((unique, 0x1000017c, 8)) | (unique, 0x1000022c, 8) | (unique, 0x1000017c, 8) | inferred |
| 61 | 0x70ba64 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 62 | 0x70ba64 | if ((unique, 0x31600, 1)) goto (ram, 0x70ba74, 1) |  | (ram, 0x70ba74, 1), (unique, 0x31600, 1) | inferred |
| 63 | 0x70ba6c | (ram, 0x325aa0, 8)((unique, 0x10000234, 8), (unique, 0x1000023c, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000234, 8), (unique, 0x1000023c, 8) | inferred |
| 64 | 0x70ba6c | (unique, 0x10000234, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000234, 8) | (register, 0x40a8, 8) | inferred |
| 65 | 0x70ba6c | (unique, 0x1000023c, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000023c, 8) | (register, 0x4008, 8) | inferred |
| 66 | 0x70ba70 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000024c, 8) | exact |
| 67 | 0x70ba70 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8) | inferred |
| 68 | 0x70ba70 | (unique, 0x10000244, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000244, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 69 | 0x70ba70 | (unique, 0x10000184, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0x0, 8)) | (unique, 0x10000184, 8) | (unique, 0x100000d4, 8), (const, 0x0, 8) | inferred |
| 70 | 0x70ba70 | (unique, 0x100000d4, 8) = cast((unique, 0x10000244, 8)) | (unique, 0x100000d4, 8) | (unique, 0x10000244, 8) | inferred |
| 71 | 0x70ba70 | (unique, 0x1000024c, 8) = cast((unique, 0x10000184, 8)) | (unique, 0x1000024c, 8) | (unique, 0x10000184, 8) | inferred |
| 72 | 0x70ba74 | (register, 0x4040, 1) = phi((unique, 0x59b00, 1), (unique, 0x4a100, 1)) | (register, 0x4040, 1) | (unique, 0x59b00, 1), (unique, 0x4a100, 1) | inferred |
| 73 | 0x70ba74 | (unique, 0x24300, 1) = int_and((register, 0x4040, 1), (const, 0xfc, 1)) | (unique, 0x24300, 1) | (register, 0x4040, 1), (const, 0xfc, 1) | inferred |
| 74 | 0x70ba7c | *((unique, 0x10000254, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000254, 8), (const, 0x0, 4) | exact |
| 75 | 0x70ba7c | (unique, 0x100000dc, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0x100000dc, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 76 | 0x70ba7c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000dc, 8), (const, 0x8, 8) | inferred |
| 77 | 0x70ba7c | (unique, 0x10000254, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000254, 8) | (unique, 0xc000, 8) | inferred |
| 78 | 0x70ba80 | *((unique, 0x1000018c, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000018c, 8), (const, 0x0, 8) | exact |
| 79 | 0x70ba80 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 80 | 0x70ba80 | (unique, 0x1000025c, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000025c, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 81 | 0x70ba80 | (unique, 0x1000018c, 8) = ptrsub((unique, 0x100000f4, 8), (const, 0x0, 8)) | (unique, 0x1000018c, 8) | (unique, 0x100000f4, 8), (const, 0x0, 8) | inferred |
| 82 | 0x70ba80 | (unique, 0x100000f4, 8) = cast((unique, 0x1000025c, 8)) | (unique, 0x100000f4, 8) | (unique, 0x1000025c, 8) | inferred |
| 83 | 0x70ba84 | *((unique, 0x1000026c, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0x1000026c, 8), (unique, 0x24300, 1) | exact |
| 84 | 0x70ba84 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8) | inferred |
| 85 | 0x70ba84 | (unique, 0x10000264, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000264, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 86 | 0x70ba84 | (unique, 0x10000194, 8) = ptrsub((unique, 0x10000104, 8), (const, 0x0, 8)) | (unique, 0x10000194, 8) | (unique, 0x10000104, 8), (const, 0x0, 8) | inferred |
| 87 | 0x70ba84 | (unique, 0x10000104, 8) = cast((unique, 0x10000264, 8)) | (unique, 0x10000104, 8) | (unique, 0x10000264, 8) | inferred |
| 88 | 0x70ba84 | (unique, 0x1000026c, 8) = cast((unique, 0x10000194, 8)) | (unique, 0x1000026c, 8) | (unique, 0x10000194, 8) | inferred |
| 89 | 0x70ba88 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 90 | 0x70ba88 | (unique, 0x1000010c, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x1000010c, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 91 | 0x70ba88 | (unique, 0x10000274, 8) = ptrsub((unique, 0x1000010c, 8), (const, 0x0, 8)) | (unique, 0x10000274, 8) | (unique, 0x1000010c, 8), (const, 0x0, 8) | inferred |
| 92 | 0x70ba88 | (unique, 0x1000019c, 8) = ptrsub((unique, 0x10000114, 8), (const, 0x0, 8)) | (unique, 0x1000019c, 8) | (unique, 0x10000114, 8), (const, 0x0, 8) | inferred |
| 93 | 0x70ba88 | (unique, 0x10000284, 8) = (unique, 0x1000027c, 8) + (const, 0x4, 8) | (unique, 0x10000284, 8) | (unique, 0x1000027c, 8), (const, 0x4, 8) | exact |
| 94 | 0x70ba88 | (unique, 0x10000114, 8) = cast((unique, 0x10000274, 8)) | (unique, 0x10000114, 8) | (unique, 0x10000274, 8) | inferred |
| 95 | 0x70ba88 | (unique, 0x1000027c, 8) = cast((unique, 0x1000019c, 8)) | (unique, 0x1000027c, 8) | (unique, 0x1000019c, 8) | inferred |
| 96 | 0x70ba88 | (unique, 0xc000, 8) = cast((unique, 0x10000284, 8)) | (unique, 0xc000, 8) | (unique, 0x10000284, 8) | inferred |
| 97 | 0x70ba8c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 98 | 0x70ba8c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 99 | 0x70ba90 | (unique, 0x24300, 1) = int_and((register, 0x4040, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (register, 0x4040, 1), (const, 0xf8, 1) | inferred |
| 100 | 0x70ba94 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 101 | 0x70ba98 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0x4, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0x4, 1) | inferred |
| 102 | 0x70ba9c | (unique, 0x5a100, 1) = int_or((unique, 0x24300, 1), (unique, 0x24300, 1)) | (unique, 0x5a100, 1) | (unique, 0x24300, 1), (unique, 0x24300, 1) | inferred |
| 103 | 0x70baa0 | *((unique, 0x10000294, 8)) = (unique, 0x5a100, 1) |  | (const, 0x1b1, 4), (unique, 0x10000294, 8), (unique, 0x5a100, 1) | exact |
| 104 | 0x70baa0 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8) | inferred |
| 105 | 0x70baa0 | (unique, 0x1000028c, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000028c, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 106 | 0x70baa0 | (unique, 0x100001ac, 8) = ptrsub((unique, 0x10000134, 8), (const, 0x0, 8)) | (unique, 0x100001ac, 8) | (unique, 0x10000134, 8), (const, 0x0, 8) | inferred |
| 107 | 0x70baa0 | (unique, 0x10000134, 8) = cast((unique, 0x1000028c, 8)) | (unique, 0x10000134, 8) | (unique, 0x1000028c, 8) | inferred |
| 108 | 0x70baa0 | (unique, 0x10000294, 8) = cast((unique, 0x100001ac, 8)) | (unique, 0x10000294, 8) | (unique, 0x100001ac, 8) | inferred |
| 109 | 0x70bab0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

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
    BB0["Block 0\n0x70ba00\n0x70ba64"]
    BB1["Block 1\n0x70ba68\n0x70ba70"]
    BB2["Block 2\n0x70ba74\n0x70bab0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x70ba00 | 0x70ba64 | 0 | 2 |
| 1 | 0x70ba68 | 0x70ba70 | 1 | 1 |
| 2 | 0x70ba74 | 0x70bab0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x70ba00\n0x70ba67"]
    BB1["Block 1\n0x70ba68\n0x70ba73"]
    BB2["Block 2\n0x70ba74\n0x70bab3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x70ba00 | 0x70ba67 | 26 |
| 1 | 0x70ba68 | 0x70ba73 | 3 |
| 2 | 0x70ba74 | 0x70bab3 | 16 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleCarDrive * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x1000013c, 8) |
| global_write | addr: (unique, 0x10000144, 8) |
| global_write | addr: (unique, 0x10000154, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x100001fc, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000174, 8) |
| global_write | addr: (unique, 0x1000022c, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0x10000254, 8) |
| global_write | addr: (unique, 0x1000018c, 8) |
| global_write | addr: (unique, 0x1000026c, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000294, 8) |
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
| `operator_new` | `CTask` | `0x32c460` | `0x70ba18` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x70ba24` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x70ba6c` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880d70` | — | — | INDIRECTION | No | Yes |
| `0x8f2fe0` | — | — | DATA | No | Yes |
| `0x936630` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleCarDrive::Clone | CTaskSimpleCarDrive | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleCarDrive`

```mermaid
classDiagram
    class CTaskSimpleCarDrive {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskSimpleCarDrive()
        ProcessPed()
        ~CTaskSimpleCarDrive()
        CTaskSimpleCarDrive()
        CTaskSimpleCarDrive()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936610`
