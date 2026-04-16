# Function: `CreateSubTask`

> **Qualified Name:** `CTaskComplexShuffleSeats::CreateSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x708084` |
| **Signature** | `CTask * CreateSubTask(CTaskComplexShuffleSeats * this, int iSubTaskType, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexShuffleSeats` |
| **Class** | `CTaskComplexShuffleSeats` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 78 |
| **Body Range** | `0x708084` .. `0x7081bb` |

## Function Metadata

**Comment:**

TaskCar.cpp:8455
DWARF DIE: f09b7b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateSubTask(CTaskComplexShuffleSeats * this, int iSubTaskType, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x708084
 * Qualified namespace: CTaskComplexShuffleSeats
 * Class / struct (namespace): CTaskComplexShuffleSeats
 * Signature: CTask * CreateSubTask(CTaskComplexShuffleSeats * this, int iSubTaskType, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleCarShuffle @ 0x325e40 | CTaskSimpleCarShuffle
 * CALLEE: RemovePassenger @ 0x318ee0 | CVehicle
 * CALLEE: CTaskSimpleCarSetPedInAsDriver @ 0x31e640 | CTaskSimpleCarSetPedInAsDriver
 * CALLEE: ComputeTargetDoorToExit @ 0x3264a0 | CCarEnterExit
 * CALLEE: CTaskSimpleCarSetPedOut @ 0x321de0 | CTaskSimpleCarSetPedOut
 * CALLEE: RemoveDriver @ 0x326220 | CVehicle
 * CALLEE: CTaskSimpleCarSetPedInAsPassenger @ 0x32fa10 | CTaskSimpleCarSetPedInAsPassenger
 * TYPE: int | int
 * TYPE: CTaskSimpleCarSetPedInAsPassenger * | CTaskSimpleCarSetPedInAsPassenger
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexShuffleSeats * | CTaskComplexShuffleSeats
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:8455
   DWARF DIE: f09b7b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateSubTask(CTaskComplexShuffleSeats * this, int
   iSubTaskType, CPed * pPed) */

CTask * __thiscall
CTaskComplexShuffleSeats::CreateSubTask(CTaskComplexShuffleSeats *this,int iSubTaskType,CPed *pPed)

{
  int iTargetDoor;
  CVehicle *this_00;
  CTaskSimpleCarSetPedInAsPassenger *this_01;
  
                    /* Unresolved local var: CTask * pSubTask@[???] */
  this_01 = (CTaskSimpleCarSetPedInAsPassenger *)0x0;
  switch(iSubTaskType) {
  case 0x328:
    this_01 = CTask::operator_new(0x38);
    CTaskSimpleCarShuffle::CTaskSimpleCarShuffle
              ((CTaskSimpleCarShuffle *)this_01,this->m_pTargetVehicle,this->m_iStartDoor,
               this->m_pTaskUtilityLineUpPedWithCar);
    break;
  case 0x329:
  case 0x32a:
  case 0x32d:
  case 0x32e:
  case 0x32f:
    break;
  case 0x32b:
    this_00 = this->m_pTargetVehicle;
    if (this_00->pDriver == pPed) {
      CVehicle::RemoveDriver(this_00,true);
    }
    else {
      CVehicle::RemovePassenger(this_00,pPed);
    }
    this_01 = CTask::operator_new(0x40);
    CTaskSimpleCarSetPedInAsPassenger::CTaskSimpleCarSetPedInAsPassenger
              (this_01,this->m_pTargetVehicle,this->m_iDestinationDoor,
               this->m_pTaskUtilityLineUpPedWithCar);
    break;
  case 0x32c:
    CVehicle::RemovePassenger(this->m_pTargetVehicle,pPed);
    this_01 = CTask::operator_new(0x38);
    CTaskSimpleCarSetPedInAsDriver::CTaskSimpleCarSetPedInAsDriver
              ((CTaskSimpleCarSetPedInAsDriver *)this_01,this->m_pTargetVehicle,
               this->m_pTaskUtilityLineUpPedWithCar);
    break;
  case 0x330:
                    /* Begin: lexical_block_1
                       Unresolved local var: int iTargetDoor@[???] */
    iTargetDoor = CCarEnterExit::ComputeTargetDoorToExit(pPed->m_pMyVehicle,pPed);
    this_01 = CTask::operator_new(0x28);
    CTaskSimpleCarSetPedOut::CTaskSimpleCarSetPedOut
              ((CTaskSimpleCarSetPedOut *)this_01,pPed->m_pMyVehicle,iTargetDoor,true);
    break;
  default:
    if (iSubTaskType == 0x516) {
      if ((pPed == (CPed *)0x0) || (((pPed->m_nPedFlags).field_0x1 & 1) != 0)) {
        this_01 = (CTaskSimpleCarSetPedInAsPassenger *)0x0;
      }
      else {
                    /* Begin: inline void SetUsesCollision(CEntity * this, bool bUsesCollision) */
        this_01 = (CTaskSimpleCarSetPedInAsPassenger *)0x0;
        (pPed->super_CPhysical).super_CEntity.m_nFlags =
             (CFlags)((ulong)(pPed->super_CPhysical).super_CEntity.m_nFlags | 1);
      }
    }
  }
  return (CTask *)this_01;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7080a4` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x7080bc` | **BRANCHIND** | `` | `(register, 0x4008, 4)` | Indirect (computed) branch; target from register/memory |
| 2 | `0x7080c4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 3 | `0x7080c8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x7080c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7080cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x7080cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7080d0` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x7080d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7080d8` | **CALL** | `` | `(ram, 0x325e40, 8), (unique, 0x1000017a, 8), (register, 0x4008, 8), (...` | Direct function call |
| 10 | `0x7080d8` | **CAST** | `(unique, 0x1000017a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 11 | `0x7080dc` | **BRANCH** | `` | `(ram, 0x7081a8, 1)` | Unconditional jump to target address |
| 12 | `0x7080e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x516, 4)` | Integer equality comparison (==) |
| 13 | `0x7080e4` | **CBRANCH** | `` | `(ram, 0x7081a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x7080e8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 15 | `0x7080e8` | **CBRANCH** | `` | `(ram, 0x70817c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x7080ec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 17 | `0x7080ec` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(register, 0x4010, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7080ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000a2, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7080f0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000088, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 20 | `0x7080f0` | **CBRANCH** | `` | `(ram, 0x70817c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 21 | `0x7080f0` | **INT_AND** | `(unique, 0x10000088, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 22 | `0x7080f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x7080f4` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7080f4` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(unique, 0x100000b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7080f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000012a, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7080f8` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 27 | `0x7080fc` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x1000015a, 8), (const, 0x1, 8)` | Bitwise OR |
| 28 | `0x7080fc` | **CAST** | `(unique, 0x1000015a, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 29 | `0x708100` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000162, 8)` | Store value to memory address |
| 30 | `0x708100` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x708100` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(unique, 0x100000c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x708100` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000013a, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x708100` | **CAST** | `(unique, 0x10000162, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 34 | `0x708104` | **BRANCH** | `` | `(ram, 0x7081a8, 1)` | Unconditional jump to target address |
| 35 | `0x708108` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x708108` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x70810c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x70810c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x708110` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4010, 8)` | Integer equality comparison (==) |
| 40 | `0x708114` | **CBRANCH** | `` | `(ram, 0x708184, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x70811c` | **CALL** | `` | `(ram, 0x318ee0, 8), (register, 0x4000, 8), (register, 0x4010, 8)` | Direct function call |
| 42 | `0x708120` | **BRANCH** | `` | `(ram, 0x70818c, 1)` | Unconditional jump to target address |
| 43 | `0x708124` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x708124` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x70812c` | **CALL** | `` | `(ram, 0x318ee0, 8), (register, 0x4000, 8), (register, 0x4010, 8)` | Direct function call |
| 46 | `0x708134` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 47 | `0x708138` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x708138` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x70813c` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 50 | `0x70813c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x708144` | **CALL** | `` | `(ram, 0x31e640, 8), (unique, 0x10000172, 8), (register, 0x4008, 8), (...` | Direct function call |
| 52 | `0x708144` | **CAST** | `(unique, 0x10000172, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 53 | `0x708148` | **BRANCH** | `` | `(ram, 0x7081a8, 1)` | Unconditional jump to target address |
| 54 | `0x70814c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 55 | `0x70814c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x708154` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3264a0, 8), (register, 0x4000, 8), (register, 0x4010, 8)` | Direct function call |
| 57 | `0x708160` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 58 | `0x708164` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 59 | `0x708164` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x708174` | **CALL** | `` | `(ram, 0x321de0, 8), (unique, 0x1000016a, 8), (register, 0x4008, 8), (...` | Direct function call |
| 61 | `0x708174` | **CAST** | `(unique, 0x1000016a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 62 | `0x708178` | **BRANCH** | `` | `(ram, 0x7081a8, 1)` | Unconditional jump to target address |
| 63 | `0x70817c` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 64 | `0x708180` | **BRANCH** | `` | `(ram, 0x7081a8, 1)` | Unconditional jump to target address |
| 65 | `0x708188` | **CALL** | `` | `(ram, 0x326220, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 66 | `0x708190` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x40, 8)` | Direct function call |
| 67 | `0x708194` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 68 | `0x708194` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x708198` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 70 | `0x708198` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x70819c` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 72 | `0x70819c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x7081a4` | **CALL** | `` | `(ram, 0x32fa10, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 74 | `0x7081a8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 75 | `0x7081a8` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x7081b8` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000182, 8)` | Return from current function |
| 77 | `0x7081b8` | **CAST** | `(unique, 0x10000182, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 62 | 68 | 6 |
| this_01 | (register, 0x4000, 8) | ? | — | 120 | 593 | 473 |
| this_01 | (register, 0x4000, 8) | ? | — | 138 | 594 | 456 |
| this_01 | (register, 0x4000, 8) | ? | — | 167 | 480 | 313 |
| this_01 | (register, 0x4000, 8) | ? | — | 185 | 595 | 410 |
| this_01 | (register, 0x40a0, 8) | ? | — | 92 | 480 | 388 |
| this_01 | (register, 0x40a0, 8) | ? | — | 36 | 480 | 444 |
| this_01 | (register, 0x40a0, 8) | ? | — | 87 | 480 | 393 |
| this_01 | (register, 0x40a0, 8) | ? | — | 110 | 480 | 370 |
| pPed | (register, 0x4010, 8) | ? | — | 75 | 580 | 505 |
| this | (register, 0x4000, 8) | ? | — | 565 | 583 | 18 |
| this_00 | (register, 0x4000, 8) | ? | — | 148 | 575 | 427 |
| iTargetDoor | (register, 0x4000, 4) | ? | — | 116 | 127 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iSubTaskType | int | 1 |
| pPed | CPed * | 1 |
| this | CTaskComplexShuffleSeats * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_01 | (register, 0x40a0, 8) | 0x7081a8 | COPY@0x7081a8 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 49

## Decompiler AST

Nodes: 171 | Edges: 170

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x708084 | — |
| block_1 | BlockNode | B1 | 0x7080e0 | — |
| block_2 | BlockNode | B2 | 0x7080e8 | — |
| block_3 | BlockNode | B3 | 0x7080ec | — |
| block_4 | BlockNode | B4 | 0x70817c | — |
| block_5 | BlockNode | B5 | 0x7080f4 | — |
| block_6 | BlockNode | B6 | 0x70814c | — |
| block_7 | BlockNode | B7 | 0x708124 | — |
| block_8 | BlockNode | B8 | 0x708108 | — |
| block_9 | BlockNode | B9 | 0x708184 | — |
| block_10 | BlockNode | B10 | 0x708118 | — |
| block_11 | BlockNode | B11 | 0x70818c | — |
| block_12 | BlockNode | B12 | 0x7080c0 | — |
| block_13 | BlockNode | B13 | 0x7081a8 | — |
| stmt_0 | StmtNode | assignment | 0x7080a4 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x7080bc | 1 |
| expr_3 | ExprNode | None (register, 0x4008, 4) | — | — |
| stmt_4 | StmtNode | call | 0x7080c4 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_6 | StmtNode | load | 0x7080c8 | 3 |
| expr_7 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7080c8 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | load | 0x7080cc | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7080cc | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_14 | StmtNode | load | 0x7080d0 | 7 |
| expr_15 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7080d0 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_18 | StmtNode | call | 0x7080d8 | 9 |
| expr_19 | ExprNode | None (ram, 0x325e40, 8), (unique, 0x1000017a, 8), (register, 0x4008, 8), (uni... | — | — |
| stmt_20 | StmtNode | assignment | 0x7080d8 | 10 |
| expr_21 | ExprNode | (unique, 0x1000017a, 8) (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x7080dc | 11 |
| expr_23 | ExprNode | None (ram, 0x7081a8, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x7080e0 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x516, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x7080e4 | 13 |
| expr_27 | ExprNode | None (ram, 0x7081a8, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x7080e8 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x7080e8 | 15 |
| expr_31 | ExprNode | None (ram, 0x70817c, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | load | 0x7080ec | 16 |
| expr_33 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7080ec | 17 |
| expr_35 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4010, 8), (const, 0x584, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7080ec | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000a2, 8), (const, 0x1, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7080f0 | 19 |
| expr_39 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000088, 1), (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x7080f0 | 20 |
| expr_41 | ExprNode | None (ram, 0x70817c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x7080f0 | 21 |
| expr_43 | ExprNode | (unique, 0x10000088, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_44 | StmtNode | load | 0x7080f4 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7080f4 | 23 |
| expr_47 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7080f4 | 24 |
| expr_49 | ExprNode | (unique, 0x1000012a, 8) (unique, 0x100000b2, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7080f4 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000012a, 8), (const, 0x28, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7080f8 | 26 |
| expr_53 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7080fc | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (unique, 0x1000015a, 8), (const, 0x1, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7080fc | 28 |
| expr_57 | ExprNode | (unique, 0x1000015a, 8) (register, 0x4040, 8) | — | — |
| stmt_58 | StmtNode | store | 0x708100 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000162, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x708100 | 30 |
| expr_61 | ExprNode | (unique, 0x100000c2, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x708100 | 31 |
| expr_63 | ExprNode | (unique, 0x1000013a, 8) (unique, 0x100000c2, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x708100 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000013a, 8), (const, 0x28, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x708100 | 33 |
| expr_67 | ExprNode | (unique, 0x10000162, 8) (register, 0x4040, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x708104 | 34 |
| expr_69 | ExprNode | None (ram, 0x7081a8, 1) | — | — |
| stmt_70 | StmtNode | load | 0x708108 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x708108 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_74 | StmtNode | load | 0x70810c | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x70810c | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x5a0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x708110 | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4010, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x708114 | 40 |
| expr_81 | ExprNode | None (ram, 0x708184, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | call | 0x70811c | 41 |
| expr_83 | ExprNode | None (ram, 0x318ee0, 8), (register, 0x4000, 8), (register, 0x4010, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x708120 | 42 |
| expr_85 | ExprNode | None (ram, 0x70818c, 1) | — | — |
| stmt_86 | StmtNode | load | 0x708124 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x708124 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_90 | StmtNode | call | 0x70812c | 45 |
| expr_91 | ExprNode | None (ram, 0x318ee0, 8), (register, 0x4000, 8), (register, 0x4010, 8) | — | — |
| stmt_92 | StmtNode | call | 0x708134 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_94 | StmtNode | load | 0x708138 | 47 |
| expr_95 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x708138 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_98 | StmtNode | load | 0x70813c | 49 |
| expr_99 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x70813c | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_102 | StmtNode | call | 0x708144 | 51 |
| expr_103 | ExprNode | None (ram, 0x31e640, 8), (unique, 0x10000172, 8), (register, 0x4008, 8), (reg... | — | — |
| stmt_104 | StmtNode | assignment | 0x708144 | 52 |
| expr_105 | ExprNode | (unique, 0x10000172, 8) (register, 0x4000, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x708148 | 53 |
| expr_107 | ExprNode | None (ram, 0x7081a8, 1) | — | — |
| stmt_108 | StmtNode | load | 0x70814c | 54 |
| expr_109 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x70814c | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x708, 8) | — | — |
| stmt_112 | StmtNode | call | 0x708154 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 4) (ram, 0x3264a0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_114 | StmtNode | call | 0x708160 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_116 | StmtNode | load | 0x708164 | 58 |
| expr_117 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x708164 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x708, 8) | — | — |
| stmt_120 | StmtNode | call | 0x708174 | 60 |
| expr_121 | ExprNode | None (ram, 0x321de0, 8), (unique, 0x1000016a, 8), (register, 0x4008, 8), (reg... | — | — |
| stmt_122 | StmtNode | assignment | 0x708174 | 61 |
| expr_123 | ExprNode | (unique, 0x1000016a, 8) (register, 0x4000, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x708178 | 62 |
| expr_125 | ExprNode | None (ram, 0x7081a8, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x70817c | 63 |
| expr_127 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | branch | 0x708180 | 64 |
| expr_129 | ExprNode | None (ram, 0x7081a8, 1) | — | — |
| stmt_130 | StmtNode | call | 0x708188 | 65 |
| expr_131 | ExprNode | None (ram, 0x326220, 8), (register, 0x4000, 8), (const, 0x1, 1) | — | — |
| stmt_132 | StmtNode | call | 0x708190 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x40, 8) | — | — |
| stmt_134 | StmtNode | load | 0x708194 | 67 |
| expr_135 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x708194 | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_138 | StmtNode | load | 0x708198 | 69 |
| expr_139 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x708198 | 70 |
| expr_141 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_142 | StmtNode | load | 0x70819c | 71 |
| expr_143 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x70819c | 72 |
| expr_145 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_146 | StmtNode | call | 0x7081a4 | 73 |
| expr_147 | ExprNode | None (ram, 0x32fa10, 8), (register, 0x4000, 8), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_148 | StmtNode | assignment | 0x7081a8 | 74 |
| expr_149 | ExprNode | (register, 0x4000, 8) (register, 0x40a0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7081a8 | 75 |
| expr_151 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8), (register... | — | — |
| stmt_152 | StmtNode | return | 0x7081b8 | 76 |
| expr_153 | ExprNode | None (const, 0x0, 8), (unique, 0x10000182, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7081b8 | 77 |
| expr_155 | ExprNode | (unique, 0x10000182, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7080a4 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x7080bc | goto *((register, 0x4008, 4)) |  | (register, 0x4008, 4) | inferred |
| 2 | 0x7080c4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 3 | 0x7080c8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x7080c8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 5 | 0x7080cc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x7080cc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 7 | 0x7080d0 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x7080d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 9 | 0x7080d8 | (ram, 0x325e40, 8)((unique, 0x1000017a, 8), (register, 0x4008, 8), (unique, 0x48f00, 4), (register, 0x4018, 8)) |  | (ram, 0x325e40, 8), (unique, 0x1000017a, 8), (register, 0x4008, 8),... | inferred |
| 10 | 0x7080d8 | (unique, 0x1000017a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000017a, 8) | (register, 0x4000, 8) | inferred |
| 11 | 0x7080dc | branch((ram, 0x7081a8, 1)) |  | (ram, 0x7081a8, 1) | inferred |
| 12 | 0x7080e0 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x516, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x516, 4) | inferred |
| 13 | 0x7080e4 | if ((register, 0x108, 1)) goto (ram, 0x7081a8, 1) |  | (ram, 0x7081a8, 1), (register, 0x108, 1) | inferred |
| 14 | 0x7080e8 | (unique, 0x31600, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 15 | 0x7080e8 | if ((unique, 0x31600, 1)) goto (ram, 0x70817c, 1) |  | (ram, 0x70817c, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x7080ec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 17 | 0x7080ec | (unique, 0x100000a2, 8) = ptrsub((register, 0x4010, 8), (const, 0x584, 8)) | (unique, 0x100000a2, 8) | (register, 0x4010, 8), (const, 0x584, 8) | inferred |
| 18 | 0x7080ec | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000a2, 8), (const, 0x1, 8) | inferred |
| 19 | 0x7080f0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000088, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000088, 1), (const, 0x0, 1) | inferred |
| 20 | 0x7080f0 | if ((unique, 0x30c00, 1)) goto (ram, 0x70817c, 1) |  | (ram, 0x70817c, 1), (unique, 0x30c00, 1) | inferred |
| 21 | 0x7080f0 | (unique, 0x10000088, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000088, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 22 | 0x7080f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x7080f4 | (unique, 0x100000b2, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000b2, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 24 | 0x7080f4 | (unique, 0x1000012a, 8) = ptrsub((unique, 0x100000b2, 8), (const, 0x0, 8)) | (unique, 0x1000012a, 8) | (unique, 0x100000b2, 8), (const, 0x0, 8) | inferred |
| 25 | 0x7080f4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000012a, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x1000012a, 8), (const, 0x28, 8) | inferred |
| 26 | 0x7080f8 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 27 | 0x7080fc | (register, 0x4040, 8) = int_or((unique, 0x1000015a, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (unique, 0x1000015a, 8), (const, 0x1, 8) | inferred |
| 28 | 0x7080fc | (unique, 0x1000015a, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000015a, 8) | (register, 0x4040, 8) | inferred |
| 29 | 0x708100 | *((unique, 0xc200, 8)) = (unique, 0x10000162, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000162, 8) | exact |
| 30 | 0x708100 | (unique, 0x100000c2, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000c2, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 31 | 0x708100 | (unique, 0x1000013a, 8) = ptrsub((unique, 0x100000c2, 8), (const, 0x0, 8)) | (unique, 0x1000013a, 8) | (unique, 0x100000c2, 8), (const, 0x0, 8) | inferred |
| 32 | 0x708100 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000013a, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x1000013a, 8), (const, 0x28, 8) | inferred |
| 33 | 0x708100 | (unique, 0x10000162, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000162, 8) | (register, 0x4040, 8) | inferred |
| 34 | 0x708104 | branch((ram, 0x7081a8, 1)) |  | (ram, 0x7081a8, 1) | inferred |
| 35 | 0x708108 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x708108 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 37 | 0x70810c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x70810c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5a0, 8) | inferred |
| 39 | 0x708110 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4010, 8) | inferred |
| 40 | 0x708114 | if ((register, 0x108, 1)) goto (ram, 0x708184, 1) |  | (ram, 0x708184, 1), (register, 0x108, 1) | inferred |
| 41 | 0x70811c | (ram, 0x318ee0, 8)((register, 0x4000, 8), (register, 0x4010, 8)) |  | (ram, 0x318ee0, 8), (register, 0x4000, 8), (register, 0x4010, 8) | inferred |
| 42 | 0x708120 | branch((ram, 0x70818c, 1)) |  | (ram, 0x70818c, 1) | inferred |
| 43 | 0x708124 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x708124 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 45 | 0x70812c | (ram, 0x318ee0, 8)((register, 0x4000, 8), (register, 0x4010, 8)) |  | (ram, 0x318ee0, 8), (register, 0x4000, 8), (register, 0x4010, 8) | inferred |
| 46 | 0x708134 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 47 | 0x708138 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x708138 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 49 | 0x70813c | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 50 | 0x70813c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 51 | 0x708144 | (ram, 0x31e640, 8)((unique, 0x10000172, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x31e640, 8), (unique, 0x10000172, 8), (register, 0x4008, 8),... | inferred |
| 52 | 0x708144 | (unique, 0x10000172, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000172, 8) | (register, 0x4000, 8) | inferred |
| 53 | 0x708148 | branch((ram, 0x7081a8, 1)) |  | (ram, 0x7081a8, 1) | inferred |
| 54 | 0x70814c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 55 | 0x70814c | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x708, 8) | inferred |
| 56 | 0x708154 | (register, 0x4000, 4) = (ram, 0x3264a0, 8)((register, 0x4000, 8), (register, 0x4010, 8)) | (register, 0x4000, 4) | (ram, 0x3264a0, 8), (register, 0x4000, 8), (register, 0x4010, 8) | inferred |
| 57 | 0x708160 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 58 | 0x708164 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 59 | 0x708164 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x708, 8) | inferred |
| 60 | 0x708174 | (ram, 0x321de0, 8)((unique, 0x1000016a, 8), (register, 0x4008, 8), (register, 0x4000, 4), (const, 0x1, 1)) |  | (ram, 0x321de0, 8), (unique, 0x1000016a, 8), (register, 0x4008, 8),... | inferred |
| 61 | 0x708174 | (unique, 0x1000016a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000016a, 8) | (register, 0x4000, 8) | inferred |
| 62 | 0x708178 | branch((ram, 0x7081a8, 1)) |  | (ram, 0x7081a8, 1) | inferred |
| 63 | 0x70817c | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 64 | 0x708180 | branch((ram, 0x7081a8, 1)) |  | (ram, 0x7081a8, 1) | inferred |
| 65 | 0x708188 | (ram, 0x326220, 8)((register, 0x4000, 8), (const, 0x1, 1)) |  | (ram, 0x326220, 8), (register, 0x4000, 8), (const, 0x1, 1) | inferred |
| 66 | 0x708190 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x40, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x40, 8) | inferred |
| 67 | 0x708194 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 68 | 0x708194 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 69 | 0x708198 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 70 | 0x708198 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 71 | 0x70819c | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 72 | 0x70819c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 73 | 0x7081a4 | (ram, 0x32fa10, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x48f00, 4), (register, 0x4018, 8)) |  | (ram, 0x32fa10, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 74 | 0x7081a8 | (register, 0x4000, 8) = copy((register, 0x40a0, 8)) | (register, 0x4000, 8) | (register, 0x40a0, 8) | inferred |
| 75 | 0x7081a8 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8)... | inferred |
| 76 | 0x7081b8 | return (unique, 0x10000182, 8) |  | (const, 0x0, 8), (unique, 0x10000182, 8) | inferred |
| 77 | 0x7081b8 | (unique, 0x10000182, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000182, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x708084\n0x7080bc"]
    BB1["Block 1\n0x7080e0\n0x7080e4"]
    BB2["Block 2\n0x7080e8\n0x7080e8"]
    BB3["Block 3\n0x7080ec\n0x7080f0"]
    BB4["Block 4\n0x70817c\n0x708180"]
    BB5["Block 5\n0x7080f4\n0x708104"]
    BB6["Block 6\n0x70814c\n0x708178"]
    BB7["Block 7\n0x708124\n0x708148"]
    BB8["Block 8\n0x708108\n0x708114"]
    BB9["Block 9\n0x708184\n0x708188"]
    BB10["Block 10\n0x708118\n0x708120"]
    BB11["Block 11\n0x70818c\n0x7081a4"]
    BB12["Block 12\n0x7080c0\n0x7080dc"]
    BB13["Block 13\n0x7081a8\n0x7081b8"]
    BB0 -->|"switch case"| BB12
    BB0 -->|"switch case"| BB13
    BB0 -->|"switch case"| BB8
    BB0 -->|"switch case"| BB7
    BB0 -->|"switch case"| BB6
    BB0 -->|"switch case"| BB1
    BB1 -->|"branch false"| BB13
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB13
    BB5 -->|"fallthrough"| BB13
    BB6 -->|"fallthrough"| BB13
    BB7 -->|"fallthrough"| BB13
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x708084 | 0x7080bc | 0 | 6 |
| 1 | 0x7080e0 | 0x7080e4 | 1 | 2 |
| 2 | 0x7080e8 | 0x7080e8 | 1 | 2 |
| 3 | 0x7080ec | 0x7080f0 | 1 | 2 |
| 4 | 0x70817c | 0x708180 | 2 | 1 |
| 5 | 0x7080f4 | 0x708104 | 1 | 1 |
| 6 | 0x70814c | 0x708178 | 1 | 1 |
| 7 | 0x708124 | 0x708148 | 1 | 1 |
| 8 | 0x708108 | 0x708114 | 1 | 2 |
| 9 | 0x708184 | 0x708188 | 1 | 1 |
| 10 | 0x708118 | 0x708120 | 1 | 1 |
| 11 | 0x70818c | 0x7081a4 | 2 | 1 |
| 12 | 0x7080c0 | 0x7080dc | 1 | 1 |
| 13 | 0x7081a8 | 0x7081b8 | 8 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x708084\n0x7080ab"]
    BB1["Block 1\n0x7080ac\n0x7080bb"]
    BB2["Block 2\n0x7080bc\n0x7080bf"]
    BB3["Block 3\n0x7080c0\n0x7080df"]
    BB4["Block 4\n0x7080e0\n0x7080e7"]
    BB5["Block 5\n0x7080e8\n0x7080eb"]
    BB6["Block 6\n0x7080ec\n0x7080f3"]
    BB7["Block 7\n0x7080f4\n0x708107"]
    BB8["Block 8\n0x708108\n0x708117"]
    BB9["Block 9\n0x708118\n0x708123"]
    BB10["Block 10\n0x708124\n0x70814b"]
    BB11["Block 11\n0x70814c\n0x70817b"]
    BB12["Block 12\n0x70817c\n0x708183"]
    BB13["Block 13\n0x708184\n0x70818b"]
    BB14["Block 14\n0x70818c\n0x7081a7"]
    BB15["Block 15\n0x7081a8\n0x7081bb"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB15
    BB2 -->|"COMPUTED JUMP"| BB8
    BB2 -->|"COMPUTED JUMP"| BB10
    BB2 -->|"COMPUTED JUMP"| BB11
    BB3 -->|"UNCONDITIONAL JUMP"| BB15
    BB4 -->|"CONDITIONAL JUMP"| BB15
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB15
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB14
    BB10 -->|"UNCONDITIONAL JUMP"| BB15
    BB11 -->|"UNCONDITIONAL JUMP"| BB15
    BB12 -->|"UNCONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x708084 | 0x7080ab | 10 |
| 1 | 0x7080ac | 0x7080bb | 4 |
| 2 | 0x7080bc | 0x7080bf | 1 |
| 3 | 0x7080c0 | 0x7080df | 8 |
| 4 | 0x7080e0 | 0x7080e7 | 2 |
| 5 | 0x7080e8 | 0x7080eb | 1 |
| 6 | 0x7080ec | 0x7080f3 | 2 |
| 7 | 0x7080f4 | 0x708107 | 5 |
| 8 | 0x708108 | 0x708117 | 4 |
| 9 | 0x708118 | 0x708123 | 3 |
| 10 | 0x708124 | 0x70814b | 10 |
| 11 | 0x70814c | 0x70817b | 12 |
| 12 | 0x70817c | 0x708183 | 2 |
| 13 | 0x708184 | 0x70818b | 2 |
| 14 | 0x70818c | 0x7081a7 | 7 |
| 15 | 0x7081a8 | 0x7081bb | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 3 | 5 |
| 0 | 6 |
| 0 | 7 |
| 0 | 8 |
| 8 | 9 |
| 8 | 10 |
| 8 | 11 |
| 0 | 12 |
| 0 | 13 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 6 | 0..5 | 12, 13, 8, 7, 6, 1 | out_edges=6 |
| indirect_branch | 0 | 0x7080bc | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iSubTaskType | int |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexShuffleSeats * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x325e40, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x318ee0, 8) |
| call_arg | callee: (ram, 0x318ee0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x31e640, 8) |
| call_arg | callee: (ram, 0x3264a0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x321de0, 8) |
| call_arg | callee: (ram, 0x326220, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32fa10, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000182 |

## Call Graph

```mermaid
flowchart LR
    CreateSubTask["CreateSubTask"]
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CreateSubTask
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimpleCarShuffle_callee["CTaskSimpleCarShuffle"]
    CreateSubTask -->|"call"| CTaskSimpleCarShuffle_callee
    RemovePassenger_callee["RemovePassenger"]
    CreateSubTask -->|"call"| RemovePassenger_callee
    RemovePassenger_callee["RemovePassenger"]
    CreateSubTask -->|"call"| RemovePassenger_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimpleCarSetPedInAsDriver_callee["CTaskSimpleCarSetPedInAsDriver"]
    CreateSubTask -->|"call"| CTaskSimpleCarSetPedInAsDriver_callee
    ComputeTargetDoorToExit_callee["ComputeTargetDoorToExit"]
    CreateSubTask -->|"call"| ComputeTargetDoorToExit_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimpleCarSetPedOut_callee["CTaskSimpleCarSetPedOut"]
    CreateSubTask -->|"call"| CTaskSimpleCarSetPedOut_callee
    RemoveDriver_callee["RemoveDriver"]
    CreateSubTask -->|"call"| RemoveDriver_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimpleCarSetPedInAsPassenger_callee["CTaskSimpleCarSetPedInAsPassenger"]
    CreateSubTask -->|"call"| CTaskSimpleCarSetPedInAsPassenger_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateNextSubTask` | `CTaskComplexShuffleSeats` | `0x7081bc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x7080c4` | No | Yes | operator_new |
| `CTaskSimpleCarShuffle` | `CTaskSimpleCarShuffle` | `0x325e40` | `0x7080d8` | No | Yes | CTaskSimpleCarShuffle |
| `RemovePassenger` | `CVehicle` | `0x318ee0` | `0x70811c` | No | Yes | RemovePassenger |
| `RemovePassenger` | `CVehicle` | `0x318ee0` | `0x70812c` | No | Yes | RemovePassenger |
| `operator_new` | `CTask` | `0x32c460` | `0x708134` | No | Yes | operator_new |
| `CTaskSimpleCarSetPedInAsDriver` | `CTaskSimpleCarSetPedInAsDriver` | `0x31e640` | `0x708144` | No | Yes | CTaskSimpleCarSetPedInAsDriver |
| `ComputeTargetDoorToExit` | `CCarEnterExit` | `0x3264a0` | `0x708154` | No | Yes | ComputeTargetDoorToExit |
| `operator_new` | `CTask` | `0x32c460` | `0x708160` | No | Yes | operator_new |
| `CTaskSimpleCarSetPedOut` | `CTaskSimpleCarSetPedOut` | `0x321de0` | `0x708174` | No | Yes | CTaskSimpleCarSetPedOut |
| `RemoveDriver` | `CVehicle` | `0x326220` | `0x708188` | No | Yes | RemoveDriver |
| `operator_new` | `CTask` | `0x32c460` | `0x708190` | No | Yes | operator_new |
| `CTaskSimpleCarSetPedInAsPassenger` | `CTaskSimpleCarSetPedInAsPassenger` | `0x32fa10` | `0x7081a4` | No | Yes | CTaskSimpleCarSetPedInAsPassenger |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880b20` | — | — | INDIRECTION | No | Yes |
| `0x8f26c8` | — | — | DATA | No | Yes |
| `0x708330` | CTaskComplexShuffleSeats::CreateNextSubTask | CTaskComplexShuffleSeats | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexShuffleSeats::CreateSubTask | CTaskComplexShuffleSeats | WRITE | Yes | Yes |

## Class Context: `CTaskComplexShuffleSeats`

```mermaid
classDiagram
    class CTaskComplexShuffleSeats {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pTargetVehicle
        int m_iStartDoor
        int m_iDestinationDoor
        CVector m_vTargetDoorPos
        CTaskComplexShuffleSeats()
        CTaskComplexShuffleSeats()
        virtual ~CTaskComplexShuffleSeats()
        virtual ~CTaskComplexShuffleSeats()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9369a8`
