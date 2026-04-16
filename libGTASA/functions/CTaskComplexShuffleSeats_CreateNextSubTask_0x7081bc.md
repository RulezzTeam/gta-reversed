# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexShuffleSeats::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7081bc` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexShuffleSeats * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexShuffleSeats` |
| **Class** | `CTaskComplexShuffleSeats` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 94 |
| **Body Range** | `0x7081bc` .. `0x708333` |

## Function Metadata

**Comment:**

TaskCar.cpp:8500
DWARF DIE: f09c51
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexShuffleSeats * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7081bc
 * Qualified namespace: CTaskComplexShuffleSeats
 * Class / struct (namespace): CTaskComplexShuffleSeats
 * Signature: CTask * CreateNextSubTask(CTaskComplexShuffleSeats * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ComputeTargetDoorToExit @ 0x3264a0 | CCarEnterExit
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleCarSetPedOut @ 0x321de0 | CTaskSimpleCarSetPedOut
 * CALLEE: RemovePassenger @ 0x318ee0 | CVehicle
 * CALLEE: CTaskSimpleCarSetPedInAsDriver @ 0x31e640 | CTaskSimpleCarSetPedInAsDriver
 * CALLEE: ComputePassengerIndexFromCarDoor @ 0x324ac0 | CCarEnterExit
 * CALLEE: CreateSubTask @ 0x708084 | CTaskComplexShuffleSeats
 * TYPE: CPed * | CPed
 * TYPE: CTaskSimpleCarSetPedInAsDriver * | CTaskSimpleCarSetPedInAsDriver
 * TYPE: CTask * | CTask
 * TYPE: CTaskSimpleCarSetPedOut * | CTaskSimpleCarSetPedOut
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTaskComplexShuffleSeats * | CTaskComplexShuffleSeats
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:8500
   DWARF DIE: f09c51
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexShuffleSeats * this, CPed * pPed)
    */

CTask * __thiscall
CTaskComplexShuffleSeats::CreateNextSubTask(CTaskComplexShuffleSeats *this,CPed *pPed)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  CVehicle *vehicle;
  CTaskSimpleCarSetPedInAsDriver *this_00;
  CTask *pCVar5;
  CTaskSimpleCarSetPedOut *this_01;
  
                    /* Unresolved local var: CTask * pNextSubTask@[???] */
  bVar1 = this->m_bIsAborting;
  iVar3 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
  if (bVar1 == false) {
    this_01 = (CTaskSimpleCarSetPedOut *)0x0;
    switch(iVar3 + -0x328) {
    case 0:
      uVar2 = this->m_iStartDoor - 8;
      if (uVar2 < 4) {
        iVar3 = *(int *)(&DAT_0085fb8c + (long)(int)uVar2 * 4);
        this->m_iDestinationDoor = iVar3;
      }
      else {
        iVar3 = this->m_iDestinationDoor;
      }
      vehicle = this->m_pTargetVehicle;
      if (iVar3 != 10) {
                    /* Begin: lexical_block_4
                       Unresolved local var: int index@[???] */
        iVar4 = CCarEnterExit::ComputePassengerIndexFromCarDoor(vehicle,iVar3);
        iVar3 = 0x32b;
        if (this->m_pTargetVehicle->pPassengers[iVar4] != (CPed *)0x0) {
          iVar3 = 0x516;
        }
        pCVar5 = CreateSubTask(this,iVar3,pPed);
        return pCVar5;
      }
      if (vehicle->pDriver == (CPed *)0x0) {
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexShuffleSeats * this, int
                       iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
        CVehicle::RemovePassenger(vehicle,pPed);
        this_00 = CTask::operator_new(0x38);
        CTaskSimpleCarSetPedInAsDriver::CTaskSimpleCarSetPedInAsDriver
                  (this_00,this->m_pTargetVehicle,this->m_pTaskUtilityLineUpPedWithCar);
        return (CTask *)this_00;
      }
      break;
    case 1:
    case 2:
    case 5:
    case 6:
    case 7:
      goto switchD_0070820c_caseD_1;
    case 3:
    case 4:
    case 8:
      break;
    default:
      goto switchD_0070820c_default;
    }
    goto switchD_0070820c_caseD_8;
  }
  this_01 = (CTaskSimpleCarSetPedOut *)0x0;
  switch(iVar3 + -0x328) {
  case 0:
  case 3:
  case 4:
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexShuffleSeats * this, int
                       iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???]
                       Begin: lexical_block_0_0
                       Unresolved local var: int iTargetDoor@[???] */
    iVar3 = CCarEnterExit::ComputeTargetDoorToExit(pPed->m_pMyVehicle,pPed);
    this_01 = CTask::operator_new(0x28);
    CTaskSimpleCarSetPedOut::CTaskSimpleCarSetPedOut(this_01,pPed->m_pMyVehicle,iVar3,true);
    break;
  case 1:
  case 2:
  case 5:
  case 6:
  case 7:
    break;
  default:
switchD_0070820c_default:
    if (iVar3 != 200) {
      return (CTask *)0x0;
    }
  case 8:
switchD_0070820c_caseD_8:
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexShuffleSeats * this, int
                       iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
    if ((pPed == (CPed *)0x0) || (((pPed->m_nPedFlags).field_0x1 & 1) != 0)) {
      this_01 = (CTaskSimpleCarSetPedOut *)0x0;
    }
    else {
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexShuffleSeats * this, int
                       iSubTaskType, CPed * pPed)
                       Begin: inline void SetUsesCollision(CEntity * this, bool bUsesCollision) */
      this_01 = (CTaskSimpleCarSetPedOut *)0x0;
      (pPed->super_CPhysical).super_CEntity.m_nFlags =
           (CFlags)((ulong)(pPed->super_CPhysical).super_CEntity.m_nFlags | 1);
    }
  }
