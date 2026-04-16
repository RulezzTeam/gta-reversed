# Function: `Clone`

> **Qualified Name:** `CTaskComplexCopInCar::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x75db9c` |
| **Signature** | `CTask * Clone(CTaskComplexCopInCar * this)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexCopInCar` |
| **Class** | `CTaskComplexCopInCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 53 |
| **Body Range** | `0x75db9c` .. `0x75dc6f` |

## Function Metadata

**Comment:**

TaskPolice.h:209
DWARF DIE: 1053370
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * Clone(CTaskComplexCopInCar * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x75db9c
 * Qualified namespace: CTaskComplexCopInCar
 * Class / struct (namespace): CTaskComplexCopInCar
 * Signature: CTask * Clone(CTaskComplexCopInCar * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: byte | byte
 * TYPE: CPed * | CPed
 * TYPE: CTask * * | CTask
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTaskComplexCopInCar * | CTaskComplexCopInCar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskPolice.h:209
   DWARF DIE: 1053370
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * Clone(CTaskComplexCopInCar * this) */

CTask * __thiscall CTaskComplexCopInCar::Clone(CTaskComplexCopInCar *this)

{
  CVehicle *this_00;
  byte bVar1;
  byte bVar2;
  CTaskComplex *this_01;
  CTask **ppAddress;
  CPed *this_02;
  CTask **ppAddress_00;
  CPed *pCVar3;
  
  this_01 = CTask::operator_new(0x50);
  this_00 = this->m_pCopVehicle;
  this_02 = this->m_pColleague;
  pCVar3 = this->m_pTargetPed;
  bVar1 = this->field_0x48;
                    /* Begin: inline void CTaskComplexCopInCar(CTaskComplexCopInCar * this, CVehicle
                       * pCopVehicle, CPed * pColleague, CPed * pTargetPed, bool bIsDriver) */
  CTaskComplex::CTaskComplex(this_01);
  (this_01->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexCopInCar_0093af50;
  this_01[1].super_CTask._vptr_CTask = (_func_int **)this_00;
  ppAddress_00 = &this_01[1].super_CTask.m_pParent;
  *ppAddress_00 = (CTask *)this_02;
  ppAddress = &this_01[1].m_pSubTask;
  *ppAddress = (CTask *)pCVar3;
  bVar2 = *(byte *)&this_01[3].super_CTask._vptr_CTask;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  *(undefined2 *)&this_01[2].super_CTask.m_pParent = 0;
  this_01[2].super_CTask._vptr_CTask = (_func_int **)0x0;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  *(undefined8 *)((long)&this_01[2].super_CTask.m_pParent + 4) = 0;
  *(undefined2 *)((long)&this_01[2].m_pSubTask + 4) = 0;
  *(byte *)&this_01[3].super_CTask._vptr_CTask = bVar2 & 0xfa | bVar1 & 1 | 4;
  if (this_00 != (CVehicle *)0x0) {
    CEntity::RegisterReference((CEntity *)this_00,(CEntity **)(this_01 + 1));
    this_02 = (CPed *)*ppAddress_00;
  }
  if (this_02 != (CPed *)0x0) {
    CEntity::RegisterReference((CEntity *)this_02,(CEntity **)ppAddress_00);
  }
  if ((CEntity *)*ppAddress != (CEntity *)0x0) {
    CEntity::RegisterReference((CEntity *)*ppAddress,(CEntity **)ppAddress);
  }
  return &this_01->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x75dbbc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 1 | `0x75dbc0` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2 | `0x75dbc0` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 3 | `0x75dbc0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x75dbc0` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x75dbc4` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x75dbc4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x75dbc8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 8 | `0x75dbc8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x75dbd0` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 10 | `0x75dbec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000011f, 8), (unique, 0x10000167, 8)` | Store value to memory address |
