# Function: `ClearTasks`

> **Qualified Name:** `CPedIntelligence::ClearTasks`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6bd0fc` |
| **Signature** | `void ClearTasks(CPedIntelligence * this, bool bClearMainTask, bool bClearSecondaryTask)` |
| **Return Type** | `void` |
| **Namespace** | `CPedIntelligence` |
| **Class** | `CPedIntelligence` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 117 |
| **Body Range** | `0x6bd0fc` .. `0x6bd2cf` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:4436
DWARF DIE: de8497
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ClearTasks(CPedIntelligence * this, bool bClearMainTask, bool bClearSecondaryTask)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6bd0fc
 * Qualified namespace: CPedIntelligence
 * Class / struct (namespace): CPedIntelligence
 * Signature: void ClearTasks(CPedIntelligence * this, bool bClearMainTask, bool bClearSecondaryTask)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: HasScriptCommandOfTaskType @ 0x32ae00 | CEventGroup
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleCarDrive @ 0x32d090 | CTaskSimpleCarDrive
 * CALLEE: CTaskSimpleStandStill @ 0x322130 | CTaskSimpleStandStill
 * CALLEE: CEventScriptCommand @ 0x319b90 | CEventScriptCommand
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: ~CEventScriptCommand @ 0x32bae0 | CEventScriptCommand
 * CALLEE: HandleEvents @ 0x32ee60 | CEventHandler
 * CALLEE: ManageTasks @ 0x32f6f0 | CTaskManager
 * CALLEE: Process @ 0x326cf0 | CPedScriptedTaskRecord
 * CALLEE: GetTaskSecondary @ 0x31d590 | CTaskManager
 * CALLEE: SetTaskSecondary @ 0x31dab0 | CTaskManager
 * CALLEE: CTaskSimpleCarDrive @ 0x31c520 | CTaskSimpleCarDrive
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: CTaskSimpleCarDrive * | CTaskSimpleCarDrive
 * TYPE: CTask * | CTask
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedIntelligence.cpp:4436
   DWARF DIE: de8497
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ClearTasks(CPedIntelligence * this, bool bClearMainTask, bool
   bClearSecondaryTask) */

void __thiscall
CPedIntelligence::ClearTasks(CPedIntelligence *this,bool bClearMainTask,bool bClearSecondaryTask)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  CTaskSimpleCarDrive *this_00;
  CTask *pCVar4;
  int iType;
  CEventScriptCommand CStack_58;
  
  if (!bClearMainTask) goto LAB_006bd20c;
  if ((((this->m_pPed->m_nPedFlags).field_0x1 & 1) == 0) ||
     (this->m_pPed->m_pMyVehicle == (CVehicle *)0x0)) {
    bVar1 = CEventGroup::HasScriptCommandOfTaskType(&this->m_eventGroup,0xcb);
    if (!bVar1) {
                    /* Begin: lexical_block_3
                       Unresolved local var: CEventScriptCommand event@[???] */
      this_00 = CTask::operator_new(0x28);
      CTaskSimpleStandStill::CTaskSimpleStandStill
                ((CTaskSimpleStandStill *)this_00,0,false,false,8.0);
      goto LAB_006bd1cc;
    }
  }
  else {
    bVar1 = CEventGroup::HasScriptCommandOfTaskType(&this->m_eventGroup,0x2c5);
    if (!bVar1) {
      iVar2 = (*(this->m_taskManager).m_tasks[4]->_vptr_CTask[5])();
      if (iVar2 == 0x2c5) {
                    /* Begin: lexical_block_1
                       Unresolved local var: CEventScriptCommand event@[???] */
        this_00 = CTask::operator_new(0x88);
                    /* Begin: inline void CTaskSimpleCarDriveTimed(CTaskSimpleCarDriveTimed * this,
                       CVehicle * pTargetVehicle, int iTime) */
        CTaskSimpleCarDrive::CTaskSimpleCarDrive
                  (this_00,this->m_pPed->m_pMyVehicle,(CTaskUtilityLineUpPedWithCar *)0x0,false);
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
        *(undefined8 *)((long)&this_00[1].super_CTaskSimple.super_CTask._vptr_CTask + 2) = 0;
        *(undefined8 *)&this_00->field_0x74 = 0;
        (this_00->super_CTaskSimple).super_CTask._vptr_CTask =
             (_func_int **)&PTR__CTaskSimpleCarDrive_0092be58;
      }
      else {
                    /* Begin: lexical_block_2
                       Unresolved local var: CEventScriptCommand event@[???] */
        this_00 = CTask::operator_new(0x78);
        CTaskSimpleCarDrive::CTaskSimpleCarDrive
                  (this_00,this->m_pPed->m_pMyVehicle,(CTaskUtilityLineUpPedWithCar *)0x0,false);
      }
LAB_006bd1cc:
      CEventScriptCommand::CEventScriptCommand(&CStack_58,3,(CTask *)this_00,false);
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
      CEventGroup::Add(&this->m_eventGroup,&CStack_58.super_CEvent,false);
      CEventScriptCommand::~CEventScriptCommand(&CStack_58);
    }
  }
  CEventHandler::HandleEvents(&this->m_eventHandler);
  CTaskManager::ManageTasks(&this->m_taskManager);
  CPedScriptedTaskRecord::Process();
LAB_006bd20c:
  if (bClearSecondaryTask) {
    iVar2 = 0;
    do {
      do {
        iType = iVar2;
                    /* Begin: lexical_block_4
                       Unresolved local var: int i@[???] */
        iVar2 = 4;
      } while (iType == 3);
                    /* Begin: lexical_block_4_0
                       Unresolved local var: CTask * pTask@[???] */
      pCVar4 = CTaskManager::GetTaskSecondary(&this->m_taskManager,iType);
      if (pCVar4 != (CTask *)0x0) {
        uVar3 = (*pCVar4->_vptr_CTask[7])(pCVar4,this->m_pPed,1,0);
        if ((uVar3 & 1) == 0) {
          (*pCVar4->_vptr_CTask[7])(pCVar4,this->m_pPed,0,0);
        }
        else {
          CTaskManager::SetTaskSecondary(&this->m_taskManager,(CTask *)0x0,iType);
        }
      }
      iVar2 = iType + 1;
    } while (iType + 1 != 6);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6bd118` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4008, 1)` | Boolean NOT (logical negation) |
| 1 | `0x6bd118` | **CBRANCH** | `` | `(ram, 0x6bd20c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2 | `0x6bd11c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e6, 8)` | Load value from memory address |
| 3 | `0x6bd11c` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6bd120` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x6bd120` | **PTRSUB** | `(unique, 0x100001a6, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6bd120` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001a6, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6bd124` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000d8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 8 | `0x6bd124` | **CBRANCH** | `` | `(ram, 0x6bd198, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x6bd124` | **INT_AND** | `(unique, 0x100000d8, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 10 | `0x6bd128` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x6bd128` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6bd12c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 13 | `0x6bd12c` | **CBRANCH** | `` | `(ram, 0x6bd198, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x6bd130` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6bd13c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32ae00, 8), (unique, 0x23700, 8), (const, 0x2c5, 4)` | Direct function call |
| 16 | `0x6bd140` | **CBRANCH** | `` | `(ram, 0x6bd1f8, 1), (unique, 0x100000da, 1)` | Conditional branch based on boolean condition |
| 17 | `0x6bd140` | **BOOL_NEGATE** | `(unique, 0x100000da, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 18 | `0x6bd144` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x6bd144` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6bd144` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(unique, 0x100000f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6bd144` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001be, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x6bd148` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000106, 8)` | Load value from memory address |
| 23 | `0x6bd148` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6bd14c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x6bd14c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x6bd150` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 27 | `0x6bd154` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2c5, 4)` | Integer equality comparison (==) |
| 28 | `0x6bd158` | **CBRANCH** | `` | `(ram, 0x6bd2ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x6bd160` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x88, 8)` | Direct function call |
| 30 | `0x6bd164` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000010e, 8)` | Load value from memory address |
| 31 | `0x6bd164` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6bd174` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x6bd174` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6bd178` | **CALL** | `` | `(ram, 0x32d090, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 35 | `0x6bd184` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 36 | `0x6bd184` | **PTRADD** | `(unique, 0x10000116, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x6bd184` | **PTRSUB** | `(unique, 0x1000011e, 8)` | `(unique, 0x10000116, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6bd184` | **PTRSUB** | `(unique, 0x100001de, 8)` | `(unique, 0x1000011e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6bd184` | **PTRSUB** | `(unique, 0x1000021e, 8)` | `(unique, 0x100001de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6bd184` | **INT_ADD** | `(unique, 0x10000256, 8)` | `(unique, 0x1000024e, 8), (const, 0x2, 8)` | Integer addition |
| 41 | `0x6bd184` | **CAST** | `(unique, 0x1000024e, 8)` | `(unique, 0x1000021e, 8)` | Type cast without changing bit representation |
| 42 | `0x6bd184` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000256, 8)` | Type cast without changing bit representation |
| 43 | `0x6bd188` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000025e, 8), (const, 0x0, 8)` | Store value to memory address |
| 44 | `0x6bd188` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6bd188` | **CAST** | `(unique, 0x1000025e, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 46 | `0x6bd190` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000022e, 8), (unique, 0x10000266, 8)` | Store value to memory address |
| 47 | `0x6bd190` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(const, 0x0, 8), (const, 0x92be58, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6bd190` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6bd190` | **PTRSUB** | `(unique, 0x100001ee, 8)` | `(unique, 0x10000136, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6bd190` | **PTRSUB** | `(unique, 0x1000022e, 8)` | `(unique, 0x100001ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6bd190` | **CAST** | `(unique, 0x10000266, 8)` | `(unique, 0x100000de, 8)` | Type cast without changing bit representation |
| 52 | `0x6bd194` | **BRANCH** | `` | `(ram, 0x6bd1cc, 1)` | Unconditional jump to target address |
| 53 | `0x6bd198` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6bd1a4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32ae00, 8), (unique, 0x23700, 8), (const, 0xcb, 4)` | Direct function call |
| 55 | `0x6bd1a8` | **CBRANCH** | `` | `(ram, 0x6bd1f8, 1), (unique, 0x100000db, 1)` | Conditional branch based on boolean condition |
| 56 | `0x6bd1a8` | **BOOL_NEGATE** | `(unique, 0x100000db, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 57 | `0x6bd1b0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 58 | `0x6bd1c8` | **CALL** | `` | `(ram, 0x322130, 8), (unique, 0x10000246, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 59 | `0x6bd1c8` | **CAST** | `(unique, 0x10000246, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 60 | `0x6bd1cc` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x6bd1cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6bd1cc` | **PTRSUB** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6bd1dc` | **CALL** | `` | `(ram, 0x319b90, 8), (unique, 0x23700, 8), (const, 0x3, 4), (unique, 0...` | Direct function call |
| 64 | `0x6bd1dc` | **CAST** | `(unique, 0x1000026e, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 65 | `0x6bd1e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6bd1ec` | **CALL** | `` | `(ram, 0x3196e0, 8), (register, 0x40a8, 8), (unique, 0x10000276, 8), (...` | Direct function call |
| 67 | `0x6bd1ec` | **PTRSUB** | `(unique, 0x10000276, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 68 | `0x6bd1f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6bd1f4` | **CALL** | `` | `(ram, 0x32bae0, 8), (unique, 0x23700, 8)` | Direct function call |
| 70 | `0x6bd1f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6bd1fc` | **CALL** | `` | `(ram, 0x32ee60, 8), (unique, 0x23700, 8)` | Direct function call |
| 72 | `0x6bd200` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x6bd204` | **CALL** | `` | `(ram, 0x32f6f0, 8), (unique, 0x23700, 8)` | Direct function call |
| 74 | `0x6bd208` | **CALL** | `` | `(ram, 0x326cf0, 8)` | Direct function call |
| 75 | `0x6bd20c` | **CBRANCH** | `` | `(ram, 0x6bd298, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 76 | `0x6bd210` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 77 | `0x6bd214` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x6bd214` | **COPY** | `(unique, 0x10000236, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 79 | `0x6bd218` | **MULTIEQUAL** | `(unique, 0x10000242, 4)` | `(unique, 0x10000236, 4), (unique, 0x1000023a, 4), (unique, 0x1000023e...` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x6bd218` | **COPY** | `(register, 0x4040, 4)` | `(unique, 0x10000242, 4)` | Direct copy/assignment of a value |
| 81 | `0x6bd21c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 82 | `0x6bd220` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 83 | `0x6bd224` | **CBRANCH** | `` | `(ram, 0x6bd218, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 84 | `0x6bd224` | **COPY** | `(unique, 0x1000023a, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 85 | `0x6bd230` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (register, 0x4040, 4)` | Direct function call |
| 86 | `0x6bd238` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 87 | `0x6bd238` | **CBRANCH** | `` | `(ram, 0x6bd28c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 88 | `0x6bd23c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000017e, 8)` | Load value from memory address |
| 89 | `0x6bd23c` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x6bd240` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000186, 8)` | Load value from memory address |
| 91 | `0x6bd240` | **PTRSUB** | `(unique, 0x10000186, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6bd24c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 93 | `0x6bd24c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x6bd254` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 95 | `0x6bd258` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 96 | `0x6bd258` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 97 | `0x6bd258` | **CBRANCH** | `` | `(ram, 0x6bd270, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 98 | `0x6bd268` | **CALL** | `` | `(ram, 0x31dab0, 8), (unique, 0x23700, 8), (const, 0x0, 8), (register,...` | Direct function call |
| 99 | `0x6bd26c` | **BRANCH** | `` | `(ram, 0x6bd28c, 1)` | Unconditional jump to target address |
| 100 | `0x6bd270` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000018e, 8)` | Load value from memory address |
| 101 | `0x6bd270` | **PTRSUB** | `(unique, 0x1000018e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x6bd274` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000196, 8)` | Load value from memory address |
| 103 | `0x6bd274` | **PTRSUB** | `(unique, 0x10000196, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x6bd280` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 105 | `0x6bd280` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x6bd288` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 107 | `0x6bd28c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 108 | `0x6bd290` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 109 | `0x6bd294` | **CBRANCH** | `` | `(ram, 0x6bd218, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 110 | `0x6bd294` | **COPY** | `(unique, 0x1000023e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 111 | `0x6bd2a8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 112 | `0x6bd2b0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x78, 8)` | Direct function call |
| 113 | `0x6bd2b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000019e, 8)` | Load value from memory address |
| 114 | `0x6bd2b4` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x6bd2c4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 116 | `0x6bd2c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x6bd2c8` | **CALL** | `` | `(ram, 0x31c520, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 118 | `0x6bd2cc` | **BRANCH** | `` | `(ram, 0x6bd1cc, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar2 | (unique, 0x10000236, 4) | ? | — | 1056 | 1265 | 209 |
| iVar2 | (unique, 0x1000023a, 4) | ? | — | 1056 | 1266 | 210 |
| iVar2 | (unique, 0x1000023e, 4) | ? | — | 1056 | 1267 | 211 |
| iVar2 | (unique, 0x10000242, 4) | ? | — | 1056 | 1268 | 212 |
| iVar2 | (register, 0x4000, 4) | ? | — | 71 | 77 | 6 |
| bClearSecondaryTask | (register, 0x4010, 1) | ? | — | 178 | 178 | 0 |
| uVar3 | (register, 0x4000, 4) | ? | — | 219 | 221 | 2 |
| bVar1 | (register, 0x4000, 1) | ? | — | 316 | 1219 | 903 |
| bVar1 | (register, 0x4000, 1) | ? | — | 57 | 1218 | 1161 |
| this | (register, 0x4000, 8) | ? | — | 1223 | 1246 | 23 |
| iType | (register, 0x4040, 4) | ? | — | 194 | 1268 | 1074 |
| bClearMainTask | (register, 0x4008, 1) | ? | — | 30 | 30 | 0 |
| this_00 | (register, 0x4000, 8) | ? | — | 86 | 1233 | 1147 |
| this_00 | (register, 0x4000, 8) | ? | — | 294 | 905 | 611 |
| this_00 | (register, 0x4000, 8) | ? | — | 324 | 1269 | 945 |
| this_00 | (register, 0x40b0, 8) | ? | — | 905 | 1274 | 369 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 204 | 1244 | 1040 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bClearSecondaryTask | bool | 1 |
| this | CPedIntelligence * | 1 |
| bClearMainTask | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar2 | (unique, 0x10000242, 4) | 0x6bd218 | COPY@0x6bd218 |
| this_00 | (register, 0x40b0, 8) | 0x6bd1cc | CAST@0x6bd1dc |

### SSA Def-Use Graph

Nodes: 17 | Edges: 55

## Decompiler AST

Nodes: 259 | Edges: 258

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6bd0fc | — |
| block_1 | BlockNode | B1 | 0x6bd11c | — |
| block_2 | BlockNode | B2 | 0x6bd128 | — |
| block_3 | BlockNode | B3 | 0x6bd198 | — |
| block_4 | BlockNode | B4 | 0x6bd1ac | — |
| block_5 | BlockNode | B5 | 0x6bd130 | — |
| block_6 | BlockNode | B6 | 0x6bd144 | — |
| block_7 | BlockNode | B7 | 0x6bd2ac | — |
| block_8 | BlockNode | B8 | 0x6bd15c | — |
| block_9 | BlockNode | B9 | 0x6bd1cc | — |
| block_10 | BlockNode | B10 | 0x6bd1f8 | — |
| block_11 | BlockNode | B11 | 0x6bd20c | — |
| block_12 | BlockNode | B12 | 0x6bd210 | — |
| block_13 | BlockNode | B13 | 0x6bd218 | — |
| block_14 | BlockNode | B14 | 0x6bd228 | — |
| block_15 | BlockNode | B15 | 0x6bd23c | — |
| block_16 | BlockNode | B16 | 0x6bd270 | — |
| block_17 | BlockNode | B17 | 0x6bd25c | — |
| block_18 | BlockNode | B18 | 0x6bd28c | — |
| block_19 | BlockNode | B19 | 0x6bd298 | — |
| stmt_0 | StmtNode | assignment | 0x6bd118 | 0 |
| expr_1 | ExprNode | (unique, 0x30c00, 1) (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x6bd118 | 1 |
| expr_3 | ExprNode | None (ram, 0x6bd20c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_4 | StmtNode | load | 0x6bd11c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000e6, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6bd11c | 3 |
| expr_7 | ExprNode | (unique, 0x100000e6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x6bd120 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6bd120 | 5 |
| expr_11 | ExprNode | (unique, 0x100001a6, 8) (register, 0x4040, 8), (const, 0x584, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6bd120 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001a6, 8), (const, 0x1, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6bd124 | 7 |
| expr_15 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000d8, 1), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x6bd124 | 8 |
| expr_17 | ExprNode | None (ram, 0x6bd198, 1), (unique, 0x30c00, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x6bd124 | 9 |
| expr_19 | ExprNode | (unique, 0x100000d8, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_20 | StmtNode | load | 0x6bd128 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6bd128 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x708, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6bd12c | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x6bd12c | 13 |
| expr_27 | ExprNode | None (ram, 0x6bd198, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x6bd130 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_30 | StmtNode | call | 0x6bd13c | 15 |
| expr_31 | ExprNode | (register, 0x4000, 1) (ram, 0x32ae00, 8), (unique, 0x23700, 8), (const, 0x2c5... | — | — |
| stmt_32 | StmtNode | branch | 0x6bd140 | 16 |
| expr_33 | ExprNode | None (ram, 0x6bd1f8, 1), (unique, 0x100000da, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x6bd140 | 17 |
| expr_35 | ExprNode | (unique, 0x100000da, 1) (register, 0x4000, 1) | — | — |
| stmt_36 | StmtNode | load | 0x6bd144 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6bd144 | 19 |
| expr_39 | ExprNode | (unique, 0x100000f6, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6bd144 | 20 |
| expr_41 | ExprNode | (unique, 0x100001be, 8) (unique, 0x100000f6, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6bd144 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001be, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | load | 0x6bd148 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000106, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6bd148 | 23 |
| expr_47 | ExprNode | (unique, 0x10000106, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | load | 0x6bd14c | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6bd14c | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | call | 0x6bd150 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6bd154 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2c5, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x6bd158 | 28 |
| expr_57 | ExprNode | None (ram, 0x6bd2ac, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | call | 0x6bd160 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x88, 8) | — | — |
| stmt_60 | StmtNode | load | 0x6bd164 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000010e, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6bd164 | 31 |
| expr_63 | ExprNode | (unique, 0x1000010e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | load | 0x6bd174 | 32 |
| expr_65 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6bd174 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x708, 8) | — | — |
| stmt_68 | StmtNode | call | 0x6bd178 | 34 |
| expr_69 | ExprNode | None (ram, 0x32d090, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_70 | StmtNode | store | 0x6bd184 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6bd184 | 36 |
| expr_73 | ExprNode | (unique, 0x10000116, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6bd184 | 37 |
| expr_75 | ExprNode | (unique, 0x1000011e, 8) (unique, 0x10000116, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6bd184 | 38 |
| expr_77 | ExprNode | (unique, 0x100001de, 8) (unique, 0x1000011e, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6bd184 | 39 |
| expr_79 | ExprNode | (unique, 0x1000021e, 8) (unique, 0x100001de, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6bd184 | 40 |
| expr_81 | ExprNode | (unique, 0x10000256, 8) (unique, 0x1000024e, 8), (const, 0x2, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6bd184 | 41 |
| expr_83 | ExprNode | (unique, 0x1000024e, 8) (unique, 0x1000021e, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6bd184 | 42 |
| expr_85 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000256, 8) | — | — |
| stmt_86 | StmtNode | store | 0x6bd188 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000025e, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6bd188 | 44 |
| expr_89 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6bd188 | 45 |
| expr_91 | ExprNode | (unique, 0x1000025e, 8) (unique, 0xcb00, 8) | — | — |
| stmt_92 | StmtNode | store | 0x6bd190 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000022e, 8), (unique, 0x10000266, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6bd190 | 47 |
| expr_95 | ExprNode | (unique, 0x100000de, 8) (const, 0x0, 8), (const, 0x92be58, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6bd190 | 48 |
| expr_97 | ExprNode | (unique, 0x10000136, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6bd190 | 49 |
| expr_99 | ExprNode | (unique, 0x100001ee, 8) (unique, 0x10000136, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6bd190 | 50 |
| expr_101 | ExprNode | (unique, 0x1000022e, 8) (unique, 0x100001ee, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6bd190 | 51 |
| expr_103 | ExprNode | (unique, 0x10000266, 8) (unique, 0x100000de, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x6bd194 | 52 |
| expr_105 | ExprNode | None (ram, 0x6bd1cc, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x6bd198 | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_108 | StmtNode | call | 0x6bd1a4 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 1) (ram, 0x32ae00, 8), (unique, 0x23700, 8), (const, 0xcb, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x6bd1a8 | 55 |
| expr_111 | ExprNode | None (ram, 0x6bd1f8, 1), (unique, 0x100000db, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x6bd1a8 | 56 |
| expr_113 | ExprNode | (unique, 0x100000db, 1) (register, 0x4000, 1) | — | — |
| stmt_114 | StmtNode | call | 0x6bd1b0 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_116 | StmtNode | call | 0x6bd1c8 | 58 |
| expr_117 | ExprNode | None (ram, 0x322130, 8), (unique, 0x10000246, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_118 | StmtNode | assignment | 0x6bd1c8 | 59 |
| expr_119 | ExprNode | (unique, 0x10000246, 8) (register, 0x4000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6bd1cc | 60 |
| expr_121 | ExprNode | (register, 0x40b0, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_122 | StmtNode | assignment | 0x6bd1cc | 61 |
| expr_123 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6bd1cc | 62 |
| expr_125 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_126 | StmtNode | call | 0x6bd1dc | 63 |
| expr_127 | ExprNode | None (ram, 0x319b90, 8), (unique, 0x23700, 8), (const, 0x3, 4), (unique, 0x10... | — | — |
| stmt_128 | StmtNode | assignment | 0x6bd1dc | 64 |
| expr_129 | ExprNode | (unique, 0x1000026e, 8) (register, 0x40b0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6bd1e0 | 65 |
| expr_131 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_132 | StmtNode | call | 0x6bd1ec | 66 |
| expr_133 | ExprNode | None (ram, 0x3196e0, 8), (register, 0x40a8, 8), (unique, 0x10000276, 8), (con... | — | — |
| stmt_134 | StmtNode | assignment | 0x6bd1ec | 67 |
| expr_135 | ExprNode | (unique, 0x10000276, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6bd1f0 | 68 |
| expr_137 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_138 | StmtNode | call | 0x6bd1f4 | 69 |
| expr_139 | ExprNode | None (ram, 0x32bae0, 8), (unique, 0x23700, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6bd1f8 | 70 |
| expr_141 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_142 | StmtNode | call | 0x6bd1fc | 71 |
| expr_143 | ExprNode | None (ram, 0x32ee60, 8), (unique, 0x23700, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6bd200 | 72 |
| expr_145 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_146 | StmtNode | call | 0x6bd204 | 73 |
| expr_147 | ExprNode | None (ram, 0x32f6f0, 8), (unique, 0x23700, 8) | — | — |
| stmt_148 | StmtNode | call | 0x6bd208 | 74 |
| expr_149 | ExprNode | None (ram, 0x326cf0, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x6bd20c | 75 |
| expr_151 | ExprNode | None (ram, 0x6bd298, 1), (register, 0x4010, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x6bd210 | 76 |
| expr_153 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6bd214 | 77 |
| expr_155 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6bd214 | 78 |
| expr_157 | ExprNode | (unique, 0x10000236, 4) (register, 0x4040, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6bd218 | 79 |
| expr_159 | ExprNode | (unique, 0x10000242, 4) (unique, 0x10000236, 4), (unique, 0x1000023a, 4), (un... | — | — |
| stmt_160 | StmtNode | assignment | 0x6bd218 | 80 |
| expr_161 | ExprNode | (register, 0x4040, 4) (unique, 0x10000242, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6bd21c | 81 |
| expr_163 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x3, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6bd220 | 82 |
| expr_165 | ExprNode | (register, 0x4040, 4) (const, 0x4, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x6bd224 | 83 |
| expr_167 | ExprNode | None (ram, 0x6bd218, 1), (register, 0x108, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x6bd224 | 84 |
| expr_169 | ExprNode | (unique, 0x1000023a, 4) (register, 0x4040, 4) | — | — |
| stmt_170 | StmtNode | call | 0x6bd230 | 85 |
| expr_171 | ExprNode | (register, 0x4000, 8) (ram, 0x31d590, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_172 | StmtNode | assignment | 0x6bd238 | 86 |
| expr_173 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | branch | 0x6bd238 | 87 |
| expr_175 | ExprNode | None (ram, 0x6bd28c, 1), (unique, 0x31600, 1) | — | — |
| stmt_176 | StmtNode | load | 0x6bd23c | 88 |
| expr_177 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000017e, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6bd23c | 89 |
| expr_179 | ExprNode | (unique, 0x1000017e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | load | 0x6bd240 | 90 |
| expr_181 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x10000186, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6bd240 | 91 |
| expr_183 | ExprNode | (unique, 0x10000186, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | load | 0x6bd24c | 92 |
| expr_185 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6bd24c | 93 |
| expr_187 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_188 | StmtNode | call | 0x6bd254 | 94 |
| expr_189 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_190 | StmtNode | assignment | 0x6bd258 | 95 |
| expr_191 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6bd258 | 96 |
| expr_193 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_194 | StmtNode | branch | 0x6bd258 | 97 |
| expr_195 | ExprNode | None (ram, 0x6bd270, 1), (unique, 0x30c00, 1) | — | — |
| stmt_196 | StmtNode | call | 0x6bd268 | 98 |
| expr_197 | ExprNode | None (ram, 0x31dab0, 8), (unique, 0x23700, 8), (const, 0x0, 8), (register, 0x... | — | — |
| stmt_198 | StmtNode | branch | 0x6bd26c | 99 |
| expr_199 | ExprNode | None (ram, 0x6bd28c, 1) | — | — |
| stmt_200 | StmtNode | load | 0x6bd270 | 100 |
| expr_201 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000018e, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6bd270 | 101 |
| expr_203 | ExprNode | (unique, 0x1000018e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | load | 0x6bd274 | 102 |
| expr_205 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x10000196, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6bd274 | 103 |
| expr_207 | ExprNode | (unique, 0x10000196, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | load | 0x6bd280 | 104 |
| expr_209 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6bd280 | 105 |
| expr_211 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_212 | StmtNode | call | 0x6bd288 | 106 |
| expr_213 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co... | — | — |
| stmt_214 | StmtNode | assignment | 0x6bd28c | 107 |
| expr_215 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6bd290 | 108 |
| expr_217 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (const, 0x6, 4) | — | — |
| stmt_218 | StmtNode | branch | 0x6bd294 | 109 |
| expr_219 | ExprNode | None (ram, 0x6bd218, 1), (register, 0x108, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x6bd294 | 110 |
| expr_221 | ExprNode | (unique, 0x1000023e, 4) (unique, 0x22f00, 4) | — | — |
| stmt_222 | StmtNode | return | 0x6bd2a8 | 111 |
| expr_223 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | call | 0x6bd2b0 | 112 |
| expr_225 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x78, 8) | — | — |
| stmt_226 | StmtNode | load | 0x6bd2b4 | 113 |
| expr_227 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000019e, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6bd2b4 | 114 |
| expr_229 | ExprNode | (unique, 0x1000019e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | load | 0x6bd2c4 | 115 |
| expr_231 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6bd2c4 | 116 |
| expr_233 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x708, 8) | — | — |
| stmt_234 | StmtNode | call | 0x6bd2c8 | 117 |
| expr_235 | ExprNode | None (ram, 0x31c520, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_236 | StmtNode | branch | 0x6bd2cc | 118 |
| expr_237 | ExprNode | None (ram, 0x6bd1cc, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6bd118 | (unique, 0x30c00, 1) = bool_negate((register, 0x4008, 1)) | (unique, 0x30c00, 1) | (register, 0x4008, 1) | inferred |
| 1 | 0x6bd118 | if ((unique, 0x30c00, 1)) goto (ram, 0x6bd20c, 1) |  | (ram, 0x6bd20c, 1), (unique, 0x30c00, 1) | inferred |
| 2 | 0x6bd11c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000e6, 8) | exact |
| 3 | 0x6bd11c | (unique, 0x100000e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6bd120 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x6bd120 | (unique, 0x100001a6, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x100001a6, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 6 | 0x6bd120 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001a6, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001a6, 8), (const, 0x1, 8) | inferred |
| 7 | 0x6bd124 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000d8, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000d8, 1), (const, 0x0, 1) | inferred |
| 8 | 0x6bd124 | if ((unique, 0x30c00, 1)) goto (ram, 0x6bd198, 1) |  | (ram, 0x6bd198, 1), (unique, 0x30c00, 1) | inferred |
| 9 | 0x6bd124 | (unique, 0x100000d8, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100000d8, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 10 | 0x6bd128 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x6bd128 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x708, 8) | inferred |
| 12 | 0x6bd12c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6bd12c | if ((unique, 0x31600, 1)) goto (ram, 0x6bd198, 1) |  | (ram, 0x6bd198, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x6bd130 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 15 | 0x6bd13c | (register, 0x4000, 1) = (ram, 0x32ae00, 8)((unique, 0x23700, 8), (const, 0x2c5, 4)) | (register, 0x4000, 1) | (ram, 0x32ae00, 8), (unique, 0x23700, 8), (const, 0x2c5, 4) | inferred |
| 16 | 0x6bd140 | if ((unique, 0x100000da, 1)) goto (ram, 0x6bd1f8, 1) |  | (ram, 0x6bd1f8, 1), (unique, 0x100000da, 1) | inferred |
| 17 | 0x6bd140 | (unique, 0x100000da, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100000da, 1) | (register, 0x4000, 1) | inferred |
| 18 | 0x6bd144 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x6bd144 | (unique, 0x100000f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000f6, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 20 | 0x6bd144 | (unique, 0x100001be, 8) = ptrsub((unique, 0x100000f6, 8), (const, 0x0, 8)) | (unique, 0x100001be, 8) | (unique, 0x100000f6, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6bd144 | (unique, 0xc200, 8) = ptradd((unique, 0x100001be, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001be, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 22 | 0x6bd148 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000106, 8) | exact |
| 23 | 0x6bd148 | (unique, 0x10000106, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000106, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x6bd14c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x6bd14c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 26 | 0x6bd150 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 27 | 0x6bd154 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2c5, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2c5, 4) | inferred |
| 28 | 0x6bd158 | if ((register, 0x108, 1)) goto (ram, 0x6bd2ac, 1) |  | (ram, 0x6bd2ac, 1), (register, 0x108, 1) | inferred |
| 29 | 0x6bd160 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x88, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x88, 8) | inferred |
| 30 | 0x6bd164 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000010e, 8) | exact |
| 31 | 0x6bd164 | (unique, 0x1000010e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x6bd174 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x6bd174 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x708, 8) | inferred |
| 34 | 0x6bd178 | (ram, 0x32d090, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 8), (const, 0x0, 1)) |  | (ram, 0x32d090, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 35 | 0x6bd184 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 36 | 0x6bd184 | (unique, 0x10000116, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8)) | (unique, 0x10000116, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x78, 8) | inferred |
| 37 | 0x6bd184 | (unique, 0x1000011e, 8) = ptrsub((unique, 0x10000116, 8), (const, 0x0, 8)) | (unique, 0x1000011e, 8) | (unique, 0x10000116, 8), (const, 0x0, 8) | inferred |
| 38 | 0x6bd184 | (unique, 0x100001de, 8) = ptrsub((unique, 0x1000011e, 8), (const, 0x0, 8)) | (unique, 0x100001de, 8) | (unique, 0x1000011e, 8), (const, 0x0, 8) | inferred |
| 39 | 0x6bd184 | (unique, 0x1000021e, 8) = ptrsub((unique, 0x100001de, 8), (const, 0x0, 8)) | (unique, 0x1000021e, 8) | (unique, 0x100001de, 8), (const, 0x0, 8) | inferred |
| 40 | 0x6bd184 | (unique, 0x10000256, 8) = (unique, 0x1000024e, 8) + (const, 0x2, 8) | (unique, 0x10000256, 8) | (unique, 0x1000024e, 8), (const, 0x2, 8) | exact |
| 41 | 0x6bd184 | (unique, 0x1000024e, 8) = cast((unique, 0x1000021e, 8)) | (unique, 0x1000024e, 8) | (unique, 0x1000021e, 8) | inferred |
| 42 | 0x6bd184 | (unique, 0xcb00, 8) = cast((unique, 0x10000256, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000256, 8) | inferred |
| 43 | 0x6bd188 | *((unique, 0x1000025e, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000025e, 8), (const, 0x0, 8) | exact |
| 44 | 0x6bd188 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 45 | 0x6bd188 | (unique, 0x1000025e, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000025e, 8) | (unique, 0xcb00, 8) | inferred |
| 46 | 0x6bd190 | *((unique, 0x1000022e, 8)) = (unique, 0x10000266, 8) |  | (const, 0x1b1, 4), (unique, 0x1000022e, 8), (unique, 0x10000266, 8) | exact |
| 47 | 0x6bd190 | (unique, 0x100000de, 8) = ptrsub((const, 0x0, 8), (const, 0x92be58, 8)) | (unique, 0x100000de, 8) | (const, 0x0, 8), (const, 0x92be58, 8) | inferred |
| 48 | 0x6bd190 | (unique, 0x10000136, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000136, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 49 | 0x6bd190 | (unique, 0x100001ee, 8) = ptrsub((unique, 0x10000136, 8), (const, 0x0, 8)) | (unique, 0x100001ee, 8) | (unique, 0x10000136, 8), (const, 0x0, 8) | inferred |
| 50 | 0x6bd190 | (unique, 0x1000022e, 8) = ptrsub((unique, 0x100001ee, 8), (const, 0x0, 8)) | (unique, 0x1000022e, 8) | (unique, 0x100001ee, 8), (const, 0x0, 8) | inferred |
| 51 | 0x6bd190 | (unique, 0x10000266, 8) = cast((unique, 0x100000de, 8)) | (unique, 0x10000266, 8) | (unique, 0x100000de, 8) | inferred |
| 52 | 0x6bd194 | branch((ram, 0x6bd1cc, 1)) |  | (ram, 0x6bd1cc, 1) | inferred |
| 53 | 0x6bd198 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 54 | 0x6bd1a4 | (register, 0x4000, 1) = (ram, 0x32ae00, 8)((unique, 0x23700, 8), (const, 0xcb, 4)) | (register, 0x4000, 1) | (ram, 0x32ae00, 8), (unique, 0x23700, 8), (const, 0xcb, 4) | inferred |
| 55 | 0x6bd1a8 | if ((unique, 0x100000db, 1)) goto (ram, 0x6bd1f8, 1) |  | (ram, 0x6bd1f8, 1), (unique, 0x100000db, 1) | inferred |
| 56 | 0x6bd1a8 | (unique, 0x100000db, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100000db, 1) | (register, 0x4000, 1) | inferred |
| 57 | 0x6bd1b0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 58 | 0x6bd1c8 | (ram, 0x322130, 8)((unique, 0x10000246, 8), (const, 0x0, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (unique, 0x10000246, 8), (const, 0x0, 4), (cons... | inferred |
| 59 | 0x6bd1c8 | (unique, 0x10000246, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000246, 8) | (register, 0x4000, 8) | inferred |
| 60 | 0x6bd1cc | (register, 0x40b0, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40b0, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 61 | 0x6bd1cc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 62 | 0x6bd1cc | (register, 0x40a8, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 63 | 0x6bd1dc | (ram, 0x319b90, 8)((unique, 0x23700, 8), (const, 0x3, 4), (unique, 0x1000026e, 8), (const, 0x0, 1)) |  | (ram, 0x319b90, 8), (unique, 0x23700, 8), (const, 0x3, 4), (unique,... | inferred |
| 64 | 0x6bd1dc | (unique, 0x1000026e, 8) = cast((register, 0x40b0, 8)) | (unique, 0x1000026e, 8) | (register, 0x40b0, 8) | inferred |
| 65 | 0x6bd1e0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 66 | 0x6bd1ec | (ram, 0x3196e0, 8)((register, 0x40a8, 8), (unique, 0x10000276, 8), (const, 0x0, 1)) |  | (ram, 0x3196e0, 8), (register, 0x40a8, 8), (unique, 0x10000276, 8),... | inferred |
| 67 | 0x6bd1ec | (unique, 0x10000276, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000276, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 68 | 0x6bd1f0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 69 | 0x6bd1f4 | (ram, 0x32bae0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32bae0, 8), (unique, 0x23700, 8) | inferred |
| 70 | 0x6bd1f8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 71 | 0x6bd1fc | (ram, 0x32ee60, 8)((unique, 0x23700, 8)) |  | (ram, 0x32ee60, 8), (unique, 0x23700, 8) | inferred |
| 72 | 0x6bd200 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 73 | 0x6bd204 | (ram, 0x32f6f0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32f6f0, 8), (unique, 0x23700, 8) | inferred |
| 74 | 0x6bd208 | (ram, 0x326cf0, 8)() |  | (ram, 0x326cf0, 8) | inferred |
| 75 | 0x6bd20c | if ((register, 0x4010, 1)) goto (ram, 0x6bd298, 1) |  | (ram, 0x6bd298, 1), (register, 0x4010, 1) | inferred |
| 76 | 0x6bd210 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 77 | 0x6bd214 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 78 | 0x6bd214 | (unique, 0x10000236, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000236, 4) | (register, 0x4040, 4) | inferred |
| 79 | 0x6bd218 | (unique, 0x10000242, 4) = phi((unique, 0x10000236, 4), (unique, 0x1000023a, 4), (unique, 0x1000023e, 4)) | (unique, 0x10000242, 4) | (unique, 0x10000236, 4), (unique, 0x1000023a, 4), (unique, 0x100002... | inferred |
| 80 | 0x6bd218 | (register, 0x4040, 4) = copy((unique, 0x10000242, 4)) | (register, 0x4040, 4) | (unique, 0x10000242, 4) | inferred |
| 81 | 0x6bd21c | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x3, 4) | inferred |
| 82 | 0x6bd220 | (register, 0x4040, 4) = copy((const, 0x4, 4)) | (register, 0x4040, 4) | (const, 0x4, 4) | inferred |
| 83 | 0x6bd224 | if ((register, 0x108, 1)) goto (ram, 0x6bd218, 1) |  | (ram, 0x6bd218, 1), (register, 0x108, 1) | inferred |
| 84 | 0x6bd224 | (unique, 0x1000023a, 4) = copy((register, 0x4040, 4)) | (unique, 0x1000023a, 4) | (register, 0x4040, 4) | inferred |
| 85 | 0x6bd230 | (register, 0x4000, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (register, 0x4040, 4)) | (register, 0x4000, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (register, 0x4040, 4) | inferred |
| 86 | 0x6bd238 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 87 | 0x6bd238 | if ((unique, 0x31600, 1)) goto (ram, 0x6bd28c, 1) |  | (ram, 0x6bd28c, 1), (unique, 0x31600, 1) | inferred |
| 88 | 0x6bd23c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000017e, 8) | exact |
| 89 | 0x6bd23c | (unique, 0x1000017e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000017e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 90 | 0x6bd240 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x10000186, 8) | exact |
| 91 | 0x6bd240 | (unique, 0x10000186, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000186, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 92 | 0x6bd24c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 93 | 0x6bd24c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 94 | 0x6bd254 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 95 | 0x6bd258 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 96 | 0x6bd258 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 97 | 0x6bd258 | if ((unique, 0x30c00, 1)) goto (ram, 0x6bd270, 1) |  | (ram, 0x6bd270, 1), (unique, 0x30c00, 1) | inferred |
| 98 | 0x6bd268 | (ram, 0x31dab0, 8)((unique, 0x23700, 8), (const, 0x0, 8), (register, 0x4040, 4)) |  | (ram, 0x31dab0, 8), (unique, 0x23700, 8), (const, 0x0, 8), (registe... | inferred |
| 99 | 0x6bd26c | branch((ram, 0x6bd28c, 1)) |  | (ram, 0x6bd28c, 1) | inferred |
| 100 | 0x6bd270 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000018e, 8) | exact |
| 101 | 0x6bd270 | (unique, 0x1000018e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000018e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 102 | 0x6bd274 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x10000196, 8) | exact |
| 103 | 0x6bd274 | (unique, 0x10000196, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000196, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 104 | 0x6bd280 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 105 | 0x6bd280 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 106 | 0x6bd288 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 107 | 0x6bd28c | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 108 | 0x6bd290 | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (const, 0x6, 4) | inferred |
| 109 | 0x6bd294 | if ((register, 0x108, 1)) goto (ram, 0x6bd218, 1) |  | (ram, 0x6bd218, 1), (register, 0x108, 1) | inferred |
| 110 | 0x6bd294 | (unique, 0x1000023e, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x1000023e, 4) | (unique, 0x22f00, 4) | inferred |
| 111 | 0x6bd2a8 | return  |  | (const, 0x0, 8) | inferred |
| 112 | 0x6bd2b0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x78, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x78, 8) | inferred |
| 113 | 0x6bd2b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000019e, 8) | exact |
| 114 | 0x6bd2b4 | (unique, 0x1000019e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000019e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 115 | 0x6bd2c4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 116 | 0x6bd2c4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x708, 8) | inferred |
| 117 | 0x6bd2c8 | (ram, 0x31c520, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 8), (const, 0x0, 1)) |  | (ram, 0x31c520, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 118 | 0x6bd2cc | branch((ram, 0x6bd1cc, 1)) |  | (ram, 0x6bd1cc, 1) | inferred |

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
    BB0["Block 0\n0x6bd0fc\n0x6bd118"]
    BB1["Block 1\n0x6bd11c\n0x6bd124"]
    BB2["Block 2\n0x6bd128\n0x6bd12c"]
    BB3["Block 3\n0x6bd198\n0x6bd1a8"]
    BB4["Block 4\n0x6bd1ac\n0x6bd1c8"]
    BB5["Block 5\n0x6bd130\n0x6bd140"]
    BB6["Block 6\n0x6bd144\n0x6bd158"]
    BB7["Block 7\n0x6bd2ac\n0x6bd2cc"]
    BB8["Block 8\n0x6bd15c\n0x6bd194"]
    BB9["Block 9\n0x6bd1cc\n0x6bd1f4"]
    BB10["Block 10\n0x6bd1f8\n0x6bd208"]
    BB11["Block 11\n0x6bd20c\n0x6bd20c"]
    BB12["Block 12\n0x6bd210\n0x6bd214"]
    BB13["Block 13\n0x6bd218\n0x6bd224"]
    BB14["Block 14\n0x6bd228\n0x6bd238"]
    BB15["Block 15\n0x6bd23c\n0x6bd258"]
    BB16["Block 16\n0x6bd270\n0x6bd288"]
    BB17["Block 17\n0x6bd25c\n0x6bd26c"]
    BB18["Block 18\n0x6bd28c\n0x6bd294"]
    BB19["Block 19\n0x6bd298\n0x6bd2a8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB11
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB9
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB19
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6bd0fc | 0x6bd118 | 0 | 2 |
| 1 | 0x6bd11c | 0x6bd124 | 1 | 2 |
| 2 | 0x6bd128 | 0x6bd12c | 1 | 2 |
| 3 | 0x6bd198 | 0x6bd1a8 | 2 | 2 |
| 4 | 0x6bd1ac | 0x6bd1c8 | 1 | 1 |
| 5 | 0x6bd130 | 0x6bd140 | 1 | 2 |
| 6 | 0x6bd144 | 0x6bd158 | 1 | 2 |
| 7 | 0x6bd2ac | 0x6bd2cc | 1 | 1 |
| 8 | 0x6bd15c | 0x6bd194 | 1 | 1 |
| 9 | 0x6bd1cc | 0x6bd1f4 | 3 | 1 |
| 10 | 0x6bd1f8 | 0x6bd208 | 3 | 1 |
| 11 | 0x6bd20c | 0x6bd20c | 2 | 2 |
| 12 | 0x6bd210 | 0x6bd214 | 1 | 1 |
| 13 | 0x6bd218 | 0x6bd224 | 3 | 2 |
| 14 | 0x6bd228 | 0x6bd238 | 1 | 2 |
| 15 | 0x6bd23c | 0x6bd258 | 1 | 2 |
| 16 | 0x6bd270 | 0x6bd288 | 1 | 1 |
| 17 | 0x6bd25c | 0x6bd26c | 1 | 1 |
| 18 | 0x6bd28c | 0x6bd294 | 3 | 2 |
| 19 | 0x6bd298 | 0x6bd2a8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x6bd0fc\n0x6bd11b"]
    BB1["Block 1\n0x6bd11c\n0x6bd127"]
    BB2["Block 2\n0x6bd128\n0x6bd12f"]
    BB3["Block 3\n0x6bd130\n0x6bd143"]
    BB4["Block 4\n0x6bd144\n0x6bd15b"]
    BB5["Block 5\n0x6bd15c\n0x6bd197"]
    BB6["Block 6\n0x6bd198\n0x6bd1ab"]
    BB7["Block 7\n0x6bd1ac\n0x6bd1cb"]
    BB8["Block 8\n0x6bd1cc\n0x6bd1f7"]
    BB9["Block 9\n0x6bd1f8\n0x6bd20b"]
    BB10["Block 10\n0x6bd20c\n0x6bd20f"]
    BB11["Block 11\n0x6bd210\n0x6bd217"]
    BB12["Block 12\n0x6bd218\n0x6bd227"]
    BB13["Block 13\n0x6bd228\n0x6bd23b"]
    BB14["Block 14\n0x6bd23c\n0x6bd25b"]
    BB15["Block 15\n0x6bd25c\n0x6bd26f"]
    BB16["Block 16\n0x6bd270\n0x6bd28b"]
    BB17["Block 17\n0x6bd28c\n0x6bd297"]
    BB18["Block 18\n0x6bd298\n0x6bd2ab"]
    BB19["Block 19\n0x6bd2ac\n0x6bd2cf"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB19
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB8
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB18
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB17
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB12
    BB17 -->|"FALL THROUGH"| BB18
    BB19 -->|"UNCONDITIONAL JUMP"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6bd0fc | 0x6bd11b | 8 |
| 1 | 0x6bd11c | 0x6bd127 | 3 |
| 2 | 0x6bd128 | 0x6bd12f | 2 |
| 3 | 0x6bd130 | 0x6bd143 | 5 |
| 4 | 0x6bd144 | 0x6bd15b | 6 |
| 5 | 0x6bd15c | 0x6bd197 | 15 |
| 6 | 0x6bd198 | 0x6bd1ab | 5 |
| 7 | 0x6bd1ac | 0x6bd1cb | 8 |
| 8 | 0x6bd1cc | 0x6bd1f7 | 11 |
| 9 | 0x6bd1f8 | 0x6bd20b | 5 |
| 10 | 0x6bd20c | 0x6bd20f | 1 |
| 11 | 0x6bd210 | 0x6bd217 | 2 |
| 12 | 0x6bd218 | 0x6bd227 | 4 |
| 13 | 0x6bd228 | 0x6bd23b | 5 |
| 14 | 0x6bd23c | 0x6bd25b | 8 |
| 15 | 0x6bd25c | 0x6bd26f | 5 |
| 16 | 0x6bd270 | 0x6bd28b | 7 |
| 17 | 0x6bd28c | 0x6bd297 | 3 |
| 18 | 0x6bd298 | 0x6bd2ab | 5 |
| 19 | 0x6bd2ac | 0x6bd2cf | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 2 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 1 | 9 |
| 1 | 10 |
| 0 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 15 | 17 |
| 14 | 18 |
| 11 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bClearSecondaryTask | bool |
| parameter | this | CPedIntelligence * |
| parameter | bClearMainTask | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32ae00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32d090, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x1000025e, 8) |
| global_write | addr: (unique, 0x1000022e, 8) |
| call_arg | callee: (ram, 0x32ae00, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x322130, 8) |
| call_arg | callee: (ram, 0x319b90, 8) |
| call_arg | callee: (ram, 0x3196e0, 8) |
| call_arg | callee: (ram, 0x32bae0, 8) |
| call_arg | callee: (ram, 0x32ee60, 8) |
| call_arg | callee: (ram, 0x32f6f0, 8) |
| call_arg | callee: (ram, 0x326cf0, 8) |
| call_arg | callee: (ram, 0x31d590, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31dab0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x31c520, 8) |

## Call Graph

```mermaid
flowchart LR
    ClearTasks["ClearTasks"]
    ClearTasks_caller["ClearTasks"]
    ClearTasks_caller --> ClearTasks
    HasScriptCommandOfTaskType_callee["HasScriptCommandOfTaskType"]
    ClearTasks -->|"call"| HasScriptCommandOfTaskType_callee
    None_callee[""]
    ClearTasks --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    ClearTasks -->|"call"| operator_new_callee
    CTaskSimpleCarDrive_callee["CTaskSimpleCarDrive"]
    ClearTasks -->|"call"| CTaskSimpleCarDrive_callee
    HasScriptCommandOfTaskType_callee["HasScriptCommandOfTaskType"]
    ClearTasks -->|"call"| HasScriptCommandOfTaskType_callee
    operator_new_callee["operator_new"]
    ClearTasks -->|"call"| operator_new_callee
    CTaskSimpleStandStill_callee["CTaskSimpleStandStill"]
    ClearTasks -->|"call"| CTaskSimpleStandStill_callee
    CEventScriptCommand_callee["CEventScriptCommand"]
    ClearTasks -->|"call"| CEventScriptCommand_callee
    Add_callee["Add"]
    ClearTasks -->|"call"| Add_callee
    _CEventScriptCommand_callee["~CEventScriptCommand"]
    ClearTasks -->|"call"| _CEventScriptCommand_callee
    HandleEvents_callee["HandleEvents"]
    ClearTasks -->|"call"| HandleEvents_callee
    ManageTasks_callee["ManageTasks"]
    ClearTasks -->|"call"| ManageTasks_callee
    Process_callee["Process"]
    ClearTasks -->|"call"| Process_callee
    GetTaskSecondary_callee["GetTaskSecondary"]
    ClearTasks -->|"call"| GetTaskSecondary_callee
    None_callee[""]
    ClearTasks --->|"indirect"| None_callee
    SetTaskSecondary_callee["SetTaskSecondary"]
    ClearTasks -->|"call"| SetTaskSecondary_callee
    None_callee[""]
    ClearTasks --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    ClearTasks -->|"call"| operator_new_callee
    CTaskSimpleCarDrive_callee["CTaskSimpleCarDrive"]
    ClearTasks -->|"call"| CTaskSimpleCarDrive_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ClearTasks` | `CPedIntelligence` | `0x330dc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `HasScriptCommandOfTaskType` | `CEventGroup` | `0x32ae00` | `0x6bd13c` | No | Yes | HasScriptCommandOfTaskType |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6bd150` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x6bd160` | No | Yes | operator_new |
| `CTaskSimpleCarDrive` | `CTaskSimpleCarDrive` | `0x32d090` | `0x6bd178` | No | Yes | CTaskSimpleCarDrive |
| `HasScriptCommandOfTaskType` | `CEventGroup` | `0x32ae00` | `0x6bd1a4` | No | Yes | HasScriptCommandOfTaskType |
| `operator_new` | `CTask` | `0x32c460` | `0x6bd1b0` | No | Yes | operator_new |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x6bd1c8` | No | Yes | CTaskSimpleStandStill |
| `CEventScriptCommand` | `CEventScriptCommand` | `0x319b90` | `0x6bd1dc` | No | Yes | CEventScriptCommand |
| `Add` | `CEventGroup` | `0x3196e0` | `0x6bd1ec` | No | Yes | Add |
| `~CEventScriptCommand` | `CEventScriptCommand` | `0x32bae0` | `0x6bd1f4` | No | Yes | ~CEventScriptCommand |
| `HandleEvents` | `CEventHandler` | `0x32ee60` | `0x6bd1fc` | No | Yes | HandleEvents |
| `ManageTasks` | `CTaskManager` | `0x32f6f0` | `0x6bd204` | No | Yes | ManageTasks |
| `Process` | `CPedScriptedTaskRecord` | `0x326cf0` | `0x6bd208` | No | Yes | Process |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x6bd230` | No | Yes | GetTaskSecondary |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6bd254` | Yes | No |  |
| `SetTaskSecondary` | `CTaskManager` | `0x31dab0` | `0x6bd268` | No | Yes | SetTaskSecondary |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6bd288` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x6bd2b0` | No | Yes | operator_new |
| `CTaskSimpleCarDrive` | `CTaskSimpleCarDrive` | `0x31c520` | `0x6bd2c8` | No | Yes | CTaskSimpleCarDrive |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949790` | — | — | DATA | No | Yes |
| `0x330dcc` | CPedIntelligence::ClearTasks | CPedIntelligence | COMPUTED_CALL | Yes | Yes |
| `0x87dbb0` | — | — | INDIRECTION | No | Yes |
| `0x8e66d8` | — | — | DATA | No | Yes |

## Class Context: `CPedIntelligence`

```mermaid
classDiagram
    class CPedIntelligence {
        CPed * m_pPed
        CTaskManager m_taskManager
        CEventHandler m_eventHandler
        CEventGroup m_eventGroup
        int m_iDecisionMakerType
        GetUsingParachute()
        TestForStealthKill()
        GetEffectInUse()
        IsInSeeingRange()
        SetSeeingRange()
    }
    note "No inheritance relations found"
```

