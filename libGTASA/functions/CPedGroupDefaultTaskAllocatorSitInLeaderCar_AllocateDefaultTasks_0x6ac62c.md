# Function: `AllocateDefaultTasks`

> **Qualified Name:** `CPedGroupDefaultTaskAllocatorSitInLeaderCar::AllocateDefaultTasks`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ac62c` |
| **Signature** | `void AllocateDefaultTasks(CPedGroupDefaultTaskAllocatorSitInLeaderCar * this, CPedGroup * pPedGroup, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CPedGroupDefaultTaskAllocatorSitInLeaderCar` |
| **Class** | `CPedGroupDefaultTaskAllocatorSitInLeaderCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 118 |
| **Body Range** | `0x6ac62c` .. `0x6ac803` |

## Function Metadata

**Comment:**

PedGroup.cpp:647
DWARF DIE: db059a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void AllocateDefaultTasks(CPedGroupDefaultTaskAllocatorSitInLeaderCar * this, CPedGroup * pPedGroup, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ac62c
 * Qualified namespace: CPedGroupDefaultTaskAllocatorSitInLeaderCar
 * Class / struct (namespace): CPedGroupDefaultTaskAllocatorSitInLeaderCar
 * Signature: void AllocateDefaultTasks(CPedGroupDefaultTaskAllocatorSitInLeaderCar * this, CPedGroup * pPedGroup, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexSequence @ 0x32ed90 | CTaskComplexSequence
 * CALLEE: CTaskComplexEnterCarAsDriver @ 0x32a870 | CTaskComplexEnterCarAsDriver
 * CALLEE: AddTask @ 0x319f60 | CTaskComplexSequence
 * CALLEE: CTaskSimpleCarDrive @ 0x31c520 | CTaskSimpleCarDrive
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ComputeTargetDoorToEnterAsPassenger @ 0x32fc30 | CCarEnterExit
 * CALLEE: CTaskComplexEnterCarAsPassenger @ 0x31e580 | CTaskComplexEnterCarAsPassenger
 * TYPE: CPed * | CPed
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTask * * | CTask
 * TYPE: byte | byte
 * TYPE: CTaskSimpleCarDrive * | CTaskSimpleCarDrive
 * TYPE: CTaskComplexSequence * | CTaskComplexSequence
 * TYPE: CPedGroupDefaultTaskAllocatorSitInLeaderCar * | CPedGroupDefaultTaskAllocatorSitInLeaderCar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedGroup.cpp:647
   DWARF DIE: db059a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void AllocateDefaultTasks(CPedGroupDefaultTaskAllocatorSitInLeaderCar *
   this, CPedGroup * pPedGroup, CPed * pPed) */

void __thiscall
CPedGroupDefaultTaskAllocatorSitInLeaderCar::AllocateDefaultTasks
          (CPedGroupDefaultTaskAllocatorSitInLeaderCar *this,CPedGroup *pPedGroup,CPed *pPed)

{
  byte bVar1;
  int iTargetSeat;
  CTaskComplexSequence *pCVar2;
  CTask *pCVar3;
  CTaskSimpleCarDrive *pCVar4;
  CPed *pCVar5;
  CVehicle *pTargetVehicle;
  int iSeat;
  long lVar6;
  CTask **ppCVar7;
  
                    /* Unresolved local var: CPedGroupMembership * membership@[???]
                       Unresolved local var: CPedGroupIntelligence * pGroupIntelligence@[???]
                       Unresolved local var: CPed * pLeader@[???] */
                    /* Begin: inline CPed * GetLeader(CPedGroupMembership * this) */
  pCVar5 = (pPedGroup->m_membership).m_pMembers[7];
                    /* Begin: lexical_block_1
                       Unresolved local var: CVehicle * pVehicle@[???] */
  if ((pCVar5 != (CPed *)0x0) &&
     (pTargetVehicle = pCVar5->m_pMyVehicle, pTargetVehicle != (CVehicle *)0x0)) {
                    /* Begin: lexical_block_1_0
                       Unresolved local var: CTaskComplexSequence * pLeaderTask@[???]
                       Unresolved local var: int iMember@[???]
                       Unresolved local var: int iSeat@[???]
                       Unresolved local var: int iNoOfSeats@[???] */
    pCVar2 = CTask::operator_new(0x70);
    CTaskComplexSequence::CTaskComplexSequence(pCVar2);
    pCVar3 = CTask::operator_new(0x70);
    CTaskComplexEnterCarAsDriver::CTaskComplexEnterCarAsDriver
              ((CTaskComplexEnterCarAsDriver *)pCVar3,pTargetVehicle);
    CTaskComplexSequence::AddTask(pCVar2,pCVar3);
    pCVar4 = CTask::operator_new(0x78);
    CTaskSimpleCarDrive::CTaskSimpleCarDrive
              (pCVar4,pTargetVehicle,(CTaskUtilityLineUpPedWithCar *)0x0,false);
    CTaskComplexSequence::AddTask(pCVar2,(CTask *)pCVar4);
    pCVar5 = (pPedGroup->m_intelligence).m_defaultPedTaskPairs[7].m_pPed;
    if ((pCVar5 == (CPed *)0x0) || ((pPed != (CPed *)0x0 && (pCVar5 != pPed)))) {
      if (pCVar2 != (CTaskComplexSequence *)0x0) {
        (*(pCVar2->super_CTaskComplex).super_CTask._vptr_CTask[1])(pCVar2);
      }
    }
    else {
      (pPedGroup->m_intelligence).m_defaultPedTaskPairs[7].m_pTask = (CTask *)pCVar2;
    }
    bVar1 = pTargetVehicle->m_nMaxPassengers;
    lVar6 = 0;
    iSeat = 0;
    ppCVar7 = &(pPedGroup->m_intelligence).m_defaultPedTaskPairs[0].m_pTask;
    do {
                    /* Begin: lexical_block_1_0_0
                       Unresolved local var: CPed * pFollower@[???] */
                    /* Begin: inline CPed * GetMember(CPedGroupMembership * this, int i) */
      if ((iSeat < (int)(uint)bVar1) &&
         (*(long *)((long)(pPedGroup->m_membership).m_pMembers + lVar6) != 0)) {
                    /* Begin: lexical_block_1_0_0_1
                       Unresolved local var: int iTargetDoor@[???]
                       Unresolved local var: CTaskComplexSequence * pFollowerTask@[???] */
        iTargetSeat = CCarEnterExit::ComputeTargetDoorToEnterAsPassenger(pTargetVehicle,iSeat);
        pCVar2 = CTask::operator_new(0x70);
        CTaskComplexSequence::CTaskComplexSequence(pCVar2);
        pCVar3 = CTask::operator_new(0x70);
        CTaskComplexEnterCarAsPassenger::CTaskComplexEnterCarAsPassenger
                  ((CTaskComplexEnterCarAsPassenger *)pCVar3,pTargetVehicle,iTargetSeat,false);
        CTaskComplexSequence::AddTask(pCVar2,pCVar3);
        pCVar4 = CTask::operator_new(0x78);
        CTaskSimpleCarDrive::CTaskSimpleCarDrive
                  (pCVar4,pTargetVehicle,(CTaskUtilityLineUpPedWithCar *)0x0,false);
        CTaskComplexSequence::AddTask(pCVar2,(CTask *)pCVar4);
        if ((((CPedTaskPair *)(ppCVar7 + -1))->m_pPed == (CPed *)0x0) ||
           (pPed != (CPed *)0x0 && ((CPedTaskPair *)(ppCVar7 + -1))->m_pPed != pPed)) {
          if (pCVar2 != (CTaskComplexSequence *)0x0) {
            (*(pCVar2->super_CTaskComplex).super_CTask._vptr_CTask[1])(pCVar2);
          }
        }
        else {
          *ppCVar7 = (CTask *)pCVar2;
        }
        iSeat = iSeat + 1;
      }
      lVar6 = lVar6 + 8;
      ppCVar7 = ppCVar7 + 4;
    } while (lVar6 != 0x38);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ac650` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6ac650` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6ac650` | **PTRSUB** | `(unique, 0x10000185, 8)` | `(unique, 0x100000e5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6ac650` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000185, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x6ac658` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x6ac658` | **CBRANCH** | `` | `(ram, 0x6ac7e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6ac65c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x6ac65c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6ac660` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x6ac660` | **CBRANCH** | `` | `(ram, 0x6ac7e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x6ac668` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 11 | `0x6ac670` | **CALL** | `` | `(ram, 0x32ed90, 8), (register, 0x4000, 8)` | Direct function call |
| 12 | `0x6ac678` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 13 | `0x6ac684` | **CALL** | `` | `(ram, 0x32a870, 8), (unique, 0x10000235, 8), (register, 0x40a0, 8)` | Direct function call |
| 14 | `0x6ac684` | **CAST** | `(unique, 0x10000235, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 15 | `0x6ac690` | **CALL** | `` | `(ram, 0x319f60, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 16 | `0x6ac698` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x78, 8)` | Direct function call |
| 17 | `0x6ac6ac` | **CALL** | `` | `(ram, 0x31c520, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (co...` | Direct function call |
| 18 | `0x6ac6b8` | **CALL** | `` | `(ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x1000023d, 8)` | Direct function call |
| 19 | `0x6ac6b8` | **CAST** | `(unique, 0x1000023d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 20 | `0x6ac6bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000010d, 8)` | Load value from memory address |
| 21 | `0x6ac6bc` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6ac6bc` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6ac6bc` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(unique, 0x100000fd, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6ac6bc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000195, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x6ac6c0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 26 | `0x6ac6c0` | **CBRANCH** | `` | `(ram, 0x6ac6d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 27 | `0x6ac6c8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 28 | `0x6ac6c8` | **CBRANCH** | `` | `(ram, 0x6ac6f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 29 | `0x6ac6d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4010, 8)` | Integer inequality comparison (!=) |
| 30 | `0x6ac6d4` | **CBRANCH** | `` | `(ram, 0x6ac6f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x6ac6d8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 32 | `0x6ac6d8` | **CBRANCH** | `` | `(ram, 0x6ac6f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 33 | `0x6ac6dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001fd, 8)` | Load value from memory address |
| 34 | `0x6ac6dc` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6ac6dc` | **PTRSUB** | `(unique, 0x100001a5, 8)` | `(unique, 0x10000115, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6ac6dc` | **PTRSUB** | `(unique, 0x100001fd, 8)` | `(unique, 0x100001a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6ac6e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x6ac6e4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x6ac6e8` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 40 | `0x6ac6ec` | **BRANCH** | `` | `(ram, 0x6ac6f4, 1)` | Unconditional jump to target address |
| 41 | `0x6ac6f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000245, 8)` | Store value to memory address |
| 42 | `0x6ac6f0` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6ac6f0` | **PTRSUB** | `(unique, 0x100001ad, 8)` | `(unique, 0x1000011d, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6ac6f0` | **PTRADD** | `(unique, 0x10000205, 8)` | `(unique, 0x100001ad, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x6ac6f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000205, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6ac6f0` | **CAST** | `(unique, 0x10000245, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 47 | `0x6ac6f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 48 | `0x6ac6f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x5ec, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6ac6fc` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 50 | `0x6ac700` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 51 | `0x6ac708` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6ac708` | **PTRSUB** | `(unique, 0x100001bd, 8)` | `(unique, 0x1000013d, 8), (const, 0x318, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6ac708` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001bd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6ac710` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x6ac710` | **INT_ZEXT** | `(register, 0x40d0, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 56 | `0x6ac710` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x6ac710` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x6ac714` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x40a8, 4), (unique, 0x1000024d, 4)` | Signed integer less-than (<) |
| 59 | `0x6ac714` | **CBRANCH** | `` | `(ram, 0x6ac7d4, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 60 | `0x6ac714` | **CAST** | `(unique, 0x1000024d, 4)` | `(register, 0x40d0, 4)` | Type cast without changing bit representation |
| 61 | `0x6ac71c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 62 | `0x6ac71c` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6ac71c` | **PTRSUB** | `(unique, 0x100001d5, 8)` | `(unique, 0x10000155, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6ac71c` | **INT_ADD** | `(unique, 0x10000259, 8)` | `(unique, 0x10000251, 8), (register, 0x40c8, 8)` | Integer addition |
| 65 | `0x6ac71c` | **CAST** | `(unique, 0x10000251, 8)` | `(unique, 0x100001d5, 8)` | Type cast without changing bit representation |
| 66 | `0x6ac71c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000259, 8)` | Type cast without changing bit representation |
| 67 | `0x6ac720` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 68 | `0x6ac720` | **CBRANCH** | `` | `(ram, 0x6ac7d4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 69 | `0x6ac724` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 70 | `0x6ac734` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32fc30, 8), (register, 0x40a0, 8), (register, 0x40a8, 4)` | Direct function call |
| 71 | `0x6ac740` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 72 | `0x6ac748` | **CALL** | `` | `(ram, 0x32ed90, 8), (register, 0x4000, 8)` | Direct function call |
| 73 | `0x6ac750` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 74 | `0x6ac764` | **CALL** | `` | `(ram, 0x31e580, 8), (unique, 0x10000261, 8), (register, 0x40a0, 8), (...` | Direct function call |
| 75 | `0x6ac764` | **CAST** | `(unique, 0x10000261, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 76 | `0x6ac770` | **CALL** | `` | `(ram, 0x319f60, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 77 | `0x6ac778` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x78, 8)` | Direct function call |
| 78 | `0x6ac78c` | **CALL** | `` | `(ram, 0x31c520, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (co...` | Direct function call |
| 79 | `0x6ac798` | **CALL** | `` | `(ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10000269, 8)` | Direct function call |
| 80 | `0x6ac798` | **CAST** | `(unique, 0x10000269, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 81 | `0x6ac79c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000016d, 8)` | Load value from memory address |
| 82 | `0x6ac79c` | **PTRADD** | `(unique, 0x10000271, 8)` | `(register, 0x40e0, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x6ac79c` | **PTRSUB** | `(unique, 0x1000016d, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x6ac79c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000271, 8)` | Type cast without changing bit representation |
| 85 | `0x6ac7a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4010, 8)` | Integer inequality comparison (!=) |
| 86 | `0x6ac7a8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 87 | `0x6ac7a8` | **CBRANCH** | `` | `(ram, 0x6ac7bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 88 | `0x6ac7b0` | **CBRANCH** | `` | `(ram, 0x6ac7bc, 1), (unique, 0x100000da, 1)` | Conditional branch based on boolean condition |
| 89 | `0x6ac7b0` | **BOOL_AND** | `(unique, 0x100000da, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 90 | `0x6ac7b4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40e0, 8), (unique, 0x10000279, 8)` | Store value to memory address |
| 91 | `0x6ac7b4` | **CAST** | `(unique, 0x10000279, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 92 | `0x6ac7b8` | **BRANCH** | `` | `(ram, 0x6ac7d0, 1)` | Unconditional jump to target address |
| 93 | `0x6ac7bc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 94 | `0x6ac7bc` | **CBRANCH** | `` | `(ram, 0x6ac7d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 95 | `0x6ac7c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000021d, 8)` | Load value from memory address |
| 96 | `0x6ac7c0` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x6ac7c0` | **PTRSUB** | `(unique, 0x100001e5, 8)` | `(unique, 0x10000175, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x6ac7c0` | **PTRSUB** | `(unique, 0x1000021d, 8)` | `(unique, 0x100001e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x6ac7c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 100 | `0x6ac7c8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x6ac7cc` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 102 | `0x6ac7d0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer addition |
| 103 | `0x6ac7d4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x8, 8)` | Integer addition |
| 104 | `0x6ac7d4` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x6ac7d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x38, 8)` | Integer inequality comparison (!=) |
| 106 | `0x6ac7dc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40e0, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x6ac7e0` | **CBRANCH** | `` | `(ram, 0x6ac710, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 108 | `0x6ac800` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CALLIND | Indirect (virtual/computed) function call |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| INT_ADD | Integer addition |
| BOOL_AND | Boolean AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4010, 8) | ? | — | 98 | 229 | 131 |
| pPedGroup | (register, 0x4008, 8) | ? | — | 1265 | 1279 | 14 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 254 | 886 | 632 |
| lVar6 | (register, 0x40c8, 8) | ? | — | 254 | 1296 | 1042 |
| lVar6 | (register, 0x40c8, 8) | ? | — | 128 | 886 | 758 |
| iSeat | (unique, 0x22f00, 4) | ? | — | 247 | 904 | 657 |
| iSeat | (register, 0x40a8, 4) | ? | — | 156 | 904 | 748 |
| iSeat | (register, 0x40a8, 4) | ? | — | 902 | 903 | 1 |
| iSeat | (register, 0x40a8, 4) | ? | — | 903 | 904 | 1 |
| pTargetVehicle | (register, 0x40a0, 8) | ? | — | 52 | 1274 | 1222 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 46 | 1267 | 1221 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 93 | 106 | 13 |
| ppCVar7 | (unique, 0x23700, 8) | ? | — | 893 | 1303 | 410 |
| ppCVar7 | (unique, 0x23700, 8) | ? | — | 893 | 1284 | 391 |
| ppCVar7 | (register, 0x40e0, 8) | ? | — | 242 | 1284 | 1042 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 124 | 888 | 764 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 80 | 1308 | 1228 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 211 | 1314 | 1103 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 67 | 1307 | 1240 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 195 | 1313 | 1118 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 59 | 1309 | 1250 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 187 | 1316 | 1129 |
| iTargetSeat | (register, 0x4000, 4) | ? | — | 181 | 202 | 21 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| pPedGroup | CPedGroup * | 1 |
| this | CPedGroupDefaultTaskAllocatorSitInLeaderCar * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar6 | (register, 0x40c8, 8) | 0x6ac710 | INT_ADD@0x6ac71c, INT_ADD@0x6ac7d4 |
| iSeat | (register, 0x40a8, 4) | 0x6ac710 | INT_SLESS@0x6ac714, CALL@0x6ac734, INT_ADD@0x6ac7d0, MULTIEQUAL@0x6ac7d4, MULTIEQUAL@0x... |
| iSeat | (register, 0x40a8, 4) | 0x6ac7d4 | MULTIEQUAL@0x6ac710 |
| ppCVar7 | (register, 0x40e0, 8) | 0x6ac710 | PTRADD@0x6ac79c, STORE@0x6ac7b4, PTRADD@0x6ac7dc |

### SSA Def-Use Graph

Nodes: 24 | Edges: 83

## Decompiler AST

Nodes: 238 | Edges: 237

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ac62c | — |
| block_1 | BlockNode | B1 | 0x6ac65c | — |
| block_2 | BlockNode | B2 | 0x6ac664 | — |
| block_3 | BlockNode | B3 | 0x6ac6c4 | — |
| block_4 | BlockNode | B4 | 0x6ac6cc | — |
| block_5 | BlockNode | B5 | 0x6ac6f0 | — |
| block_6 | BlockNode | B6 | 0x6ac6d8 | — |
| block_7 | BlockNode | B7 | 0x6ac6dc | — |
| block_8 | BlockNode | B8 | 0x6ac6f4 | — |
| block_9 | BlockNode | B9 | 0x6ac710 | — |
| block_10 | BlockNode | B10 | 0x6ac718 | — |
| block_11 | BlockNode | B11 | 0x6ac724 | — |
| block_12 | BlockNode | B12 | 0x6ac7ac | — |
| block_13 | BlockNode | B13 | 0x6ac7bc | — |
| block_14 | BlockNode | B14 | 0x6ac7c0 | — |
| block_15 | BlockNode | B15 | 0x6ac7b4 | — |
| block_16 | BlockNode | B16 | 0x6ac7d0 | — |
| block_17 | BlockNode | B17 | 0x6ac7d4 | — |
| block_18 | BlockNode | B18 | 0x6ac7e4 | — |
| stmt_0 | StmtNode | load | 0x6ac650 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6ac650 | 1 |
| expr_3 | ExprNode | (unique, 0x100000e5, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6ac650 | 2 |
| expr_5 | ExprNode | (unique, 0x10000185, 8) (unique, 0x100000e5, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6ac650 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000185, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6ac658 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x6ac658 | 5 |
| expr_11 | ExprNode | None (ram, 0x6ac7e4, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x6ac65c | 6 |
| expr_13 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6ac65c | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x708, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6ac660 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x6ac660 | 9 |
| expr_19 | ExprNode | None (ram, 0x6ac7e4, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x6ac668 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x70, 8) | — | — |
| stmt_22 | StmtNode | call | 0x6ac670 | 11 |
| expr_23 | ExprNode | None (ram, 0x32ed90, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | call | 0x6ac678 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x70, 8) | — | — |
| stmt_26 | StmtNode | call | 0x6ac684 | 13 |
| expr_27 | ExprNode | None (ram, 0x32a870, 8), (unique, 0x10000235, 8), (register, 0x40a0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6ac684 | 14 |
| expr_29 | ExprNode | (unique, 0x10000235, 8) (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | call | 0x6ac690 | 15 |
| expr_31 | ExprNode | None (ram, 0x319f60, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | call | 0x6ac698 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x78, 8) | — | — |
| stmt_34 | StmtNode | call | 0x6ac6ac | 17 |
| expr_35 | ExprNode | None (ram, 0x31c520, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (const... | — | — |
| stmt_36 | StmtNode | call | 0x6ac6b8 | 18 |
| expr_37 | ExprNode | None (ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x1000023d, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6ac6b8 | 19 |
| expr_39 | ExprNode | (unique, 0x1000023d, 8) (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | load | 0x6ac6bc | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000010d, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6ac6bc | 21 |
| expr_43 | ExprNode | (unique, 0x100000fd, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6ac6bc | 22 |
| expr_45 | ExprNode | (unique, 0x1000010d, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6ac6bc | 23 |
| expr_47 | ExprNode | (unique, 0x10000195, 8) (unique, 0x100000fd, 8), (const, 0x318, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6ac6bc | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000195, 8), (const, 0x7, 8), (const, 0x20, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6ac6c0 | 25 |
| expr_51 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x6ac6c0 | 26 |
| expr_53 | ExprNode | None (ram, 0x6ac6d8, 1), (unique, 0x31600, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x6ac6c8 | 27 |
| expr_55 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x6ac6c8 | 28 |
| expr_57 | ExprNode | None (ram, 0x6ac6f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x6ac6d0 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4010, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x6ac6d4 | 30 |
| expr_61 | ExprNode | None (ram, 0x6ac6f0, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x6ac6d8 | 31 |
| expr_63 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x6ac6d8 | 32 |
| expr_65 | ExprNode | None (ram, 0x6ac6f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_66 | StmtNode | load | 0x6ac6dc | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001fd, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6ac6dc | 34 |
| expr_69 | ExprNode | (unique, 0x10000115, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6ac6dc | 35 |
| expr_71 | ExprNode | (unique, 0x100001a5, 8) (unique, 0x10000115, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6ac6dc | 36 |
| expr_73 | ExprNode | (unique, 0x100001fd, 8) (unique, 0x100001a5, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | load | 0x6ac6e4 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6ac6e4 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | call | 0x6ac6e8 | 39 |
| expr_79 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x6ac6ec | 40 |
| expr_81 | ExprNode | None (ram, 0x6ac6f4, 1) | — | — |
| stmt_82 | StmtNode | store | 0x6ac6f0 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000245, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6ac6f0 | 42 |
| expr_85 | ExprNode | (unique, 0x1000011d, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6ac6f0 | 43 |
| expr_87 | ExprNode | (unique, 0x100001ad, 8) (unique, 0x1000011d, 8), (const, 0x318, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6ac6f0 | 44 |
| expr_89 | ExprNode | (unique, 0x10000205, 8) (unique, 0x100001ad, 8), (const, 0x7, 8), (const, 0x2... | — | — |
| stmt_90 | StmtNode | assignment | 0x6ac6f0 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000205, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6ac6f0 | 46 |
| expr_93 | ExprNode | (unique, 0x10000245, 8) (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | load | 0x6ac6f4 | 47 |
| expr_95 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6ac6f4 | 48 |
| expr_97 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a0, 8), (const, 0x5ec, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6ac6fc | 49 |
| expr_99 | ExprNode | (register, 0x40c8, 8) (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6ac700 | 50 |
| expr_101 | ExprNode | (register, 0x40a8, 4) (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6ac708 | 51 |
| expr_103 | ExprNode | (unique, 0x1000013d, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6ac708 | 52 |
| expr_105 | ExprNode | (unique, 0x100001bd, 8) (unique, 0x1000013d, 8), (const, 0x318, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6ac708 | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001bd, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6ac710 | 54 |
| expr_109 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (unique, 0x23700, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6ac710 | 55 |
| expr_111 | ExprNode | (register, 0x40d0, 4) (unique, 0x4a100, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x6ac710 | 56 |
| expr_113 | ExprNode | (register, 0x40e0, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6ac710 | 57 |
| expr_115 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (register, 0x40a8, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6ac714 | 58 |
| expr_117 | ExprNode | (unique, 0x2200, 1) (register, 0x40a8, 4), (unique, 0x1000024d, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x6ac714 | 59 |
| expr_119 | ExprNode | None (ram, 0x6ac7d4, 1), (unique, 0x2200, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x6ac714 | 60 |
| expr_121 | ExprNode | (unique, 0x1000024d, 4) (register, 0x40d0, 4) | — | — |
| stmt_122 | StmtNode | load | 0x6ac71c | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6ac71c | 62 |
| expr_125 | ExprNode | (unique, 0x10000155, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6ac71c | 63 |
| expr_127 | ExprNode | (unique, 0x100001d5, 8) (unique, 0x10000155, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6ac71c | 64 |
| expr_129 | ExprNode | (unique, 0x10000259, 8) (unique, 0x10000251, 8), (register, 0x40c8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6ac71c | 65 |
| expr_131 | ExprNode | (unique, 0x10000251, 8) (unique, 0x100001d5, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6ac71c | 66 |
| expr_133 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000259, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6ac720 | 67 |
| expr_135 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x6ac720 | 68 |
| expr_137 | ExprNode | None (ram, 0x6ac7d4, 1), (unique, 0x31600, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x6ac724 | 69 |
| expr_139 | ExprNode | (register, 0x108, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | call | 0x6ac734 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 4) (ram, 0x32fc30, 8), (register, 0x40a0, 8), (register, 0... | — | — |
| stmt_142 | StmtNode | call | 0x6ac740 | 71 |
| expr_143 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x70, 8) | — | — |
| stmt_144 | StmtNode | call | 0x6ac748 | 72 |
| expr_145 | ExprNode | None (ram, 0x32ed90, 8), (register, 0x4000, 8) | — | — |
| stmt_146 | StmtNode | call | 0x6ac750 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x70, 8) | — | — |
| stmt_148 | StmtNode | call | 0x6ac764 | 74 |
| expr_149 | ExprNode | None (ram, 0x31e580, 8), (unique, 0x10000261, 8), (register, 0x40a0, 8), (reg... | — | — |
| stmt_150 | StmtNode | assignment | 0x6ac764 | 75 |
| expr_151 | ExprNode | (unique, 0x10000261, 8) (register, 0x4000, 8) | — | — |
| stmt_152 | StmtNode | call | 0x6ac770 | 76 |
| expr_153 | ExprNode | None (ram, 0x319f60, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_154 | StmtNode | call | 0x6ac778 | 77 |
| expr_155 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x78, 8) | — | — |
| stmt_156 | StmtNode | call | 0x6ac78c | 78 |
| expr_157 | ExprNode | None (ram, 0x31c520, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (const... | — | — |
| stmt_158 | StmtNode | call | 0x6ac798 | 79 |
| expr_159 | ExprNode | None (ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10000269, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6ac798 | 80 |
| expr_161 | ExprNode | (unique, 0x10000269, 8) (register, 0x4000, 8) | — | — |
| stmt_162 | StmtNode | load | 0x6ac79c | 81 |
| expr_163 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000016d, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6ac79c | 82 |
| expr_165 | ExprNode | (unique, 0x10000271, 8) (register, 0x40e0, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_166 | StmtNode | assignment | 0x6ac79c | 83 |
| expr_167 | ExprNode | (unique, 0x1000016d, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6ac79c | 84 |
| expr_169 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000271, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6ac7a0 | 85 |
| expr_171 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4010, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6ac7a8 | 86 |
| expr_173 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | branch | 0x6ac7a8 | 87 |
| expr_175 | ExprNode | None (ram, 0x6ac7bc, 1), (unique, 0x31600, 1) | — | — |
| stmt_176 | StmtNode | branch | 0x6ac7b0 | 88 |
| expr_177 | ExprNode | None (ram, 0x6ac7bc, 1), (unique, 0x100000da, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x6ac7b0 | 89 |
| expr_179 | ExprNode | (unique, 0x100000da, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_180 | StmtNode | store | 0x6ac7b4 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (register, 0x40e0, 8), (unique, 0x10000279, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6ac7b4 | 91 |
| expr_183 | ExprNode | (unique, 0x10000279, 8) (register, 0x4000, 8) | — | — |
| stmt_184 | StmtNode | branch | 0x6ac7b8 | 92 |
| expr_185 | ExprNode | None (ram, 0x6ac7d0, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x6ac7bc | 93 |
| expr_187 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | branch | 0x6ac7bc | 94 |
| expr_189 | ExprNode | None (ram, 0x6ac7d0, 1), (unique, 0x31600, 1) | — | — |
| stmt_190 | StmtNode | load | 0x6ac7c0 | 95 |
| expr_191 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000021d, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6ac7c0 | 96 |
| expr_193 | ExprNode | (unique, 0x10000175, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6ac7c0 | 97 |
| expr_195 | ExprNode | (unique, 0x100001e5, 8) (unique, 0x10000175, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6ac7c0 | 98 |
| expr_197 | ExprNode | (unique, 0x1000021d, 8) (unique, 0x100001e5, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | load | 0x6ac7c8 | 99 |
| expr_199 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6ac7c8 | 100 |
| expr_201 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_202 | StmtNode | call | 0x6ac7cc | 101 |
| expr_203 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6ac7d0 | 102 |
| expr_205 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a8, 4), (const, 0x1, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6ac7d4 | 103 |
| expr_207 | ExprNode | (unique, 0x23700, 8) (register, 0x40c8, 8), (const, 0x8, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6ac7d4 | 104 |
| expr_209 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (register, 0x40a8, 4), (unique, ... | — | — |
| stmt_210 | StmtNode | assignment | 0x6ac7d8 | 105 |
| expr_211 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x38, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6ac7dc | 106 |
| expr_213 | ExprNode | (unique, 0x23700, 8) (register, 0x40e0, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_214 | StmtNode | branch | 0x6ac7e0 | 107 |
| expr_215 | ExprNode | None (ram, 0x6ac710, 1), (register, 0x108, 1) | — | — |
| stmt_216 | StmtNode | return | 0x6ac800 | 108 |
| expr_217 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ac650 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6ac650 | (unique, 0x100000e5, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x100000e5, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 2 | 0x6ac650 | (unique, 0x10000185, 8) = ptrsub((unique, 0x100000e5, 8), (const, 0x8, 8)) | (unique, 0x10000185, 8) | (unique, 0x100000e5, 8), (const, 0x8, 8) | inferred |
| 3 | 0x6ac650 | (unique, 0xc200, 8) = ptradd((unique, 0x10000185, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000185, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 4 | 0x6ac658 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6ac658 | if ((unique, 0x31600, 1)) goto (ram, 0x6ac7e4, 1) |  | (ram, 0x6ac7e4, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x6ac65c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x6ac65c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x708, 8) | inferred |
| 8 | 0x6ac660 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6ac660 | if ((unique, 0x31600, 1)) goto (ram, 0x6ac7e4, 1) |  | (ram, 0x6ac7e4, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x6ac668 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x70, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x70, 8) | inferred |
| 11 | 0x6ac670 | (ram, 0x32ed90, 8)((register, 0x4000, 8)) |  | (ram, 0x32ed90, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x6ac678 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x70, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x70, 8) | inferred |
| 13 | 0x6ac684 | (ram, 0x32a870, 8)((unique, 0x10000235, 8), (register, 0x40a0, 8)) |  | (ram, 0x32a870, 8), (unique, 0x10000235, 8), (register, 0x40a0, 8) | inferred |
| 14 | 0x6ac684 | (unique, 0x10000235, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000235, 8) | (register, 0x4000, 8) | inferred |
| 15 | 0x6ac690 | (ram, 0x319f60, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x319f60, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 16 | 0x6ac698 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x78, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x78, 8) | inferred |
| 17 | 0x6ac6ac | (ram, 0x31c520, 8)((register, 0x4000, 8), (register, 0x40a0, 8), (const, 0x0, 8), (const, 0x0, 1)) |  | (ram, 0x31c520, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (... | inferred |
| 18 | 0x6ac6b8 | (ram, 0x319f60, 8)((register, 0x4000, 8), (unique, 0x1000023d, 8)) |  | (ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x1000023d, 8) | inferred |
| 19 | 0x6ac6b8 | (unique, 0x1000023d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000023d, 8) | (register, 0x4000, 8) | inferred |
| 20 | 0x6ac6bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000010d, 8) | exact |
| 21 | 0x6ac6bc | (unique, 0x100000fd, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x100000fd, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 22 | 0x6ac6bc | (unique, 0x1000010d, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000010d, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6ac6bc | (unique, 0x10000195, 8) = ptrsub((unique, 0x100000fd, 8), (const, 0x318, 8)) | (unique, 0x10000195, 8) | (unique, 0x100000fd, 8), (const, 0x318, 8) | inferred |
| 24 | 0x6ac6bc | (unique, 0xc200, 8) = ptradd((unique, 0x10000195, 8), (const, 0x7, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000195, 8), (const, 0x7, 8), (const, 0x20, 8) | inferred |
| 25 | 0x6ac6c0 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 26 | 0x6ac6c0 | if ((unique, 0x31600, 1)) goto (ram, 0x6ac6d8, 1) |  | (ram, 0x6ac6d8, 1), (unique, 0x31600, 1) | inferred |
| 27 | 0x6ac6c8 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 28 | 0x6ac6c8 | if ((unique, 0x31600, 1)) goto (ram, 0x6ac6f0, 1) |  | (ram, 0x6ac6f0, 1), (unique, 0x31600, 1) | inferred |
| 29 | 0x6ac6d0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4010, 8) | inferred |
| 30 | 0x6ac6d4 | if ((register, 0x108, 1)) goto (ram, 0x6ac6f0, 1) |  | (ram, 0x6ac6f0, 1), (register, 0x108, 1) | inferred |
| 31 | 0x6ac6d8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x6ac6d8 | if ((unique, 0x31600, 1)) goto (ram, 0x6ac6f4, 1) |  | (ram, 0x6ac6f4, 1), (unique, 0x31600, 1) | inferred |
| 33 | 0x6ac6dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001fd, 8) | exact |
| 34 | 0x6ac6dc | (unique, 0x10000115, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000115, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x6ac6dc | (unique, 0x100001a5, 8) = ptrsub((unique, 0x10000115, 8), (const, 0x0, 8)) | (unique, 0x100001a5, 8) | (unique, 0x10000115, 8), (const, 0x0, 8) | inferred |
| 36 | 0x6ac6dc | (unique, 0x100001fd, 8) = ptrsub((unique, 0x100001a5, 8), (const, 0x0, 8)) | (unique, 0x100001fd, 8) | (unique, 0x100001a5, 8), (const, 0x0, 8) | inferred |
| 37 | 0x6ac6e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x6ac6e4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 39 | 0x6ac6e8 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 40 | 0x6ac6ec | branch((ram, 0x6ac6f4, 1)) |  | (ram, 0x6ac6f4, 1) | inferred |
| 41 | 0x6ac6f0 | *((unique, 0xc200, 8)) = (unique, 0x10000245, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000245, 8) | exact |
| 42 | 0x6ac6f0 | (unique, 0x1000011d, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x1000011d, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 43 | 0x6ac6f0 | (unique, 0x100001ad, 8) = ptrsub((unique, 0x1000011d, 8), (const, 0x318, 8)) | (unique, 0x100001ad, 8) | (unique, 0x1000011d, 8), (const, 0x318, 8) | inferred |
| 44 | 0x6ac6f0 | (unique, 0x10000205, 8) = ptradd((unique, 0x100001ad, 8), (const, 0x7, 8), (const, 0x20, 8)) | (unique, 0x10000205, 8) | (unique, 0x100001ad, 8), (const, 0x7, 8), (const, 0x20, 8) | inferred |
| 45 | 0x6ac6f0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000205, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000205, 8), (const, 0x8, 8) | inferred |
| 46 | 0x6ac6f0 | (unique, 0x10000245, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000245, 8) | (register, 0x4000, 8) | inferred |
| 47 | 0x6ac6f4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 48 | 0x6ac6f4 | (unique, 0xbc00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x5ec, 8)) | (unique, 0xbc00, 8) | (register, 0x40a0, 8), (const, 0x5ec, 8) | inferred |
| 49 | 0x6ac6fc | (register, 0x40c8, 8) = copy((const, 0x0, 8)) | (register, 0x40c8, 8) | (const, 0x0, 8) | inferred |
| 50 | 0x6ac700 | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 51 | 0x6ac708 | (unique, 0x1000013d, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x1000013d, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 52 | 0x6ac708 | (unique, 0x100001bd, 8) = ptrsub((unique, 0x1000013d, 8), (const, 0x318, 8)) | (unique, 0x100001bd, 8) | (unique, 0x1000013d, 8), (const, 0x318, 8) | inferred |
| 53 | 0x6ac708 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001bd, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001bd, 8), (const, 0x8, 8) | inferred |
| 54 | 0x6ac710 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (unique, 0x23700, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (unique, 0x23700, 8) | inferred |
| 55 | 0x6ac710 | (register, 0x40d0, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x40d0, 4) | (unique, 0x4a100, 1) | inferred |
| 56 | 0x6ac710 | (register, 0x40e0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40e0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 57 | 0x6ac710 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (register, 0x40a8, 4) | inferred |
| 58 | 0x6ac714 | (unique, 0x2200, 1) = int_sless((register, 0x40a8, 4), (unique, 0x1000024d, 4)) | (unique, 0x2200, 1) | (register, 0x40a8, 4), (unique, 0x1000024d, 4) | inferred |
| 59 | 0x6ac714 | if ((unique, 0x2200, 1)) goto (ram, 0x6ac7d4, 1) |  | (ram, 0x6ac7d4, 1), (unique, 0x2200, 1) | inferred |
| 60 | 0x6ac714 | (unique, 0x1000024d, 4) = cast((register, 0x40d0, 4)) | (unique, 0x1000024d, 4) | (register, 0x40d0, 4) | inferred |
| 61 | 0x6ac71c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 62 | 0x6ac71c | (unique, 0x10000155, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x10000155, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 63 | 0x6ac71c | (unique, 0x100001d5, 8) = ptrsub((unique, 0x10000155, 8), (const, 0x8, 8)) | (unique, 0x100001d5, 8) | (unique, 0x10000155, 8), (const, 0x8, 8) | inferred |
| 64 | 0x6ac71c | (unique, 0x10000259, 8) = (unique, 0x10000251, 8) + (register, 0x40c8, 8) | (unique, 0x10000259, 8) | (unique, 0x10000251, 8), (register, 0x40c8, 8) | exact |
| 65 | 0x6ac71c | (unique, 0x10000251, 8) = cast((unique, 0x100001d5, 8)) | (unique, 0x10000251, 8) | (unique, 0x100001d5, 8) | inferred |
| 66 | 0x6ac71c | (unique, 0xe300, 8) = cast((unique, 0x10000259, 8)) | (unique, 0xe300, 8) | (unique, 0x10000259, 8) | inferred |
| 67 | 0x6ac720 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 68 | 0x6ac720 | if ((unique, 0x31600, 1)) goto (ram, 0x6ac7d4, 1) |  | (ram, 0x6ac7d4, 1), (unique, 0x31600, 1) | inferred |
| 69 | 0x6ac724 | (register, 0x108, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 70 | 0x6ac734 | (register, 0x4000, 4) = (ram, 0x32fc30, 8)((register, 0x40a0, 8), (register, 0x40a8, 4)) | (register, 0x4000, 4) | (ram, 0x32fc30, 8), (register, 0x40a0, 8), (register, 0x40a8, 4) | inferred |
| 71 | 0x6ac740 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x70, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x70, 8) | inferred |
| 72 | 0x6ac748 | (ram, 0x32ed90, 8)((register, 0x4000, 8)) |  | (ram, 0x32ed90, 8), (register, 0x4000, 8) | inferred |
| 73 | 0x6ac750 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x70, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x70, 8) | inferred |
| 74 | 0x6ac764 | (ram, 0x31e580, 8)((unique, 0x10000261, 8), (register, 0x40a0, 8), (register, 0x4000, 4), (const, 0x0, 1)) |  | (ram, 0x31e580, 8), (unique, 0x10000261, 8), (register, 0x40a0, 8),... | inferred |
| 75 | 0x6ac764 | (unique, 0x10000261, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000261, 8) | (register, 0x4000, 8) | inferred |
| 76 | 0x6ac770 | (ram, 0x319f60, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x319f60, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 77 | 0x6ac778 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x78, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x78, 8) | inferred |
| 78 | 0x6ac78c | (ram, 0x31c520, 8)((register, 0x4000, 8), (register, 0x40a0, 8), (const, 0x0, 8), (const, 0x0, 1)) |  | (ram, 0x31c520, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (... | inferred |
| 79 | 0x6ac798 | (ram, 0x319f60, 8)((register, 0x4000, 8), (unique, 0x10000269, 8)) |  | (ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10000269, 8) | inferred |
| 80 | 0x6ac798 | (unique, 0x10000269, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000269, 8) | (register, 0x4000, 8) | inferred |
| 81 | 0x6ac79c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000016d, 8) | exact |
| 82 | 0x6ac79c | (unique, 0x10000271, 8) = ptradd((register, 0x40e0, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)) | (unique, 0x10000271, 8) | (register, 0x40e0, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8) | inferred |
| 83 | 0x6ac79c | (unique, 0x1000016d, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x1000016d, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 84 | 0x6ac79c | (unique, 0xcb00, 8) = cast((unique, 0x10000271, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000271, 8) | inferred |
| 85 | 0x6ac7a0 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4010, 8) | inferred |
| 86 | 0x6ac7a8 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 87 | 0x6ac7a8 | if ((unique, 0x31600, 1)) goto (ram, 0x6ac7bc, 1) |  | (ram, 0x6ac7bc, 1), (unique, 0x31600, 1) | inferred |
| 88 | 0x6ac7b0 | if ((unique, 0x100000da, 1)) goto (ram, 0x6ac7bc, 1) |  | (ram, 0x6ac7bc, 1), (unique, 0x100000da, 1) | inferred |
| 89 | 0x6ac7b0 | (unique, 0x100000da, 1) = bool_and((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x100000da, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 90 | 0x6ac7b4 | *((register, 0x40e0, 8)) = (unique, 0x10000279, 8) |  | (const, 0x1b1, 4), (register, 0x40e0, 8), (unique, 0x10000279, 8) | exact |
| 91 | 0x6ac7b4 | (unique, 0x10000279, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000279, 8) | (register, 0x4000, 8) | inferred |
| 92 | 0x6ac7b8 | branch((ram, 0x6ac7d0, 1)) |  | (ram, 0x6ac7d0, 1) | inferred |
| 93 | 0x6ac7bc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 94 | 0x6ac7bc | if ((unique, 0x31600, 1)) goto (ram, 0x6ac7d0, 1) |  | (ram, 0x6ac7d0, 1), (unique, 0x31600, 1) | inferred |
| 95 | 0x6ac7c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000021d, 8) | exact |
| 96 | 0x6ac7c0 | (unique, 0x10000175, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000175, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 97 | 0x6ac7c0 | (unique, 0x100001e5, 8) = ptrsub((unique, 0x10000175, 8), (const, 0x0, 8)) | (unique, 0x100001e5, 8) | (unique, 0x10000175, 8), (const, 0x0, 8) | inferred |
| 98 | 0x6ac7c0 | (unique, 0x1000021d, 8) = ptrsub((unique, 0x100001e5, 8), (const, 0x0, 8)) | (unique, 0x1000021d, 8) | (unique, 0x100001e5, 8), (const, 0x0, 8) | inferred |
| 99 | 0x6ac7c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 100 | 0x6ac7c8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 101 | 0x6ac7cc | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 102 | 0x6ac7d0 | (unique, 0x22f00, 4) = (register, 0x40a8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a8, 4), (const, 0x1, 4) | exact |
| 103 | 0x6ac7d4 | (unique, 0x23700, 8) = (register, 0x40c8, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x40c8, 8), (const, 0x8, 8) | exact |
| 104 | 0x6ac7d4 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (register, 0x40a8, 4), (unique, 0x22f00, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (register, 0x40a8, 4), (unique, 0x22f00, 4) | inferred |
| 105 | 0x6ac7d8 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x38, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x38, 8) | inferred |
| 106 | 0x6ac7dc | (unique, 0x23700, 8) = ptradd((register, 0x40e0, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40e0, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 107 | 0x6ac7e0 | if ((register, 0x108, 1)) goto (ram, 0x6ac710, 1) |  | (ram, 0x6ac710, 1), (register, 0x108, 1) | inferred |
| 108 | 0x6ac800 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x6ac62c\n0x6ac658"]
    BB1["Block 1\n0x6ac65c\n0x6ac660"]
    BB2["Block 2\n0x6ac664\n0x6ac6c0"]
    BB3["Block 3\n0x6ac6c4\n0x6ac6c8"]
    BB4["Block 4\n0x6ac6cc\n0x6ac6d4"]
    BB5["Block 5\n0x6ac6f0\n0x6ac6f0"]
    BB6["Block 6\n0x6ac6d8\n0x6ac6d8"]
    BB7["Block 7\n0x6ac6dc\n0x6ac6ec"]
    BB8["Block 8\n0x6ac6f4\n0x6ac70c"]
    BB9["Block 9\n0x6ac710\n0x6ac714"]
    BB10["Block 10\n0x6ac718\n0x6ac720"]
    BB11["Block 11\n0x6ac724\n0x6ac7a8"]
    BB12["Block 12\n0x6ac7ac\n0x6ac7b0"]
    BB13["Block 13\n0x6ac7bc\n0x6ac7bc"]
    BB14["Block 14\n0x6ac7c0\n0x6ac7cc"]
    BB15["Block 15\n0x6ac7b4\n0x6ac7b8"]
    BB16["Block 16\n0x6ac7d0\n0x6ac7d0"]
    BB17["Block 17\n0x6ac7d4\n0x6ac7e0"]
    BB18["Block 18\n0x6ac7e4\n0x6ac800"]
    BB0 -->|"branch false"| BB18
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB18
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB8
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB17
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB17
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ac62c | 0x6ac658 | 0 | 2 |
| 1 | 0x6ac65c | 0x6ac660 | 1 | 2 |
| 2 | 0x6ac664 | 0x6ac6c0 | 1 | 2 |
| 3 | 0x6ac6c4 | 0x6ac6c8 | 1 | 2 |
| 4 | 0x6ac6cc | 0x6ac6d4 | 1 | 2 |
| 5 | 0x6ac6f0 | 0x6ac6f0 | 2 | 1 |
| 6 | 0x6ac6d8 | 0x6ac6d8 | 2 | 2 |
| 7 | 0x6ac6dc | 0x6ac6ec | 1 | 1 |
| 8 | 0x6ac6f4 | 0x6ac70c | 3 | 1 |
| 9 | 0x6ac710 | 0x6ac714 | 2 | 2 |
| 10 | 0x6ac718 | 0x6ac720 | 1 | 2 |
| 11 | 0x6ac724 | 0x6ac7a8 | 1 | 2 |
| 12 | 0x6ac7ac | 0x6ac7b0 | 1 | 2 |
| 13 | 0x6ac7bc | 0x6ac7bc | 2 | 2 |
| 14 | 0x6ac7c0 | 0x6ac7cc | 1 | 1 |
| 15 | 0x6ac7b4 | 0x6ac7b8 | 1 | 1 |
| 16 | 0x6ac7d0 | 0x6ac7d0 | 3 | 1 |
| 17 | 0x6ac7d4 | 0x6ac7e0 | 3 | 2 |
| 18 | 0x6ac7e4 | 0x6ac800 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x6ac62c\n0x6ac65b"]
    BB1["Block 1\n0x6ac65c\n0x6ac663"]
    BB2["Block 2\n0x6ac664\n0x6ac6c3"]
    BB3["Block 3\n0x6ac6c4\n0x6ac6cb"]
    BB4["Block 4\n0x6ac6cc\n0x6ac6d7"]
    BB5["Block 5\n0x6ac6d8\n0x6ac6db"]
    BB6["Block 6\n0x6ac6dc\n0x6ac6ef"]
    BB7["Block 7\n0x6ac6f0\n0x6ac6f3"]
    BB8["Block 8\n0x6ac6f4\n0x6ac70f"]
    BB9["Block 9\n0x6ac710\n0x6ac717"]
    BB10["Block 10\n0x6ac718\n0x6ac723"]
    BB11["Block 11\n0x6ac724\n0x6ac7ab"]
    BB12["Block 12\n0x6ac7ac\n0x6ac7b3"]
    BB13["Block 13\n0x6ac7b4\n0x6ac7bb"]
    BB14["Block 14\n0x6ac7bc\n0x6ac7bf"]
    BB15["Block 15\n0x6ac7c0\n0x6ac7cf"]
    BB16["Block 16\n0x6ac7d0\n0x6ac7d3"]
    BB17["Block 17\n0x6ac7d4\n0x6ac7e3"]
    BB18["Block 18\n0x6ac7e4\n0x6ac803"]
    BB0 -->|"CONDITIONAL JUMP"| BB18
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB18
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB17
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB17
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB16
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB9
    BB17 -->|"FALL THROUGH"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ac62c | 0x6ac65b | 12 |
| 1 | 0x6ac65c | 0x6ac663 | 2 |
| 2 | 0x6ac664 | 0x6ac6c3 | 24 |
| 3 | 0x6ac6c4 | 0x6ac6cb | 2 |
| 4 | 0x6ac6cc | 0x6ac6d7 | 3 |
| 5 | 0x6ac6d8 | 0x6ac6db | 1 |
| 6 | 0x6ac6dc | 0x6ac6ef | 5 |
| 7 | 0x6ac6f0 | 0x6ac6f3 | 1 |
| 8 | 0x6ac6f4 | 0x6ac70f | 7 |
| 9 | 0x6ac710 | 0x6ac717 | 2 |
| 10 | 0x6ac718 | 0x6ac723 | 3 |
| 11 | 0x6ac724 | 0x6ac7ab | 34 |
| 12 | 0x6ac7ac | 0x6ac7b3 | 2 |
| 13 | 0x6ac7b4 | 0x6ac7bb | 2 |
| 14 | 0x6ac7bc | 0x6ac7bf | 1 |
| 15 | 0x6ac7c0 | 0x6ac7cf | 4 |
| 16 | 0x6ac7d0 | 0x6ac7d3 | 1 |
| 17 | 0x6ac7d4 | 0x6ac7e3 | 4 |
| 18 | 0x6ac7e4 | 0x6ac803 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 2 | 6 |
| 6 | 7 |
| 2 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 12 | 15 |
| 11 | 16 |
| 9 | 17 |
| 0 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | pPedGroup | CPedGroup * |
| parameter | this | CPedGroupDefaultTaskAllocatorSitInLea... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32ed90, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32a870, 8) |
| call_arg | callee: (ram, 0x319f60, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x31c520, 8) |
| call_arg | callee: (ram, 0x319f60, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32fc30, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32ed90, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x31e580, 8) |
| call_arg | callee: (ram, 0x319f60, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x31c520, 8) |
| call_arg | callee: (ram, 0x319f60, 8) |
| global_write | addr: (register, 0x40e0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AllocateDefaultTasks["AllocateDefaultTasks"]
    operator_new_callee["operator_new"]
    AllocateDefaultTasks -->|"call"| operator_new_callee
    CTaskComplexSequence_callee["CTaskComplexSequence"]
    AllocateDefaultTasks -->|"call"| CTaskComplexSequence_callee
    operator_new_callee["operator_new"]
    AllocateDefaultTasks -->|"call"| operator_new_callee
    CTaskComplexEnterCarAsDriver_callee["CTaskComplexEnterCarAsDriver"]
    AllocateDefaultTasks -->|"call"| CTaskComplexEnterCarAsDriver_callee
    AddTask_callee["AddTask"]
    AllocateDefaultTasks -->|"call"| AddTask_callee
    operator_new_callee["operator_new"]
    AllocateDefaultTasks -->|"call"| operator_new_callee
    CTaskSimpleCarDrive_callee["CTaskSimpleCarDrive"]
    AllocateDefaultTasks -->|"call"| CTaskSimpleCarDrive_callee
    AddTask_callee["AddTask"]
    AllocateDefaultTasks -->|"call"| AddTask_callee
    None_callee[""]
    AllocateDefaultTasks --->|"indirect"| None_callee
    ComputeTargetDoorToEnterAsPassenger_callee["ComputeTargetDoorToEnterAsPassenger"]
    AllocateDefaultTasks -->|"call"| ComputeTargetDoorToEnterAsPassenger_callee
    operator_new_callee["operator_new"]
    AllocateDefaultTasks -->|"call"| operator_new_callee
    CTaskComplexSequence_callee["CTaskComplexSequence"]
    AllocateDefaultTasks -->|"call"| CTaskComplexSequence_callee
    operator_new_callee["operator_new"]
    AllocateDefaultTasks -->|"call"| operator_new_callee
    CTaskComplexEnterCarAsPassenger_callee["CTaskComplexEnterCarAsPassenger"]
    AllocateDefaultTasks -->|"call"| CTaskComplexEnterCarAsPassenger_callee
    AddTask_callee["AddTask"]
    AllocateDefaultTasks -->|"call"| AddTask_callee
    operator_new_callee["operator_new"]
    AllocateDefaultTasks -->|"call"| operator_new_callee
    CTaskSimpleCarDrive_callee["CTaskSimpleCarDrive"]
    AllocateDefaultTasks -->|"call"| CTaskSimpleCarDrive_callee
    AddTask_callee["AddTask"]
    AllocateDefaultTasks -->|"call"| AddTask_callee
    None_callee[""]
    AllocateDefaultTasks --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x6ac668` | No | Yes | operator_new |
| `CTaskComplexSequence` | `CTaskComplexSequence` | `0x32ed90` | `0x6ac670` | No | Yes | CTaskComplexSequence |
| `operator_new` | `CTask` | `0x32c460` | `0x6ac678` | No | Yes | operator_new |
| `CTaskComplexEnterCarAsDriver` | `CTaskComplexEnterCarAsDriver` | `0x32a870` | `0x6ac684` | No | Yes | CTaskComplexEnterCarAsDriver |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x6ac690` | No | Yes | AddTask |
| `operator_new` | `CTask` | `0x32c460` | `0x6ac698` | No | Yes | operator_new |
| `CTaskSimpleCarDrive` | `CTaskSimpleCarDrive` | `0x31c520` | `0x6ac6ac` | No | Yes | CTaskSimpleCarDrive |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x6ac6b8` | No | Yes | AddTask |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6ac6e8` | Yes | No |  |
| `ComputeTargetDoorToEnterAsPassenger` | `CCarEnterExit` | `0x32fc30` | `0x6ac734` | No | Yes | ComputeTargetDoorToEnterAsPassenger |
| `operator_new` | `CTask` | `0x32c460` | `0x6ac740` | No | Yes | operator_new |
| `CTaskComplexSequence` | `CTaskComplexSequence` | `0x32ed90` | `0x6ac748` | No | Yes | CTaskComplexSequence |
| `operator_new` | `CTask` | `0x32c460` | `0x6ac750` | No | Yes | operator_new |
| `CTaskComplexEnterCarAsPassenger` | `CTaskComplexEnterCarAsPassenger` | `0x31e580` | `0x6ac764` | No | Yes | CTaskComplexEnterCarAsPassenger |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x6ac770` | No | Yes | AddTask |
| `operator_new` | `CTask` | `0x32c460` | `0x6ac778` | No | Yes | operator_new |
| `CTaskSimpleCarDrive` | `CTaskSimpleCarDrive` | `0x31c520` | `0x6ac78c` | No | Yes | CTaskSimpleCarDrive |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x6ac798` | No | Yes | AddTask |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6ac7cc` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d498` | — | — | INDIRECTION | No | Yes |
| `0x8e4800` | — | — | DATA | No | Yes |
| `0x9327e0` | — | — | DATA | No | Yes |

## Class Context: `CPedGroupDefaultTaskAllocatorSitInLeaderCar`

```mermaid
classDiagram
    class CPedGroupDefaultTaskAllocatorSitInLeaderCar {
        CPedGroupDefaultTaskAllocator super_CPedGroupDefaultTaskAllocator
        virtual AllocateDefaultTasks()
        virtual GetType()
        virtual 0x0()
        virtual 0xd8c120()
        virtual 0xd8c128()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9327d0`