switchD_0070820c_caseD_1:
  return (CTask *)this_01;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7081d0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7081d0` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7081d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000081, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7081d4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4 | `0x7081d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7081dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000099, 8)` | Load value from memory address |
| 6 | `0x7081dc` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7081e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x7081e0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x7081e4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 10 | `0x7081e8` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0xfffffcd8, 4)` | Integer addition |
| 11 | `0x7081f0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 12 | `0x7081f0` | **CBRANCH** | `` | `(ram, 0x708240, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13 | `0x7081f4` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 14 | `0x70820c` | **BRANCHIND** | `` | `(unique, 0x78c00, 4)` | Indirect (computed) branch; target from register/memory |
| 15 | `0x708210` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x708210` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x708218` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3264a0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 18 | `0x708224` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 19 | `0x708228` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x708228` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x708238` | **CALL** | `` | `(ram, 0x321de0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 22 | `0x70823c` | **BRANCH** | `` | `(ram, 0x7082ac, 1)` | Unconditional jump to target address |
| 23 | `0x708240` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 24 | `0x708258` | **BRANCHIND** | `` | `(unique, 0x78c00, 4)` | Indirect (computed) branch; target from register/memory |
| 25 | `0x70825c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 26 | `0x70825c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x708260` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Integer subtraction |
| 28 | `0x708264` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 29 | `0x708268` | **CBRANCH** | `` | `(ram, 0x7082c0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 30 | `0x708274` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000191, 4)` | Sign-extend integer to a larger bit-width |
| 31 | `0x708274` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 32 | `0x708274` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000079, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x708274` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000195, 8)` | Load value from memory address |
| 34 | `0x708274` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(const, 0x0, 8), (const, 0x85fb8c, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x708274` | **CAST** | `(unique, 0x10000191, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 36 | `0x708274` | **CAST** | `(unique, 0x10000195, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 37 | `0x708278` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 38 | `0x708278` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x70827c` | **BRANCH** | `` | `(ram, 0x7082c4, 1)` | Unconditional jump to target address |
| 40 | `0x708280` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xc8, 4)` | Integer inequality comparison (!=) |
| 41 | `0x708284` | **CBRANCH** | `` | `(ram, 0x7082ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 42 | `0x708288` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 43 | `0x708288` | **CBRANCH** | `` | `(ram, 0x7082a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 44 | `0x70828c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 45 | `0x70828c` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x70828c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000c1, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x708290` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000075, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 48 | `0x708290` | **CBRANCH** | `` | `(ram, 0x7082a8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 49 | `0x708290` | **INT_AND** | `(unique, 0x10000075, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 50 | `0x708294` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 51 | `0x708294` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x708294` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(unique, 0x100000d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x708294` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000159, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x708298` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 55 | `0x70829c` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x100001a5, 8), (const, 0x1, 8)` | Bitwise OR |
| 56 | `0x70829c` | **CAST** | `(unique, 0x100001a5, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 57 | `0x7082a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001ad, 8)` | Store value to memory address |
| 58 | `0x7082a0` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x7082a0` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(unique, 0x100000e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x7082a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000169, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x7082a0` | **CAST** | `(unique, 0x100001ad, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 62 | `0x7082a4` | **BRANCH** | `` | `(ram, 0x7082ac, 1)` | Unconditional jump to target address |
| 63 | `0x7082a8` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 64 | `0x7082ac` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 65 | `0x7082ac` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x7082ac` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 67 | `0x7082ac` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 68 | `0x7082bc` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100001b5, 8)` | Return from current function |
| 69 | `0x7082bc` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000019d, 8)` | Return from current function |
| 70 | `0x7082bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 71 | `0x7082bc` | **CAST** | `(unique, 0x1000019d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 72 | `0x7082bc` | **CAST** | `(unique, 0x100001b5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 73 | `0x7082c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 74 | `0x7082c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x7082c4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 76 | `0x7082c4` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(unique, 0x49a00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x7082c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x7082c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xa, 4)` | Integer inequality comparison (!=) |
| 79 | `0x7082cc` | **CBRANCH** | `` | `(ram, 0x7082fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 80 | `0x7082d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 81 | `0x7082d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x7082d4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 83 | `0x7082d4` | **CBRANCH** | `` | `(ram, 0x708288, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 84 | `0x7082dc` | **CALL** | `` | `(ram, 0x318ee0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 85 | `0x7082e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 86 | `0x7082e8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 87 | `0x7082e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x7082ec` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 89 | `0x7082ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x7082f4` | **CALL** | `` | `(ram, 0x31e640, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 91 | `0x7082fc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324ac0, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 92 | `0x708300` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 93 | `0x708300` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x708310` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 95 | `0x708314` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 96 | `0x708314` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(register, 0x4040, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x708314` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000131, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x708320` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 99 | `0x708328` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 100 | `0x708328` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x708328` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x32b, 4)` | Direct copy/assignment of a value |
| 102 | `0x708328` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x516, 4)` | Direct copy/assignment of a value |
| 103 | `0x708330` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x708084, 8), (register, 0x4000, 8), (unique, 0x3b200, 4), (reg...` | Direct function call |
| 104 | `0x708330` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ADD | Integer addition |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 89 | 674 | 585 |
| this_00 | (register, 0x4000, 8) | ? | — | 227 | 697 | 470 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 285 | 286 | 1 |
| this_01 | (register, 0x4000, 8) | ? | — | 160 | 581 | 421 |
| this_01 | (register, 0x40a0, 8) | ? | — | 106 | 581 | 475 |
| this_01 | (register, 0x40a0, 8) | ? | — | 50 | 581 | 531 |
| this_01 | (register, 0x40a0, 8) | ? | — | 101 | 581 | 480 |
| this_01 | (register, 0x40a0, 8) | ? | — | 124 | 581 | 457 |
| this_01 | (register, 0x40a0, 8) | ? | — | 125 | 581 | 456 |
| uVar2 | (unique, 0x78c00, 4) | ? | — | 172 | 702 | 530 |
| iVar3 | (unique, 0x3b200, 4) | ? | — | 285 | 363 | 78 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 288 | 597 | 309 |
| iVar3 | (unique, 0x49a00, 4) | ? | — | 197 | 597 | 400 |
| iVar3 | (register, 0x4000, 4) | ? | — | 35 | 82 | 47 |
| iVar3 | (register, 0x4000, 4) | ? | — | 156 | 167 | 11 |
| iVar3 | (register, 0x4008, 4) | ? | — | 209 | 597 | 388 |
| iVar3 | (register, 0x4040, 4) | ? | — | 363 | 554 | 191 |
| iVar3 | (register, 0x4048, 4) | ? | — | 363 | 567 | 204 |
| iVar4 | (register, 0x4000, 4) | ? | — | 237 | 253 | 16 |
| vehicle | (register, 0x4000, 8) | ? | — | 203 | 678 | 475 |
| this | (register, 0x4000, 8) | ? | — | 285 | 681 | 396 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 26 | 48 | 22 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexShuffleSeats * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this_00 | CTaskSimpleCarSetPedInAsDriver * | (register, 0x4000, 8) |
| pCVar5 | CTask * | (register, 0x4000, 8) |
| this_01 | CTaskSimpleCarSetPedOut * | (register, 0x4000, 8) |
| vehicle | CVehicle * | (register, 0x4000, 8) |
| this | CTaskComplexShuffleSeats * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_01 | (register, 0x40a0, 8) | 0x7082ac | COPY@0x7082ac |
| iVar3 | (unique, 0x3b200, 4) | 0x708328 | CALL@0x708330 |
| iVar3 | (register, 0x4008, 4) | 0x7082c4 | INT_NOTEQUAL@0x7082c8, CALL@0x7082fc |

### SSA Def-Use Graph

Nodes: 22 | Edges: 67

## Decompiler AST

Nodes: 231 | Edges: 230

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7081bc | — |
| block_1 | BlockNode | B1 | 0x708240 | — |
| block_2 | BlockNode | B2 | 0x70825c | — |
| block_3 | BlockNode | B3 | 0x7082c0 | — |
| block_4 | BlockNode | B4 | 0x70826c | — |
| block_5 | BlockNode | B5 | 0x7082c4 | — |
| block_6 | BlockNode | B6 | 0x7082fc | — |
| block_7 | BlockNode | B7 | 0x708328 | — |
| block_8 | BlockNode | B8 | 0x708328 | — |
| block_9 | BlockNode | B9 | 0x7082d0 | — |
| block_10 | BlockNode | B10 | 0x7082ac | — |
| block_11 | BlockNode | B11 | 0x7081f4 | — |
| block_12 | BlockNode | B12 | 0x708280 | — |
| block_13 | BlockNode | B13 | 0x7082ac | — |
| block_14 | BlockNode | B14 | 0x708288 | — |
| block_15 | BlockNode | B15 | 0x70828c | — |
| block_16 | BlockNode | B16 | 0x7082a8 | — |
| block_17 | BlockNode | B17 | 0x708294 | — |
| block_18 | BlockNode | B18 | 0x708210 | — |
| block_19 | BlockNode | B19 | 0x7082ac | — |
| stmt_0 | StmtNode | load | 0x7081d0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7081d0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000081, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7081d0 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000081, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | load | 0x7081d4 | 3 |
| expr_7 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7081d4 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_10 | StmtNode | load | 0x7081dc | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000099, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7081dc | 6 |
| expr_13 | ExprNode | (unique, 0x10000099, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x7081e0 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7081e0 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | call | 0x7081e4 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7081e8 | 10 |
| expr_21 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0xfffffcd8, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7081f0 | 11 |
| expr_23 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x7081f0 | 12 |
| expr_25 | ExprNode | None (ram, 0x708240, 1), (unique, 0x31500, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x7081f4 | 13 |
| expr_27 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x70820c | 14 |
| expr_29 | ExprNode | None (unique, 0x78c00, 4) | — | — |
| stmt_30 | StmtNode | load | 0x708210 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x708210 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_34 | StmtNode | call | 0x708218 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (ram, 0x3264a0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_36 | StmtNode | call | 0x708224 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_38 | StmtNode | load | 0x708228 | 19 |
| expr_39 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x708228 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_42 | StmtNode | call | 0x708238 | 21 |
| expr_43 | ExprNode | None (ram, 0x321de0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_44 | StmtNode | branch | 0x70823c | 22 |
| expr_45 | ExprNode | None (ram, 0x7082ac, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x708240 | 23 |
| expr_47 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x708258 | 24 |
| expr_49 | ExprNode | None (unique, 0x78c00, 4) | — | — |
| stmt_50 | StmtNode | load | 0x70825c | 25 |
| expr_51 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x70825c | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x708260 | 27 |
| expr_55 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x708264 | 28 |
| expr_57 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x4, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x708268 | 29 |
| expr_59 | ExprNode | None (ram, 0x7082c0, 1), (register, 0x105, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x708274 | 30 |
| expr_61 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000191, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x708274 | 31 |
| expr_63 | ExprNode | (unique, 0xdc00, 8) (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x708274 | 32 |
| expr_65 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000079, 8), (unique, 0xdc00, 8), (const, 0x1... | — | — |
| stmt_66 | StmtNode | load | 0x708274 | 33 |
| expr_67 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000195, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x708274 | 34 |
| expr_69 | ExprNode | (unique, 0x10000079, 8) (const, 0x0, 8), (const, 0x85fb8c, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x708274 | 35 |
| expr_71 | ExprNode | (unique, 0x10000191, 4) (unique, 0x78c00, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x708274 | 36 |
| expr_73 | ExprNode | (unique, 0x10000195, 8) (unique, 0xe300, 8) | — | — |
| stmt_74 | StmtNode | store | 0x708278 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49a00, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x708278 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x70827c | 39 |
| expr_79 | ExprNode | None (ram, 0x7082c4, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x708280 | 40 |
| expr_81 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xc8, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x708284 | 41 |
| expr_83 | ExprNode | None (ram, 0x7082ac, 1), (register, 0x108, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x708288 | 42 |
| expr_85 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x708288 | 43 |
| expr_87 | ExprNode | None (ram, 0x7082a8, 1), (unique, 0x31600, 1) | — | — |
| stmt_88 | StmtNode | load | 0x70828c | 44 |
| expr_89 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x70828c | 45 |
| expr_91 | ExprNode | (unique, 0x100000c1, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x70828c | 46 |
| expr_93 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000c1, 8), (const, 0x1, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x708290 | 47 |
| expr_95 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000075, 1), (const, 0x0, 1) | — | — |
| stmt_96 | StmtNode | branch | 0x708290 | 48 |
| expr_97 | ExprNode | None (ram, 0x7082a8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x708290 | 49 |
| expr_99 | ExprNode | (unique, 0x10000075, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_100 | StmtNode | load | 0x708294 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x708294 | 51 |
| expr_103 | ExprNode | (unique, 0x100000d1, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x708294 | 52 |
| expr_105 | ExprNode | (unique, 0x10000159, 8) (unique, 0x100000d1, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x708294 | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000159, 8), (const, 0x28, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x708298 | 54 |
| expr_109 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x70829c | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (unique, 0x100001a5, 8), (const, 0x1, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x70829c | 56 |
| expr_113 | ExprNode | (unique, 0x100001a5, 8) (register, 0x4040, 8) | — | — |
| stmt_114 | StmtNode | store | 0x7082a0 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001ad, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7082a0 | 58 |
| expr_117 | ExprNode | (unique, 0x100000e1, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7082a0 | 59 |
| expr_119 | ExprNode | (unique, 0x10000169, 8) (unique, 0x100000e1, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7082a0 | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000169, 8), (const, 0x28, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7082a0 | 61 |
| expr_123 | ExprNode | (unique, 0x100001ad, 8) (register, 0x4040, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x7082a4 | 62 |
| expr_125 | ExprNode | None (ram, 0x7082ac, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x7082a8 | 63 |
| expr_127 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7082ac | 64 |
| expr_129 | ExprNode | (register, 0x4000, 8) (register, 0x40a0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7082ac | 65 |
| expr_131 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8), (register... | — | — |
| stmt_132 | StmtNode | assignment | 0x7082ac | 66 |
| expr_133 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7082ac | 67 |
| expr_135 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | return | 0x7082bc | 68 |
| expr_137 | ExprNode | None (const, 0x0, 8), (unique, 0x100001b5, 8) | — | — |
| stmt_138 | StmtNode | return | 0x7082bc | 69 |
| expr_139 | ExprNode | None (const, 0x0, 8), (unique, 0x1000019d, 8) | — | — |
| stmt_140 | StmtNode | return | 0x7082bc | 70 |
| expr_141 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7082bc | 71 |
| expr_143 | ExprNode | (unique, 0x1000019d, 8) (register, 0x4000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7082bc | 72 |
| expr_145 | ExprNode | (unique, 0x100001b5, 8) (register, 0x4000, 8) | — | — |
| stmt_146 | StmtNode | load | 0x7082c0 | 73 |
| expr_147 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7082c0 | 74 |
| expr_149 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_150 | StmtNode | load | 0x7082c4 | 75 |
| expr_151 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7082c4 | 76 |
| expr_153 | ExprNode | (register, 0x4008, 4) (unique, 0x49a00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7082c4 | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7082c8 | 78 |
| expr_157 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xa, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x7082cc | 79 |
| expr_159 | ExprNode | None (ram, 0x7082fc, 1), (register, 0x108, 1) | — | — |
| stmt_160 | StmtNode | load | 0x7082d0 | 80 |
| expr_161 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7082d0 | 81 |
| expr_163 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x5a0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7082d4 | 82 |
| expr_165 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | branch | 0x7082d4 | 83 |
| expr_167 | ExprNode | None (ram, 0x708288, 1), (unique, 0x31400, 1) | — | — |
| stmt_168 | StmtNode | call | 0x7082dc | 84 |
| expr_169 | ExprNode | None (ram, 0x318ee0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_170 | StmtNode | call | 0x7082e4 | 85 |
| expr_171 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_172 | StmtNode | load | 0x7082e8 | 86 |
| expr_173 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7082e8 | 87 |
| expr_175 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_176 | StmtNode | load | 0x7082ec | 88 |
| expr_177 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7082ec | 89 |
| expr_179 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_180 | StmtNode | call | 0x7082f4 | 90 |
| expr_181 | ExprNode | None (ram, 0x31e640, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_182 | StmtNode | call | 0x7082fc | 91 |
| expr_183 | ExprNode | (register, 0x4000, 4) (ram, 0x324ac0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_184 | StmtNode | load | 0x708300 | 92 |
| expr_185 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x708300 | 93 |
| expr_187 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x708310 | 94 |
| expr_189 | ExprNode | (unique, 0xb700, 8) (register, 0x4000, 4) | — | — |
| stmt_190 | StmtNode | load | 0x708314 | 95 |
| expr_191 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x708314 | 96 |
| expr_193 | ExprNode | (unique, 0x10000131, 8) (register, 0x4040, 8), (const, 0x5a8, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x708314 | 97 |
| expr_195 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000131, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_196 | StmtNode | assignment | 0x708320 | 98 |
| expr_197 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | branch | 0x708328 | 99 |
| expr_199 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x708328 | 100 |
| expr_201 | ExprNode | (unique, 0x3b200, 4) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x708328 | 101 |
| expr_203 | ExprNode | (register, 0x4040, 4) (const, 0x32b, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x708328 | 102 |
| expr_205 | ExprNode | (register, 0x4048, 4) (const, 0x516, 4) | — | — |
| stmt_206 | StmtNode | call | 0x708330 | 103 |
| expr_207 | ExprNode | (register, 0x4000, 8) (ram, 0x708084, 8), (register, 0x4000, 8), (unique, 0x3... | — | — |
| stmt_208 | StmtNode | return | 0x708330 | 104 |
| expr_209 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7081d0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7081d0 | (unique, 0x10000081, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000081, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7081d0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000081, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000081, 8), (const, 0x10, 8) | inferred |
| 3 | 0x7081d4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 4 | 0x7081d4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 5 | 0x7081dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000099, 8) | exact |
| 6 | 0x7081dc | (unique, 0x10000099, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000099, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7081e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x7081e0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 9 | 0x7081e4 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 10 | 0x7081e8 | (unique, 0x78c00, 4) = (register, 0x4000, 4) + (const, 0xfffffcd8, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0xfffffcd8, 4) | exact |
| 11 | 0x7081f0 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 12 | 0x7081f0 | if ((unique, 0x31500, 1)) goto (ram, 0x708240, 1) |  | (ram, 0x708240, 1), (unique, 0x31500, 1) | inferred |
| 13 | 0x7081f4 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 14 | 0x70820c | goto *((unique, 0x78c00, 4)) |  | (unique, 0x78c00, 4) | inferred |
| 15 | 0x708210 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x708210 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 17 | 0x708218 | (register, 0x4000, 4) = (ram, 0x3264a0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x3264a0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 18 | 0x708224 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 19 | 0x708228 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x708228 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 21 | 0x708238 | (ram, 0x321de0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4000, 4), (const, 0x1, 1)) |  | (ram, 0x321de0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 22 | 0x70823c | branch((ram, 0x7082ac, 1)) |  | (ram, 0x7082ac, 1) | inferred |
| 23 | 0x708240 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 24 | 0x708258 | goto *((unique, 0x78c00, 4)) |  | (unique, 0x78c00, 4) | inferred |
| 25 | 0x70825c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 26 | 0x70825c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 27 | 0x708260 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x8, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | exact |
| 28 | 0x708264 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x4, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x4, 4) | inferred |
| 29 | 0x708268 | if ((register, 0x105, 1)) goto (ram, 0x7082c0, 1) |  | (ram, 0x7082c0, 1), (register, 0x105, 1) | inferred |
| 30 | 0x708274 | (unique, 0xb700, 8) = int_sext((unique, 0x10000191, 4)) | (unique, 0xb700, 8) | (unique, 0x10000191, 4) | inferred |
| 31 | 0x708274 | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 32 | 0x708274 | (unique, 0xe300, 8) = ptradd((unique, 0x10000079, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000079, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 33 | 0x708274 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000195, 8) | exact |
| 34 | 0x708274 | (unique, 0x10000079, 8) = ptrsub((const, 0x0, 8), (const, 0x85fb8c, 8)) | (unique, 0x10000079, 8) | (const, 0x0, 8), (const, 0x85fb8c, 8) | inferred |
| 35 | 0x708274 | (unique, 0x10000191, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000191, 4) | (unique, 0x78c00, 4) | inferred |
| 36 | 0x708274 | (unique, 0x10000195, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000195, 8) | (unique, 0xe300, 8) | inferred |
| 37 | 0x708278 | *((unique, 0xc000, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49a00, 4) | exact |
| 38 | 0x708278 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 39 | 0x70827c | branch((ram, 0x7082c4, 1)) |  | (ram, 0x7082c4, 1) | inferred |
| 40 | 0x708280 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xc8, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xc8, 4) | inferred |
| 41 | 0x708284 | if ((register, 0x108, 1)) goto (ram, 0x7082ac, 1) |  | (ram, 0x7082ac, 1), (register, 0x108, 1) | inferred |
| 42 | 0x708288 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 43 | 0x708288 | if ((unique, 0x31600, 1)) goto (ram, 0x7082a8, 1) |  | (ram, 0x7082a8, 1), (unique, 0x31600, 1) | inferred |
| 44 | 0x70828c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 45 | 0x70828c | (unique, 0x100000c1, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x100000c1, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 46 | 0x70828c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000c1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000c1, 8), (const, 0x1, 8) | inferred |
| 47 | 0x708290 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000075, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000075, 1), (const, 0x0, 1) | inferred |
| 48 | 0x708290 | if ((unique, 0x30c00, 1)) goto (ram, 0x7082a8, 1) |  | (ram, 0x7082a8, 1), (unique, 0x30c00, 1) | inferred |
| 49 | 0x708290 | (unique, 0x10000075, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000075, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 50 | 0x708294 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 51 | 0x708294 | (unique, 0x100000d1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000d1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 52 | 0x708294 | (unique, 0x10000159, 8) = ptrsub((unique, 0x100000d1, 8), (const, 0x0, 8)) | (unique, 0x10000159, 8) | (unique, 0x100000d1, 8), (const, 0x0, 8) | inferred |
| 53 | 0x708294 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000159, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000159, 8), (const, 0x28, 8) | inferred |
| 54 | 0x708298 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 55 | 0x70829c | (register, 0x4040, 8) = int_or((unique, 0x100001a5, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (unique, 0x100001a5, 8), (const, 0x1, 8) | inferred |
| 56 | 0x70829c | (unique, 0x100001a5, 8) = cast((register, 0x4040, 8)) | (unique, 0x100001a5, 8) | (register, 0x4040, 8) | inferred |
| 57 | 0x7082a0 | *((unique, 0xc200, 8)) = (unique, 0x100001ad, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001ad, 8) | exact |
| 58 | 0x7082a0 | (unique, 0x100000e1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000e1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 59 | 0x7082a0 | (unique, 0x10000169, 8) = ptrsub((unique, 0x100000e1, 8), (const, 0x0, 8)) | (unique, 0x10000169, 8) | (unique, 0x100000e1, 8), (const, 0x0, 8) | inferred |
| 60 | 0x7082a0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000169, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000169, 8), (const, 0x28, 8) | inferred |
| 61 | 0x7082a0 | (unique, 0x100001ad, 8) = cast((register, 0x4040, 8)) | (unique, 0x100001ad, 8) | (register, 0x4040, 8) | inferred |
| 62 | 0x7082a4 | branch((ram, 0x7082ac, 1)) |  | (ram, 0x7082ac, 1) | inferred |
| 63 | 0x7082a8 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 64 | 0x7082ac | (register, 0x4000, 8) = copy((register, 0x40a0, 8)) | (register, 0x4000, 8) | (register, 0x40a0, 8) | inferred |
| 65 | 0x7082ac | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x4000, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8)... | inferred |
| 66 | 0x7082ac | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 67 | 0x7082ac | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 68 | 0x7082bc | return (unique, 0x100001b5, 8) |  | (const, 0x0, 8), (unique, 0x100001b5, 8) | inferred |
| 69 | 0x7082bc | return (unique, 0x1000019d, 8) |  | (const, 0x0, 8), (unique, 0x1000019d, 8) | inferred |
| 70 | 0x7082bc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 71 | 0x7082bc | (unique, 0x1000019d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000019d, 8) | (register, 0x4000, 8) | inferred |
| 72 | 0x7082bc | (unique, 0x100001b5, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001b5, 8) | (register, 0x4000, 8) | inferred |
| 73 | 0x7082c0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 74 | 0x7082c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 75 | 0x7082c4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 76 | 0x7082c4 | (register, 0x4008, 4) = phi((unique, 0x49a00, 4), (unique, 0x48f00, 4)) | (register, 0x4008, 4) | (unique, 0x49a00, 4), (unique, 0x48f00, 4) | inferred |
| 77 | 0x7082c4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 78 | 0x7082c8 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0xa, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xa, 4) | inferred |
| 79 | 0x7082cc | if ((register, 0x108, 1)) goto (ram, 0x7082fc, 1) |  | (ram, 0x7082fc, 1), (register, 0x108, 1) | inferred |
| 80 | 0x7082d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 81 | 0x7082d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5a0, 8) | inferred |
| 82 | 0x7082d4 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 83 | 0x7082d4 | if ((unique, 0x31400, 1)) goto (ram, 0x708288, 1) |  | (ram, 0x708288, 1), (unique, 0x31400, 1) | inferred |
| 84 | 0x7082dc | (ram, 0x318ee0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x318ee0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 85 | 0x7082e4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 86 | 0x7082e8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 87 | 0x7082e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 88 | 0x7082ec | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 89 | 0x7082ec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 90 | 0x7082f4 | (ram, 0x31e640, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x31e640, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 91 | 0x7082fc | (register, 0x4000, 4) = (ram, 0x324ac0, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 4) | (ram, 0x324ac0, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 92 | 0x708300 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 93 | 0x708300 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 94 | 0x708310 | (unique, 0xb700, 8) = int_sext((register, 0x4000, 4)) | (unique, 0xb700, 8) | (register, 0x4000, 4) | inferred |
| 95 | 0x708314 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 96 | 0x708314 | (unique, 0x10000131, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a8, 8)) | (unique, 0x10000131, 8) | (register, 0x4040, 8), (const, 0x5a8, 8) | inferred |
| 97 | 0x708314 | (unique, 0xc200, 8) = ptradd((unique, 0x10000131, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000131, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 98 | 0x708320 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 99 | 0x708328 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 100 | 0x708328 | (unique, 0x3b200, 4) = phi((register, 0x4040, 4), (register, 0x4048, 4)) | (unique, 0x3b200, 4) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 101 | 0x708328 | (register, 0x4040, 4) = copy((const, 0x32b, 4)) | (register, 0x4040, 4) | (const, 0x32b, 4) | inferred |
| 102 | 0x708328 | (register, 0x4048, 4) = copy((const, 0x516, 4)) | (register, 0x4048, 4) | (const, 0x516, 4) | inferred |
| 103 | 0x708330 | (register, 0x4000, 8) = (ram, 0x708084, 8)((register, 0x4000, 8), (unique, 0x3b200, 4), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x708084, 8), (register, 0x4000, 8), (unique, 0x3b200, 4), (r... | inferred |
| 104 | 0x708330 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x7081bc\n0x7081f0"]
    BB1["Block 1\n0x708240\n0x708258"]
    BB2["Block 2\n0x70825c\n0x708268"]
    BB3["Block 3\n0x7082c0\n0x7082c0"]
    BB4["Block 4\n0x70826c\n0x70827c"]
    BB5["Block 5\n0x7082c4\n0x7082cc"]
    BB6["Block 6\n0x7082fc\n0x708328"]
    BB7["Block 7\n0x708328\n0x708328"]
    BB8["Block 8\n0x708328\n0x708330"]
    BB9["Block 9\n0x7082d0\n0x7082d4"]
    BB10["Block 10\n0x7082ac\n0x7082f8"]
    BB11["Block 11\n0x7081f4\n0x70820c"]
    BB12["Block 12\n0x708280\n0x708284"]
    BB13["Block 13\n0x7082ac\n0x7082bc"]
    BB14["Block 14\n0x708288\n0x708288"]
    BB15["Block 15\n0x70828c\n0x708290"]
    BB16["Block 16\n0x7082a8\n0x7082a8"]
    BB17["Block 17\n0x708294\n0x7082a4"]
    BB18["Block 18\n0x708210\n0x70823c"]
    BB19["Block 19\n0x7082ac\n0x7082bc"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"switch case"| BB2
    BB1 -->|"switch case"| BB19
    BB1 -->|"switch case"| BB14
    BB1 -->|"switch case"| BB12
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB19
    BB11 -->|"switch case"| BB18
    BB11 -->|"switch case"| BB19
    BB11 -->|"switch case"| BB14
    BB11 -->|"switch case"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB19
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB19
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7081bc | 0x7081f0 | 0 | 2 |
| 1 | 0x708240 | 0x708258 | 1 | 4 |
| 2 | 0x70825c | 0x708268 | 1 | 2 |
| 3 | 0x7082c0 | 0x7082c0 | 1 | 1 |
| 4 | 0x70826c | 0x70827c | 1 | 1 |
| 5 | 0x7082c4 | 0x7082cc | 2 | 2 |
| 6 | 0x7082fc | 0x708328 | 1 | 2 |
| 7 | 0x708328 | 0x708328 | 1 | 1 |
| 8 | 0x708328 | 0x708330 | 2 | 0 |
| 9 | 0x7082d0 | 0x7082d4 | 1 | 2 |
| 10 | 0x7082ac | 0x7082f8 | 1 | 0 |
| 11 | 0x7081f4 | 0x70820c | 1 | 4 |
| 12 | 0x708280 | 0x708284 | 2 | 2 |
| 13 | 0x7082ac | 0x7082bc | 1 | 0 |
| 14 | 0x708288 | 0x708288 | 4 | 2 |
| 15 | 0x70828c | 0x708290 | 1 | 2 |
| 16 | 0x7082a8 | 0x7082a8 | 2 | 1 |
| 17 | 0x708294 | 0x7082a4 | 1 | 1 |
| 18 | 0x708210 | 0x70823c | 1 | 1 |
| 19 | 0x7082ac | 0x7082bc | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 21 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x7081bc\n0x7081f3"]
    BB1["Block 1\n0x7081f4\n0x7081fb"]
    BB2["Block 2\n0x7081fc\n0x70820b"]
    BB3["Block 3\n0x70820c\n0x70820f"]
    BB4["Block 4\n0x708210\n0x70823f"]
    BB5["Block 5\n0x708240\n0x708247"]
    BB6["Block 6\n0x708248\n0x708257"]
    BB7["Block 7\n0x708258\n0x70825b"]
    BB8["Block 8\n0x70825c\n0x70826b"]
    BB9["Block 9\n0x70826c\n0x70827f"]
    BB10["Block 10\n0x708280\n0x708287"]
    BB11["Block 11\n0x708288\n0x70828b"]
    BB12["Block 12\n0x70828c\n0x708293"]
    BB13["Block 13\n0x708294\n0x7082a7"]
    BB14["Block 14\n0x7082a8\n0x7082ab"]
    BB15["Block 15\n0x7082ac\n0x7082bf"]
    BB16["Block 16\n0x7082c0\n0x7082c3"]
    BB17["Block 17\n0x7082c4\n0x7082cf"]
    BB18["Block 18\n0x7082d0\n0x7082d7"]
    BB19["Block 19\n0x7082d8\n0x7082fb"]
    BB20["Block 20\n0x7082fc\n0x708333"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"COMPUTED JUMP"| BB4
    BB3 -->|"COMPUTED JUMP"| BB15
    BB3 -->|"COMPUTED JUMP"| BB11
    BB4 -->|"UNCONDITIONAL JUMP"| BB15
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"COMPUTED JUMP"| BB8
    BB7 -->|"COMPUTED JUMP"| BB15
    BB7 -->|"COMPUTED JUMP"| BB11
    BB8 -->|"CONDITIONAL JUMP"| BB16
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB17
    BB10 -->|"CONDITIONAL JUMP"| BB15
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB15
    BB14 -->|"FALL THROUGH"| BB15
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB11
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7081bc | 0x7081f3 | 14 |
| 1 | 0x7081f4 | 0x7081fb | 2 |
| 2 | 0x7081fc | 0x70820b | 4 |
| 3 | 0x70820c | 0x70820f | 1 |
| 4 | 0x708210 | 0x70823f | 12 |
| 5 | 0x708240 | 0x708247 | 2 |
| 6 | 0x708248 | 0x708257 | 4 |
| 7 | 0x708258 | 0x70825b | 1 |
| 8 | 0x70825c | 0x70826b | 4 |
| 9 | 0x70826c | 0x70827f | 5 |
| 10 | 0x708280 | 0x708287 | 2 |
| 11 | 0x708288 | 0x70828b | 1 |
| 12 | 0x70828c | 0x708293 | 2 |
| 13 | 0x708294 | 0x7082a7 | 5 |
| 14 | 0x7082a8 | 0x7082ab | 1 |
| 15 | 0x7082ac | 0x7082bf | 5 |
| 16 | 0x7082c0 | 0x7082c3 | 1 |
| 17 | 0x7082c4 | 0x7082cf | 3 |
| 18 | 0x7082d0 | 0x7082d7 | 2 |
| 19 | 0x7082d8 | 0x7082fb | 9 |
| 20 | 0x7082fc | 0x708333 | 14 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 5 | 6 |
| 5 | 9 |
| 0 | 11 |
| 0 | 12 |
| 0 | 14 |
| 14 | 15 |
| 14 | 16 |
| 15 | 17 |
| 11 | 18 |
| 0 | 19 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 1 | — | 4 | 0..3 | 2, 19, 14, 12 | out_edges=4 |
| cfg_multiway | 11 | — | 4 | 0..3 | 18, 19, 14, 12 | out_edges=4 |
| jump_table_candidate | 11 | 0x70820c | None | unknown |  | LOAD, PTRADD |
| jump_table_candidate | 1 | 0x708258 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexShuffleSeats * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x3264a0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x321de0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100001b5 |
| return | ['(const, 0x0, 8)', '(unique, 0x1000019d |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x318ee0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x31e640, 8) |
| call_arg | callee: (ram, 0x324ac0, 8) |
| call_arg | callee: (ram, 0x708084, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateNextSubTask["CreateNextSubTask"]
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    ComputeTargetDoorToExit_callee["ComputeTargetDoorToExit"]
    CreateNextSubTask -->|"call"| ComputeTargetDoorToExit_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskSimpleCarSetPedOut_callee["CTaskSimpleCarSetPedOut"]
    CreateNextSubTask -->|"call"| CTaskSimpleCarSetPedOut_callee
    RemovePassenger_callee["RemovePassenger"]
    CreateNextSubTask -->|"call"| RemovePassenger_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskSimpleCarSetPedInAsDriver_callee["CTaskSimpleCarSetPedInAsDriver"]
    CreateNextSubTask -->|"call"| CTaskSimpleCarSetPedInAsDriver_callee
    ComputePassengerIndexFromCarDoor_callee["ComputePassengerIndexFromCarDoor"]
    CreateNextSubTask -->|"call"| ComputePassengerIndexFromCarDoor_callee
    CreateSubTask_callee["CreateSubTask"]
    CreateNextSubTask -->|"call"| CreateSubTask_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7081e4` | Yes | No |  |
| `ComputeTargetDoorToExit` | `CCarEnterExit` | `0x3264a0` | `0x708218` | No | Yes | ComputeTargetDoorToExit |
| `operator_new` | `CTask` | `0x32c460` | `0x708224` | No | Yes | operator_new |
| `CTaskSimpleCarSetPedOut` | `CTaskSimpleCarSetPedOut` | `0x321de0` | `0x708238` | No | Yes | CTaskSimpleCarSetPedOut |
| `RemovePassenger` | `CVehicle` | `0x318ee0` | `0x7082dc` | No | Yes | RemovePassenger |
| `operator_new` | `CTask` | `0x32c460` | `0x7082e4` | No | Yes | operator_new |
| `CTaskSimpleCarSetPedInAsDriver` | `CTaskSimpleCarSetPedInAsDriver` | `0x31e640` | `0x7082f4` | No | Yes | CTaskSimpleCarSetPedInAsDriver |
| `ComputePassengerIndexFromCarDoor` | `CCarEnterExit` | `0x324ac0` | `0x7082fc` | No | Yes | ComputePassengerIndexFromCarDoor |
| `CreateSubTask` | `CTaskComplexShuffleSeats` | `0x708084` | `0x708330` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880b28` | — | — | INDIRECTION | No | Yes |
| `0x8f26e8` | — | — | DATA | No | Yes |
| `0x936a08` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexShuffleSeats::CreateNextSubTask | CTaskComplexShuffleSeats | WRITE | Yes | Yes |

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