| 11 | `0x75dbec` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(const, 0x0, 8), (const, 0x93af50, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x75dbec` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x75dbec` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(unique, 0x10000067, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x75dbec` | **CAST** | `(unique, 0x10000167, 8)` | `(unique, 0x1000003f, 8)` | Type cast without changing bit representation |
| 15 | `0x75dbf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000127, 8), (unique, 0x1000016f, 8)` | Store value to memory address |
| 16 | `0x75dbf0` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x75dbf0` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x75dbf0` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(unique, 0x10000077, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x75dbf0` | **CAST** | `(unique, 0x1000016f, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 20 | `0x75dbf4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b0, 8), (unique, 0x10000177, 8)` | Store value to memory address |
| 21 | `0x75dbf4` | **PTRADD** | `(unique, 0x1000007f, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x75dbf4` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(unique, 0x1000007f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x75dbf4` | **PTRSUB** | `(register, 0x40b0, 8)` | `(unique, 0x10000087, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x75dbf4` | **CAST** | `(unique, 0x10000177, 8)` | `(unique, 0x48700, 8)` | Type cast without changing bit representation |
| 25 | `0x75dbf8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (unique, 0x1000017f, 8)` | Store value to memory address |
| 26 | `0x75dbf8` | **PTRADD** | `(unique, 0x10000097, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x75dbf8` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x10000097, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x75dbf8` | **CAST** | `(unique, 0x1000017f, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 29 | `0x75dbfc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000187, 8)` | Load value from memory address |
| 30 | `0x75dbfc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x75dbfc` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x75dbfc` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(unique, 0x100000af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x75dbfc` | **CAST** | `(unique, 0x10000187, 8)` | `(unique, 0x10000137, 8)` | Type cast without changing bit representation |
| 34 | `0x75dc04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000018f, 8), (const, 0x0, 2)` | Store value to memory address |
| 35 | `0x75dc04` | **PTRADD** | `(unique, 0x100000b7, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x75dc04` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(unique, 0x100000b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x75dc04` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100000bf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x75dc04` | **CAST** | `(unique, 0x1000018f, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 39 | `0x75dc08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000147, 8), (const, 0x0, 8)` | Store value to memory address |
| 40 | `0x75dc08` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x75dc08` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x75dc08` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(unique, 0x100000d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x75dc10` | **INT_AND** | `(unique, 0x10000034, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 44 | `0x75dc10` | **INT_AND** | `(unique, 0x10000033, 1)` | `(unique, 0x4a100, 1), (const, 0xfa, 1)` | Bitwise AND |
| 45 | `0x75dc10` | **INT_OR** | `(unique, 0x10000031, 1)` | `(unique, 0x10000033, 1), (unique, 0x10000034, 1)` | Bitwise OR |
| 46 | `0x75dc14` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000031, 1), (const, 0x4, 1)` | Bitwise OR |
| 47 | `0x75dc18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 48 | `0x75dc18` | **PTRADD** | `(unique, 0x100000df, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x75dc18` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(unique, 0x100000df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x75dc18` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(unique, 0x100000e7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x75dc18` | **INT_ADD** | `(unique, 0x1000019f, 8)` | `(unique, 0x10000197, 8), (const, 0x4, 8)` | Integer addition |
| 52 | `0x75dc18` | **CAST** | `(unique, 0x10000197, 8)` | `(unique, 0x1000014f, 8)` | Type cast without changing bit representation |
| 53 | `0x75dc18` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000019f, 8)` | Type cast without changing bit representation |
| 54 | `0x75dc1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 55 | `0x75dc1c` | **PTRADD** | `(unique, 0x100000f7, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x75dc1c` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(unique, 0x100000f7, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x75dc1c` | **INT_ADD** | `(unique, 0x100001af, 8)` | `(unique, 0x100001a7, 8), (const, 0x4, 8)` | Integer addition |
| 58 | `0x75dc1c` | **CAST** | `(unique, 0x100001a7, 8)` | `(unique, 0x100000ff, 8)` | Type cast without changing bit representation |
| 59 | `0x75dc1c` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100001af, 8)` | Type cast without changing bit representation |
| 60 | `0x75dc20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b7, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 61 | `0x75dc20` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x75dc20` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x75dc20` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(unique, 0x10000117, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x75dc20` | **CAST** | `(unique, 0x100001b7, 8)` | `(unique, 0x1000015f, 8)` | Type cast without changing bit representation |
| 65 | `0x75dc24` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 66 | `0x75dc24` | **CBRANCH** | `` | `(ram, 0x75dc34, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 67 | `0x75dc2c` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100001bf, 8), (unique, 0x100001c7, 8)` | Direct function call |
| 68 | `0x75dc2c` | **CAST** | `(unique, 0x100001bf, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 69 | `0x75dc2c` | **CAST** | `(unique, 0x100001c7, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 70 | `0x75dc30` | **LOAD** | `(unique, 0x100001cf, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 71 | `0x75dc30` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x100001cf, 8)` | Type cast without changing bit representation |
| 72 | `0x75dc34` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 73 | `0x75dc34` | **CBRANCH** | `` | `(ram, 0x75dc44, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 74 | `0x75dc34` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x48700, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x75dc40` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100001d7, 8), (unique, 0x100001df, 8)` | Direct function call |
| 76 | `0x75dc40` | **CAST** | `(unique, 0x100001d7, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 77 | `0x75dc40` | **CAST** | `(unique, 0x100001df, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 78 | `0x75dc44` | **LOAD** | `(unique, 0x100001e7, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 79 | `0x75dc44` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100001e7, 8)` | Type cast without changing bit representation |
| 80 | `0x75dc48` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 81 | `0x75dc48` | **CBRANCH** | `` | `(ram, 0x75dc54, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 82 | `0x75dc50` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4000, 8), (unique, 0x100001ef, 8)` | Direct function call |
| 83 | `0x75dc50` | **CAST** | `(unique, 0x100001ef, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 84 | `0x75dc54` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 85 | `0x75dc6c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100001f7, 8)` | Return from current function |
| 86 | `0x75dc6c` | **PTRSUB** | `(unique, 0x100001f7, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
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
| this_01 | (register, 0x4000, 8) | ? | — | 37 | 371 | 334 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 77 | 94 | 17 |
| this_02 | (unique, 0x48700, 8) | ? | — | 41 | 384 | 343 |
| this_02 | (register, 0x40a8, 8) | ? | — | 117 | 396 | 279 |
| this_02 | (register, 0x40a8, 8) | ? | — | 250 | 395 | 145 |
| ppAddress | (register, 0x40a0, 8) | ? | — | 75 | 399 | 324 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 47 | 92 | 45 |
| this_00 | (unique, 0x48400, 8) | ? | — | 39 | 393 | 354 |
| pCVar3 | (register, 0x40c0, 8) | ? | — | 45 | 385 | 340 |
| ppAddress_00 | (register, 0x40b0, 8) | ? | — | 72 | 397 | 325 |
| this | (register, 0x4000, 8) | ? | — | 346 | 349 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexCopInCar * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_02 | (register, 0x40a8, 8) | 0x75dc34 | INT_NOTEQUAL@0x75dc34, CAST@0x75dc40 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 43

## Decompiler AST

Nodes: 182 | Edges: 181

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x75db9c | — |
| block_1 | BlockNode | B1 | 0x75dc28 | — |
| block_2 | BlockNode | B2 | 0x75dc34 | — |
| block_3 | BlockNode | B3 | 0x75dc38 | — |
| block_4 | BlockNode | B4 | 0x75dc44 | — |
| block_5 | BlockNode | B5 | 0x75dc4c | — |
| block_6 | BlockNode | B6 | 0x75dc54 | — |
| stmt_0 | StmtNode | call | 0x75dbbc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_2 | StmtNode | load | 0x75dbc0 | 1 |
| expr_3 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_4 | StmtNode | load | 0x75dbc0 | 2 |
| expr_5 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x75dbc0 | 3 |
| expr_7 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x75dbc0 | 4 |
| expr_9 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_10 | StmtNode | load | 0x75dbc4 | 5 |
| expr_11 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x75dbc4 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_14 | StmtNode | load | 0x75dbc8 | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x75dbc8 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_18 | StmtNode | call | 0x75dbd0 | 9 |
| expr_19 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | store | 0x75dbec | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000011f, 8), (unique, 0x10000167, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x75dbec | 11 |
| expr_23 | ExprNode | (unique, 0x1000003f, 8) (const, 0x0, 8), (const, 0x93af50, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x75dbec | 12 |
| expr_25 | ExprNode | (unique, 0x10000067, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x75dbec | 13 |
| expr_27 | ExprNode | (unique, 0x1000011f, 8) (unique, 0x10000067, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x75dbec | 14 |
| expr_29 | ExprNode | (unique, 0x10000167, 8) (unique, 0x1000003f, 8) | — | — |
| stmt_30 | StmtNode | store | 0x75dbf0 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000127, 8), (unique, 0x1000016f, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x75dbf0 | 16 |
| expr_33 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x75dbf0 | 17 |
| expr_35 | ExprNode | (unique, 0x10000077, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x75dbf0 | 18 |
| expr_37 | ExprNode | (unique, 0x10000127, 8) (unique, 0x10000077, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x75dbf0 | 19 |
| expr_39 | ExprNode | (unique, 0x1000016f, 8) (unique, 0x48400, 8) | — | — |
| stmt_40 | StmtNode | store | 0x75dbf4 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (register, 0x40b0, 8), (unique, 0x10000177, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x75dbf4 | 21 |
| expr_43 | ExprNode | (unique, 0x1000007f, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x75dbf4 | 22 |
| expr_45 | ExprNode | (unique, 0x10000087, 8) (unique, 0x1000007f, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x75dbf4 | 23 |
| expr_47 | ExprNode | (register, 0x40b0, 8) (unique, 0x10000087, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x75dbf4 | 24 |
| expr_49 | ExprNode | (unique, 0x10000177, 8) (unique, 0x48700, 8) | — | — |
| stmt_50 | StmtNode | store | 0x75dbf8 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a0, 8), (unique, 0x1000017f, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x75dbf8 | 26 |
| expr_53 | ExprNode | (unique, 0x10000097, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x75dbf8 | 27 |
| expr_55 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000097, 8), (const, 0x10, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x75dbf8 | 28 |
| expr_57 | ExprNode | (unique, 0x1000017f, 8) (register, 0x40c0, 8) | — | — |
| stmt_58 | StmtNode | load | 0x75dbfc | 29 |
| expr_59 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000187, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x75dbfc | 30 |
| expr_61 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x75dbfc | 31 |
| expr_63 | ExprNode | (unique, 0x100000af, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x75dbfc | 32 |
| expr_65 | ExprNode | (unique, 0x10000137, 8) (unique, 0x100000af, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x75dbfc | 33 |
| expr_67 | ExprNode | (unique, 0x10000187, 8) (unique, 0x10000137, 8) | — | — |
| stmt_68 | StmtNode | store | 0x75dc04 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000018f, 8), (const, 0x0, 2) | — | — |
| stmt_70 | StmtNode | assignment | 0x75dc04 | 35 |
| expr_71 | ExprNode | (unique, 0x100000b7, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x75dc04 | 36 |
| expr_73 | ExprNode | (unique, 0x100000bf, 8) (unique, 0x100000b7, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x75dc04 | 37 |
| expr_75 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000bf, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x75dc04 | 38 |
| expr_77 | ExprNode | (unique, 0x1000018f, 8) (unique, 0xbe00, 8) | — | — |
| stmt_78 | StmtNode | store | 0x75dc08 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000147, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x75dc08 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x75dc08 | 41 |
| expr_83 | ExprNode | (unique, 0x100000d7, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x75dc08 | 42 |
| expr_85 | ExprNode | (unique, 0x10000147, 8) (unique, 0x100000d7, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x75dc10 | 43 |
| expr_87 | ExprNode | (unique, 0x10000034, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x75dc10 | 44 |
| expr_89 | ExprNode | (unique, 0x10000033, 1) (unique, 0x4a100, 1), (const, 0xfa, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x75dc10 | 45 |
| expr_91 | ExprNode | (unique, 0x10000031, 1) (unique, 0x10000033, 1), (unique, 0x10000034, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x75dc14 | 46 |
| expr_93 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000031, 1), (const, 0x4, 1) | — | — |
| stmt_94 | StmtNode | store | 0x75dc18 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x75dc18 | 48 |
| expr_97 | ExprNode | (unique, 0x100000df, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x75dc18 | 49 |
| expr_99 | ExprNode | (unique, 0x100000e7, 8) (unique, 0x100000df, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x75dc18 | 50 |
| expr_101 | ExprNode | (unique, 0x1000014f, 8) (unique, 0x100000e7, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x75dc18 | 51 |
| expr_103 | ExprNode | (unique, 0x1000019f, 8) (unique, 0x10000197, 8), (const, 0x4, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x75dc18 | 52 |
| expr_105 | ExprNode | (unique, 0x10000197, 8) (unique, 0x1000014f, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x75dc18 | 53 |
| expr_107 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000019f, 8) | — | — |
| stmt_108 | StmtNode | store | 0x75dc1c | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_110 | StmtNode | assignment | 0x75dc1c | 55 |
| expr_111 | ExprNode | (unique, 0x100000f7, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x75dc1c | 56 |
| expr_113 | ExprNode | (unique, 0x100000ff, 8) (unique, 0x100000f7, 8), (const, 0x10, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x75dc1c | 57 |
| expr_115 | ExprNode | (unique, 0x100001af, 8) (unique, 0x100001a7, 8), (const, 0x4, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x75dc1c | 58 |
| expr_117 | ExprNode | (unique, 0x100001a7, 8) (unique, 0x100000ff, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x75dc1c | 59 |
| expr_119 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001af, 8) | — | — |
| stmt_120 | StmtNode | store | 0x75dc20 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b7, 8), (unique, 0x74700, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x75dc20 | 61 |
| expr_123 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x75dc20 | 62 |
| expr_125 | ExprNode | (unique, 0x10000117, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x75dc20 | 63 |
| expr_127 | ExprNode | (unique, 0x1000015f, 8) (unique, 0x10000117, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x75dc20 | 64 |
| expr_129 | ExprNode | (unique, 0x100001b7, 8) (unique, 0x1000015f, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x75dc24 | 65 |
| expr_131 | ExprNode | (unique, 0x31600, 1) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | branch | 0x75dc24 | 66 |
| expr_133 | ExprNode | None (ram, 0x75dc34, 1), (unique, 0x31600, 1) | — | — |
| stmt_134 | StmtNode | call | 0x75dc2c | 67 |
| expr_135 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100001bf, 8), (unique, 0x100001c7, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x75dc2c | 68 |
| expr_137 | ExprNode | (unique, 0x100001bf, 8) (unique, 0x48400, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x75dc2c | 69 |
| expr_139 | ExprNode | (unique, 0x100001c7, 8) (register, 0x4008, 8) | — | — |
| stmt_140 | StmtNode | load | 0x75dc30 | 70 |
| expr_141 | ExprNode | (unique, 0x100001cf, 8) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x75dc30 | 71 |
| expr_143 | ExprNode | (register, 0x40a8, 8) (unique, 0x100001cf, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x75dc34 | 72 |
| expr_145 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | branch | 0x75dc34 | 73 |
| expr_147 | ExprNode | None (ram, 0x75dc44, 1), (unique, 0x31600, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x75dc34 | 74 |
| expr_149 | ExprNode | (register, 0x40a8, 8) (unique, 0x48700, 8), (register, 0x40a8, 8) | — | — |
| stmt_150 | StmtNode | call | 0x75dc40 | 75 |
| expr_151 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100001d7, 8), (unique, 0x100001df, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x75dc40 | 76 |
| expr_153 | ExprNode | (unique, 0x100001d7, 8) (register, 0x40a8, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x75dc40 | 77 |
| expr_155 | ExprNode | (unique, 0x100001df, 8) (register, 0x40b0, 8) | — | — |
| stmt_156 | StmtNode | load | 0x75dc44 | 78 |
| expr_157 | ExprNode | (unique, 0x100001e7, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x75dc44 | 79 |
| expr_159 | ExprNode | (register, 0x4000, 8) (unique, 0x100001e7, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x75dc48 | 80 |
| expr_161 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | branch | 0x75dc48 | 81 |
| expr_163 | ExprNode | None (ram, 0x75dc54, 1), (unique, 0x31600, 1) | — | — |
| stmt_164 | StmtNode | call | 0x75dc50 | 82 |
| expr_165 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x4000, 8), (unique, 0x100001ef, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x75dc50 | 83 |
| expr_167 | ExprNode | (unique, 0x100001ef, 8) (register, 0x40a0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x75dc54 | 84 |
| expr_169 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_170 | StmtNode | return | 0x75dc6c | 85 |
| expr_171 | ExprNode | None (const, 0x0, 8), (unique, 0x100001f7, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x75dc6c | 86 |
| expr_173 | ExprNode | (unique, 0x100001f7, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x75dbbc | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 1 | 0x75dbc0 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 2 | 0x75dbc0 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 3 | 0x75dbc0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 4 | 0x75dbc0 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 5 | 0x75dbc4 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x75dbc4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 7 | 0x75dbc8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 8 | 0x75dbc8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 9 | 0x75dbd0 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x75dbec | *((unique, 0x1000011f, 8)) = (unique, 0x10000167, 8) |  | (const, 0x1b1, 4), (unique, 0x1000011f, 8), (unique, 0x10000167, 8) | exact |
| 11 | 0x75dbec | (unique, 0x1000003f, 8) = ptrsub((const, 0x0, 8), (const, 0x93af50, 8)) | (unique, 0x1000003f, 8) | (const, 0x0, 8), (const, 0x93af50, 8) | inferred |
| 12 | 0x75dbec | (unique, 0x10000067, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000067, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x75dbec | (unique, 0x1000011f, 8) = ptrsub((unique, 0x10000067, 8), (const, 0x0, 8)) | (unique, 0x1000011f, 8) | (unique, 0x10000067, 8), (const, 0x0, 8) | inferred |
| 14 | 0x75dbec | (unique, 0x10000167, 8) = cast((unique, 0x1000003f, 8)) | (unique, 0x10000167, 8) | (unique, 0x1000003f, 8) | inferred |
| 15 | 0x75dbf0 | *((unique, 0x10000127, 8)) = (unique, 0x1000016f, 8) |  | (const, 0x1b1, 4), (unique, 0x10000127, 8), (unique, 0x1000016f, 8) | exact |
| 16 | 0x75dbf0 | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 17 | 0x75dbf0 | (unique, 0x10000077, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000077, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 18 | 0x75dbf0 | (unique, 0x10000127, 8) = ptrsub((unique, 0x10000077, 8), (const, 0x0, 8)) | (unique, 0x10000127, 8) | (unique, 0x10000077, 8), (const, 0x0, 8) | inferred |
| 19 | 0x75dbf0 | (unique, 0x1000016f, 8) = cast((unique, 0x48400, 8)) | (unique, 0x1000016f, 8) | (unique, 0x48400, 8) | inferred |
| 20 | 0x75dbf4 | *((register, 0x40b0, 8)) = (unique, 0x10000177, 8) |  | (const, 0x1b1, 4), (register, 0x40b0, 8), (unique, 0x10000177, 8) | exact |
| 21 | 0x75dbf4 | (unique, 0x1000007f, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x1000007f, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 22 | 0x75dbf4 | (unique, 0x10000087, 8) = ptrsub((unique, 0x1000007f, 8), (const, 0x0, 8)) | (unique, 0x10000087, 8) | (unique, 0x1000007f, 8), (const, 0x0, 8) | inferred |
| 23 | 0x75dbf4 | (register, 0x40b0, 8) = ptrsub((unique, 0x10000087, 8), (const, 0x8, 8)) | (register, 0x40b0, 8) | (unique, 0x10000087, 8), (const, 0x8, 8) | inferred |
| 24 | 0x75dbf4 | (unique, 0x10000177, 8) = cast((unique, 0x48700, 8)) | (unique, 0x10000177, 8) | (unique, 0x48700, 8) | inferred |
| 25 | 0x75dbf8 | *((register, 0x40a0, 8)) = (unique, 0x1000017f, 8) |  | (const, 0x1b1, 4), (register, 0x40a0, 8), (unique, 0x1000017f, 8) | exact |
| 26 | 0x75dbf8 | (unique, 0x10000097, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000097, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 27 | 0x75dbf8 | (register, 0x40a0, 8) = ptrsub((unique, 0x10000097, 8), (const, 0x10, 8)) | (register, 0x40a0, 8) | (unique, 0x10000097, 8), (const, 0x10, 8) | inferred |
| 28 | 0x75dbf8 | (unique, 0x1000017f, 8) = cast((register, 0x40c0, 8)) | (unique, 0x1000017f, 8) | (register, 0x40c0, 8) | inferred |
| 29 | 0x75dbfc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000187, 8) | exact |
| 30 | 0x75dbfc | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 31 | 0x75dbfc | (unique, 0x100000af, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100000af, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 32 | 0x75dbfc | (unique, 0x10000137, 8) = ptrsub((unique, 0x100000af, 8), (const, 0x0, 8)) | (unique, 0x10000137, 8) | (unique, 0x100000af, 8), (const, 0x0, 8) | inferred |
| 33 | 0x75dbfc | (unique, 0x10000187, 8) = cast((unique, 0x10000137, 8)) | (unique, 0x10000187, 8) | (unique, 0x10000137, 8) | inferred |
| 34 | 0x75dc04 | *((unique, 0x1000018f, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000018f, 8), (const, 0x0, 2) | exact |
| 35 | 0x75dc04 | (unique, 0x100000b7, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000b7, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 36 | 0x75dc04 | (unique, 0x100000bf, 8) = ptrsub((unique, 0x100000b7, 8), (const, 0x0, 8)) | (unique, 0x100000bf, 8) | (unique, 0x100000b7, 8), (const, 0x0, 8) | inferred |
| 37 | 0x75dc04 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100000bf, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000bf, 8), (const, 0x8, 8) | inferred |
| 38 | 0x75dc04 | (unique, 0x1000018f, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000018f, 8) | (unique, 0xbe00, 8) | inferred |
| 39 | 0x75dc08 | *((unique, 0x10000147, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000147, 8), (const, 0x0, 8) | exact |
| 40 | 0x75dc08 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 41 | 0x75dc08 | (unique, 0x100000d7, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100000d7, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 42 | 0x75dc08 | (unique, 0x10000147, 8) = ptrsub((unique, 0x100000d7, 8), (const, 0x0, 8)) | (unique, 0x10000147, 8) | (unique, 0x100000d7, 8), (const, 0x0, 8) | inferred |
| 43 | 0x75dc10 | (unique, 0x10000034, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000034, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 44 | 0x75dc10 | (unique, 0x10000033, 1) = int_and((unique, 0x4a100, 1), (const, 0xfa, 1)) | (unique, 0x10000033, 1) | (unique, 0x4a100, 1), (const, 0xfa, 1) | inferred |
| 45 | 0x75dc10 | (unique, 0x10000031, 1) = int_or((unique, 0x10000033, 1), (unique, 0x10000034, 1)) | (unique, 0x10000031, 1) | (unique, 0x10000033, 1), (unique, 0x10000034, 1) | inferred |
| 46 | 0x75dc14 | (unique, 0x74700, 1) = int_or((unique, 0x10000031, 1), (const, 0x4, 1)) | (unique, 0x74700, 1) | (unique, 0x10000031, 1), (const, 0x4, 1) | inferred |
| 47 | 0x75dc18 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 48 | 0x75dc18 | (unique, 0x100000df, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000df, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 49 | 0x75dc18 | (unique, 0x100000e7, 8) = ptrsub((unique, 0x100000df, 8), (const, 0x0, 8)) | (unique, 0x100000e7, 8) | (unique, 0x100000df, 8), (const, 0x0, 8) | inferred |
| 50 | 0x75dc18 | (unique, 0x1000014f, 8) = ptrsub((unique, 0x100000e7, 8), (const, 0x8, 8)) | (unique, 0x1000014f, 8) | (unique, 0x100000e7, 8), (const, 0x8, 8) | inferred |
| 51 | 0x75dc18 | (unique, 0x1000019f, 8) = (unique, 0x10000197, 8) + (const, 0x4, 8) | (unique, 0x1000019f, 8) | (unique, 0x10000197, 8), (const, 0x4, 8) | exact |
| 52 | 0x75dc18 | (unique, 0x10000197, 8) = cast((unique, 0x1000014f, 8)) | (unique, 0x10000197, 8) | (unique, 0x1000014f, 8) | inferred |
| 53 | 0x75dc18 | (unique, 0xcb00, 8) = cast((unique, 0x1000019f, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000019f, 8) | inferred |
| 54 | 0x75dc1c | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 55 | 0x75dc1c | (unique, 0x100000f7, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000f7, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 56 | 0x75dc1c | (unique, 0x100000ff, 8) = ptrsub((unique, 0x100000f7, 8), (const, 0x10, 8)) | (unique, 0x100000ff, 8) | (unique, 0x100000f7, 8), (const, 0x10, 8) | inferred |
| 57 | 0x75dc1c | (unique, 0x100001af, 8) = (unique, 0x100001a7, 8) + (const, 0x4, 8) | (unique, 0x100001af, 8) | (unique, 0x100001a7, 8), (const, 0x4, 8) | exact |
| 58 | 0x75dc1c | (unique, 0x100001a7, 8) = cast((unique, 0x100000ff, 8)) | (unique, 0x100001a7, 8) | (unique, 0x100000ff, 8) | inferred |
| 59 | 0x75dc1c | (unique, 0xbe00, 8) = cast((unique, 0x100001af, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001af, 8) | inferred |
| 60 | 0x75dc20 | *((unique, 0x100001b7, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0x100001b7, 8), (unique, 0x74700, 1) | exact |
| 61 | 0x75dc20 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 62 | 0x75dc20 | (unique, 0x10000117, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000117, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 63 | 0x75dc20 | (unique, 0x1000015f, 8) = ptrsub((unique, 0x10000117, 8), (const, 0x0, 8)) | (unique, 0x1000015f, 8) | (unique, 0x10000117, 8), (const, 0x0, 8) | inferred |
| 64 | 0x75dc20 | (unique, 0x100001b7, 8) = cast((unique, 0x1000015f, 8)) | (unique, 0x100001b7, 8) | (unique, 0x1000015f, 8) | inferred |
| 65 | 0x75dc24 | (unique, 0x31600, 1) = int_notequal((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 66 | 0x75dc24 | if ((unique, 0x31600, 1)) goto (ram, 0x75dc34, 1) |  | (ram, 0x75dc34, 1), (unique, 0x31600, 1) | inferred |
| 67 | 0x75dc2c | (ram, 0x325aa0, 8)((unique, 0x100001bf, 8), (unique, 0x100001c7, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100001bf, 8), (unique, 0x100001c7, 8) | inferred |
| 68 | 0x75dc2c | (unique, 0x100001bf, 8) = cast((unique, 0x48400, 8)) | (unique, 0x100001bf, 8) | (unique, 0x48400, 8) | inferred |
| 69 | 0x75dc2c | (unique, 0x100001c7, 8) = cast((register, 0x4008, 8)) | (unique, 0x100001c7, 8) | (register, 0x4008, 8) | inferred |
| 70 | 0x75dc30 | (unique, 0x100001cf, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001cf, 8) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 71 | 0x75dc30 | (register, 0x40a8, 8) = cast((unique, 0x100001cf, 8)) | (register, 0x40a8, 8) | (unique, 0x100001cf, 8) | inferred |
| 72 | 0x75dc34 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 73 | 0x75dc34 | if ((unique, 0x31600, 1)) goto (ram, 0x75dc44, 1) |  | (ram, 0x75dc44, 1), (unique, 0x31600, 1) | inferred |
| 74 | 0x75dc34 | (register, 0x40a8, 8) = phi((unique, 0x48700, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (unique, 0x48700, 8), (register, 0x40a8, 8) | inferred |
| 75 | 0x75dc40 | (ram, 0x325aa0, 8)((unique, 0x100001d7, 8), (unique, 0x100001df, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100001d7, 8), (unique, 0x100001df, 8) | inferred |
| 76 | 0x75dc40 | (unique, 0x100001d7, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100001d7, 8) | (register, 0x40a8, 8) | inferred |
| 77 | 0x75dc40 | (unique, 0x100001df, 8) = cast((register, 0x40b0, 8)) | (unique, 0x100001df, 8) | (register, 0x40b0, 8) | inferred |
| 78 | 0x75dc44 | (unique, 0x100001e7, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001e7, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 79 | 0x75dc44 | (register, 0x4000, 8) = cast((unique, 0x100001e7, 8)) | (register, 0x4000, 8) | (unique, 0x100001e7, 8) | inferred |
| 80 | 0x75dc48 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 81 | 0x75dc48 | if ((unique, 0x31600, 1)) goto (ram, 0x75dc54, 1) |  | (ram, 0x75dc54, 1), (unique, 0x31600, 1) | inferred |
| 82 | 0x75dc50 | (ram, 0x325aa0, 8)((register, 0x4000, 8), (unique, 0x100001ef, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4000, 8), (unique, 0x100001ef, 8) | inferred |
| 83 | 0x75dc50 | (unique, 0x100001ef, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100001ef, 8) | (register, 0x40a0, 8) | inferred |
| 84 | 0x75dc54 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 85 | 0x75dc6c | return (unique, 0x100001f7, 8) |  | (const, 0x0, 8), (unique, 0x100001f7, 8) | inferred |
| 86 | 0x75dc6c | (unique, 0x100001f7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100001f7, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x75db9c\n0x75dc24"]
    BB1["Block 1\n0x75dc28\n0x75dc30"]
    BB2["Block 2\n0x75dc34\n0x75dc34"]
    BB3["Block 3\n0x75dc38\n0x75dc40"]
    BB4["Block 4\n0x75dc44\n0x75dc48"]
    BB5["Block 5\n0x75dc4c\n0x75dc50"]
    BB6["Block 6\n0x75dc54\n0x75dc6c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x75db9c | 0x75dc24 | 0 | 2 |
| 1 | 0x75dc28 | 0x75dc30 | 1 | 1 |
| 2 | 0x75dc34 | 0x75dc34 | 2 | 2 |
| 3 | 0x75dc38 | 0x75dc40 | 1 | 1 |
| 4 | 0x75dc44 | 0x75dc48 | 2 | 2 |
| 5 | 0x75dc4c | 0x75dc50 | 1 | 1 |
| 6 | 0x75dc54 | 0x75dc6c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x75db9c\n0x75dc27"]
    BB1["Block 1\n0x75dc28\n0x75dc33"]
    BB2["Block 2\n0x75dc34\n0x75dc37"]
    BB3["Block 3\n0x75dc38\n0x75dc43"]
    BB4["Block 4\n0x75dc44\n0x75dc4b"]
    BB5["Block 5\n0x75dc4c\n0x75dc53"]
    BB6["Block 6\n0x75dc54\n0x75dc6f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x75db9c | 0x75dc27 | 35 |
| 1 | 0x75dc28 | 0x75dc33 | 3 |
| 2 | 0x75dc34 | 0x75dc37 | 1 |
| 3 | 0x75dc38 | 0x75dc43 | 3 |
| 4 | 0x75dc44 | 0x75dc4b | 2 |
| 5 | 0x75dc4c | 0x75dc53 | 2 |
| 6 | 0x75dc54 | 0x75dc6f | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexCopInCar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x1000011f, 8) |
| global_write | addr: (unique, 0x10000127, 8) |
| global_write | addr: (register, 0x40b0, 8) |
| global_write | addr: (register, 0x40a0, 8) |
| global_write | addr: (unique, 0x1000018f, 8) |
| global_write | addr: (unique, 0x10000147, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x100001b7, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100001f7 |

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
    RegisterReference_callee["RegisterReference"]
    Clone -->|"call"| RegisterReference_callee
    RegisterReference_callee["RegisterReference"]
    Clone -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x75dbbc` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x75dbd0` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x75dc2c` | No | Yes | RegisterReference |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x75dc40` | No | Yes | RegisterReference |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x75dc50` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883e68` | — | — | INDIRECTION | No | Yes |
| `0x8ffb98` | — | — | DATA | No | Yes |
| `0x93af60` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CTaskComplexCopInCar::Clone | CTaskComplexCopInCar | WRITE | Yes | Yes |

## Class Context: `CTaskComplexCopInCar`

```mermaid
classDiagram
    class CTaskComplexCopInCar {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pCopVehicle
        CPed * m_pColleague
        CPed * m_pTargetPed
        CTaskTimer m_DriverGetOutTimer
        CTaskComplexCopInCar()
        CTaskComplexCopInCar()
        virtual ~CTaskComplexCopInCar()
        virtual ~CTaskComplexCopInCar()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93af40`
