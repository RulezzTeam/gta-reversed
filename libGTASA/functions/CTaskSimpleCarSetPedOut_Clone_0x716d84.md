# Function: `Clone`

> **Qualified Name:** `CTaskSimpleCarSetPedOut::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x716d84` |
| **Signature** | `CTask * Clone(CTaskSimpleCarSetPedOut * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskSimpleCarSetPedOut` |
| **Class** | `CTaskSimpleCarSetPedOut` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 42 |
| **Body Range** | `0x716d84` .. `0x716e2b` |

## Function Metadata

**Comment:**

TaskCarAccessories.h:991
DWARF DIE: f31b01
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskSimpleCarSetPedOut * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x716d84
 * Qualified namespace: CTaskSimpleCarSetPedOut
 * Class / struct (namespace): CTaskSimpleCarSetPedOut
 * Signature: CTask * Clone(CTaskSimpleCarSetPedOut * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTaskSimpleCarSetPedOut * | CTaskSimpleCarSetPedOut
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTask * | CTask
 * TYPE: bool | bool
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.h:991
   DWARF DIE: f31b01
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskSimpleCarSetPedOut * this) */

CTask * __thiscall CTaskSimpleCarSetPedOut::Clone(CTaskSimpleCarSetPedOut *this)

{
  int iVar1;
  bool bVar2;
  CTask *this_00;
  CVehicle *this_01;
  
                    /* Unresolved local var: CTaskSimpleCarSetPedOut * p@[???] */
  this_00 = CTask::operator_new(0x28);
  this_01 = this->m_pTargetVehicle;
  iVar1 = this->m_iTargetDoor;
  bVar2 = this->m_bSwitchOffEngine;
                    /* Begin: inline void CTaskSimpleCarSetPedOut(CTaskSimpleCarSetPedOut * this,
                       CVehicle * pTargetVehicle, int iTargetDoor, bool bSwitchOffEngine) */
  CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
  ((CTask *)&this_00->_vptr_CTask)->_vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleCarSetPedOut_00937318;
  ((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask = (_func_int **)this_01;
  *(int *)&this_00[1].m_pParent = iVar1;
  *(bool *)((long)&this_00[1].m_pParent + 4) = bVar2;
  *(undefined1 *)((long)&((CTask *)&this_00[2]._vptr_CTask)->_vptr_CTask + 1) = 0;
  *(undefined4 *)((long)&this_00[1].m_pParent + 5) = 0;
  if (this_01 != (CVehicle *)0x0) {
    CEntity::RegisterReference((CEntity *)this_01,(CEntity **)(this_00 + 1));
  }
  *(bool *)((long)&this_00[1].m_pParent + 5) = this->m_bWarpingOutOfCar;
  *(bool *)((long)&this_00[1].m_pParent + 6) = this->m_bFallingOutOfCar;
  *(bool *)((long)&this_00[1].m_pParent + 7) = this->m_bKnockedOffBike;
  *(uint8 *)&((CTask *)&this_00[2]._vptr_CTask)->_vptr_CTask = this->m_nDoorFlagsToClear;
  *(uint8 *)((long)&((CTask *)&this_00[2]._vptr_CTask)->_vptr_CTask + 1) =
       this->m_nNumGettingInToClear;
  return this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x716da0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 1 | `0x716da4` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x716da4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x716da8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x716da8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x716dac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x716dac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x716db4` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x1000017c, 8)` | Direct function call |
| 8 | `0x716db4` | **CAST** | `(unique, 0x1000017c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 9 | `0x716dc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000144, 8), (unique, 0x1000018c, 8)` | Store value to memory address |
| 10 | `0x716dc8` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(const, 0x0, 8), (const, 0x937318, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x716dc8` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x716dc8` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(unique, 0x1000003c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x716dc8` | **CAST** | `(unique, 0x1000003c, 8)` | `(unique, 0x10000184, 8)` | Type cast without changing bit representation |
| 14 | `0x716dc8` | **CAST** | `(unique, 0x1000018c, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 15 | `0x716dcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000014c, 8), (unique, 0x1000019c, 8)` | Store value to memory address |
| 16 | `0x716dcc` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x716dcc` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x716dcc` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(unique, 0x1000004c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x716dcc` | **CAST** | `(unique, 0x1000004c, 8)` | `(unique, 0x10000194, 8)` | Type cast without changing bit representation |
| 20 | `0x716dcc` | **CAST** | `(unique, 0x1000019c, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 21 | `0x716dd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a4, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 22 | `0x716dd0` | **PTRADD** | `(unique, 0x10000054, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x716dd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000054, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x716dd0` | **CAST** | `(unique, 0x100001a4, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 25 | `0x716dd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 26 | `0x716dd4` | **PTRADD** | `(unique, 0x10000064, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x716dd4` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(unique, 0x10000064, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x716dd4` | **INT_ADD** | `(unique, 0x100001b4, 8)` | `(unique, 0x100001ac, 8), (const, 0x4, 8)` | Integer addition |
| 29 | `0x716dd4` | **CAST** | `(unique, 0x100001ac, 8)` | `(unique, 0x1000006c, 8)` | Type cast without changing bit representation |
| 30 | `0x716dd4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100001b4, 8)` | Type cast without changing bit representation |
| 31 | `0x716dd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 32 | `0x716dd8` | **PTRADD** | `(unique, 0x1000007c, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x716dd8` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(unique, 0x1000007c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x716dd8` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(unique, 0x10000084, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x716dd8` | **INT_ADD** | `(unique, 0x100001cc, 8)` | `(unique, 0x100001c4, 8), (const, 0x1, 8)` | Integer addition |
| 36 | `0x716dd8` | **CAST** | `(unique, 0x10000084, 8)` | `(unique, 0x100001bc, 8)` | Type cast without changing bit representation |
| 37 | `0x716dd8` | **CAST** | `(unique, 0x100001c4, 8)` | `(unique, 0x10000154, 8)` | Type cast without changing bit representation |
| 38 | `0x716dd8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100001cc, 8)` | Type cast without changing bit representation |
| 39 | `0x716ddc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 4)` | Store value to memory address |
| 40 | `0x716ddc` | **PTRADD** | `(unique, 0x10000094, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x716ddc` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(unique, 0x10000094, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x716ddc` | **INT_ADD** | `(unique, 0x100001dc, 8)` | `(unique, 0x100001d4, 8), (const, 0x5, 8)` | Integer addition |
| 43 | `0x716ddc` | **CAST** | `(unique, 0x100001d4, 8)` | `(unique, 0x1000009c, 8)` | Type cast without changing bit representation |
| 44 | `0x716ddc` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100001dc, 8)` | Type cast without changing bit representation |
| 45 | `0x716de0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 46 | `0x716de0` | **CBRANCH** | `` | `(ram, 0x716dec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 47 | `0x716de8` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100001e4, 8), (unique, 0x100001ec, 8)` | Direct function call |
| 48 | `0x716de8` | **CAST** | `(unique, 0x100001e4, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 49 | `0x716de8` | **CAST** | `(unique, 0x100001ec, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 50 | `0x716dec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 51 | `0x716dec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1d, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x716df0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 53 | `0x716df4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 54 | `0x716df4` | **PTRADD** | `(unique, 0x100000b4, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x716df4` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(unique, 0x100000b4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x716df4` | **INT_ADD** | `(unique, 0x100001fc, 8)` | `(unique, 0x100001f4, 8), (const, 0x5, 8)` | Integer addition |
| 57 | `0x716df4` | **CAST** | `(unique, 0x100001f4, 8)` | `(unique, 0x100000bc, 8)` | Type cast without changing bit representation |
| 58 | `0x716df4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100001fc, 8)` | Type cast without changing bit representation |
| 59 | `0x716df8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 60 | `0x716df8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x716dfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 62 | `0x716dfc` | **PTRADD** | `(unique, 0x100000d4, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x716dfc` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(unique, 0x100000d4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x716dfc` | **INT_ADD** | `(unique, 0x1000020c, 8)` | `(unique, 0x10000204, 8), (const, 0x6, 8)` | Integer addition |
| 65 | `0x716dfc` | **CAST** | `(unique, 0x10000204, 8)` | `(unique, 0x100000dc, 8)` | Type cast without changing bit representation |
| 66 | `0x716dfc` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000020c, 8)` | Type cast without changing bit representation |
| 67 | `0x716e00` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 68 | `0x716e00` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1f, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x716e04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 70 | `0x716e04` | **PTRADD** | `(unique, 0x100000f4, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x716e04` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(unique, 0x100000f4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x716e04` | **INT_ADD** | `(unique, 0x1000021c, 8)` | `(unique, 0x10000214, 8), (const, 0x7, 8)` | Integer addition |
| 73 | `0x716e04` | **CAST** | `(unique, 0x10000214, 8)` | `(unique, 0x100000fc, 8)` | Type cast without changing bit representation |
| 74 | `0x716e04` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000021c, 8)` | Type cast without changing bit representation |
| 75 | `0x716e08` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 76 | `0x716e08` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x716e0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000022c, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 78 | `0x716e0c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x716e0c` | **PTRSUB** | `(unique, 0x10000224, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x716e0c` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(unique, 0x1000011c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x716e0c` | **CAST** | `(unique, 0x1000011c, 8)` | `(unique, 0x10000224, 8)` | Type cast without changing bit representation |
| 82 | `0x716e0c` | **CAST** | `(unique, 0x1000022c, 8)` | `(unique, 0x10000164, 8)` | Type cast without changing bit representation |
| 83 | `0x716e10` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 84 | `0x716e10` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x21, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x716e14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 86 | `0x716e14` | **PTRADD** | `(unique, 0x1000012c, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x716e14` | **PTRSUB** | `(unique, 0x10000234, 8)` | `(unique, 0x1000012c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x716e14` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(unique, 0x10000134, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x716e14` | **INT_ADD** | `(unique, 0x10000244, 8)` | `(unique, 0x1000023c, 8), (const, 0x1, 8)` | Integer addition |
| 90 | `0x716e14` | **CAST** | `(unique, 0x10000134, 8)` | `(unique, 0x10000234, 8)` | Type cast without changing bit representation |
| 91 | `0x716e14` | **CAST** | `(unique, 0x1000023c, 8)` | `(unique, 0x1000016c, 8)` | Type cast without changing bit representation |
| 92 | `0x716e14` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000244, 8)` | Type cast without changing bit representation |
| 93 | `0x716e28` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 232 | 264 | 32 |
| this_01 | (register, 0x40a8, 8) | ? | — | 33 | 288 | 255 |
| this_00 | (register, 0x4000, 8) | ? | — | 31 | 275 | 244 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 38 | 63 | 25 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 35 | 60 | 25 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleCarSetPedOut * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskSimpleCarSetPedOut * | (register, 0x4000, 8) |
| this_00 | CTask * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 30

## Decompiler AST

Nodes: 192 | Edges: 191

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x716d84 | — |
| block_1 | BlockNode | B1 | 0x716de4 | — |
| block_2 | BlockNode | B2 | 0x716dec | — |
| stmt_0 | StmtNode | call | 0x716da0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_2 | StmtNode | load | 0x716da4 | 1 |
| expr_3 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x716da4 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | load | 0x716da8 | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x716da8 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | load | 0x716dac | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x716dac | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_14 | StmtNode | call | 0x716db4 | 7 |
| expr_15 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x1000017c, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x716db4 | 8 |
| expr_17 | ExprNode | (unique, 0x1000017c, 8) (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | store | 0x716dc8 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000144, 8), (unique, 0x1000018c, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x716dc8 | 10 |
| expr_21 | ExprNode | (unique, 0x1000001c, 8) (const, 0x0, 8), (const, 0x937318, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x716dc8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000184, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x716dc8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000144, 8) (unique, 0x1000003c, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x716dc8 | 13 |
| expr_27 | ExprNode | (unique, 0x1000003c, 8) (unique, 0x10000184, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x716dc8 | 14 |
| expr_29 | ExprNode | (unique, 0x1000018c, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_30 | StmtNode | store | 0x716dcc | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000014c, 8), (unique, 0x1000019c, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x716dcc | 16 |
| expr_33 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x716dcc | 17 |
| expr_35 | ExprNode | (unique, 0x10000194, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x716dcc | 18 |
| expr_37 | ExprNode | (unique, 0x1000014c, 8) (unique, 0x1000004c, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x716dcc | 19 |
| expr_39 | ExprNode | (unique, 0x1000004c, 8) (unique, 0x10000194, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x716dcc | 20 |
| expr_41 | ExprNode | (unique, 0x1000019c, 8) (register, 0x40a8, 8) | — | — |
| stmt_42 | StmtNode | store | 0x716dd0 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a4, 8), (unique, 0x48f00, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x716dd0 | 22 |
| expr_45 | ExprNode | (unique, 0x10000054, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x716dd0 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000054, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x716dd0 | 24 |
| expr_49 | ExprNode | (unique, 0x100001a4, 8) (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | store | 0x716dd4 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x716dd4 | 26 |
| expr_53 | ExprNode | (unique, 0x10000064, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x716dd4 | 27 |
| expr_55 | ExprNode | (unique, 0x1000006c, 8) (unique, 0x10000064, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x716dd4 | 28 |
| expr_57 | ExprNode | (unique, 0x100001b4, 8) (unique, 0x100001ac, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x716dd4 | 29 |
| expr_59 | ExprNode | (unique, 0x100001ac, 8) (unique, 0x1000006c, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x716dd4 | 30 |
| expr_61 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001b4, 8) | — | — |
| stmt_62 | StmtNode | store | 0x716dd8 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x716dd8 | 32 |
| expr_65 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x716dd8 | 33 |
| expr_67 | ExprNode | (unique, 0x100001bc, 8) (unique, 0x1000007c, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x716dd8 | 34 |
| expr_69 | ExprNode | (unique, 0x10000154, 8) (unique, 0x10000084, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x716dd8 | 35 |
| expr_71 | ExprNode | (unique, 0x100001cc, 8) (unique, 0x100001c4, 8), (const, 0x1, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x716dd8 | 36 |
| expr_73 | ExprNode | (unique, 0x10000084, 8) (unique, 0x100001bc, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x716dd8 | 37 |
| expr_75 | ExprNode | (unique, 0x100001c4, 8) (unique, 0x10000154, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x716dd8 | 38 |
| expr_77 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001cc, 8) | — | — |
| stmt_78 | StmtNode | store | 0x716ddc | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x716ddc | 40 |
| expr_81 | ExprNode | (unique, 0x10000094, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x716ddc | 41 |
| expr_83 | ExprNode | (unique, 0x1000009c, 8) (unique, 0x10000094, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x716ddc | 42 |
| expr_85 | ExprNode | (unique, 0x100001dc, 8) (unique, 0x100001d4, 8), (const, 0x5, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x716ddc | 43 |
| expr_87 | ExprNode | (unique, 0x100001d4, 8) (unique, 0x1000009c, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x716ddc | 44 |
| expr_89 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001dc, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x716de0 | 45 |
| expr_91 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x716de0 | 46 |
| expr_93 | ExprNode | None (ram, 0x716dec, 1), (unique, 0x31600, 1) | — | — |
| stmt_94 | StmtNode | call | 0x716de8 | 47 |
| expr_95 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100001e4, 8), (unique, 0x100001ec, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x716de8 | 48 |
| expr_97 | ExprNode | (unique, 0x100001e4, 8) (register, 0x40a8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x716de8 | 49 |
| expr_99 | ExprNode | (unique, 0x100001ec, 8) (register, 0x4008, 8) | — | — |
| stmt_100 | StmtNode | load | 0x716dec | 50 |
| expr_101 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x716dec | 51 |
| expr_103 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1d, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x716df0 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_106 | StmtNode | store | 0x716df4 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x716df4 | 54 |
| expr_109 | ExprNode | (unique, 0x100000b4, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x716df4 | 55 |
| expr_111 | ExprNode | (unique, 0x100000bc, 8) (unique, 0x100000b4, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x716df4 | 56 |
| expr_113 | ExprNode | (unique, 0x100001fc, 8) (unique, 0x100001f4, 8), (const, 0x5, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x716df4 | 57 |
| expr_115 | ExprNode | (unique, 0x100001f4, 8) (unique, 0x100000bc, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x716df4 | 58 |
| expr_117 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001fc, 8) | — | — |
| stmt_118 | StmtNode | load | 0x716df8 | 59 |
| expr_119 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x716df8 | 60 |
| expr_121 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1e, 8) | — | — |
| stmt_122 | StmtNode | store | 0x716dfc | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x716dfc | 62 |
| expr_125 | ExprNode | (unique, 0x100000d4, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x716dfc | 63 |
| expr_127 | ExprNode | (unique, 0x100000dc, 8) (unique, 0x100000d4, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x716dfc | 64 |
| expr_129 | ExprNode | (unique, 0x1000020c, 8) (unique, 0x10000204, 8), (const, 0x6, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x716dfc | 65 |
| expr_131 | ExprNode | (unique, 0x10000204, 8) (unique, 0x100000dc, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x716dfc | 66 |
| expr_133 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000020c, 8) | — | — |
| stmt_134 | StmtNode | load | 0x716e00 | 67 |
| expr_135 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x716e00 | 68 |
| expr_137 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1f, 8) | — | — |
| stmt_138 | StmtNode | store | 0x716e04 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x716e04 | 70 |
| expr_141 | ExprNode | (unique, 0x100000f4, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x716e04 | 71 |
| expr_143 | ExprNode | (unique, 0x100000fc, 8) (unique, 0x100000f4, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x716e04 | 72 |
| expr_145 | ExprNode | (unique, 0x1000021c, 8) (unique, 0x10000214, 8), (const, 0x7, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x716e04 | 73 |
| expr_147 | ExprNode | (unique, 0x10000214, 8) (unique, 0x100000fc, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x716e04 | 74 |
| expr_149 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000021c, 8) | — | — |
| stmt_150 | StmtNode | load | 0x716e08 | 75 |
| expr_151 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x716e08 | 76 |
| expr_153 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_154 | StmtNode | store | 0x716e0c | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000022c, 8), (unique, 0x4a100, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x716e0c | 78 |
| expr_157 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x716e0c | 79 |
| expr_159 | ExprNode | (unique, 0x10000224, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x716e0c | 80 |
| expr_161 | ExprNode | (unique, 0x10000164, 8) (unique, 0x1000011c, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x716e0c | 81 |
| expr_163 | ExprNode | (unique, 0x1000011c, 8) (unique, 0x10000224, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x716e0c | 82 |
| expr_165 | ExprNode | (unique, 0x1000022c, 8) (unique, 0x10000164, 8) | — | — |
| stmt_166 | StmtNode | load | 0x716e10 | 83 |
| expr_167 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x716e10 | 84 |
| expr_169 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x21, 8) | — | — |
| stmt_170 | StmtNode | store | 0x716e14 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x716e14 | 86 |
| expr_173 | ExprNode | (unique, 0x1000012c, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x716e14 | 87 |
| expr_175 | ExprNode | (unique, 0x10000234, 8) (unique, 0x1000012c, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x716e14 | 88 |
| expr_177 | ExprNode | (unique, 0x1000016c, 8) (unique, 0x10000134, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x716e14 | 89 |
| expr_179 | ExprNode | (unique, 0x10000244, 8) (unique, 0x1000023c, 8), (const, 0x1, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x716e14 | 90 |
| expr_181 | ExprNode | (unique, 0x10000134, 8) (unique, 0x10000234, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x716e14 | 91 |
| expr_183 | ExprNode | (unique, 0x1000023c, 8) (unique, 0x1000016c, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x716e14 | 92 |
| expr_185 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000244, 8) | — | — |
| stmt_186 | StmtNode | return | 0x716e28 | 93 |
| expr_187 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x716da0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 1 | 0x716da4 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x716da4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 3 | 0x716da8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x716da8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 5 | 0x716dac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x716dac | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 7 | 0x716db4 | (ram, 0x32b7f0, 8)((unique, 0x1000017c, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x1000017c, 8) | inferred |
| 8 | 0x716db4 | (unique, 0x1000017c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000017c, 8) | (register, 0x4000, 8) | inferred |
| 9 | 0x716dc8 | *((unique, 0x10000144, 8)) = (unique, 0x1000018c, 8) |  | (const, 0x1b1, 4), (unique, 0x10000144, 8), (unique, 0x1000018c, 8) | exact |
| 10 | 0x716dc8 | (unique, 0x1000001c, 8) = ptrsub((const, 0x0, 8), (const, 0x937318, 8)) | (unique, 0x1000001c, 8) | (const, 0x0, 8), (const, 0x937318, 8) | inferred |
| 11 | 0x716dc8 | (unique, 0x10000184, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000184, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x716dc8 | (unique, 0x10000144, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0x0, 8)) | (unique, 0x10000144, 8) | (unique, 0x1000003c, 8), (const, 0x0, 8) | inferred |
| 13 | 0x716dc8 | (unique, 0x1000003c, 8) = cast((unique, 0x10000184, 8)) | (unique, 0x1000003c, 8) | (unique, 0x10000184, 8) | inferred |
| 14 | 0x716dc8 | (unique, 0x1000018c, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0x1000018c, 8) | (unique, 0x1000001c, 8) | inferred |
| 15 | 0x716dcc | *((unique, 0x1000014c, 8)) = (unique, 0x1000019c, 8) |  | (const, 0x1b1, 4), (unique, 0x1000014c, 8), (unique, 0x1000019c, 8) | exact |
| 16 | 0x716dcc | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 17 | 0x716dcc | (unique, 0x10000194, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000194, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 18 | 0x716dcc | (unique, 0x1000014c, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x0, 8)) | (unique, 0x1000014c, 8) | (unique, 0x1000004c, 8), (const, 0x0, 8) | inferred |
| 19 | 0x716dcc | (unique, 0x1000004c, 8) = cast((unique, 0x10000194, 8)) | (unique, 0x1000004c, 8) | (unique, 0x10000194, 8) | inferred |
| 20 | 0x716dcc | (unique, 0x1000019c, 8) = cast((register, 0x40a8, 8)) | (unique, 0x1000019c, 8) | (register, 0x40a8, 8) | inferred |
| 21 | 0x716dd0 | *((unique, 0x100001a4, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100001a4, 8), (unique, 0x48f00, 4) | exact |
| 22 | 0x716dd0 | (unique, 0x10000054, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000054, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 23 | 0x716dd0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000054, 8), (const, 0x8, 8) | inferred |
| 24 | 0x716dd0 | (unique, 0x100001a4, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100001a4, 8) | (unique, 0xc000, 8) | inferred |
| 25 | 0x716dd4 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 26 | 0x716dd4 | (unique, 0x10000064, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000064, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 27 | 0x716dd4 | (unique, 0x1000006c, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x8, 8)) | (unique, 0x1000006c, 8) | (unique, 0x10000064, 8), (const, 0x8, 8) | inferred |
| 28 | 0x716dd4 | (unique, 0x100001b4, 8) = (unique, 0x100001ac, 8) + (const, 0x4, 8) | (unique, 0x100001b4, 8) | (unique, 0x100001ac, 8), (const, 0x4, 8) | exact |
| 29 | 0x716dd4 | (unique, 0x100001ac, 8) = cast((unique, 0x1000006c, 8)) | (unique, 0x100001ac, 8) | (unique, 0x1000006c, 8) | inferred |
| 30 | 0x716dd4 | (unique, 0xbc00, 8) = cast((unique, 0x100001b4, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001b4, 8) | inferred |
| 31 | 0x716dd8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 32 | 0x716dd8 | (unique, 0x1000007c, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000007c, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 33 | 0x716dd8 | (unique, 0x100001bc, 8) = ptrsub((unique, 0x1000007c, 8), (const, 0x0, 8)) | (unique, 0x100001bc, 8) | (unique, 0x1000007c, 8), (const, 0x0, 8) | inferred |
| 34 | 0x716dd8 | (unique, 0x10000154, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x0, 8)) | (unique, 0x10000154, 8) | (unique, 0x10000084, 8), (const, 0x0, 8) | inferred |
| 35 | 0x716dd8 | (unique, 0x100001cc, 8) = (unique, 0x100001c4, 8) + (const, 0x1, 8) | (unique, 0x100001cc, 8) | (unique, 0x100001c4, 8), (const, 0x1, 8) | exact |
| 36 | 0x716dd8 | (unique, 0x10000084, 8) = cast((unique, 0x100001bc, 8)) | (unique, 0x10000084, 8) | (unique, 0x100001bc, 8) | inferred |
| 37 | 0x716dd8 | (unique, 0x100001c4, 8) = cast((unique, 0x10000154, 8)) | (unique, 0x100001c4, 8) | (unique, 0x10000154, 8) | inferred |
| 38 | 0x716dd8 | (unique, 0xbc00, 8) = cast((unique, 0x100001cc, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001cc, 8) | inferred |
| 39 | 0x716ddc | *((unique, 0xcb00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 4) | exact |
| 40 | 0x716ddc | (unique, 0x10000094, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000094, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 41 | 0x716ddc | (unique, 0x1000009c, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x8, 8)) | (unique, 0x1000009c, 8) | (unique, 0x10000094, 8), (const, 0x8, 8) | inferred |
| 42 | 0x716ddc | (unique, 0x100001dc, 8) = (unique, 0x100001d4, 8) + (const, 0x5, 8) | (unique, 0x100001dc, 8) | (unique, 0x100001d4, 8), (const, 0x5, 8) | exact |
| 43 | 0x716ddc | (unique, 0x100001d4, 8) = cast((unique, 0x1000009c, 8)) | (unique, 0x100001d4, 8) | (unique, 0x1000009c, 8) | inferred |
| 44 | 0x716ddc | (unique, 0xcb00, 8) = cast((unique, 0x100001dc, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001dc, 8) | inferred |
| 45 | 0x716de0 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 46 | 0x716de0 | if ((unique, 0x31600, 1)) goto (ram, 0x716dec, 1) |  | (ram, 0x716dec, 1), (unique, 0x31600, 1) | inferred |
| 47 | 0x716de8 | (ram, 0x325aa0, 8)((unique, 0x100001e4, 8), (unique, 0x100001ec, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100001e4, 8), (unique, 0x100001ec, 8) | inferred |
| 48 | 0x716de8 | (unique, 0x100001e4, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100001e4, 8) | (register, 0x40a8, 8) | inferred |
| 49 | 0x716de8 | (unique, 0x100001ec, 8) = cast((register, 0x4008, 8)) | (unique, 0x100001ec, 8) | (register, 0x4008, 8) | inferred |
| 50 | 0x716dec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 51 | 0x716dec | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1d, 8) | inferred |
| 52 | 0x716df0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 53 | 0x716df4 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 54 | 0x716df4 | (unique, 0x100000b4, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000b4, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 55 | 0x716df4 | (unique, 0x100000bc, 8) = ptrsub((unique, 0x100000b4, 8), (const, 0x8, 8)) | (unique, 0x100000bc, 8) | (unique, 0x100000b4, 8), (const, 0x8, 8) | inferred |
| 56 | 0x716df4 | (unique, 0x100001fc, 8) = (unique, 0x100001f4, 8) + (const, 0x5, 8) | (unique, 0x100001fc, 8) | (unique, 0x100001f4, 8), (const, 0x5, 8) | exact |
| 57 | 0x716df4 | (unique, 0x100001f4, 8) = cast((unique, 0x100000bc, 8)) | (unique, 0x100001f4, 8) | (unique, 0x100000bc, 8) | inferred |
| 58 | 0x716df4 | (unique, 0xbc00, 8) = cast((unique, 0x100001fc, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001fc, 8) | inferred |
| 59 | 0x716df8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 60 | 0x716df8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1e, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1e, 8) | inferred |
| 61 | 0x716dfc | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 62 | 0x716dfc | (unique, 0x100000d4, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000d4, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 63 | 0x716dfc | (unique, 0x100000dc, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0x8, 8)) | (unique, 0x100000dc, 8) | (unique, 0x100000d4, 8), (const, 0x8, 8) | inferred |
| 64 | 0x716dfc | (unique, 0x1000020c, 8) = (unique, 0x10000204, 8) + (const, 0x6, 8) | (unique, 0x1000020c, 8) | (unique, 0x10000204, 8), (const, 0x6, 8) | exact |
| 65 | 0x716dfc | (unique, 0x10000204, 8) = cast((unique, 0x100000dc, 8)) | (unique, 0x10000204, 8) | (unique, 0x100000dc, 8) | inferred |
| 66 | 0x716dfc | (unique, 0xbc00, 8) = cast((unique, 0x1000020c, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000020c, 8) | inferred |
| 67 | 0x716e00 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 68 | 0x716e00 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1f, 8) | inferred |
| 69 | 0x716e04 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 70 | 0x716e04 | (unique, 0x100000f4, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000f4, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 71 | 0x716e04 | (unique, 0x100000fc, 8) = ptrsub((unique, 0x100000f4, 8), (const, 0x8, 8)) | (unique, 0x100000fc, 8) | (unique, 0x100000f4, 8), (const, 0x8, 8) | inferred |
| 72 | 0x716e04 | (unique, 0x1000021c, 8) = (unique, 0x10000214, 8) + (const, 0x7, 8) | (unique, 0x1000021c, 8) | (unique, 0x10000214, 8), (const, 0x7, 8) | exact |
| 73 | 0x716e04 | (unique, 0x10000214, 8) = cast((unique, 0x100000fc, 8)) | (unique, 0x10000214, 8) | (unique, 0x100000fc, 8) | inferred |
| 74 | 0x716e04 | (unique, 0xbc00, 8) = cast((unique, 0x1000021c, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000021c, 8) | inferred |
| 75 | 0x716e08 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 76 | 0x716e08 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 77 | 0x716e0c | *((unique, 0x1000022c, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0x1000022c, 8), (unique, 0x4a100, 1) | exact |
| 78 | 0x716e0c | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 79 | 0x716e0c | (unique, 0x10000224, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000224, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 80 | 0x716e0c | (unique, 0x10000164, 8) = ptrsub((unique, 0x1000011c, 8), (const, 0x0, 8)) | (unique, 0x10000164, 8) | (unique, 0x1000011c, 8), (const, 0x0, 8) | inferred |
| 81 | 0x716e0c | (unique, 0x1000011c, 8) = cast((unique, 0x10000224, 8)) | (unique, 0x1000011c, 8) | (unique, 0x10000224, 8) | inferred |
| 82 | 0x716e0c | (unique, 0x1000022c, 8) = cast((unique, 0x10000164, 8)) | (unique, 0x1000022c, 8) | (unique, 0x10000164, 8) | inferred |
| 83 | 0x716e10 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 84 | 0x716e10 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x21, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x21, 8) | inferred |
| 85 | 0x716e14 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 86 | 0x716e14 | (unique, 0x1000012c, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000012c, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 87 | 0x716e14 | (unique, 0x10000234, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0x0, 8)) | (unique, 0x10000234, 8) | (unique, 0x1000012c, 8), (const, 0x0, 8) | inferred |
| 88 | 0x716e14 | (unique, 0x1000016c, 8) = ptrsub((unique, 0x10000134, 8), (const, 0x0, 8)) | (unique, 0x1000016c, 8) | (unique, 0x10000134, 8), (const, 0x0, 8) | inferred |
| 89 | 0x716e14 | (unique, 0x10000244, 8) = (unique, 0x1000023c, 8) + (const, 0x1, 8) | (unique, 0x10000244, 8) | (unique, 0x1000023c, 8), (const, 0x1, 8) | exact |
| 90 | 0x716e14 | (unique, 0x10000134, 8) = cast((unique, 0x10000234, 8)) | (unique, 0x10000134, 8) | (unique, 0x10000234, 8) | inferred |
| 91 | 0x716e14 | (unique, 0x1000023c, 8) = cast((unique, 0x1000016c, 8)) | (unique, 0x1000023c, 8) | (unique, 0x1000016c, 8) | inferred |
| 92 | 0x716e14 | (unique, 0xbc00, 8) = cast((unique, 0x10000244, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000244, 8) | inferred |
| 93 | 0x716e28 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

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
    BB0["Block 0\n0x716d84\n0x716de0"]
    BB1["Block 1\n0x716de4\n0x716de8"]
    BB2["Block 2\n0x716dec\n0x716e28"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x716d84 | 0x716de0 | 0 | 2 |
| 1 | 0x716de4 | 0x716de8 | 1 | 1 |
| 2 | 0x716dec | 0x716e28 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x716d84\n0x716de3"]
    BB1["Block 1\n0x716de4\n0x716deb"]
    BB2["Block 2\n0x716dec\n0x716e2b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x716d84 | 0x716de3 | 24 |
| 1 | 0x716de4 | 0x716deb | 2 |
| 2 | 0x716dec | 0x716e2b | 16 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleCarSetPedOut * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x10000144, 8) |
| global_write | addr: (unique, 0x1000014c, 8) |
| global_write | addr: (unique, 0x100001a4, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000022c, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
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
| `operator_new` | `CTask` | `0x32c460` | `0x716da0` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x716db4` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x716de8` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881678` | — | — | INDIRECTION | No | Yes |
| `0x8f5528` | — | — | DATA | No | Yes |
| `0x937328` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskSimpleCarSetPedOut::Clone | CTaskSimpleCarSetPedOut | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleCarSetPedOut`

```mermaid
classDiagram
    class CTaskSimpleCarSetPedOut {
        CTaskSimple super_CTaskSimple
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        bool m_bSwitchOffEngine
        bool m_bWarpingOutOfCar
        CTaskSimpleCarSetPedOut()
        ProcessPed()
        ~CTaskSimpleCarSetPedOut()
        PositionPedOutOfCollision()
        virtual ProcessPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937308`
