# Function: `ControlSubTask`

> **Qualified Name:** `CTaskComplexEnterCarAsPassengerTimed::ControlSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x701400` |
| **Signature** | `CTask * ControlSubTask(CTaskComplexEnterCarAsPassengerTimed * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexEnterCarAsPassengerTimed` |
| **Class** | `CTaskComplexEnterCarAsPassengerTimed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 65 |
| **Body Range** | `0x701400` .. `0x701503` |

## Function Metadata

**Comment:**

TaskCar.cpp:3911
DWARF DIE: f01518
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * ControlSubTask(CTaskComplexEnterCarAsPassengerTimed * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x701400
 * Qualified namespace: CTaskComplexEnterCarAsPassengerTimed
 * Class / struct (namespace): CTaskComplexEnterCarAsPassengerTimed
 * Signature: CTask * ControlSubTask(CTaskComplexEnterCarAsPassengerTimed * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ComputePassengerIndexFromCarDoor @ 0x324ac0 | CCarEnterExit
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleCarSetPedInAsPassenger @ 0x32fa10 | CTaskSimpleCarSetPedInAsPassenger
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: CTaskComplexEnterCarAsPassengerTimed * | CTaskComplexEnterCarAsPassengerTimed
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTask * | CTask
 * TYPE: CTaskSimpleCarSetPedInAsPassenger * | CTaskSimpleCarSetPedInAsPassenger
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:3911
   DWARF DIE: f01518
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * ControlSubTask(CTaskComplexEnterCarAsPassengerTimed * this,
   CPed * pPed) */

CTask * __thiscall
CTaskComplexEnterCarAsPassengerTimed::ControlSubTask
          (CTaskComplexEnterCarAsPassengerTimed *this,CPed *pPed)

{
  uint32 uVar1;
  uint32 uVar2;
  uint uVar3;
  int iVar4;
  CTask *pCVar5;
  CTaskSimpleCarSetPedInAsPassenger *this_00;
  CVehicle *vehicle;
  
                    /* Unresolved local var: CTaskComplexEnterCarAsPassenger *
                       pTaskEnterCarAsPassenger@[???] */
  uVar2 = CTimer::m_snTimeInMilliseconds;
  if (this->m_pTargetVehicle == (CVehicle *)0x0) {
    pCVar5 = (CTask *)0x0;
  }
  else {
                    /* Begin: inline bool IsOutOfTime(CTaskTimer * this) */
    if ((this->m_timer).m_bIsActive != '\0') {
      if ((this->m_timer).m_bIsStopped == '\0') {
        uVar1 = (this->m_timer).m_iStartTime;
      }
      else {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
        (this->m_timer).m_bIsStopped = '\0';
        (this->m_timer).m_iStartTime = uVar2;
        uVar1 = uVar2;
      }
      if ((((this->m_timer).m_iDuration + uVar1 <= uVar2) &&
          (pCVar5 = (this->super_CTaskComplex).m_pSubTask,
          uVar3 = (*pCVar5->_vptr_CTask[7])(pCVar5,pPed,1,0), (uVar3 & 1) != 0)) &&
         (((pPed->m_nPedFlags).field_0x1 & 1) == 0)) {
        vehicle = this->m_pTargetVehicle;
        if (((this->m_iTargetSeat == 0) && (vehicle->m_nNumPassengers < vehicle->m_nMaxPassengers))
           || (iVar4 = CCarEnterExit::ComputePassengerIndexFromCarDoor(vehicle,this->m_iTargetSeat),
              vehicle->pPassengers[iVar4] == (CPed *)0x0)) {
                    /* Begin: lexical_block_1
                       Unresolved local var: CTaskSimpleCarSetPedInAsPassenger * p@[???] */
          this_00 = CTask::operator_new(0x40);
          CTaskSimpleCarSetPedInAsPassenger::CTaskSimpleCarSetPedInAsPassenger
                    (this_00,this->m_pTargetVehicle,this->m_iTargetSeat,
                     (CTaskUtilityLineUpPedWithCar *)0x0);
                    /* Begin: inline void SetIsWarpingPedIntoCar(CTaskSimpleCarSetPedInAsPassenger *
                       this) */
          this_00->m_bWarpingInToCar = true;
          return (CTask *)this_00;
        }
      }
    }
    pCVar5 = (this->super_CTaskComplex).m_pSubTask;
  }
  return pCVar5;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x701400` | **COPY** | `(unique, 0x1000017a, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1 | `0x701410` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x701410` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x701418` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4 | `0x701418` | **CBRANCH** | `` | `(ram, 0x701448, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x70141c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x70141c` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x70141c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000042, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x701420` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 9 | `0x701420` | **CBRANCH** | `` | `(ram, 0x7014c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x701424` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 11 | `0x701424` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x701424` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000052, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x701428` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 14 | `0x701428` | **CBRANCH** | `` | `(ram, 0x701450, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15 | `0x701438` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 16 | `0x701438` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x701438` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x701438` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000062, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x701440` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000007a, 8), (unique, 0x1000017a, 4)` | Store value to memory address |
| 20 | `0x701440` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x701440` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x701440` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x701444` | **BRANCH** | `` | `(ram, 0x701460, 1)` | Unconditional jump to target address |
| 24 | `0x701444` | **COPY** | `(unique, 0x1000017e, 4)` | `(unique, 0x1000017a, 4)` | Direct copy/assignment of a value |
| 25 | `0x701448` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 26 | `0x70144c` | **BRANCH** | `` | `(ram, 0x7014cc, 1)` | Unconditional jump to target address |
| 27 | `0x701454` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000008a, 8)` | Load value from memory address |
| 28 | `0x701454` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x701454` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x701460` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x701460` | **MULTIEQUAL** | `(unique, 0x10000024, 4)` | `(unique, 0x1000017e, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x701460` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x701460` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x701460` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000092, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x701464` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x10000024, 4)` | Integer addition |
| 36 | `0x70146c` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (unique, 0x1000017a, 4)` | Unsigned integer less-than-or-equal (<=) |
| 37 | `0x70146c` | **CBRANCH** | `` | `(ram, 0x7014c8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 38 | `0x701470` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x701470` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x701470` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000a2, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x701480` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b2, 8)` | Load value from memory address |
| 42 | `0x701480` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x701484` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x701484` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x701488` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 46 | `0x701488` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x70148c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 48 | `0x70148c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 49 | `0x70148c` | **CBRANCH** | `` | `(ram, 0x7014c8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 50 | `0x701490` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 51 | `0x701490` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x701490` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000ba, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x701494` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000034, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 54 | `0x701494` | **CBRANCH** | `` | `(ram, 0x7014c8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 55 | `0x701494` | **INT_AND** | `(unique, 0x10000034, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 56 | `0x701498` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 57 | `0x701498` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x70149c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 59 | `0x70149c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x7014a0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 61 | `0x7014a0` | **CBRANCH** | `` | `(ram, 0x7014b4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 62 | `0x7014a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 63 | `0x7014a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x5e8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x7014a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 65 | `0x7014a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x5ec, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x7014ac` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Unsigned integer less-than (<) |
| 67 | `0x7014b0` | **CBRANCH** | `` | `(ram, 0x7014dc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 68 | `0x7014b8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324ac0, 8), (register, 0x40a0, 8), (unique, 0x48f00, 4)` | Direct function call |
| 69 | `0x7014b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7014bc` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 71 | `0x7014c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 72 | `0x7014c0` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(register, 0x40a0, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x7014c0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000fa, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x7014c4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 75 | `0x7014c4` | **CBRANCH** | `` | `(ram, 0x7014dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 76 | `0x7014c8` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 77 | `0x7014c8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x7014c8` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x7014c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000010a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x7014cc` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x7014cc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x7014d0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 83 | `0x7014d0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 84 | `0x7014d8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 85 | `0x7014d8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 86 | `0x7014d8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 87 | `0x7014d8` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000182, 8)` | Return from current function |
| 88 | `0x7014d8` | **CAST** | `(unique, 0x10000182, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 89 | `0x7014dc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x7014e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x40, 8)` | Direct function call |
| 91 | `0x7014e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7014e4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 93 | `0x7014e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x7014e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 95 | `0x7014e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x7014f4` | **CALL** | `` | `(ram, 0x32fa10, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 97 | `0x7014f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x7014fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 99 | `0x7014fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x7014fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_AND | Bitwise AND |
| INT_LESS | Unsigned integer less-than (<) |
| CALL | Direct function call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar3 | (register, 0x4000, 4) | ? | — | 82 | 84 | 2 |
| iVar4 | (register, 0x4000, 4) | ? | — | 122 | 123 | 1 |
| this | (register, 0x4000, 8) | ? | — | 500 | 529 | 29 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 174 | 434 | 260 |
| uVar1 | (unique, 0x10000024, 4) | ? | — | 55 | 434 | 379 |
| uVar1 | (unique, 0x1000017e, 4) | ? | — | 434 | 541 | 107 |
| uVar2 | (unique, 0x1000017a, 4) | ? | — | 47 | 541 | 494 |
| vehicle | (register, 0x40a0, 8) | ? | — | 100 | 524 | 424 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 72 | 515 | 443 |
| pCVar5 | (register, 0x4098, 8) | ? | — | 145 | 424 | 279 |
| pCVar5 | (register, 0x4098, 8) | ? | — | 138 | 424 | 286 |
| pCVar5 | (register, 0x4098, 8) | ? | — | 181 | 424 | 243 |
| this_00 | (register, 0x4000, 8) | ? | — | 157 | 530 | 373 |
| pPed | (register, 0x4008, 8) | ? | — | 82 | 516 | 434 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexEnterCarAsPassengerTimed * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexEnterCarAsPassengerTimed * | (register, 0x4000, 8) |
| pCVar5 | CTask * | (register, 0x4000, 8) |
| this_00 | CTaskSimpleCarSetPedInAsPassenger * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x10000024, 4) | 0x701460 | INT_ADD@0x701464 |
| pCVar5 | (register, 0x4098, 8) | 0x7014cc | COPY@0x7014d0 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 47

## Decompiler AST

Nodes: 218 | Edges: 217

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x701400 | — |
| block_1 | BlockNode | B1 | 0x701448 | — |
| block_2 | BlockNode | B2 | 0x70141c | — |
| block_3 | BlockNode | B3 | 0x701424 | — |
| block_4 | BlockNode | B4 | 0x701450 | — |
| block_5 | BlockNode | B5 | 0x70142c | — |
| block_6 | BlockNode | B6 | 0x701460 | — |
| block_7 | BlockNode | B7 | 0x701470 | — |
| block_8 | BlockNode | B8 | 0x701490 | — |
| block_9 | BlockNode | B9 | 0x701498 | — |
| block_10 | BlockNode | B10 | 0x7014a4 | — |
| block_11 | BlockNode | B11 | 0x7014b4 | — |
| block_12 | BlockNode | B12 | 0x7014cc | — |
| block_13 | BlockNode | B13 | 0x7014c8 | — |
| block_14 | BlockNode | B14 | 0x7014cc | — |
| stmt_0 | StmtNode | assignment | 0x701400 | 0 |
| expr_1 | ExprNode | (unique, 0x1000017a, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_2 | StmtNode | load | 0x701410 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x701410 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x701418 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x701418 | 4 |
| expr_9 | ExprNode | None (ram, 0x701448, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x70141c | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x70141c | 6 |
| expr_13 | ExprNode | (unique, 0x10000042, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x70141c | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000042, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x701420 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x701420 | 9 |
| expr_19 | ExprNode | None (ram, 0x7014c8, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | load | 0x701424 | 10 |
| expr_21 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x701424 | 11 |
| expr_23 | ExprNode | (unique, 0x10000052, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x701424 | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000052, 8), (const, 0x9, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x701428 | 13 |
| expr_27 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x701428 | 14 |
| expr_29 | ExprNode | None (ram, 0x701450, 1), (unique, 0x31500, 1) | — | — |
| stmt_30 | StmtNode | store | 0x701438 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x701438 | 16 |
| expr_33 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2c, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x701438 | 17 |
| expr_35 | ExprNode | (unique, 0x10000062, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x701438 | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000062, 8), (const, 0x9, 8) | — | — |
| stmt_38 | StmtNode | store | 0x701440 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000007a, 8), (unique, 0x1000017a, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x701440 | 20 |
| expr_41 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2f, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x701440 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x701440 | 22 |
| expr_45 | ExprNode | (unique, 0x1000007a, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x701444 | 23 |
| expr_47 | ExprNode | None (ram, 0x701460, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x701444 | 24 |
| expr_49 | ExprNode | (unique, 0x1000017e, 4) (unique, 0x1000017a, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x701448 | 25 |
| expr_51 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x70144c | 26 |
| expr_53 | ExprNode | None (ram, 0x7014cc, 1) | — | — |
| stmt_54 | StmtNode | load | 0x701454 | 27 |
| expr_55 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000008a, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x701454 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x701454 | 29 |
| expr_59 | ExprNode | (unique, 0x1000008a, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | load | 0x701460 | 30 |
| expr_61 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x701460 | 31 |
| expr_63 | ExprNode | (unique, 0x10000024, 4) (unique, 0x1000017e, 4), (unique, 0x48f00, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x701460 | 32 |
| expr_65 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x701460 | 33 |
| expr_67 | ExprNode | (unique, 0x10000092, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x701460 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000092, 8), (const, 0x4, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x701464 | 35 |
| expr_71 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x10000024, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x70146c | 36 |
| expr_73 | ExprNode | (unique, 0x1d00, 1) (unique, 0x23d00, 4), (unique, 0x1000017a, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x70146c | 37 |
| expr_75 | ExprNode | None (ram, 0x7014c8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_76 | StmtNode | load | 0x701470 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x701470 | 39 |
| expr_79 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x701470 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a2, 8), (const, 0x10, 8) | — | — |
| stmt_82 | StmtNode | load | 0x701480 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000b2, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x701480 | 42 |
| expr_85 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | load | 0x701484 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x701484 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | call | 0x701488 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_92 | StmtNode | assignment | 0x701488 | 46 |
| expr_93 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x52, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x70148c | 47 |
| expr_95 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x70148c | 48 |
| expr_97 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x70148c | 49 |
| expr_99 | ExprNode | None (ram, 0x7014c8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_100 | StmtNode | load | 0x701490 | 50 |
| expr_101 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x701490 | 51 |
| expr_103 | ExprNode | (unique, 0x100000ba, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x701490 | 52 |
| expr_105 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000ba, 8), (const, 0x1, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x701494 | 53 |
| expr_107 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000034, 1), (const, 0x0, 1) | — | — |
| stmt_108 | StmtNode | branch | 0x701494 | 54 |
| expr_109 | ExprNode | None (ram, 0x7014c8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x701494 | 55 |
| expr_111 | ExprNode | (unique, 0x10000034, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_112 | StmtNode | load | 0x701498 | 56 |
| expr_113 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x701498 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_116 | StmtNode | load | 0x70149c | 58 |
| expr_117 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x70149c | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7014a0 | 60 |
| expr_121 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x7014a0 | 61 |
| expr_123 | ExprNode | None (ram, 0x7014b4, 1), (unique, 0x31300, 1) | — | — |
| stmt_124 | StmtNode | load | 0x7014a4 | 62 |
| expr_125 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7014a4 | 63 |
| expr_127 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a0, 8), (const, 0x5e8, 8) | — | — |
| stmt_128 | StmtNode | load | 0x7014a8 | 64 |
| expr_129 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7014a8 | 65 |
| expr_131 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a0, 8), (const, 0x5ec, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7014ac | 66 |
| expr_133 | ExprNode | (register, 0x105, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_134 | StmtNode | branch | 0x7014b0 | 67 |
| expr_135 | ExprNode | None (ram, 0x7014dc, 1), (register, 0x105, 1) | — | — |
| stmt_136 | StmtNode | call | 0x7014b8 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 4) (ram, 0x324ac0, 8), (register, 0x40a0, 8), (unique, 0x4... | — | — |
| stmt_138 | StmtNode | assignment | 0x7014b8 | 69 |
| expr_139 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7a, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7014bc | 70 |
| expr_141 | ExprNode | (unique, 0xb700, 8) (register, 0x4000, 4) | — | — |
| stmt_142 | StmtNode | load | 0x7014c0 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7014c0 | 72 |
| expr_145 | ExprNode | (unique, 0x100000fa, 8) (register, 0x40a0, 8), (const, 0x5a8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7014c0 | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000fa, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_148 | StmtNode | assignment | 0x7014c4 | 74 |
| expr_149 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x7014c4 | 75 |
| expr_151 | ExprNode | None (ram, 0x7014dc, 1), (unique, 0x31600, 1) | — | — |
| stmt_152 | StmtNode | load | 0x7014c8 | 76 |
| expr_153 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7014c8 | 77 |
| expr_155 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_156 | StmtNode | assignment | 0x7014c8 | 78 |
| expr_157 | ExprNode | (unique, 0x1000010a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7014c8 | 79 |
| expr_159 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000010a, 8), (const, 0x10, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7014cc | 80 |
| expr_161 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4098, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7014cc | 81 |
| expr_163 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7014d0 | 82 |
| expr_165 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7014d0 | 83 |
| expr_167 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_168 | StmtNode | return | 0x7014d8 | 84 |
| expr_169 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7014d8 | 85 |
| expr_171 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7014d8 | 86 |
| expr_173 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_174 | StmtNode | return | 0x7014d8 | 87 |
| expr_175 | ExprNode | None (const, 0x0, 8), (unique, 0x10000182, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7014d8 | 88 |
| expr_177 | ExprNode | (unique, 0x10000182, 8) (register, 0x4000, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7014dc | 89 |
| expr_179 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_180 | StmtNode | call | 0x7014e0 | 90 |
| expr_181 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x40, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7014e0 | 91 |
| expr_183 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x9d, 4) | — | — |
| stmt_184 | StmtNode | load | 0x7014e4 | 92 |
| expr_185 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7014e4 | 93 |
| expr_187 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_188 | StmtNode | load | 0x7014e8 | 94 |
| expr_189 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7014e8 | 95 |
| expr_191 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_192 | StmtNode | call | 0x7014f4 | 96 |
| expr_193 | ExprNode | None (ram, 0x32fa10, 8), (register, 0x4000, 8), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_194 | StmtNode | assignment | 0x7014f4 | 97 |
| expr_195 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa6, 4) | — | — |
| stmt_196 | StmtNode | store | 0x7014fc | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x7014fc | 99 |
| expr_199 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xaa, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7014fc | 100 |
| expr_201 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x701400 | (unique, 0x1000017a, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x1000017a, 4) | (ram, 0xcdc558, 4) | inferred |
| 1 | 0x701410 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x701410 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 3 | 0x701418 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x701418 | if ((unique, 0x31600, 1)) goto (ram, 0x701448, 1) |  | (ram, 0x701448, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x70141c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x70141c | (unique, 0x10000042, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000042, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 7 | 0x70141c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000042, 8), (const, 0x8, 8) | inferred |
| 8 | 0x701420 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 9 | 0x701420 | if ((unique, 0x31500, 1)) goto (ram, 0x7014c8, 1) |  | (ram, 0x7014c8, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x701424 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 11 | 0x701424 | (unique, 0x10000052, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000052, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 12 | 0x701424 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000052, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000052, 8), (const, 0x9, 8) | inferred |
| 13 | 0x701428 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 14 | 0x701428 | if ((unique, 0x31500, 1)) goto (ram, 0x701450, 1) |  | (ram, 0x701450, 1), (unique, 0x31500, 1) | inferred |
| 15 | 0x701438 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 16 | 0x701438 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2c, 4) | inferred |
| 17 | 0x701438 | (unique, 0x10000062, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000062, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 18 | 0x701438 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000062, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000062, 8), (const, 0x9, 8) | inferred |
| 19 | 0x701440 | *((unique, 0x1000007a, 8)) = (unique, 0x1000017a, 4) |  | (const, 0x1b1, 4), (unique, 0x1000007a, 8), (unique, 0x1000017a, 4) | exact |
| 20 | 0x701440 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2f, 4) | inferred |
| 21 | 0x701440 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 22 | 0x701440 | (unique, 0x1000007a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000007a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x701444 | branch((ram, 0x701460, 1)) |  | (ram, 0x701460, 1) | inferred |
| 24 | 0x701444 | (unique, 0x1000017e, 4) = copy((unique, 0x1000017a, 4)) | (unique, 0x1000017e, 4) | (unique, 0x1000017a, 4) | inferred |
| 25 | 0x701448 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 26 | 0x70144c | branch((ram, 0x7014cc, 1)) |  | (ram, 0x7014cc, 1) | inferred |
| 27 | 0x701454 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000008a, 8) | exact |
| 28 | 0x701454 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 29 | 0x701454 | (unique, 0x1000008a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000008a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x701460 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x701460 | (unique, 0x10000024, 4) = phi((unique, 0x1000017e, 4), (unique, 0x48f00, 4)) | (unique, 0x10000024, 4) | (unique, 0x1000017e, 4), (unique, 0x48f00, 4) | inferred |
| 32 | 0x701460 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 33 | 0x701460 | (unique, 0x10000092, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000092, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 34 | 0x701460 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000092, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000092, 8), (const, 0x4, 8) | inferred |
| 35 | 0x701464 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x10000024, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x10000024, 4) | exact |
| 36 | 0x70146c | (unique, 0x1d00, 1) = int_lessequal((unique, 0x23d00, 4), (unique, 0x1000017a, 4)) | (unique, 0x1d00, 1) | (unique, 0x23d00, 4), (unique, 0x1000017a, 4) | inferred |
| 37 | 0x70146c | if ((unique, 0x1d00, 1)) goto (ram, 0x7014c8, 1) |  | (ram, 0x7014c8, 1), (unique, 0x1d00, 1) | inferred |
| 38 | 0x701470 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x701470 | (unique, 0x100000a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x701470 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a2, 8), (const, 0x10, 8) | inferred |
| 41 | 0x701480 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000b2, 8) | exact |
| 42 | 0x701480 | (unique, 0x100000b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x701484 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x701484 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 45 | 0x701488 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 46 | 0x701488 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x52, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x52, 4) | inferred |
| 47 | 0x70148c | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 48 | 0x70148c | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 49 | 0x70148c | if ((unique, 0x30c00, 1)) goto (ram, 0x7014c8, 1) |  | (ram, 0x7014c8, 1), (unique, 0x30c00, 1) | inferred |
| 50 | 0x701490 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 51 | 0x701490 | (unique, 0x100000ba, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x100000ba, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 52 | 0x701490 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000ba, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000ba, 8), (const, 0x1, 8) | inferred |
| 53 | 0x701494 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000034, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000034, 1), (const, 0x0, 1) | inferred |
| 54 | 0x701494 | if ((unique, 0x30c00, 1)) goto (ram, 0x7014c8, 1) |  | (ram, 0x7014c8, 1), (unique, 0x30c00, 1) | inferred |
| 55 | 0x701494 | (unique, 0x10000034, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000034, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 56 | 0x701498 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 57 | 0x701498 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 58 | 0x70149c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 59 | 0x70149c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 60 | 0x7014a0 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 61 | 0x7014a0 | if ((unique, 0x31300, 1)) goto (ram, 0x7014b4, 1) |  | (ram, 0x7014b4, 1), (unique, 0x31300, 1) | inferred |
| 62 | 0x7014a4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 63 | 0x7014a4 | (unique, 0xbc00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x5e8, 8)) | (unique, 0xbc00, 8) | (register, 0x40a0, 8), (const, 0x5e8, 8) | inferred |
| 64 | 0x7014a8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 65 | 0x7014a8 | (unique, 0xbc00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x5ec, 8)) | (unique, 0xbc00, 8) | (register, 0x40a0, 8), (const, 0x5ec, 8) | inferred |
| 66 | 0x7014ac | (register, 0x105, 1) = int_less((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (register, 0x105, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 67 | 0x7014b0 | if ((register, 0x105, 1)) goto (ram, 0x7014dc, 1) |  | (ram, 0x7014dc, 1), (register, 0x105, 1) | inferred |
| 68 | 0x7014b8 | (register, 0x4000, 4) = (ram, 0x324ac0, 8)((register, 0x40a0, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 4) | (ram, 0x324ac0, 8), (register, 0x40a0, 8), (unique, 0x48f00, 4) | inferred |
| 69 | 0x7014b8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7a, 4) | inferred |
| 70 | 0x7014bc | (unique, 0xb700, 8) = int_sext((register, 0x4000, 4)) | (unique, 0xb700, 8) | (register, 0x4000, 4) | inferred |
| 71 | 0x7014c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 72 | 0x7014c0 | (unique, 0x100000fa, 8) = ptrsub((register, 0x40a0, 8), (const, 0x5a8, 8)) | (unique, 0x100000fa, 8) | (register, 0x40a0, 8), (const, 0x5a8, 8) | inferred |
| 73 | 0x7014c0 | (unique, 0xc200, 8) = ptradd((unique, 0x100000fa, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000fa, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 74 | 0x7014c4 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 75 | 0x7014c4 | if ((unique, 0x31600, 1)) goto (ram, 0x7014dc, 1) |  | (ram, 0x7014dc, 1), (unique, 0x31600, 1) | inferred |
| 76 | 0x7014c8 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 77 | 0x7014c8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 78 | 0x7014c8 | (unique, 0x1000010a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 79 | 0x7014c8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000010a, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000010a, 8), (const, 0x10, 8) | inferred |
| 80 | 0x7014cc | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 81 | 0x7014cc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 82 | 0x7014d0 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 83 | 0x7014d0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 84 | 0x7014d8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 85 | 0x7014d8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 86 | 0x7014d8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 87 | 0x7014d8 | return (unique, 0x10000182, 8) |  | (const, 0x0, 8), (unique, 0x10000182, 8) | inferred |
| 88 | 0x7014d8 | (unique, 0x10000182, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000182, 8) | (register, 0x4000, 8) | inferred |
| 89 | 0x7014dc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 90 | 0x7014e0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x40, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x40, 8) | inferred |
| 91 | 0x7014e0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9d, 4) | inferred |
| 92 | 0x7014e4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 93 | 0x7014e4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 94 | 0x7014e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 95 | 0x7014e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 96 | 0x7014f4 | (ram, 0x32fa10, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x48f00, 4), (const, 0x0, 8)) |  | (ram, 0x32fa10, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 97 | 0x7014f4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa6, 4) | inferred |
| 98 | 0x7014fc | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 99 | 0x7014fc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xaa, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xaa, 4) | inferred |
| 100 | 0x7014fc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x701400\n0x701418"]
    BB1["Block 1\n0x701448\n0x70144c"]
    BB2["Block 2\n0x70141c\n0x701420"]
    BB3["Block 3\n0x701424\n0x701428"]
    BB4["Block 4\n0x701450\n0x70145c"]
    BB5["Block 5\n0x70142c\n0x701444"]
    BB6["Block 6\n0x701460\n0x70146c"]
    BB7["Block 7\n0x701470\n0x70148c"]
    BB8["Block 8\n0x701490\n0x701494"]
    BB9["Block 9\n0x701498\n0x7014a0"]
    BB10["Block 10\n0x7014a4\n0x7014b0"]
    BB11["Block 11\n0x7014b4\n0x7014c4"]
    BB12["Block 12\n0x7014cc\n0x701500"]
    BB13["Block 13\n0x7014c8\n0x7014c8"]
    BB14["Block 14\n0x7014cc\n0x7014d8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB14
    BB2 -->|"branch false"| BB13
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB13
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB14
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x701400 | 0x701418 | 0 | 2 |
| 1 | 0x701448 | 0x70144c | 1 | 1 |
| 2 | 0x70141c | 0x701420 | 1 | 2 |
| 3 | 0x701424 | 0x701428 | 1 | 2 |
| 4 | 0x701450 | 0x70145c | 1 | 1 |
| 5 | 0x70142c | 0x701444 | 1 | 1 |
| 6 | 0x701460 | 0x70146c | 2 | 2 |
| 7 | 0x701470 | 0x70148c | 1 | 2 |
| 8 | 0x701490 | 0x701494 | 1 | 2 |
| 9 | 0x701498 | 0x7014a0 | 1 | 2 |
| 10 | 0x7014a4 | 0x7014b0 | 1 | 2 |
| 11 | 0x7014b4 | 0x7014c4 | 2 | 2 |
| 12 | 0x7014cc | 0x701500 | 2 | 0 |
| 13 | 0x7014c8 | 0x7014c8 | 5 | 1 |
| 14 | 0x7014cc | 0x7014d8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x701400\n0x70141b"]
    BB1["Block 1\n0x70141c\n0x701423"]
    BB2["Block 2\n0x701424\n0x70142b"]
    BB3["Block 3\n0x70142c\n0x701447"]
    BB4["Block 4\n0x701448\n0x70144f"]
    BB5["Block 5\n0x701450\n0x70145f"]
    BB6["Block 6\n0x701460\n0x70146f"]
    BB7["Block 7\n0x701470\n0x70148f"]
    BB8["Block 8\n0x701490\n0x701497"]
    BB9["Block 9\n0x701498\n0x7014a3"]
    BB10["Block 10\n0x7014a4\n0x7014b3"]
    BB11["Block 11\n0x7014b4\n0x7014c7"]
    BB12["Block 12\n0x7014c8\n0x7014cb"]
    BB13["Block 13\n0x7014cc\n0x7014db"]
    BB14["Block 14\n0x7014dc\n0x701503"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB12
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB6
    BB4 -->|"UNCONDITIONAL JUMP"| BB13
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB14 -->|"UNCONDITIONAL JUMP"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x701400 | 0x70141b | 7 |
| 1 | 0x70141c | 0x701423 | 2 |
| 2 | 0x701424 | 0x70142b | 2 |
| 3 | 0x70142c | 0x701447 | 7 |
| 4 | 0x701448 | 0x70144f | 2 |
| 5 | 0x701450 | 0x70145f | 4 |
| 6 | 0x701460 | 0x70146f | 4 |
| 7 | 0x701470 | 0x70148f | 8 |
| 8 | 0x701490 | 0x701497 | 2 |
| 9 | 0x701498 | 0x7014a3 | 3 |
| 10 | 0x7014a4 | 0x7014b3 | 4 |
| 11 | 0x7014b4 | 0x7014c7 | 5 |
| 12 | 0x7014c8 | 0x7014cb | 1 |
| 13 | 0x7014cc | 0x7014db | 4 |
| 14 | 0x7014dc | 0x701503 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 3 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 2 | 13 |
| 0 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexEnterCarAsPassengerTimed * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000007a, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x324ac0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(unique, 0x10000182 |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32fa10, 8) |
| global_write | addr: (unique, 0xbc00, 8) |

## Call Graph

```mermaid
flowchart LR
    ControlSubTask["ControlSubTask"]
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    ComputePassengerIndexFromCarDoor_callee["ComputePassengerIndexFromCarDoor"]
    ControlSubTask -->|"call"| ComputePassengerIndexFromCarDoor_callee
    operator_new_callee["operator_new"]
    ControlSubTask -->|"call"| operator_new_callee
    CTaskSimpleCarSetPedInAsPassenger_callee["CTaskSimpleCarSetPedInAsPassenger"]
    ControlSubTask -->|"call"| CTaskSimpleCarSetPedInAsPassenger_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x701488` | Yes | No |  |
| `ComputePassengerIndexFromCarDoor` | `CCarEnterExit` | `0x324ac0` | `0x7014b8` | No | Yes | ComputePassengerIndexFromCarDoor |
| `operator_new` | `CTask` | `0x32c460` | `0x7014e0` | No | Yes | operator_new |
| `CTaskSimpleCarSetPedInAsPassenger` | `CTaskSimpleCarSetPedInAsPassenger` | `0x32fa10` | `0x7014f4` | No | Yes | CTaskSimpleCarSetPedInAsPassenger |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8806f0` | — | — | INDIRECTION | No | Yes |
| `0x8f15d8` | — | — | DATA | No | Yes |
| `0x9361d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexEnterCarAsPassengerTimed::ControlSubTask | CTaskComplexEnterCarAsPassengerTimed | WRITE | Yes | Yes |

## Class Context: `CTaskComplexEnterCarAsPassengerTimed`

```mermaid
classDiagram
    class CTaskComplexEnterCarAsPassengerTimed {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pTargetVehicle
        int m_iTime
        int m_iTargetSeat
        bool m_bCarryOnAfterFallingOff
        CTaskComplexEnterCarAsPassengerTimed()
        CreateTask()
        CreateTask()
        CTaskComplexEnterCarAsPassengerTimed()
        virtual ~CTaskComplexEnterCarAsPassengerTimed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936160`
