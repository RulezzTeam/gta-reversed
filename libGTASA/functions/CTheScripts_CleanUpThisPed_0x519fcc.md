# Function: `CleanUpThisPed`

> **Qualified Name:** `CTheScripts::CleanUpThisPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x519fcc` |
| **Signature** | `void CleanUpThisPed(CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTheScripts` |
| **Class** | `CTheScripts` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 185 |
| **Body Range** | `0x519fcc` .. `0x51a2af` |

## Function Metadata

**Comment:**

script5.cpp:6915
DWARF DIE: 6d660f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x519fcc
 * Qualified namespace: CTheScripts
 * Class / struct (namespace): CTheScripts
 * Signature: void CleanUpThisPed(CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetCharCreatedBy @ 0x322d90 | CPed
 * CALLEE: GetPedsGroup @ 0x31a3b0 | CPedGroups
 * CALLEE: IsFollower @ 0x331660 | CPedGroupMembership
 * CALLEE: RemoveMember @ 0x31e6e0 | CPedGroupMembership
 * CALLEE: GetEventOfType @ 0x320af0 | CEventGroup
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexSequence @ 0x32ed90 | CTaskComplexSequence
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: GetWanderTaskByPedType @ 0x31f900 | CTaskComplexWander
 * CALLEE: AddTask @ 0x319f60 | CTaskComplexSequence
 * CALLEE: CEventScriptCommand @ 0x319b90 | CEventScriptCommand
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: ~CEventScriptCommand @ 0x32bae0 | CEventScriptCommand
 * CALLEE: JoinCarWithRoadSystem @ 0x32df30 | CCarCtrl
 * TYPE: CPedFlags * | CPedFlags
 * TYPE: bool | bool
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexWander * | CTaskComplexWander
 * TYPE: ulong | ulong
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: int | int
 * TYPE: CTaskComplexSequence * | CTaskComplexSequence
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: CEvent * | CEvent
 * TYPE: CTask * | CTask
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* script5.cpp:6915
   DWARF DIE: 6d660f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CTheScripts::CleanUpThisPed(CPed *pPed)

{
  CPedFlags *pCVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  CVehicle *pVehicle;
  CPedGroup *pCVar5;
  CEvent *pCVar6;
  CTask *pCVar7;
  CTaskComplexSequence *this;
  CTaskComplex *this_00;
  CTaskComplexWander *pTask;
  ulong uVar8;
  CEventScriptCommand CStack_58;
  
                    /* Unresolved local var: Bool8 bTellPedToWander@[???]
                       Unresolved local var: CPedGroup * pPedGroup@[???] */
  if (pPed == (CPed *)0x0) {
    return;
  }
  if (pPed->CharCreatedBy != '\x02') {
    return;
  }
  CPed::SetCharCreatedBy(pPed,'\x01');
  if ((*(ulong *)&(pPed->m_nPedFlags).field_0x8 >> 0x24 & 1) != 0) goto LAB_0051a1c4;
  pCVar1 = &pPed->m_nPedFlags;
  if (((((uint)*(undefined8 *)pCVar1 >> 8 & 1) == 0) ||
      (pVehicle = pPed->m_pMyVehicle, pVehicle == (CVehicle *)0x0)) || (pVehicle->pDriver != pPed))
  {
    bVar2 = true;
  }
  else {
    if (pVehicle->m_vehicleType == 4) {
                    /* Begin: lexical_block_3
                       Unresolved local var: CPlane * pPlane@[???]
                       Begin: inline void SetMission(CAutoPilot * this, Int8 NewMission) */
      if (1 < (byte)(pVehicle->AutoPilot).Mission - 0x39) {
        (pVehicle->AutoPilot).Mission = '\x16';
      }
      uVar8 = 0x461c4000;
    }
    else {
      if (pVehicle->m_vehicleType != 3) {
        if ((pVehicle->m_baseVehicleType == 9) || (pVehicle->m_baseVehicleType == 0)) {
          CCarCtrl::JoinCarWithRoadSystem(pVehicle);
                    /* Begin: inline void SetMission(CAutoPilot * this, Int8 NewMission) */
          if (1 < (byte)(pPed->m_pMyVehicle->AutoPilot).Mission - 0x39) {
            bVar2 = false;
            (pPed->m_pMyVehicle->AutoPilot).Mission = '\x01';
            goto LAB_0051a030;
          }
        }
        bVar2 = false;
        goto LAB_0051a030;
      }
                    /* Begin: lexical_block_2
                       Unresolved local var: CHeli * pHeli@[???]
                       Begin: inline void SetMission(CAutoPilot * this, Int8 NewMission) */
      if (1 < (byte)(pVehicle->AutoPilot).Mission - 0x39) {
        (pVehicle->AutoPilot).Mission = '\x14';
      }
      uVar8 = 0xc61c4000;
    }
    bVar2 = false;
    (pVehicle->AutoPilot).TargetCoors.super_RwV3d.x = 10000.0;
    (pVehicle->AutoPilot).TargetCoors.super_RwV3d.y = (RwReal)(int)(uVar8 | 0x447a000000000000);
    (pVehicle->AutoPilot).TargetCoors.super_RwV3d.z =
         (RwReal)(int)((uVar8 | 0x447a000000000000) >> 0x20);
    pVehicle[1].m_VehicleAudioEntity.m_fFadeIn = 1000.0;
    pVehicle[1].m_VehicleAudioEntity.m_CurrentDummyEngineFrequency = 1000.0;
  }
LAB_0051a030:
                    /* Begin: inline void SetStayInSamePlaceFlag(CPed * this, bool bValue) */
  *(ulong *)pCVar1 = *(ulong *)pCVar1 & 0xffffffffffdfffff;
  pCVar5 = CPedGroups::GetPedsGroup(pPed);
  if (pCVar5 != (CPedGroup *)0x0) {
    bVar3 = CPedGroupMembership::IsFollower(&pCVar5->m_membership,pPed);
    if (bVar3) {
      CPedGroupMembership::RemoveMember(&pCVar5->m_membership,pPed);
    }
  }
  if (bVar2) {
    if ((((pPed->m_nPedFlags).field_0x1 & 1) == 0) || (pPed->m_pMyVehicle == (CVehicle *)0x0)) {
                    /* Begin: lexical_block_9
                       Unresolved local var: bool bAlreadyAdded@[???]
                       Begin: lexical_block_9_0
                       Unresolved local var: CEvent * pEvent@[???] */
                    /* Begin: inline CEvent * GetEventOfType(CPedIntelligence * this, int
                       iEventType) */
      pCVar6 = CEventGroup::GetEventOfType(&pPed->m_pPedIntelligence->m_eventGroup,0x20);
                    /* Begin: lexical_block_9_0_2
                       Unresolved local var: CEventScriptCommand * pEventScript@[???]
                       Unresolved local var: CTask * pTask@[???] */
                    /* Begin: lexical_block_9_1
                       Unresolved local var: CTask * pTask@[???] */
      if (((pCVar6 != (CEvent *)0x0) &&
          ((*(long **)&pCVar6[1].m_iAccumulatedTime != (long *)0x0 &&
           (iVar4 = (**(code **)(**(long **)&pCVar6[1].m_iAccumulatedTime + 0x28))(), iVar4 == 0x390
           )))) || ((pCVar7 = (pPed->m_pPedIntelligence->m_taskManager).m_tasks[3],
                    pCVar7 != (CTask *)0x0 && (iVar4 = (*pCVar7->_vptr_CTask[5])(), iVar4 == 0x390))
                   )) goto LAB_0051a1c4;
                    /* Begin: lexical_block_9_2
                       Unresolved local var: CTaskComplexWander * pTaskWander@[???]
                       Unresolved local var: CEventScriptCommand event@[???] */
      this = (CTaskComplexSequence *)CTaskComplexWander::GetWanderTaskByPedType(pPed);
    }
    else {
                    /* Begin: lexical_block_8
                       Unresolved local var: bool bAlreadyAdded@[???]
                       Begin: lexical_block_8_0
                       Unresolved local var: CEvent * pEvent@[???] */
                    /* Begin: inline CEvent * GetEventOfType(CPedIntelligence * this, int
                       iEventType) */
      pCVar6 = CEventGroup::GetEventOfType(&pPed->m_pPedIntelligence->m_eventGroup,0x20);
                    /* Begin: lexical_block_8_0_2
                       Unresolved local var: CEventScriptCommand * pEventScript@[???]
                       Unresolved local var: CTask * pTask@[???] */
                    /* Begin: lexical_block_8_1
                       Unresolved local var: CTask * pTask@[???] */
      if ((((pCVar6 != (CEvent *)0x0) && (*(long **)&pCVar6[1].m_iAccumulatedTime != (long *)0x0))
          && (iVar4 = (**(code **)(**(long **)&pCVar6[1].m_iAccumulatedTime + 0x28))(),
             iVar4 == 0xf4)) ||
         ((pCVar7 = (pPed->m_pPedIntelligence->m_taskManager).m_tasks[3], pCVar7 != (CTask *)0x0 &&
          (iVar4 = (*pCVar7->_vptr_CTask[5])(), iVar4 == 0xf4)))) goto LAB_0051a1c4;
                    /* Begin: lexical_block_8_2
                       Unresolved local var: CTaskComplexSequence * pTaskSequence@[???]
                       Unresolved local var: CTaskComplexLeaveAnyCar * pTaskLeaveAnyCar@[???]
                       Unresolved local var: CTaskComplexWander * pTaskWander@[???]
                       Unresolved local var: CEventScriptCommand event@[???] */
      this = CTask::operator_new(0x70);
      CTaskComplexSequence::CTaskComplexSequence(this);
      this_00 = CTask::operator_new(0x20);
                    /* Begin: inline void CTaskComplexLeaveAnyCar(CTaskComplexLeaveAnyCar * this,
                       int iDelayTime, bool bLeaveSensibly, bool bForcePedOut) */
      CTaskComplex::CTaskComplex(this_00);
      *(undefined4 *)&this_00[1].super_CTask._vptr_CTask = 0;
      (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplex_00936b10;
      *(undefined2 *)((long)&this_00[1].super_CTask._vptr_CTask + 4) = 1;
      pTask = CTaskComplexWander::GetWanderTaskByPedType(pPed);
      CTaskComplexSequence::AddTask(this,&this_00->super_CTask);
      CTaskComplexSequence::AddTask(this,(CTask *)pTask);
    }
    CEventScriptCommand::CEventScriptCommand(&CStack_58,3,(CTask *)this,false);
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
    CEventGroup::Add(&pPed->m_pPedIntelligence->m_eventGroup,&CStack_58.super_CEvent,false);
    CEventScriptCommand::~CEventScriptCommand(&CStack_58);
  }
LAB_0051a1c4:
  CPopulation::ms_nTotalMissionPeds = CPopulation::ms_nTotalMissionPeds + -1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x519fe4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x519fe4` | **CBRANCH** | `` | `(ram, 0x51a1d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x519fe8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x519fe8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x519fec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 5 | `0x519ff0` | **CBRANCH** | `` | `(ram, 0x51a1d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x519ffc` | **CALL** | `` | `(ram, 0x322d90, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 7 | `0x519ffc` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x51a000` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x51a000` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000135, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x51a004` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000460, 8)` | Load value from memory address |
| 11 | `0x51a004` | **CAST** | `(unique, 0x10000460, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 12 | `0x51a008` | **INT_RIGHT** | `(unique, 0x30500, 8)` | `(register, 0x4040, 8), (const, 0x24, 4)` | Unsigned (logical) right bit shift |
| 13 | `0x51a008` | **INT_AND** | `(unique, 0x30600, 8)` | `(unique, 0x30500, 8), (const, 0x1, 8)` | Bitwise AND |
| 14 | `0x51a008` | **INT_NOTEQUAL** | `(unique, 0x30800, 1)` | `(unique, 0x30600, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x51a008` | **CBRANCH** | `` | `(ram, 0x51a1c4, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 16 | `0x51a00c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x51a010` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000468, 8)` | Load value from memory address |
| 18 | `0x51a010` | **CAST** | `(unique, 0x10000468, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 19 | `0x51a014` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 20 | `0x51a014` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 21 | `0x51a014` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 22 | `0x51a014` | **CBRANCH** | `` | `(ram, 0x51a02c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 23 | `0x51a014` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 24 | `0x51a018` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x51a018` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x51a01c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 27 | `0x51a01c` | **CBRANCH** | `` | `(ram, 0x51a02c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 28 | `0x51a020` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x51a020` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x51a024` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 31 | `0x51a028` | **CBRANCH** | `` | `(ram, 0x51a1ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x51a02c` | **COPY** | `(unique, 0x100000e3, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 33 | `0x51a030` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000047b, 8)` | Load value from memory address |
| 34 | `0x51a030` | **MULTIEQUAL** | `(unique, 0x100000dc, 1)` | `(unique, 0x100000e3, 1), (unique, 0x100000e1, 1), (unique, 0x100000df...` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x51a030` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x51a030` | **CAST** | `(unique, 0x1000047b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 37 | `0x51a038` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffdfffff, 8)` | Bitwise AND |
| 38 | `0x51a03c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000483, 8), (register, 0x4040, 8)` | Store value to memory address |
| 39 | `0x51a03c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x51a03c` | **CAST** | `(unique, 0x10000483, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 41 | `0x51a040` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a3b0, 8), (register, 0x4000, 8)` | Direct function call |
| 42 | `0x51a040` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x51a044` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 44 | `0x51a044` | **CBRANCH** | `` | `(ram, 0x51a068, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 45 | `0x51a048` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x51a054` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x331660, 8), (unique, 0x23700, 8), (register, 0x4000, 8)` | Direct function call |
| 47 | `0x51a054` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x51a058` | **CBRANCH** | `` | `(ram, 0x51a068, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 49 | `0x51a064` | **CALL** | `` | `(ram, 0x31e6e0, 8), (unique, 0x23700, 8), (register, 0x4000, 8)` | Direct function call |
| 50 | `0x51a064` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x51a068` | **CBRANCH** | `` | `(ram, 0x51a1c4, 1), (unique, 0x100000dc, 1)` | Conditional branch based on boolean condition |
| 52 | `0x51a068` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x51a06c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 54 | `0x51a06c` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x51a06c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000165, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x51a070` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000118, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 57 | `0x51a070` | **CBRANCH** | `` | `(ram, 0x51a13c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 58 | `0x51a070` | **INT_AND** | `(unique, 0x10000118, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 59 | `0x51a074` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x51a074` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x51a078` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 62 | `0x51a078` | **CBRANCH** | `` | `(ram, 0x51a13c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 63 | `0x51a07c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x51a07c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x51a084` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x51a088` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320af0, 8), (unique, 0x23700, 8), (const, 0x20, 4)` | Direct function call |
| 67 | `0x51a088` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x51a08c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 69 | `0x51a08c` | **CBRANCH** | `` | `(ram, 0x51a0ac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 70 | `0x51a090` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100004a3, 8)` | Load value from memory address |
| 71 | `0x51a090` | **PTRADD** | `(unique, 0x1000018d, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x51a090` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000018d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x51a090` | **CAST** | `(unique, 0x100004a3, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 74 | `0x51a094` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 75 | `0x51a094` | **CBRANCH** | `` | `(ram, 0x51a0ac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 76 | `0x51a098` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 77 | `0x51a09c` | **INT_ADD** | `(unique, 0x100004ab, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Integer addition |
| 78 | `0x51a09c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 79 | `0x51a09c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100004ab, 8)` | Type cast without changing bit representation |
| 80 | `0x51a0a0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 81 | `0x51a0a0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x51a0a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xf4, 4)` | Integer equality comparison (==) |
| 83 | `0x51a0a8` | **CBRANCH** | `` | `(ram, 0x51a1c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 84 | `0x51a0ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 85 | `0x51a0ac` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x51a0ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x51a0b0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 88 | `0x51a0b0` | **PTRSUB** | `(unique, 0x100001a5, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x51a0b0` | **PTRSUB** | `(unique, 0x10000340, 8)` | `(unique, 0x100001a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x51a0b0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000340, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x51a0b4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 92 | `0x51a0b4` | **CBRANCH** | `` | `(ram, 0x51a0cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 93 | `0x51a0b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001b5, 8)` | Load value from memory address |
| 94 | `0x51a0b8` | **PTRSUB** | `(unique, 0x100001b5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x51a0bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 96 | `0x51a0bc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x51a0c0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 98 | `0x51a0c0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x51a0c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xf4, 4)` | Integer equality comparison (==) |
| 100 | `0x51a0c8` | **CBRANCH** | `` | `(ram, 0x51a1c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 101 | `0x51a0cc` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x51a0d0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 103 | `0x51a0d0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x51a0d8` | **CALL** | `` | `(ram, 0x32ed90, 8), (register, 0x4000, 8)` | Direct function call |
| 105 | `0x51a0d8` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x51a0e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 107 | `0x51a0e0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x51a0e8` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 109 | `0x51a0e8` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x51a0fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004b3, 8), (const, 0x0, 4)` | Store value to memory address |
| 111 | `0x51a0fc` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x51a0fc` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x51a0fc` | **PTRSUB** | `(unique, 0x100001c5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x51a0fc` | **PTRSUB** | `(unique, 0x10000358, 8)` | `(unique, 0x100001c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x51a0fc` | **CAST** | `(unique, 0x100004b3, 8)` | `(unique, 0x10000358, 8)` | Type cast without changing bit representation |
| 116 | `0x51a104` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000360, 8), (unique, 0x100004bb, 8)` | Store value to memory address |
| 117 | `0x51a104` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x51a104` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(const, 0x0, 8), (const, 0x936b10, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x51a104` | **PTRSUB** | `(unique, 0x100001cd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x51a104` | **PTRSUB** | `(unique, 0x10000360, 8)` | `(unique, 0x100001cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x51a104` | **CAST** | `(unique, 0x100004bb, 8)` | `(unique, 0x10000125, 8)` | Type cast without changing bit representation |
| 122 | `0x51a108` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2)` | Store value to memory address |
| 123 | `0x51a108` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x51a108` | **PTRADD** | `(unique, 0x100001d5, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x51a108` | **PTRSUB** | `(unique, 0x100001dd, 8)` | `(unique, 0x100001d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x51a108` | **PTRSUB** | `(unique, 0x10000368, 8)` | `(unique, 0x100001dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x51a108` | **INT_ADD** | `(unique, 0x100004cb, 8)` | `(unique, 0x100004c3, 8), (const, 0x4, 8)` | Integer addition |
| 128 | `0x51a108` | **CAST** | `(unique, 0x100004c3, 8)` | `(unique, 0x10000368, 8)` | Type cast without changing bit representation |
| 129 | `0x51a108` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100004cb, 8)` | Type cast without changing bit representation |
| 130 | `0x51a10c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f900, 8), (register, 0x4000, 8)` | Direct function call |
| 131 | `0x51a10c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x51a11c` | **CALL** | `` | `(ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x100004d3, 8)` | Direct function call |
| 133 | `0x51a11c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x51a11c` | **PTRSUB** | `(unique, 0x100004d3, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 135 | `0x51a128` | **CALL** | `` | `(ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x100004db, 8)` | Direct function call |
| 136 | `0x51a128` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x51a128` | **CAST** | `(unique, 0x100004db, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 138 | `0x51a12c` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x51a138` | **BRANCH** | `` | `(ram, 0x51a1a0, 1)` | Unconditional jump to target address |
| 140 | `0x51a13c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 141 | `0x51a13c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x51a144` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x51a148` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320af0, 8), (unique, 0x23700, 8), (const, 0x20, 4)` | Direct function call |
| 144 | `0x51a148` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x51a14c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 146 | `0x51a14c` | **CBRANCH** | `` | `(ram, 0x51a16c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 147 | `0x51a150` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000048b, 8)` | Load value from memory address |
| 148 | `0x51a150` | **PTRADD** | `(unique, 0x10000205, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 149 | `0x51a150` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000205, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x51a150` | **CAST** | `(unique, 0x1000048b, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 151 | `0x51a154` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 152 | `0x51a154` | **CBRANCH** | `` | `(ram, 0x51a16c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 153 | `0x51a158` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 154 | `0x51a15c` | **INT_ADD** | `(unique, 0x10000493, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Integer addition |
| 155 | `0x51a15c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 156 | `0x51a15c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000493, 8)` | Type cast without changing bit representation |
| 157 | `0x51a160` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 158 | `0x51a160` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x51a164` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x390, 4)` | Integer equality comparison (==) |
| 160 | `0x51a168` | **CBRANCH** | `` | `(ram, 0x51a1c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 161 | `0x51a16c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 162 | `0x51a16c` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x51a16c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x51a170` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 165 | `0x51a170` | **PTRSUB** | `(unique, 0x1000021d, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x51a170` | **PTRSUB** | `(unique, 0x10000378, 8)` | `(unique, 0x1000021d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x51a170` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000378, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 168 | `0x51a174` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 169 | `0x51a174` | **CBRANCH** | `` | `(ram, 0x51a18c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 170 | `0x51a178` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000022d, 8)` | Load value from memory address |
| 171 | `0x51a178` | **PTRSUB** | `(unique, 0x1000022d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x51a17c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 173 | `0x51a17c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x51a180` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 175 | `0x51a180` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x51a184` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x390, 4)` | Integer equality comparison (==) |
| 177 | `0x51a188` | **CBRANCH** | `` | `(ram, 0x51a1c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 178 | `0x51a18c` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x51a190` | **CALL** | `(unique, 0x1000049b, 8)` | `(ram, 0x31f900, 8), (register, 0x4000, 8)` | Direct function call |
| 180 | `0x51a190` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x51a190` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000049b, 8)` | Type cast without changing bit representation |
| 182 | `0x51a1a0` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x51a1a0` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x51a1a4` | **CALL** | `` | `(ram, 0x319b90, 8), (register, 0x4000, 8), (const, 0x3, 4), (unique, ...` | Direct function call |
| 185 | `0x51a1a4` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x51a1a4` | **CAST** | `(unique, 0x100004e3, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 187 | `0x51a1a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 188 | `0x51a1a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x51a1ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x51a1b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x51a1b8` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x100004eb, 8), (c...` | Direct function call |
| 192 | `0x51a1b8` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x51a1b8` | **PTRSUB** | `(unique, 0x100004eb, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 194 | `0x51a1bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x51a1c0` | **CALL** | `` | `(ram, 0x32bae0, 8), (unique, 0x23700, 8)` | Direct function call |
| 196 | `0x51a1c0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x51a1c4` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x51a1d0` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0xd90aac, 4), (const, 0xffffffff, 4)` | Integer addition |
| 199 | `0x51a1d8` | **COPY** | `(ram, 0xd90aac, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 200 | `0x51a1e8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 201 | `0x51a1e8` | **COPY** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4)` | Direct copy/assignment of a value |
| 202 | `0x51a1e8` | **COPY** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4)` | Direct copy/assignment of a value |
| 203 | `0x51a1e8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 204 | `0x51a1e8` | **COPY** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4)` | Direct copy/assignment of a value |
| 205 | `0x51a1e8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 206 | `0x51a1ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 207 | `0x51a1ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x51a1f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 209 | `0x51a1f4` | **CBRANCH** | `` | `(ram, 0x51a228, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 210 | `0x51a1f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 211 | `0x51a1fc` | **CBRANCH** | `` | `(ram, 0x51a270, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 212 | `0x51a200` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 213 | `0x51a200` | **PTRSUB** | `(unique, 0x1000025d, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x51a200` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000025d, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x51a204` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x39, 4)` | Integer subtraction |
| 216 | `0x51a204` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x10000472, 1)` | Zero-extend integer to a larger bit-width |
| 217 | `0x51a204` | **CAST** | `(unique, 0x10000472, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 218 | `0x51a208` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 219 | `0x51a20c` | **CBRANCH** | `` | `(ram, 0x51a218, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 220 | `0x51a214` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x14, 1)` | Store value to memory address |
| 221 | `0x51a214` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x51a214` | **PTRSUB** | `(unique, 0x1000026d, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x51a214` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000026d, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x51a218` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x51a220` | **COPY** | `(register, 0x4048, 8)` | `(const, 0xc61c4000, 8)` | Direct copy/assignment of a value |
| 226 | `0x51a224` | **BRANCH** | `` | `(ram, 0x51a24c, 1)` | Unconditional jump to target address |
| 227 | `0x51a228` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 228 | `0x51a228` | **PTRSUB** | `(unique, 0x1000027d, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x51a228` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000027d, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x51a22c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x39, 4)` | Integer subtraction |
| 231 | `0x51a22c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x10000470, 1)` | Zero-extend integer to a larger bit-width |
| 232 | `0x51a22c` | **CAST** | `(unique, 0x10000470, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 233 | `0x51a230` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 234 | `0x51a234` | **CBRANCH** | `` | `(ram, 0x51a240, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 235 | `0x51a23c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x16, 1)` | Store value to memory address |
| 236 | `0x51a23c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x51a23c` | **PTRSUB** | `(unique, 0x1000028d, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x51a23c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000028d, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x51a240` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x51a248` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x461c4000, 8)` | Direct copy/assignment of a value |
| 241 | `0x51a24c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x51a24c` | **COPY** | `(unique, 0x100000e1, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 243 | `0x51a24c` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x51a254` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x447a000000000000, 8)` | Bitwise OR |
| 245 | `0x51a25c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003b0, 8), (const, 0x461c4000, 4)` | Store value to memory address |
| 246 | `0x51a25c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x51a25c` | **PTRSUB** | `(unique, 0x1000029d, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x51a25c` | **PTRSUB** | `(unique, 0x100002ad, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x51a25c` | **PTRSUB** | `(unique, 0x100003b0, 8)` | `(unique, 0x100002ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x51a25c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000029d, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x51a260` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000430, 8), (unique, 0x10000473, 4)` | Store value to memory address |
| 252 | `0x51a260` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x51a260` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 254 | `0x51a260` | **SUBPIECE** | `(register, 0x404c, 4)` | `(unique, 0x10000458, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 255 | `0x51a260` | **PTRSUB** | `(unique, 0x10000418, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x51a260` | **PTRSUB** | `(unique, 0x10000420, 8)` | `(unique, 0x10000418, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x51a260` | **PTRSUB** | `(unique, 0x10000428, 8)` | `(unique, 0x10000420, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x51a260` | **PTRSUB** | `(unique, 0x10000430, 8)` | `(unique, 0x10000428, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x51a260` | **PTRSUB** | `(unique, 0x10000438, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x51a260` | **PTRSUB** | `(unique, 0x10000440, 8)` | `(unique, 0x10000438, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x51a260` | **PTRSUB** | `(unique, 0x10000448, 8)` | `(unique, 0x10000440, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x51a260` | **PTRSUB** | `(unique, 0x10000450, 8)` | `(unique, 0x10000448, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x51a260` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000450, 8), (unique, 0x10000477, 4)` | Store value to memory address |
| 264 | `0x51a260` | **INT_RIGHT** | `(unique, 0x10000458, 8)` | `(register, 0x4048, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 265 | `0x51a260` | **CAST** | `(unique, 0x10000473, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 266 | `0x51a260` | **CAST** | `(unique, 0x10000477, 4)` | `(register, 0x404c, 4)` | Type cast without changing bit representation |
| 267 | `0x51a264` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x447a0000, 4)` | Store value to memory address |
| 268 | `0x51a264` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x51a264` | **PTRADD** | `(unique, 0x100002c5, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 270 | `0x51a264` | **PTRSUB** | `(unique, 0x100002cd, 8)` | `(unique, 0x100002c5, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x51a264` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002cd, 8), (const, 0x300, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x51a268` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x447a0000, 4)` | Store value to memory address |
| 273 | `0x51a268` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x51a268` | **PTRADD** | `(unique, 0x100002dd, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 275 | `0x51a268` | **PTRSUB** | `(unique, 0x100002e5, 8)` | `(unique, 0x100002dd, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x51a268` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002e5, 8), (const, 0x2f8, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x51a26c` | **BRANCH** | `` | `(ram, 0x51a030, 1)` | Unconditional jump to target address |
| 278 | `0x51a270` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 279 | `0x51a270` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x51a274` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 281 | `0x51a278` | **CBRANCH** | `` | `(ram, 0x51a280, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 282 | `0x51a27c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 283 | `0x51a27c` | **CBRANCH** | `` | `(ram, 0x51a298, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 284 | `0x51a280` | **CALL** | `` | `(ram, 0x32df30, 8), (register, 0x4000, 8)` | Direct function call |
| 285 | `0x51a280` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x51a284` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 287 | `0x51a284` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x51a288` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 289 | `0x51a288` | **PTRSUB** | `(unique, 0x10000305, 8)` | `(register, 0x4040, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x51a288` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000305, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x51a28c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0x39, 4)` | Integer subtraction |
| 292 | `0x51a28c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x10000471, 1)` | Zero-extend integer to a larger bit-width |
| 293 | `0x51a28c` | **CAST** | `(unique, 0x10000471, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 294 | `0x51a290` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 295 | `0x51a294` | **CBRANCH** | `` | `(ram, 0x51a2a0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 296 | `0x51a298` | **COPY** | `(unique, 0x100000df, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 297 | `0x51a298` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x51a29c` | **BRANCH** | `` | `(ram, 0x51a030, 1)` | Unconditional jump to target address |
| 299 | `0x51a2a0` | **COPY** | `(unique, 0x100000dd, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 300 | `0x51a2a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 301 | `0x51a2a8` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x51a2a8` | **PTRSUB** | `(unique, 0x10000315, 8)` | `(register, 0x4040, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x51a2a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000315, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x51a2ac` | **BRANCH** | `` | `(ram, 0x51a030, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| CALLIND | Indirect (virtual/computed) function call |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| INT_OR | Bitwise OR |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 1670 | 1790 | 120 |
| bVar2 | (unique, 0x100000dc, 1) | ? | — | 124 | 1357 | 1233 |
| bVar2 | (unique, 0x100000dd, 1) | ? | — | 1357 | 1358 | 1 |
| bVar2 | (unique, 0x100000df, 1) | ? | — | 1357 | 1360 | 3 |
| bVar2 | (unique, 0x100000e1, 1) | ? | — | 1357 | 1362 | 5 |
| bVar2 | (unique, 0x100000e3, 1) | ? | — | 1357 | 1364 | 7 |
| pPed | (register, 0x4000, 8) | ? | — | 27 | 1725 | 1698 |
| pTask | (register, 0x4000, 8) | ? | — | 232 | 1801 | 1569 |
| uVar8 | (register, 0x4048, 8) | ? | — | 456 | 1293 | 837 |
| uVar8 | (register, 0x4048, 8) | ? | — | 448 | 1293 | 845 |
| uVar8 | (register, 0x4048, 8) | ? | — | 537 | 1293 | 756 |
| pVehicle | (register, 0x4000, 8) | ? | — | 77 | 1776 | 1699 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 100 | 1673 | 1573 |
| bVar3 | (register, 0x4000, 1) | ? | — | 113 | 118 | 5 |
| iVar4 | (register, 0x4000, 4) | ? | — | 348 | 354 | 6 |
| iVar4 | (register, 0x4000, 4) | ? | — | 372 | 378 | 6 |
| iVar4 | (register, 0x4000, 4) | ? | — | 161 | 167 | 6 |
| iVar4 | (register, 0x4000, 4) | ? | — | 185 | 191 | 6 |
| this | (register, 0x4000, 8) | ? | — | 201 | 1151 | 950 |
| this | (register, 0x4000, 8) | ? | — | 1151 | 1793 | 642 |
| this | (register, 0x4010, 8) | ? | — | 1151 | 1802 | 651 |
| this_00 | (register, 0x4000, 8) | ? | — | 207 | 1800 | 1593 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 335 | 1694 | 1359 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 148 | 1679 | 1531 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 363 | 1699 | 1336 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 176 | 1684 | 1508 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar2 | (unique, 0x100000dc, 1) | 0x51a030 | CBRANCH@0x51a068 |
| uVar8 | (register, 0x4048, 8) | 0x51a24c | INT_OR@0x51a254 |
| this | (register, 0x4010, 8) | 0x51a1a0 | CAST@0x51a1a4 |

### SSA Def-Use Graph

Nodes: 26 | Edges: 97

## Decompiler AST

Nodes: 654 | Edges: 653

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x519fcc | — |
| block_1 | BlockNode | B1 | 0x51a1d8 | — |
| block_2 | BlockNode | B2 | 0x519fe8 | — |
| block_3 | BlockNode | B3 | 0x51a1d8 | — |
| block_4 | BlockNode | B4 | 0x519ff4 | — |
| block_5 | BlockNode | B5 | 0x51a00c | — |
| block_6 | BlockNode | B6 | 0x51a018 | — |
| block_7 | BlockNode | B7 | 0x51a020 | — |
| block_8 | BlockNode | B8 | 0x51a02c | — |
| block_9 | BlockNode | B9 | 0x51a1ec | — |
| block_10 | BlockNode | B10 | 0x51a228 | — |
| block_11 | BlockNode | B11 | 0x51a238 | — |
| block_12 | BlockNode | B12 | 0x51a240 | — |
| block_13 | BlockNode | B13 | 0x51a1f8 | — |
| block_14 | BlockNode | B14 | 0x51a270 | — |
| block_15 | BlockNode | B15 | 0x51a27c | — |
| block_16 | BlockNode | B16 | 0x51a280 | — |
| block_17 | BlockNode | B17 | 0x51a2a0 | — |
| block_18 | BlockNode | B18 | 0x51a298 | — |
| block_19 | BlockNode | B19 | 0x51a200 | — |
| block_20 | BlockNode | B20 | 0x51a210 | — |
| block_21 | BlockNode | B21 | 0x51a218 | — |
| block_22 | BlockNode | B22 | 0x51a24c | — |
| block_23 | BlockNode | B23 | 0x51a030 | — |
| block_24 | BlockNode | B24 | 0x51a048 | — |
| block_25 | BlockNode | B25 | 0x51a05c | — |
| block_26 | BlockNode | B26 | 0x51a068 | — |
| block_27 | BlockNode | B27 | 0x51a06c | — |
| block_28 | BlockNode | B28 | 0x51a074 | — |
| block_29 | BlockNode | B29 | 0x51a13c | — |
| block_30 | BlockNode | B30 | 0x51a150 | — |
| block_31 | BlockNode | B31 | 0x51a158 | — |
| block_32 | BlockNode | B32 | 0x51a16c | — |
| block_33 | BlockNode | B33 | 0x51a178 | — |
| block_34 | BlockNode | B34 | 0x51a18c | — |
| block_35 | BlockNode | B35 | 0x51a07c | — |
| block_36 | BlockNode | B36 | 0x51a090 | — |
| block_37 | BlockNode | B37 | 0x51a098 | — |
| block_38 | BlockNode | B38 | 0x51a0ac | — |
| block_39 | BlockNode | B39 | 0x51a0b8 | — |
| block_40 | BlockNode | B40 | 0x51a0cc | — |
| block_41 | BlockNode | B41 | 0x51a1a0 | — |
| block_42 | BlockNode | B42 | 0x51a1c4 | — |
| stmt_0 | StmtNode | assignment | 0x519fe4 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x519fe4 | 1 |
| expr_3 | ExprNode | None (ram, 0x51a1d8, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x519fe8 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x519fe8 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x548, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x519fec | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x519ff0 | 5 |
| expr_11 | ExprNode | None (ram, 0x51a1d8, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | call | 0x519ffc | 6 |
| expr_13 | ExprNode | None (ram, 0x322d90, 8), (register, 0x4000, 8), (const, 0x1, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x519ffc | 7 |
| expr_15 | ExprNode | (ram, 0xd90aac, 4) (ram, 0xd90aac, 4), (const, 0x2f, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x51a000 | 8 |
| expr_17 | ExprNode | (unique, 0x10000135, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x51a000 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000135, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | load | 0x51a004 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000460, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x51a004 | 11 |
| expr_23 | ExprNode | (unique, 0x10000460, 8) (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x51a008 | 12 |
| expr_25 | ExprNode | (unique, 0x30500, 8) (register, 0x4040, 8), (const, 0x24, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x51a008 | 13 |
| expr_27 | ExprNode | (unique, 0x30600, 8) (unique, 0x30500, 8), (const, 0x1, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x51a008 | 14 |
| expr_29 | ExprNode | (unique, 0x30800, 1) (unique, 0x30600, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x51a008 | 15 |
| expr_31 | ExprNode | None (ram, 0x51a1c4, 1), (unique, 0x30800, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x51a00c | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_34 | StmtNode | load | 0x51a010 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000468, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x51a010 | 18 |
| expr_37 | ExprNode | (unique, 0x10000468, 8) (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x51a014 | 19 |
| expr_39 | ExprNode | (unique, 0x30900, 4) (register, 0x4040, 4), (const, 0x8, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x51a014 | 20 |
| expr_41 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x51a014 | 21 |
| expr_43 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x51a014 | 22 |
| expr_45 | ExprNode | None (ram, 0x51a02c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x51a014 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | load | 0x51a018 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x51a018 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x708, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x51a01c | 26 |
| expr_53 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x51a01c | 27 |
| expr_55 | ExprNode | None (ram, 0x51a02c, 1), (unique, 0x31600, 1) | — | — |
| stmt_56 | StmtNode | load | 0x51a020 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x51a020 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x5a0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x51a024 | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x51a028 | 31 |
| expr_63 | ExprNode | None (ram, 0x51a1ec, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x51a02c | 32 |
| expr_65 | ExprNode | (unique, 0x100000e3, 1) (const, 0x1, 1) | — | — |
| stmt_66 | StmtNode | load | 0x51a030 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000047b, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x51a030 | 34 |
| expr_69 | ExprNode | (unique, 0x100000dc, 1) (unique, 0x100000e3, 1), (unique, 0x100000e1, 1), (un... | — | — |
| stmt_70 | StmtNode | assignment | 0x51a030 | 35 |
| expr_71 | ExprNode | (ram, 0xd90aac, 4) (ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd90aac, 4)... | — | — |
| stmt_72 | StmtNode | assignment | 0x51a030 | 36 |
| expr_73 | ExprNode | (unique, 0x1000047b, 8) (unique, 0x23700, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x51a038 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xffffffffffdfffff, 8) | — | — |
| stmt_76 | StmtNode | store | 0x51a03c | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000483, 8), (register, 0x4040, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x51a03c | 39 |
| expr_79 | ExprNode | (ram, 0xd90aac, 4) (ram, 0xd90aac, 4), (const, 0x62, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x51a03c | 40 |
| expr_81 | ExprNode | (unique, 0x10000483, 8) (unique, 0x23700, 8) | — | — |
| stmt_82 | StmtNode | call | 0x51a040 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (ram, 0x31a3b0, 8), (register, 0x4000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x51a040 | 42 |
| expr_85 | ExprNode | (ram, 0xd90aac, 4) (ram, 0xd90aac, 4), (const, 0x64, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x51a044 | 43 |
| expr_87 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x51a044 | 44 |
| expr_89 | ExprNode | None (ram, 0x51a068, 1), (unique, 0x31600, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x51a048 | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_92 | StmtNode | call | 0x51a054 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 1) (ram, 0x331660, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_94 | StmtNode | assignment | 0x51a054 | 47 |
| expr_95 | ExprNode | (ram, 0xd90aac, 4) (ram, 0xd90aac, 4), (const, 0x71, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x51a058 | 48 |
| expr_97 | ExprNode | None (ram, 0x51a068, 1), (register, 0x4000, 1) | — | — |
| stmt_98 | StmtNode | call | 0x51a064 | 49 |
| expr_99 | ExprNode | None (ram, 0x31e6e0, 8), (unique, 0x23700, 8), (register, 0x4000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x51a064 | 50 |
| expr_101 | ExprNode | (ram, 0xd90aac, 4) (ram, 0xd90aac, 4), (const, 0x7a, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x51a068 | 51 |
| expr_103 | ExprNode | None (ram, 0x51a1c4, 1), (unique, 0x100000dc, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x51a068 | 52 |
| expr_105 | ExprNode | (ram, 0xd90aac, 4) (ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd90aac, 4) | — | — |
| stmt_106 | StmtNode | load | 0x51a06c | 53 |
| expr_107 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x51a06c | 54 |
| expr_109 | ExprNode | (unique, 0x10000165, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x51a06c | 55 |
| expr_111 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000165, 8), (const, 0x1, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x51a070 | 56 |
| expr_113 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000118, 1), (const, 0x0, 1) | — | — |
| stmt_114 | StmtNode | branch | 0x51a070 | 57 |
| expr_115 | ExprNode | None (ram, 0x51a13c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x51a070 | 58 |
| expr_117 | ExprNode | (unique, 0x10000118, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_118 | StmtNode | load | 0x51a074 | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x51a074 | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x708, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x51a078 | 61 |
| expr_123 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x51a078 | 62 |
| expr_125 | ExprNode | None (ram, 0x51a13c, 1), (unique, 0x31600, 1) | — | — |
| stmt_126 | StmtNode | load | 0x51a07c | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x51a07c | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x51a084 | 65 |
| expr_131 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0xc8, 8) | — | — |
| stmt_132 | StmtNode | call | 0x51a088 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 8) (ram, 0x320af0, 8), (unique, 0x23700, 8), (const, 0x20, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x51a088 | 67 |
| expr_135 | ExprNode | (ram, 0xd90aac, 4) (ram, 0xd90aac, 4), (const, 0x94, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x51a08c | 68 |
| expr_137 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | branch | 0x51a08c | 69 |
| expr_139 | ExprNode | None (ram, 0x51a0ac, 1), (unique, 0x31600, 1) | — | — |
| stmt_140 | StmtNode | load | 0x51a090 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100004a3, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x51a090 | 71 |
| expr_143 | ExprNode | (unique, 0x1000018d, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x51a090 | 72 |
| expr_145 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000018d, 8), (const, 0x8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x51a090 | 73 |
| expr_147 | ExprNode | (unique, 0x100004a3, 8) (unique, 0xc200, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x51a094 | 74 |
| expr_149 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x51a094 | 75 |
| expr_151 | ExprNode | None (ram, 0x51a0ac, 1), (unique, 0x31600, 1) | — | — |
| stmt_152 | StmtNode | load | 0x51a098 | 76 |
| expr_153 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x51a09c | 77 |
| expr_155 | ExprNode | (unique, 0x100004ab, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_156 | StmtNode | load | 0x51a09c | 78 |
| expr_157 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x51a09c | 79 |
| expr_159 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004ab, 8) | — | — |
| stmt_160 | StmtNode | call | 0x51a0a0 | 80 |
| expr_161 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x51a0a0 | 81 |
| expr_163 | ExprNode | (ram, 0xd90aac, 4) (ram, 0xd90aac, 4), (const, 0xa1, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x51a0a4 | 82 |
| expr_165 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xf4, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x51a0a8 | 83 |
| expr_167 | ExprNode | None (ram, 0x51a1c4, 1), (register, 0x108, 1) | — | — |
| stmt_168 | StmtNode | load | 0x51a0ac | 84 |
| expr_169 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x51a0ac | 85 |
| expr_171 | ExprNode | (ram, 0xd90aac, 4) (ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd90aac, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x51a0ac | 86 |
| expr_173 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_174 | StmtNode | load | 0x51a0b0 | 87 |
| expr_175 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x51a0b0 | 88 |
| expr_177 | ExprNode | (unique, 0x100001a5, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x51a0b0 | 89 |
| expr_179 | ExprNode | (unique, 0x10000340, 8) (unique, 0x100001a5, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x51a0b0 | 90 |
| expr_181 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000340, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x51a0b4 | 91 |
| expr_183 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | branch | 0x51a0b4 | 92 |
| expr_185 | ExprNode | None (ram, 0x51a0cc, 1), (unique, 0x31600, 1) | — | — |
| stmt_186 | StmtNode | load | 0x51a0b8 | 93 |
| expr_187 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001b5, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x51a0b8 | 94 |
| expr_189 | ExprNode | (unique, 0x100001b5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | load | 0x51a0bc | 95 |
| expr_191 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x51a0bc | 96 |
| expr_193 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_194 | StmtNode | call | 0x51a0c0 | 97 |
| expr_195 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x51a0c0 | 98 |
| expr_197 | ExprNode | (ram, 0xd90aac, 4) (ram, 0xd90aac, 4), (const, 0xb9, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x51a0c4 | 99 |
| expr_199 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xf4, 4) | — | — |
| stmt_200 | StmtNode | branch | 0x51a0c8 | 100 |
| expr_201 | ExprNode | None (ram, 0x51a1c4, 1), (register, 0x108, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x51a0cc | 101 |
| expr_203 | ExprNode | (ram, 0xd90aac, 4) (ram, 0xd90aac, 4), (ram, 0xd90aac, 4) | — | — |
| stmt_204 | StmtNode | call | 0x51a0d0 | 102 |
| expr_205 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x70, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x51a0d0 | 103 |
| expr_207 | ExprNode | (ram, 0xd90aac, 4) (ram, 0xd90aac, 4), (const, 0xc9, 4) | — | — |
| stmt_208 | StmtNode | call | 0x51a0d8 | 104 |
| expr_209 | ExprNode | None (ram, 0x32ed90, 8), (register, 0x4000, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x51a0d8 | 105 |
| expr_211 | ExprNode | (ram, 0xd90aac, 4) (ram, 0xd90aac, 4), (const, 0xcc, 4) | — | — |
| stmt_212 | StmtNode | call | 0x51a0e0 | 106 |
| expr_213 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x51a0e0 | 107 |
| expr_215 | ExprNode | (ram, 0xd90aac, 4) (ram, 0xd90aac, 4), (const, 0xcf, 4) | — | — |
| stmt_216 | StmtNode | call | 0x51a0e8 | 108 |
| expr_217 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x51a0e8 | 109 |
| expr_219 | ExprNode | (ram, 0xd90aac, 4) (ram, 0xd90aac, 4), (const, 0xd2, 4) | — | — |
| stmt_220 | StmtNode | store | 0x51a0fc | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004b3, 8), (const, 0x0, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x51a0fc | 111 |
| expr_223 | ExprNode | (ram, 0xd90aac, 4) (ram, 0xd90aac, 4), (const, 0xda, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x51a0fc | 112 |
| expr_225 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x51a0fc | 113 |
| expr_227 | ExprNode | (unique, 0x100001c5, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x51a0fc | 114 |
| expr_229 | ExprNode | (unique, 0x10000358, 8) (unique, 0x100001c5, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x51a0fc | 115 |
| expr_231 | ExprNode | (unique, 0x100004b3, 8) (unique, 0x10000358, 8) | — | — |
| stmt_232 | StmtNode | store | 0x51a104 | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000360, 8), (unique, 0x100004bb, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x51a104 | 117 |
| expr_235 | ExprNode | (ram, 0xd90aac, 4) (ram, 0xd90aac, 4), (const, 0xe3, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x51a104 | 118 |
| expr_237 | ExprNode | (unique, 0x10000125, 8) (const, 0x0, 8), (const, 0x936b10, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x51a104 | 119 |
| expr_239 | ExprNode | (unique, 0x100001cd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x51a104 | 120 |
| expr_241 | ExprNode | (unique, 0x10000360, 8) (unique, 0x100001cd, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x51a104 | 121 |
| expr_243 | ExprNode | (unique, 0x100004bb, 8) (unique, 0x10000125, 8) | — | — |
| stmt_244 | StmtNode | store | 0x51a108 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2) | — | — |
| stmt_246 | StmtNode | assignment | 0x51a108 | 123 |
| expr_247 | ExprNode | (ram, 0xd90aac, 4) (ram, 0xd90aac, 4), (const, 0xe6, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x51a108 | 124 |
| expr_249 | ExprNode | (unique, 0x100001d5, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x51a108 | 125 |
| expr_251 | ExprNode | (unique, 0x100001dd, 8) (unique, 0x100001d5, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x51a108 | 126 |
| expr_253 | ExprNode | (unique, 0x10000368, 8) (unique, 0x100001dd, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x51a108 | 127 |
| expr_255 | ExprNode | (unique, 0x100004cb, 8) (unique, 0x100004c3, 8), (const, 0x4, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x51a108 | 128 |
| expr_257 | ExprNode | (unique, 0x100004c3, 8) (unique, 0x10000368, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x51a108 | 129 |
| expr_259 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100004cb, 8) | — | — |
| stmt_260 | StmtNode | call | 0x51a10c | 130 |
| expr_261 | ExprNode | (register, 0x4000, 8) (ram, 0x31f900, 8), (register, 0x4000, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x51a10c | 131 |
| expr_263 | ExprNode | (ram, 0xd90aac, 4) (ram, 0xd90aac, 4), (const, 0xe8, 4) | — | — |
| stmt_264 | StmtNode | call | 0x51a11c | 132 |
| expr_265 | ExprNode | None (ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x100004d3, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x51a11c | 133 |
| expr_267 | ExprNode | (ram, 0xd90aac, 4) (ram, 0xd90aac, 4), (const, 0xed, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x51a11c | 134 |
| expr_269 | ExprNode | (unique, 0x100004d3, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_270 | StmtNode | call | 0x51a128 | 135 |
| expr_271 | ExprNode | None (ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x100004db, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x51a128 | 136 |
| expr_273 | ExprNode | (ram, 0xd90aac, 4) (ram, 0xd90aac, 4), (const, 0xf1, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x51a128 | 137 |
| expr_275 | ExprNode | (unique, 0x100004db, 8) (register, 0x4000, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x51a12c | 138 |
| expr_277 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_278 | StmtNode | branch | 0x51a138 | 139 |
| expr_279 | ExprNode | None (ram, 0x51a1a0, 1) | — | — |
| stmt_280 | StmtNode | load | 0x51a13c | 140 |
| expr_281 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x51a13c | 141 |
| expr_283 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x51a144 | 142 |
| expr_285 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0xc8, 8) | — | — |
| stmt_286 | StmtNode | call | 0x51a148 | 143 |
| expr_287 | ExprNode | (register, 0x4000, 8) (ram, 0x320af0, 8), (unique, 0x23700, 8), (const, 0x20, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x51a148 | 144 |
| expr_289 | ExprNode | (ram, 0xd90aac, 4) (ram, 0xd90aac, 4), (const, 0x14f, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x51a14c | 145 |
| expr_291 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | branch | 0x51a14c | 146 |
| expr_293 | ExprNode | None (ram, 0x51a16c, 1), (unique, 0x31600, 1) | — | — |
| stmt_294 | StmtNode | load | 0x51a150 | 147 |
| expr_295 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000048b, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x51a150 | 148 |
| expr_297 | ExprNode | (unique, 0x10000205, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x51a150 | 149 |
| expr_299 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000205, 8), (const, 0x8, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x51a150 | 150 |
| expr_301 | ExprNode | (unique, 0x1000048b, 8) (unique, 0xc200, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x51a154 | 151 |
| expr_303 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | branch | 0x51a154 | 152 |
| expr_305 | ExprNode | None (ram, 0x51a16c, 1), (unique, 0x31600, 1) | — | — |
| stmt_306 | StmtNode | load | 0x51a158 | 153 |
| expr_307 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x51a15c | 154 |
| expr_309 | ExprNode | (unique, 0x10000493, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_310 | StmtNode | load | 0x51a15c | 155 |
| expr_311 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x51a15c | 156 |
| expr_313 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000493, 8) | — | — |
| stmt_314 | StmtNode | call | 0x51a160 | 157 |
| expr_315 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x51a160 | 158 |
| expr_317 | ExprNode | (ram, 0xd90aac, 4) (ram, 0xd90aac, 4), (const, 0x15c, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x51a164 | 159 |
| expr_319 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x390, 4) | — | — |
| stmt_320 | StmtNode | branch | 0x51a168 | 160 |
| expr_321 | ExprNode | None (ram, 0x51a1c4, 1), (register, 0x108, 1) | — | — |
| stmt_322 | StmtNode | load | 0x51a16c | 161 |
| expr_323 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x51a16c | 162 |
| expr_325 | ExprNode | (ram, 0xd90aac, 4) (ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd90aac, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x51a16c | 163 |
| expr_327 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_328 | StmtNode | load | 0x51a170 | 164 |
| expr_329 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x51a170 | 165 |
| expr_331 | ExprNode | (unique, 0x1000021d, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x51a170 | 166 |
| expr_333 | ExprNode | (unique, 0x10000378, 8) (unique, 0x1000021d, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x51a170 | 167 |
| expr_335 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000378, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x51a174 | 168 |
| expr_337 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | branch | 0x51a174 | 169 |
| expr_339 | ExprNode | None (ram, 0x51a18c, 1), (unique, 0x31600, 1) | — | — |
| stmt_340 | StmtNode | load | 0x51a178 | 170 |
| expr_341 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000022d, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x51a178 | 171 |
| expr_343 | ExprNode | (unique, 0x1000022d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | load | 0x51a17c | 172 |
| expr_345 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x51a17c | 173 |
| expr_347 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_348 | StmtNode | call | 0x51a180 | 174 |
| expr_349 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x51a180 | 175 |
| expr_351 | ExprNode | (ram, 0xd90aac, 4) (ram, 0xd90aac, 4), (const, 0x174, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x51a184 | 176 |
| expr_353 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x390, 4) | — | — |
| stmt_354 | StmtNode | branch | 0x51a188 | 177 |
| expr_355 | ExprNode | None (ram, 0x51a1c4, 1), (register, 0x108, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x51a18c | 178 |
| expr_357 | ExprNode | (ram, 0xd90aac, 4) (ram, 0xd90aac, 4), (ram, 0xd90aac, 4) | — | — |
| stmt_358 | StmtNode | call | 0x51a190 | 179 |
| expr_359 | ExprNode | (unique, 0x1000049b, 8) (ram, 0x31f900, 8), (register, 0x4000, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x51a190 | 180 |
| expr_361 | ExprNode | (ram, 0xd90aac, 4) (ram, 0xd90aac, 4), (const, 0x182, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x51a190 | 181 |
| expr_363 | ExprNode | (register, 0x4000, 8) (unique, 0x1000049b, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x51a1a0 | 182 |
| expr_365 | ExprNode | (register, 0x4010, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x51a1a0 | 183 |
| expr_367 | ExprNode | (ram, 0xd90aac, 4) (ram, 0xd90aac, 4), (ram, 0xd90aac, 4) | — | — |
| stmt_368 | StmtNode | call | 0x51a1a4 | 184 |
| expr_369 | ExprNode | None (ram, 0x319b90, 8), (register, 0x4000, 8), (const, 0x3, 4), (unique, 0x1... | — | — |
| stmt_370 | StmtNode | assignment | 0x51a1a4 | 185 |
| expr_371 | ExprNode | (ram, 0xd90aac, 4) (ram, 0xd90aac, 4), (const, 0x101, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x51a1a4 | 186 |
| expr_373 | ExprNode | (unique, 0x100004e3, 8) (register, 0x4010, 8) | — | — |
| stmt_374 | StmtNode | load | 0x51a1a8 | 187 |
| expr_375 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x51a1a8 | 188 |
| expr_377 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x51a1ac | 189 |
| expr_379 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x51a1b4 | 190 |
| expr_381 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0xc8, 8) | — | — |
| stmt_382 | StmtNode | call | 0x51a1b8 | 191 |
| expr_383 | ExprNode | None (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x100004eb, 8), (cons... | — | — |
| stmt_384 | StmtNode | assignment | 0x51a1b8 | 192 |
| expr_385 | ExprNode | (ram, 0xd90aac, 4) (ram, 0xd90aac, 4), (const, 0x115, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x51a1b8 | 193 |
| expr_387 | ExprNode | (unique, 0x100004eb, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x51a1bc | 194 |
| expr_389 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_390 | StmtNode | call | 0x51a1c0 | 195 |
| expr_391 | ExprNode | None (ram, 0x32bae0, 8), (unique, 0x23700, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x51a1c0 | 196 |
| expr_393 | ExprNode | (ram, 0xd90aac, 4) (ram, 0xd90aac, 4), (const, 0x11e, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x51a1c4 | 197 |
| expr_395 | ExprNode | (ram, 0xd90aac, 4) (ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd90aac, 4)... | — | — |
| stmt_396 | StmtNode | assignment | 0x51a1d0 | 198 |
| expr_397 | ExprNode | (unique, 0x78c00, 4) (ram, 0xd90aac, 4), (const, 0xffffffff, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x51a1d8 | 199 |
| expr_399 | ExprNode | (ram, 0xd90aac, 4) (unique, 0x78c00, 4) | — | — |
| stmt_400 | StmtNode | return | 0x51a1e8 | 200 |
| expr_401 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x51a1e8 | 201 |
| expr_403 | ExprNode | (ram, 0xd90aac, 4) (ram, 0xd90aac, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x51a1e8 | 202 |
| expr_405 | ExprNode | (ram, 0xd90aac, 4) (ram, 0xd90aac, 4) | — | — |
| stmt_406 | StmtNode | return | 0x51a1e8 | 203 |
| expr_407 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x51a1e8 | 204 |
| expr_409 | ExprNode | (ram, 0xd90aac, 4) (ram, 0xd90aac, 4) | — | — |
| stmt_410 | StmtNode | return | 0x51a1e8 | 205 |
| expr_411 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | load | 0x51a1ec | 206 |
| expr_413 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x51a1ec | 207 |
| expr_415 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x738, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x51a1f0 | 208 |
| expr_417 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_418 | StmtNode | branch | 0x51a1f4 | 209 |
| expr_419 | ExprNode | None (ram, 0x51a228, 1), (register, 0x108, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x51a1f8 | 210 |
| expr_421 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_422 | StmtNode | branch | 0x51a1fc | 211 |
| expr_423 | ExprNode | None (ram, 0x51a270, 1), (register, 0x108, 1) | — | — |
| stmt_424 | StmtNode | load | 0x51a200 | 212 |
| expr_425 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x51a200 | 213 |
| expr_427 | ExprNode | (unique, 0x1000025d, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x51a200 | 214 |
| expr_429 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000025d, 8), (const, 0x2a, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x51a204 | 215 |
| expr_431 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x39, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x51a204 | 216 |
| expr_433 | ExprNode | (register, 0x4040, 4) (unique, 0x10000472, 1) | — | — |
| stmt_434 | StmtNode | assignment | 0x51a204 | 217 |
| expr_435 | ExprNode | (unique, 0x10000472, 1) (unique, 0x4a100, 1) | — | — |
| stmt_436 | StmtNode | assignment | 0x51a208 | 218 |
| expr_437 | ExprNode | (register, 0x105, 1) (const, 0x1, 4), (unique, 0x78c00, 4) | — | — |
| stmt_438 | StmtNode | branch | 0x51a20c | 219 |
| expr_439 | ExprNode | None (ram, 0x51a218, 1), (register, 0x105, 1) | — | — |
| stmt_440 | StmtNode | store | 0x51a214 | 220 |
| expr_441 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x14, 1) | — | — |
| stmt_442 | StmtNode | assignment | 0x51a214 | 221 |
| expr_443 | ExprNode | (ram, 0xd90aac, 4) (ram, 0xd90aac, 4), (const, 0x1bc, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x51a214 | 222 |
| expr_445 | ExprNode | (unique, 0x1000026d, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x51a214 | 223 |
| expr_447 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000026d, 8), (const, 0x2a, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x51a218 | 224 |
| expr_449 | ExprNode | (ram, 0xd90aac, 4) (ram, 0xd90aac, 4), (ram, 0xd90aac, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x51a220 | 225 |
| expr_451 | ExprNode | (register, 0x4048, 8) (const, 0xc61c4000, 8) | — | — |
| stmt_452 | StmtNode | branch | 0x51a224 | 226 |
| expr_453 | ExprNode | None (ram, 0x51a24c, 1) | — | — |
| stmt_454 | StmtNode | load | 0x51a228 | 227 |
| expr_455 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x519fe4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x519fe4 | if ((unique, 0x31600, 1)) goto (ram, 0x51a1d8, 1) |  | (ram, 0x51a1d8, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x519fe8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x519fe8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x548, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x548, 8) | inferred |
| 4 | 0x519fec | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 5 | 0x519ff0 | if ((register, 0x108, 1)) goto (ram, 0x51a1d8, 1) |  | (ram, 0x51a1d8, 1), (register, 0x108, 1) | inferred |
| 6 | 0x519ffc | (ram, 0x322d90, 8)((register, 0x4000, 8), (const, 0x1, 1)) |  | (ram, 0x322d90, 8), (register, 0x4000, 8), (const, 0x1, 1) | inferred |
| 7 | 0x519ffc | (ram, 0xd90aac, 4) = indirect((ram, 0xd90aac, 4), (const, 0x2f, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (const, 0x2f, 4) | inferred |
| 8 | 0x51a000 | (unique, 0x10000135, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x10000135, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 9 | 0x51a000 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000135, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000135, 8), (const, 0x8, 8) | inferred |
| 10 | 0x51a004 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000460, 8) | exact |
| 11 | 0x51a004 | (unique, 0x10000460, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000460, 8) | (unique, 0x23700, 8) | inferred |
| 12 | 0x51a008 | (unique, 0x30500, 8) = int_right((register, 0x4040, 8), (const, 0x24, 4)) | (unique, 0x30500, 8) | (register, 0x4040, 8), (const, 0x24, 4) | inferred |
| 13 | 0x51a008 | (unique, 0x30600, 8) = int_and((unique, 0x30500, 8), (const, 0x1, 8)) | (unique, 0x30600, 8) | (unique, 0x30500, 8), (const, 0x1, 8) | inferred |
| 14 | 0x51a008 | (unique, 0x30800, 1) = int_notequal((unique, 0x30600, 8), (const, 0x0, 8)) | (unique, 0x30800, 1) | (unique, 0x30600, 8), (const, 0x0, 8) | inferred |
| 15 | 0x51a008 | if ((unique, 0x30800, 1)) goto (ram, 0x51a1c4, 1) |  | (ram, 0x51a1c4, 1), (unique, 0x30800, 1) | inferred |
| 16 | 0x51a00c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 17 | 0x51a010 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000468, 8) | exact |
| 18 | 0x51a010 | (unique, 0x10000468, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000468, 8) | (unique, 0x23700, 8) | inferred |
| 19 | 0x51a014 | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x8, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x8, 4) | inferred |
| 20 | 0x51a014 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 21 | 0x51a014 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 22 | 0x51a014 | if ((unique, 0x30c00, 1)) goto (ram, 0x51a02c, 1) |  | (ram, 0x51a02c, 1), (unique, 0x30c00, 1) | inferred |
| 23 | 0x51a014 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 24 | 0x51a018 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x51a018 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x708, 8) | inferred |
| 26 | 0x51a01c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x51a01c | if ((unique, 0x31600, 1)) goto (ram, 0x51a02c, 1) |  | (ram, 0x51a02c, 1), (unique, 0x31600, 1) | inferred |
| 28 | 0x51a020 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x51a020 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5a0, 8) | inferred |
| 30 | 0x51a024 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 31 | 0x51a028 | if ((register, 0x108, 1)) goto (ram, 0x51a1ec, 1) |  | (ram, 0x51a1ec, 1), (register, 0x108, 1) | inferred |
| 32 | 0x51a02c | (unique, 0x100000e3, 1) = copy((const, 0x1, 1)) | (unique, 0x100000e3, 1) | (const, 0x1, 1) | inferred |
| 33 | 0x51a030 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000047b, 8) | exact |
| 34 | 0x51a030 | (unique, 0x100000dc, 1) = phi((unique, 0x100000e3, 1), (unique, 0x100000e1, 1), (unique, 0x100000df, 1), (unique, 0x100000dd, 1)) | (unique, 0x100000dc, 1) | (unique, 0x100000e3, 1), (unique, 0x100000e1, 1), (unique, 0x100000... | inferred |
| 35 | 0x51a030 | (ram, 0xd90aac, 4) = phi((ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd90aac, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0... | inferred |
| 36 | 0x51a030 | (unique, 0x1000047b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000047b, 8) | (unique, 0x23700, 8) | inferred |
| 37 | 0x51a038 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0xffffffffffdfffff, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xffffffffffdfffff, 8) | inferred |
| 38 | 0x51a03c | *((unique, 0x10000483, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x10000483, 8), (register, 0x4040, 8) | exact |
| 39 | 0x51a03c | (ram, 0xd90aac, 4) = indirect((ram, 0xd90aac, 4), (const, 0x62, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (const, 0x62, 4) | inferred |
| 40 | 0x51a03c | (unique, 0x10000483, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000483, 8) | (unique, 0x23700, 8) | inferred |
| 41 | 0x51a040 | (register, 0x4000, 8) = (ram, 0x31a3b0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31a3b0, 8), (register, 0x4000, 8) | inferred |
| 42 | 0x51a040 | (ram, 0xd90aac, 4) = indirect((ram, 0xd90aac, 4), (const, 0x64, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (const, 0x64, 4) | inferred |
| 43 | 0x51a044 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x51a044 | if ((unique, 0x31600, 1)) goto (ram, 0x51a068, 1) |  | (ram, 0x51a068, 1), (unique, 0x31600, 1) | inferred |
| 45 | 0x51a048 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 46 | 0x51a054 | (register, 0x4000, 1) = (ram, 0x331660, 8)((unique, 0x23700, 8), (register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x331660, 8), (unique, 0x23700, 8), (register, 0x4000, 8) | inferred |
| 47 | 0x51a054 | (ram, 0xd90aac, 4) = indirect((ram, 0xd90aac, 4), (const, 0x71, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (const, 0x71, 4) | inferred |
| 48 | 0x51a058 | if ((register, 0x4000, 1)) goto (ram, 0x51a068, 1) |  | (ram, 0x51a068, 1), (register, 0x4000, 1) | inferred |
| 49 | 0x51a064 | (ram, 0x31e6e0, 8)((unique, 0x23700, 8), (register, 0x4000, 8)) |  | (ram, 0x31e6e0, 8), (unique, 0x23700, 8), (register, 0x4000, 8) | inferred |
| 50 | 0x51a064 | (ram, 0xd90aac, 4) = indirect((ram, 0xd90aac, 4), (const, 0x7a, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (const, 0x7a, 4) | inferred |
| 51 | 0x51a068 | if ((unique, 0x100000dc, 1)) goto (ram, 0x51a1c4, 1) |  | (ram, 0x51a1c4, 1), (unique, 0x100000dc, 1) | inferred |
| 52 | 0x51a068 | (ram, 0xd90aac, 4) = phi((ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd90aac, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd90aac, 4) | inferred |
| 53 | 0x51a06c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 54 | 0x51a06c | (unique, 0x10000165, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x10000165, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 55 | 0x51a06c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000165, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000165, 8), (const, 0x1, 8) | inferred |
| 56 | 0x51a070 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000118, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000118, 1), (const, 0x0, 1) | inferred |
| 57 | 0x51a070 | if ((unique, 0x30c00, 1)) goto (ram, 0x51a13c, 1) |  | (ram, 0x51a13c, 1), (unique, 0x30c00, 1) | inferred |
| 58 | 0x51a070 | (unique, 0x10000118, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000118, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 59 | 0x51a074 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x51a074 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x708, 8) | inferred |
| 61 | 0x51a078 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 62 | 0x51a078 | if ((unique, 0x31600, 1)) goto (ram, 0x51a13c, 1) |  | (ram, 0x51a13c, 1), (unique, 0x31600, 1) | inferred |
| 63 | 0x51a07c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x51a07c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 65 | 0x51a084 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xc8, 8) | inferred |
| 66 | 0x51a088 | (register, 0x4000, 8) = (ram, 0x320af0, 8)((unique, 0x23700, 8), (const, 0x20, 4)) | (register, 0x4000, 8) | (ram, 0x320af0, 8), (unique, 0x23700, 8), (const, 0x20, 4) | inferred |
| 67 | 0x51a088 | (ram, 0xd90aac, 4) = indirect((ram, 0xd90aac, 4), (const, 0x94, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (const, 0x94, 4) | inferred |
| 68 | 0x51a08c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 69 | 0x51a08c | if ((unique, 0x31600, 1)) goto (ram, 0x51a0ac, 1) |  | (ram, 0x51a0ac, 1), (unique, 0x31600, 1) | inferred |
| 70 | 0x51a090 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100004a3, 8) | exact |
| 71 | 0x51a090 | (unique, 0x1000018d, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000018d, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 72 | 0x51a090 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000018d, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000018d, 8), (const, 0x8, 8) | inferred |
| 73 | 0x51a090 | (unique, 0x100004a3, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100004a3, 8) | (unique, 0xc200, 8) | inferred |
| 74 | 0x51a094 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 75 | 0x51a094 | if ((unique, 0x31600, 1)) goto (ram, 0x51a0ac, 1) |  | (ram, 0x51a0ac, 1), (unique, 0x31600, 1) | inferred |
| 76 | 0x51a098 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 77 | 0x51a09c | (unique, 0x100004ab, 8) = (register, 0x4040, 8) + (const, 0x28, 8) | (unique, 0x100004ab, 8) | (register, 0x4040, 8), (const, 0x28, 8) | exact |
| 78 | 0x51a09c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 79 | 0x51a09c | (unique, 0xc200, 8) = cast((unique, 0x100004ab, 8)) | (unique, 0xc200, 8) | (unique, 0x100004ab, 8) | inferred |
| 80 | 0x51a0a0 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 81 | 0x51a0a0 | (ram, 0xd90aac, 4) = indirect((ram, 0xd90aac, 4), (const, 0xa1, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (const, 0xa1, 4) | inferred |
| 82 | 0x51a0a4 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xf4, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xf4, 4) | inferred |
| 83 | 0x51a0a8 | if ((register, 0x108, 1)) goto (ram, 0x51a1c4, 1) |  | (ram, 0x51a1c4, 1), (register, 0x108, 1) | inferred |
| 84 | 0x51a0ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 85 | 0x51a0ac | (ram, 0xd90aac, 4) = phi((ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd90aac, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd90aac, 4) | inferred |
| 86 | 0x51a0ac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 87 | 0x51a0b0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 88 | 0x51a0b0 | (unique, 0x100001a5, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x100001a5, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 89 | 0x51a0b0 | (unique, 0x10000340, 8) = ptrsub((unique, 0x100001a5, 8), (const, 0x0, 8)) | (unique, 0x10000340, 8) | (unique, 0x100001a5, 8), (const, 0x0, 8) | inferred |
| 90 | 0x51a0b0 | (unique, 0xc200, 8) = ptradd((unique, 0x10000340, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000340, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 91 | 0x51a0b4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 92 | 0x51a0b4 | if ((unique, 0x31600, 1)) goto (ram, 0x51a0cc, 1) |  | (ram, 0x51a0cc, 1), (unique, 0x31600, 1) | inferred |
| 93 | 0x51a0b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001b5, 8) | exact |
| 94 | 0x51a0b8 | (unique, 0x100001b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 95 | 0x51a0bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 96 | 0x51a0bc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 97 | 0x51a0c0 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 98 | 0x51a0c0 | (ram, 0xd90aac, 4) = indirect((ram, 0xd90aac, 4), (const, 0xb9, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (const, 0xb9, 4) | inferred |
| 99 | 0x51a0c4 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xf4, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xf4, 4) | inferred |
| 100 | 0x51a0c8 | if ((register, 0x108, 1)) goto (ram, 0x51a1c4, 1) |  | (ram, 0x51a1c4, 1), (register, 0x108, 1) | inferred |
| 101 | 0x51a0cc | (ram, 0xd90aac, 4) = phi((ram, 0xd90aac, 4), (ram, 0xd90aac, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (ram, 0xd90aac, 4) | inferred |
| 102 | 0x51a0d0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x70, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x70, 8) | inferred |
| 103 | 0x51a0d0 | (ram, 0xd90aac, 4) = indirect((ram, 0xd90aac, 4), (const, 0xc9, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (const, 0xc9, 4) | inferred |
| 104 | 0x51a0d8 | (ram, 0x32ed90, 8)((register, 0x4000, 8)) |  | (ram, 0x32ed90, 8), (register, 0x4000, 8) | inferred |
| 105 | 0x51a0d8 | (ram, 0xd90aac, 4) = indirect((ram, 0xd90aac, 4), (const, 0xcc, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (const, 0xcc, 4) | inferred |
| 106 | 0x51a0e0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 107 | 0x51a0e0 | (ram, 0xd90aac, 4) = indirect((ram, 0xd90aac, 4), (const, 0xcf, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (const, 0xcf, 4) | inferred |
| 108 | 0x51a0e8 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 109 | 0x51a0e8 | (ram, 0xd90aac, 4) = indirect((ram, 0xd90aac, 4), (const, 0xd2, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (const, 0xd2, 4) | inferred |
| 110 | 0x51a0fc | *((unique, 0x100004b3, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100004b3, 8), (const, 0x0, 4) | exact |
| 111 | 0x51a0fc | (ram, 0xd90aac, 4) = indirect((ram, 0xd90aac, 4), (const, 0xda, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (const, 0xda, 4) | inferred |
| 112 | 0x51a0fc | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 113 | 0x51a0fc | (unique, 0x100001c5, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001c5, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 114 | 0x51a0fc | (unique, 0x10000358, 8) = ptrsub((unique, 0x100001c5, 8), (const, 0x0, 8)) | (unique, 0x10000358, 8) | (unique, 0x100001c5, 8), (const, 0x0, 8) | inferred |
| 115 | 0x51a0fc | (unique, 0x100004b3, 8) = cast((unique, 0x10000358, 8)) | (unique, 0x100004b3, 8) | (unique, 0x10000358, 8) | inferred |
| 116 | 0x51a104 | *((unique, 0x10000360, 8)) = (unique, 0x100004bb, 8) |  | (const, 0x1b1, 4), (unique, 0x10000360, 8), (unique, 0x100004bb, 8) | exact |
| 117 | 0x51a104 | (ram, 0xd90aac, 4) = indirect((ram, 0xd90aac, 4), (const, 0xe3, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (const, 0xe3, 4) | inferred |
| 118 | 0x51a104 | (unique, 0x10000125, 8) = ptrsub((const, 0x0, 8), (const, 0x936b10, 8)) | (unique, 0x10000125, 8) | (const, 0x0, 8), (const, 0x936b10, 8) | inferred |
| 119 | 0x51a104 | (unique, 0x100001cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001cd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 120 | 0x51a104 | (unique, 0x10000360, 8) = ptrsub((unique, 0x100001cd, 8), (const, 0x0, 8)) | (unique, 0x10000360, 8) | (unique, 0x100001cd, 8), (const, 0x0, 8) | inferred |
| 121 | 0x51a104 | (unique, 0x100004bb, 8) = cast((unique, 0x10000125, 8)) | (unique, 0x100004bb, 8) | (unique, 0x10000125, 8) | inferred |
| 122 | 0x51a108 | *((unique, 0xbe00, 8)) = (const, 0x1, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x1, 2) | exact |
| 123 | 0x51a108 | (ram, 0xd90aac, 4) = indirect((ram, 0xd90aac, 4), (const, 0xe6, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (const, 0xe6, 4) | inferred |
| 124 | 0x51a108 | (unique, 0x100001d5, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100001d5, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 125 | 0x51a108 | (unique, 0x100001dd, 8) = ptrsub((unique, 0x100001d5, 8), (const, 0x0, 8)) | (unique, 0x100001dd, 8) | (unique, 0x100001d5, 8), (const, 0x0, 8) | inferred |
| 126 | 0x51a108 | (unique, 0x10000368, 8) = ptrsub((unique, 0x100001dd, 8), (const, 0x0, 8)) | (unique, 0x10000368, 8) | (unique, 0x100001dd, 8), (const, 0x0, 8) | inferred |
| 127 | 0x51a108 | (unique, 0x100004cb, 8) = (unique, 0x100004c3, 8) + (const, 0x4, 8) | (unique, 0x100004cb, 8) | (unique, 0x100004c3, 8), (const, 0x4, 8) | exact |
| 128 | 0x51a108 | (unique, 0x100004c3, 8) = cast((unique, 0x10000368, 8)) | (unique, 0x100004c3, 8) | (unique, 0x10000368, 8) | inferred |
| 129 | 0x51a108 | (unique, 0xbe00, 8) = cast((unique, 0x100004cb, 8)) | (unique, 0xbe00, 8) | (unique, 0x100004cb, 8) | inferred |
| 130 | 0x51a10c | (register, 0x4000, 8) = (ram, 0x31f900, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31f900, 8), (register, 0x4000, 8) | inferred |
| 131 | 0x51a10c | (ram, 0xd90aac, 4) = indirect((ram, 0xd90aac, 4), (const, 0xe8, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (const, 0xe8, 4) | inferred |
| 132 | 0x51a11c | (ram, 0x319f60, 8)((register, 0x4000, 8), (unique, 0x100004d3, 8)) |  | (ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x100004d3, 8) | inferred |
| 133 | 0x51a11c | (ram, 0xd90aac, 4) = indirect((ram, 0xd90aac, 4), (const, 0xed, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (const, 0xed, 4) | inferred |
| 134 | 0x51a11c | (unique, 0x100004d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100004d3, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 135 | 0x51a128 | (ram, 0x319f60, 8)((register, 0x4000, 8), (unique, 0x100004db, 8)) |  | (ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x100004db, 8) | inferred |
| 136 | 0x51a128 | (ram, 0xd90aac, 4) = indirect((ram, 0xd90aac, 4), (const, 0xf1, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (const, 0xf1, 4) | inferred |
| 137 | 0x51a128 | (unique, 0x100004db, 8) = cast((register, 0x4000, 8)) | (unique, 0x100004db, 8) | (register, 0x4000, 8) | inferred |
| 138 | 0x51a12c | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 139 | 0x51a138 | branch((ram, 0x51a1a0, 1)) |  | (ram, 0x51a1a0, 1) | inferred |
| 140 | 0x51a13c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 141 | 0x51a13c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 142 | 0x51a144 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xc8, 8) | inferred |
| 143 | 0x51a148 | (register, 0x4000, 8) = (ram, 0x320af0, 8)((unique, 0x23700, 8), (const, 0x20, 4)) | (register, 0x4000, 8) | (ram, 0x320af0, 8), (unique, 0x23700, 8), (const, 0x20, 4) | inferred |
| 144 | 0x51a148 | (ram, 0xd90aac, 4) = indirect((ram, 0xd90aac, 4), (const, 0x14f, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (const, 0x14f, 4) | inferred |
| 145 | 0x51a14c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 146 | 0x51a14c | if ((unique, 0x31600, 1)) goto (ram, 0x51a16c, 1) |  | (ram, 0x51a16c, 1), (unique, 0x31600, 1) | inferred |
| 147 | 0x51a150 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000048b, 8) | exact |
| 148 | 0x51a150 | (unique, 0x10000205, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000205, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 149 | 0x51a150 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000205, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000205, 8), (const, 0x8, 8) | inferred |
| 150 | 0x51a150 | (unique, 0x1000048b, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000048b, 8) | (unique, 0xc200, 8) | inferred |
| 151 | 0x51a154 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 152 | 0x51a154 | if ((unique, 0x31600, 1)) goto (ram, 0x51a16c, 1) |  | (ram, 0x51a16c, 1), (unique, 0x31600, 1) | inferred |
| 153 | 0x51a158 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 154 | 0x51a15c | (unique, 0x10000493, 8) = (register, 0x4040, 8) + (const, 0x28, 8) | (unique, 0x10000493, 8) | (register, 0x4040, 8), (const, 0x28, 8) | exact |
| 155 | 0x51a15c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 156 | 0x51a15c | (unique, 0xc200, 8) = cast((unique, 0x10000493, 8)) | (unique, 0xc200, 8) | (unique, 0x10000493, 8) | inferred |
| 157 | 0x51a160 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 158 | 0x51a160 | (ram, 0xd90aac, 4) = indirect((ram, 0xd90aac, 4), (const, 0x15c, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (const, 0x15c, 4) | inferred |
| 159 | 0x51a164 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x390, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x390, 4) | inferred |
| 160 | 0x51a168 | if ((register, 0x108, 1)) goto (ram, 0x51a1c4, 1) |  | (ram, 0x51a1c4, 1), (register, 0x108, 1) | inferred |
| 161 | 0x51a16c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 162 | 0x51a16c | (ram, 0xd90aac, 4) = phi((ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd90aac, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd90aac, 4) | inferred |
| 163 | 0x51a16c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 164 | 0x51a170 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 165 | 0x51a170 | (unique, 0x1000021d, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x1000021d, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 166 | 0x51a170 | (unique, 0x10000378, 8) = ptrsub((unique, 0x1000021d, 8), (const, 0x0, 8)) | (unique, 0x10000378, 8) | (unique, 0x1000021d, 8), (const, 0x0, 8) | inferred |
| 167 | 0x51a170 | (unique, 0xc200, 8) = ptradd((unique, 0x10000378, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000378, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 168 | 0x51a174 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 169 | 0x51a174 | if ((unique, 0x31600, 1)) goto (ram, 0x51a18c, 1) |  | (ram, 0x51a18c, 1), (unique, 0x31600, 1) | inferred |
| 170 | 0x51a178 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000022d, 8) | exact |
| 171 | 0x51a178 | (unique, 0x1000022d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000022d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 172 | 0x51a17c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 173 | 0x51a17c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 174 | 0x51a180 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 175 | 0x51a180 | (ram, 0xd90aac, 4) = indirect((ram, 0xd90aac, 4), (const, 0x174, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (const, 0x174, 4) | inferred |
| 176 | 0x51a184 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x390, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x390, 4) | inferred |
| 177 | 0x51a188 | if ((register, 0x108, 1)) goto (ram, 0x51a1c4, 1) |  | (ram, 0x51a1c4, 1), (register, 0x108, 1) | inferred |
| 178 | 0x51a18c | (ram, 0xd90aac, 4) = phi((ram, 0xd90aac, 4), (ram, 0xd90aac, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (ram, 0xd90aac, 4) | inferred |
| 179 | 0x51a190 | (unique, 0x1000049b, 8) = (ram, 0x31f900, 8)((register, 0x4000, 8)) | (unique, 0x1000049b, 8) | (ram, 0x31f900, 8), (register, 0x4000, 8) | inferred |
| 180 | 0x51a190 | (ram, 0xd90aac, 4) = indirect((ram, 0xd90aac, 4), (const, 0x182, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (const, 0x182, 4) | inferred |
| 181 | 0x51a190 | (register, 0x4000, 8) = cast((unique, 0x1000049b, 8)) | (register, 0x4000, 8) | (unique, 0x1000049b, 8) | inferred |
| 182 | 0x51a1a0 | (register, 0x4010, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4010, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 183 | 0x51a1a0 | (ram, 0xd90aac, 4) = phi((ram, 0xd90aac, 4), (ram, 0xd90aac, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (ram, 0xd90aac, 4) | inferred |
| 184 | 0x51a1a4 | (ram, 0x319b90, 8)((register, 0x4000, 8), (const, 0x3, 4), (unique, 0x100004e3, 8), (const, 0x0, 1)) |  | (ram, 0x319b90, 8), (register, 0x4000, 8), (const, 0x3, 4), (unique... | inferred |
| 185 | 0x51a1a4 | (ram, 0xd90aac, 4) = indirect((ram, 0xd90aac, 4), (const, 0x101, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (const, 0x101, 4) | inferred |
| 186 | 0x51a1a4 | (unique, 0x100004e3, 8) = cast((register, 0x4010, 8)) | (unique, 0x100004e3, 8) | (register, 0x4010, 8) | inferred |
| 187 | 0x51a1a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 188 | 0x51a1a8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 189 | 0x51a1ac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 190 | 0x51a1b4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xc8, 8) | inferred |
| 191 | 0x51a1b8 | (ram, 0x3196e0, 8)((unique, 0x23700, 8), (unique, 0x100004eb, 8), (const, 0x0, 1)) |  | (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x100004eb, 8), ... | inferred |
| 192 | 0x51a1b8 | (ram, 0xd90aac, 4) = indirect((ram, 0xd90aac, 4), (const, 0x115, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (const, 0x115, 4) | inferred |
| 193 | 0x51a1b8 | (unique, 0x100004eb, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100004eb, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 194 | 0x51a1bc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 195 | 0x51a1c0 | (ram, 0x32bae0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32bae0, 8), (unique, 0x23700, 8) | inferred |
| 196 | 0x51a1c0 | (ram, 0xd90aac, 4) = indirect((ram, 0xd90aac, 4), (const, 0x11e, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (const, 0x11e, 4) | inferred |
| 197 | 0x51a1c4 | (ram, 0xd90aac, 4) = phi((ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd90aac, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0... | inferred |
| 198 | 0x51a1d0 | (unique, 0x78c00, 4) = (ram, 0xd90aac, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (ram, 0xd90aac, 4), (const, 0xffffffff, 4) | exact |
| 199 | 0x51a1d8 | (ram, 0xd90aac, 4) = copy((unique, 0x78c00, 4)) | (ram, 0xd90aac, 4) | (unique, 0x78c00, 4) | inferred |
| 200 | 0x51a1e8 | return  |  | (const, 0x0, 8) | inferred |
| 201 | 0x51a1e8 | (ram, 0xd90aac, 4) = copy((ram, 0xd90aac, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4) | inferred |
| 202 | 0x51a1e8 | (ram, 0xd90aac, 4) = copy((ram, 0xd90aac, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4) | inferred |
| 203 | 0x51a1e8 | return  |  | (const, 0x0, 8) | inferred |
| 204 | 0x51a1e8 | (ram, 0xd90aac, 4) = copy((ram, 0xd90aac, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4) | inferred |
| 205 | 0x51a1e8 | return  |  | (const, 0x0, 8) | inferred |
| 206 | 0x51a1ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 207 | 0x51a1ec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x738, 8) | inferred |
| 208 | 0x51a1f0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 209 | 0x51a1f4 | if ((register, 0x108, 1)) goto (ram, 0x51a228, 1) |  | (ram, 0x51a228, 1), (register, 0x108, 1) | inferred |
| 210 | 0x51a1f8 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 211 | 0x51a1fc | if ((register, 0x108, 1)) goto (ram, 0x51a270, 1) |  | (ram, 0x51a270, 1), (register, 0x108, 1) | inferred |
| 212 | 0x51a200 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 213 | 0x51a200 | (unique, 0x1000025d, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000025d, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 214 | 0x51a200 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000025d, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000025d, 8), (const, 0x2a, 8) | inferred |
| 215 | 0x51a204 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x39, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x39, 4) | exact |
| 216 | 0x51a204 | (register, 0x4040, 4) = int_zext((unique, 0x10000472, 1)) | (register, 0x4040, 4) | (unique, 0x10000472, 1) | inferred |
| 217 | 0x51a204 | (unique, 0x10000472, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000472, 1) | (unique, 0x4a100, 1) | inferred |
| 218 | 0x51a208 | (register, 0x105, 1) = int_less((const, 0x1, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x1, 4), (unique, 0x78c00, 4) | inferred |
| 219 | 0x51a20c | if ((register, 0x105, 1)) goto (ram, 0x51a218, 1) |  | (ram, 0x51a218, 1), (register, 0x105, 1) | inferred |
| 220 | 0x51a214 | *((unique, 0xbc00, 8)) = (const, 0x14, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x14, 1) | exact |
| 221 | 0x51a214 | (ram, 0xd90aac, 4) = indirect((ram, 0xd90aac, 4), (const, 0x1bc, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (const, 0x1bc, 4) | inferred |
| 222 | 0x51a214 | (unique, 0x1000026d, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000026d, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 223 | 0x51a214 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000026d, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000026d, 8), (const, 0x2a, 8) | inferred |
| 224 | 0x51a218 | (ram, 0xd90aac, 4) = phi((ram, 0xd90aac, 4), (ram, 0xd90aac, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (ram, 0xd90aac, 4) | inferred |
| 225 | 0x51a220 | (register, 0x4048, 8) = copy((const, 0xc61c4000, 8)) | (register, 0x4048, 8) | (const, 0xc61c4000, 8) | inferred |
| 226 | 0x51a224 | branch((ram, 0x51a24c, 1)) |  | (ram, 0x51a24c, 1) | inferred |
| 227 | 0x51a228 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 228 | 0x51a228 | (unique, 0x1000027d, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000027d, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 229 | 0x51a228 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000027d, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000027d, 8), (const, 0x2a, 8) | inferred |
| 230 | 0x51a22c | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x39, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x39, 4) | exact |
| 231 | 0x51a22c | (register, 0x4040, 4) = int_zext((unique, 0x10000470, 1)) | (register, 0x4040, 4) | (unique, 0x10000470, 1) | inferred |
| 232 | 0x51a22c | (unique, 0x10000470, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000470, 1) | (unique, 0x4a100, 1) | inferred |
| 233 | 0x51a230 | (register, 0x105, 1) = int_less((const, 0x1, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x1, 4), (unique, 0x78c00, 4) | inferred |
| 234 | 0x51a234 | if ((register, 0x105, 1)) goto (ram, 0x51a240, 1) |  | (ram, 0x51a240, 1), (register, 0x105, 1) | inferred |
| 235 | 0x51a23c | *((unique, 0xbc00, 8)) = (const, 0x16, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x16, 1) | exact |
| 236 | 0x51a23c | (ram, 0xd90aac, 4) = indirect((ram, 0xd90aac, 4), (const, 0x215, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (const, 0x215, 4) | inferred |
| 237 | 0x51a23c | (unique, 0x1000028d, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000028d, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 238 | 0x51a23c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000028d, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000028d, 8), (const, 0x2a, 8) | inferred |
| 239 | 0x51a240 | (ram, 0xd90aac, 4) = phi((ram, 0xd90aac, 4), (ram, 0xd90aac, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (ram, 0xd90aac, 4) | inferred |
| 240 | 0x51a248 | (register, 0x4048, 8) = copy((const, 0x461c4000, 8)) | (register, 0x4048, 8) | (const, 0x461c4000, 8) | inferred |
| 241 | 0x51a24c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 242 | 0x51a24c | (unique, 0x100000e1, 1) = copy((const, 0x0, 1)) | (unique, 0x100000e1, 1) | (const, 0x0, 1) | inferred |
| 243 | 0x51a24c | (ram, 0xd90aac, 4) = phi((ram, 0xd90aac, 4), (ram, 0xd90aac, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (ram, 0xd90aac, 4) | inferred |
| 244 | 0x51a254 | (register, 0x4048, 8) = int_or((register, 0x4048, 8), (const, 0x447a000000000000, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x447a000000000000, 8) | inferred |
| 245 | 0x51a25c | *((unique, 0x100003b0, 8)) = (const, 0x461c4000, 4) |  | (const, 0x1b1, 4), (unique, 0x100003b0, 8), (const, 0x461c4000, 4) | exact |
| 246 | 0x51a25c | (ram, 0xd90aac, 4) = indirect((ram, 0xd90aac, 4), (const, 0x1cb, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (const, 0x1cb, 4) | inferred |
| 247 | 0x51a25c | (unique, 0x1000029d, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x1000029d, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 248 | 0x51a25c | (unique, 0x100002ad, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002ad, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 249 | 0x51a25c | (unique, 0x100003b0, 8) = ptrsub((unique, 0x100002ad, 8), (const, 0x0, 8)) | (unique, 0x100003b0, 8) | (unique, 0x100002ad, 8), (const, 0x0, 8) | inferred |
| 250 | 0x51a25c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000029d, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000029d, 8), (const, 0x5c, 8) | inferred |
| 251 | 0x51a260 | *((unique, 0x10000430, 8)) = (unique, 0x10000473, 4) |  | (const, 0x1b1, 4), (unique, 0x10000430, 8), (unique, 0x10000473, 4) | exact |
| 252 | 0x51a260 | (ram, 0xd90aac, 4) = indirect((ram, 0xd90aac, 4), (const, 0x1cd, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (const, 0x1cd, 4) | inferred |
| 253 | 0x51a260 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 254 | 0x51a260 | (register, 0x404c, 4) = subpiece((unique, 0x10000458, 8), (const, 0x0, 4)) | (register, 0x404c, 4) | (unique, 0x10000458, 8), (const, 0x0, 4) | inferred |
| 255 | 0x51a260 | (unique, 0x10000418, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000418, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 256 | 0x51a260 | (unique, 0x10000420, 8) = ptrsub((unique, 0x10000418, 8), (const, 0x5c, 8)) | (unique, 0x10000420, 8) | (unique, 0x10000418, 8), (const, 0x5c, 8) | inferred |
| 257 | 0x51a260 | (unique, 0x10000428, 8) = ptrsub((unique, 0x10000420, 8), (const, 0x0, 8)) | (unique, 0x10000428, 8) | (unique, 0x10000420, 8), (const, 0x0, 8) | inferred |
| 258 | 0x51a260 | (unique, 0x10000430, 8) = ptrsub((unique, 0x10000428, 8), (const, 0x4, 8)) | (unique, 0x10000430, 8) | (unique, 0x10000428, 8), (const, 0x4, 8) | inferred |
| 259 | 0x51a260 | (unique, 0x10000438, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000438, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 260 | 0x51a260 | (unique, 0x10000440, 8) = ptrsub((unique, 0x10000438, 8), (const, 0x5c, 8)) | (unique, 0x10000440, 8) | (unique, 0x10000438, 8), (const, 0x5c, 8) | inferred |
| 261 | 0x51a260 | (unique, 0x10000448, 8) = ptrsub((unique, 0x10000440, 8), (const, 0x0, 8)) | (unique, 0x10000448, 8) | (unique, 0x10000440, 8), (const, 0x0, 8) | inferred |
| 262 | 0x51a260 | (unique, 0x10000450, 8) = ptrsub((unique, 0x10000448, 8), (const, 0x8, 8)) | (unique, 0x10000450, 8) | (unique, 0x10000448, 8), (const, 0x8, 8) | inferred |
| 263 | 0x51a260 | *((unique, 0x10000450, 8)) = (unique, 0x10000477, 4) |  | (const, 0x1b1, 4), (unique, 0x10000450, 8), (unique, 0x10000477, 4) | exact |
| 264 | 0x51a260 | (unique, 0x10000458, 8) = int_right((register, 0x4048, 8), (const, 0x20, 4)) | (unique, 0x10000458, 8) | (register, 0x4048, 8), (const, 0x20, 4) | inferred |
| 265 | 0x51a260 | (unique, 0x10000473, 4) = cast((register, 0x4048, 4)) | (unique, 0x10000473, 4) | (register, 0x4048, 4) | inferred |
| 266 | 0x51a260 | (unique, 0x10000477, 4) = cast((register, 0x404c, 4)) | (unique, 0x10000477, 4) | (register, 0x404c, 4) | inferred |
| 267 | 0x51a264 | *((unique, 0xc000, 8)) = (const, 0x447a0000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x447a0000, 4) | exact |
| 268 | 0x51a264 | (ram, 0xd90aac, 4) = indirect((ram, 0xd90aac, 4), (const, 0x1cf, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (const, 0x1cf, 4) | inferred |
| 269 | 0x51a264 | (unique, 0x100002c5, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x100002c5, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 270 | 0x51a264 | (unique, 0x100002cd, 8) = ptrsub((unique, 0x100002c5, 8), (const, 0x198, 8)) | (unique, 0x100002cd, 8) | (unique, 0x100002c5, 8), (const, 0x198, 8) | inferred |
| 271 | 0x51a264 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002cd, 8), (const, 0x300, 8)) | (unique, 0xc000, 8) | (unique, 0x100002cd, 8), (const, 0x300, 8) | inferred |
| 272 | 0x51a268 | *((unique, 0xc000, 8)) = (const, 0x447a0000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x447a0000, 4) | exact |
| 273 | 0x51a268 | (ram, 0xd90aac, 4) = indirect((ram, 0xd90aac, 4), (const, 0x1d1, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (const, 0x1d1, 4) | inferred |
| 274 | 0x51a268 | (unique, 0x100002dd, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x100002dd, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 275 | 0x51a268 | (unique, 0x100002e5, 8) = ptrsub((unique, 0x100002dd, 8), (const, 0x198, 8)) | (unique, 0x100002e5, 8) | (unique, 0x100002dd, 8), (const, 0x198, 8) | inferred |
| 276 | 0x51a268 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002e5, 8), (const, 0x2f8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002e5, 8), (const, 0x2f8, 8) | inferred |
| 277 | 0x51a26c | branch((ram, 0x51a030, 1)) |  | (ram, 0x51a030, 1) | inferred |
| 278 | 0x51a270 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 279 | 0x51a270 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x734, 8) | inferred |
| 280 | 0x51a274 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 281 | 0x51a278 | if ((register, 0x108, 1)) goto (ram, 0x51a280, 1) |  | (ram, 0x51a280, 1), (register, 0x108, 1) | inferred |
| 282 | 0x51a27c | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 283 | 0x51a27c | if ((unique, 0x31300, 1)) goto (ram, 0x51a298, 1) |  | (ram, 0x51a298, 1), (unique, 0x31300, 1) | inferred |
| 284 | 0x51a280 | (ram, 0x32df30, 8)((register, 0x4000, 8)) |  | (ram, 0x32df30, 8), (register, 0x4000, 8) | inferred |
| 285 | 0x51a280 | (ram, 0xd90aac, 4) = indirect((ram, 0xd90aac, 4), (const, 0x1e4, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (const, 0x1e4, 4) | inferred |
| 286 | 0x51a284 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 287 | 0x51a284 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x708, 8) | inferred |
| 288 | 0x51a288 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 289 | 0x51a288 | (unique, 0x10000305, 8) = ptrsub((register, 0x4040, 8), (const, 0x4c0, 8)) | (unique, 0x10000305, 8) | (register, 0x4040, 8), (const, 0x4c0, 8) | inferred |
| 290 | 0x51a288 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000305, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000305, 8), (const, 0x2a, 8) | inferred |
| 291 | 0x51a28c | (unique, 0x78c00, 4) = (register, 0x4048, 4) - (const, 0x39, 4) | (unique, 0x78c00, 4) | (register, 0x4048, 4), (const, 0x39, 4) | exact |
| 292 | 0x51a28c | (register, 0x4048, 4) = int_zext((unique, 0x10000471, 1)) | (register, 0x4048, 4) | (unique, 0x10000471, 1) | inferred |
| 293 | 0x51a28c | (unique, 0x10000471, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000471, 1) | (unique, 0x4a100, 1) | inferred |
| 294 | 0x51a290 | (register, 0x105, 1) = int_less((const, 0x1, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x1, 4), (unique, 0x78c00, 4) | inferred |
| 295 | 0x51a294 | if ((register, 0x105, 1)) goto (ram, 0x51a2a0, 1) |  | (ram, 0x51a2a0, 1), (register, 0x105, 1) | inferred |
| 296 | 0x51a298 | (unique, 0x100000df, 1) = copy((const, 0x0, 1)) | (unique, 0x100000df, 1) | (const, 0x0, 1) | inferred |
| 297 | 0x51a298 | (ram, 0xd90aac, 4) = phi((ram, 0xd90aac, 4), (ram, 0xd90aac, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (ram, 0xd90aac, 4) | inferred |
| 298 | 0x51a29c | branch((ram, 0x51a030, 1)) |  | (ram, 0x51a030, 1) | inferred |
| 299 | 0x51a2a0 | (unique, 0x100000dd, 1) = copy((const, 0x0, 1)) | (unique, 0x100000dd, 1) | (const, 0x0, 1) | inferred |
| 300 | 0x51a2a8 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 301 | 0x51a2a8 | (ram, 0xd90aac, 4) = indirect((ram, 0xd90aac, 4), (const, 0x1ff, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (const, 0x1ff, 4) | inferred |
| 302 | 0x51a2a8 | (unique, 0x10000315, 8) = ptrsub((register, 0x4040, 8), (const, 0x4c0, 8)) | (unique, 0x10000315, 8) | (register, 0x4040, 8), (const, 0x4c0, 8) | inferred |
| 303 | 0x51a2a8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000315, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000315, 8), (const, 0x2a, 8) | inferred |
| 304 | 0x51a2ac | branch((ram, 0x51a030, 1)) |  | (ram, 0x51a030, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 43 | **Edges:** 68

```mermaid
flowchart TD
    BB0["Block 0\n0x519fcc\n0x519fe4"]
    BB1["Block 1\n0x51a1d8\n0x51a1e8"]
    BB2["Block 2\n0x519fe8\n0x519ff0"]
    BB3["Block 3\n0x51a1d8\n0x51a1e8"]
    BB4["Block 4\n0x519ff4\n0x51a008"]
    BB5["Block 5\n0x51a00c\n0x51a014"]
    BB6["Block 6\n0x51a018\n0x51a01c"]
    BB7["Block 7\n0x51a020\n0x51a028"]
    BB8["Block 8\n0x51a02c\n0x51a02c"]
    BB9["Block 9\n0x51a1ec\n0x51a1f4"]
    BB10["Block 10\n0x51a228\n0x51a234"]
    BB11["Block 11\n0x51a238\n0x51a23c"]
    BB12["Block 12\n0x51a240\n0x51a248"]
    BB13["Block 13\n0x51a1f8\n0x51a1fc"]
    BB14["Block 14\n0x51a270\n0x51a278"]
    BB15["Block 15\n0x51a27c\n0x51a27c"]
    BB16["Block 16\n0x51a280\n0x51a294"]
    BB17["Block 17\n0x51a2a0\n0x51a2ac"]
    BB18["Block 18\n0x51a298\n0x51a29c"]
    BB19["Block 19\n0x51a200\n0x51a20c"]
    BB20["Block 20\n0x51a210\n0x51a214"]
    BB21["Block 21\n0x51a218\n0x51a224"]
    BB22["Block 22\n0x51a24c\n0x51a26c"]
    BB23["Block 23\n0x51a030\n0x51a044"]
    BB24["Block 24\n0x51a048\n0x51a058"]
    BB25["Block 25\n0x51a05c\n0x51a064"]
    BB26["Block 26\n0x51a068\n0x51a068"]
    BB27["Block 27\n0x51a06c\n0x51a070"]
    BB28["Block 28\n0x51a074\n0x51a078"]
    BB29["Block 29\n0x51a13c\n0x51a14c"]
    BB30["Block 30\n0x51a150\n0x51a154"]
    BB31["Block 31\n0x51a158\n0x51a168"]
    BB32["Block 32\n0x51a16c\n0x51a174"]
    BB33["Block 33\n0x51a178\n0x51a188"]
    BB34["Block 34\n0x51a18c\n0x51a19c"]
    BB35["Block 35\n0x51a07c\n0x51a08c"]
    BB36["Block 36\n0x51a090\n0x51a094"]
    BB37["Block 37\n0x51a098\n0x51a0a8"]
    BB38["Block 38\n0x51a0ac\n0x51a0b4"]
    BB39["Block 39\n0x51a0b8\n0x51a0c8"]
    BB40["Block 40\n0x51a0cc\n0x51a138"]
    BB41["Block 41\n0x51a1a0\n0x51a1c0"]
    BB42["Block 42\n0x51a1c4\n0x51a1e8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB42
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB23
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB22
    BB13 -->|"branch false"| BB19
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB23
    BB18 -->|"fallthrough"| BB23
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB42
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"branch false"| BB35
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB32
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB42
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB42
    BB34 -->|"fallthrough"| BB41
    BB35 -->|"branch false"| BB38
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB42
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB42
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"fallthrough"| BB42
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x519fcc | 0x519fe4 | 0 | 2 |
| 1 | 0x51a1d8 | 0x51a1e8 | 1 | 0 |
| 2 | 0x519fe8 | 0x519ff0 | 1 | 2 |
| 3 | 0x51a1d8 | 0x51a1e8 | 1 | 0 |
| 4 | 0x519ff4 | 0x51a008 | 1 | 2 |
| 5 | 0x51a00c | 0x51a014 | 1 | 2 |
| 6 | 0x51a018 | 0x51a01c | 1 | 2 |
| 7 | 0x51a020 | 0x51a028 | 1 | 2 |
| 8 | 0x51a02c | 0x51a02c | 3 | 1 |
| 9 | 0x51a1ec | 0x51a1f4 | 1 | 2 |
| 10 | 0x51a228 | 0x51a234 | 1 | 2 |
| 11 | 0x51a238 | 0x51a23c | 1 | 1 |
| 12 | 0x51a240 | 0x51a248 | 2 | 1 |
| 13 | 0x51a1f8 | 0x51a1fc | 1 | 2 |
| 14 | 0x51a270 | 0x51a278 | 1 | 2 |
| 15 | 0x51a27c | 0x51a27c | 1 | 2 |
| 16 | 0x51a280 | 0x51a294 | 2 | 2 |
| 17 | 0x51a2a0 | 0x51a2ac | 1 | 1 |
| 18 | 0x51a298 | 0x51a29c | 2 | 1 |
| 19 | 0x51a200 | 0x51a20c | 1 | 2 |
| 20 | 0x51a210 | 0x51a214 | 1 | 1 |
| 21 | 0x51a218 | 0x51a224 | 2 | 1 |
| 22 | 0x51a24c | 0x51a26c | 2 | 1 |
| 23 | 0x51a030 | 0x51a044 | 4 | 2 |
| 24 | 0x51a048 | 0x51a058 | 1 | 2 |
| 25 | 0x51a05c | 0x51a064 | 1 | 1 |
| 26 | 0x51a068 | 0x51a068 | 3 | 2 |
| 27 | 0x51a06c | 0x51a070 | 1 | 2 |
| 28 | 0x51a074 | 0x51a078 | 1 | 2 |
| 29 | 0x51a13c | 0x51a14c | 2 | 2 |
| 30 | 0x51a150 | 0x51a154 | 1 | 2 |
| 31 | 0x51a158 | 0x51a168 | 1 | 2 |
| 32 | 0x51a16c | 0x51a174 | 3 | 2 |
| 33 | 0x51a178 | 0x51a188 | 1 | 2 |
| 34 | 0x51a18c | 0x51a19c | 2 | 1 |
| 35 | 0x51a07c | 0x51a08c | 1 | 2 |
| 36 | 0x51a090 | 0x51a094 | 1 | 2 |
| 37 | 0x51a098 | 0x51a0a8 | 1 | 2 |
| 38 | 0x51a0ac | 0x51a0b4 | 3 | 2 |
| 39 | 0x51a0b8 | 0x51a0c8 | 1 | 2 |
| 40 | 0x51a0cc | 0x51a138 | 2 | 1 |
| 41 | 0x51a1a0 | 0x51a1c0 | 2 | 1 |
| 42 | 0x51a1c4 | 0x51a1e8 | 7 | 0 |

## Assembly CFG

**Basic Blocks:** 42 | **Edges:** 69

```mermaid
flowchart TD
    BB0["Block 0\n0x519fcc\n0x519fe7"]
    BB1["Block 1\n0x519fe8\n0x519ff3"]
    BB2["Block 2\n0x519ff4\n0x51a00b"]
    BB3["Block 3\n0x51a00c\n0x51a017"]
    BB4["Block 4\n0x51a018\n0x51a01f"]
    BB5["Block 5\n0x51a020\n0x51a02b"]
    BB6["Block 6\n0x51a02c\n0x51a02f"]
    BB7["Block 7\n0x51a030\n0x51a047"]
    BB8["Block 8\n0x51a048\n0x51a05b"]
    BB9["Block 9\n0x51a05c\n0x51a067"]
    BB10["Block 10\n0x51a068\n0x51a06b"]
    BB11["Block 11\n0x51a06c\n0x51a073"]
    BB12["Block 12\n0x51a074\n0x51a07b"]
    BB13["Block 13\n0x51a07c\n0x51a08f"]
    BB14["Block 14\n0x51a090\n0x51a097"]
    BB15["Block 15\n0x51a098\n0x51a0ab"]
    BB16["Block 16\n0x51a0ac\n0x51a0b7"]
    BB17["Block 17\n0x51a0b8\n0x51a0cb"]
    BB18["Block 18\n0x51a0cc\n0x51a13b"]
    BB19["Block 19\n0x51a13c\n0x51a14f"]
    BB20["Block 20\n0x51a150\n0x51a157"]
    BB21["Block 21\n0x51a158\n0x51a16b"]
    BB22["Block 22\n0x51a16c\n0x51a177"]
    BB23["Block 23\n0x51a178\n0x51a18b"]
    BB24["Block 24\n0x51a18c\n0x51a19f"]
    BB25["Block 25\n0x51a1a0\n0x51a1c3"]
    BB26["Block 26\n0x51a1c4\n0x51a1d7"]
    BB27["Block 27\n0x51a1d8\n0x51a1eb"]
    BB28["Block 28\n0x51a1ec\n0x51a1f7"]
    BB29["Block 29\n0x51a1f8\n0x51a1ff"]
    BB30["Block 30\n0x51a200\n0x51a20f"]
    BB31["Block 31\n0x51a210\n0x51a217"]
    BB32["Block 32\n0x51a218\n0x51a227"]
    BB33["Block 33\n0x51a228\n0x51a237"]
    BB34["Block 34\n0x51a238\n0x51a23f"]
    BB35["Block 35\n0x51a240\n0x51a24b"]
    BB36["Block 36\n0x51a24c\n0x51a26f"]
    BB37["Block 37\n0x51a270\n0x51a27b"]
    BB38["Block 38\n0x51a27c\n0x51a27f"]
    BB39["Block 39\n0x51a280\n0x51a297"]
    BB40["Block 40\n0x51a298\n0x51a29f"]
    BB41["Block 41\n0x51a2a0\n0x51a2af"]
    BB0 -->|"CONDITIONAL JUMP"| BB27
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB27
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB26
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB28
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB26
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB19
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB19
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB26
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB26
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB25
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB26
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB26
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB28 -->|"CONDITIONAL JUMP"| BB33
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB37
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB36
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB7
    BB37 -->|"CONDITIONAL JUMP"| BB39
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB40
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB41
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB7
    BB41 -->|"UNCONDITIONAL JUMP"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x519fcc | 0x519fe7 | 7 |
| 1 | 0x519fe8 | 0x519ff3 | 3 |
| 2 | 0x519ff4 | 0x51a00b | 6 |
| 3 | 0x51a00c | 0x51a017 | 3 |
| 4 | 0x51a018 | 0x51a01f | 2 |
| 5 | 0x51a020 | 0x51a02b | 3 |
| 6 | 0x51a02c | 0x51a02f | 1 |
| 7 | 0x51a030 | 0x51a047 | 6 |
| 8 | 0x51a048 | 0x51a05b | 5 |
| 9 | 0x51a05c | 0x51a067 | 3 |
| 10 | 0x51a068 | 0x51a06b | 1 |
| 11 | 0x51a06c | 0x51a073 | 2 |
| 12 | 0x51a074 | 0x51a07b | 2 |
| 13 | 0x51a07c | 0x51a08f | 5 |
| 14 | 0x51a090 | 0x51a097 | 2 |
| 15 | 0x51a098 | 0x51a0ab | 5 |
| 16 | 0x51a0ac | 0x51a0b7 | 3 |
| 17 | 0x51a0b8 | 0x51a0cb | 5 |
| 18 | 0x51a0cc | 0x51a13b | 28 |
| 19 | 0x51a13c | 0x51a14f | 5 |
| 20 | 0x51a150 | 0x51a157 | 2 |
| 21 | 0x51a158 | 0x51a16b | 5 |
| 22 | 0x51a16c | 0x51a177 | 3 |
| 23 | 0x51a178 | 0x51a18b | 5 |
| 24 | 0x51a18c | 0x51a19f | 5 |
| 25 | 0x51a1a0 | 0x51a1c3 | 9 |
| 26 | 0x51a1c4 | 0x51a1d7 | 5 |
| 27 | 0x51a1d8 | 0x51a1eb | 5 |
| 28 | 0x51a1ec | 0x51a1f7 | 3 |
| 29 | 0x51a1f8 | 0x51a1ff | 2 |
| 30 | 0x51a200 | 0x51a20f | 4 |
| 31 | 0x51a210 | 0x51a217 | 2 |
| 32 | 0x51a218 | 0x51a227 | 4 |
| 33 | 0x51a228 | 0x51a237 | 4 |
| 34 | 0x51a238 | 0x51a23f | 2 |
| 35 | 0x51a240 | 0x51a24b | 3 |
| 36 | 0x51a24c | 0x51a26f | 9 |
| 37 | 0x51a270 | 0x51a27b | 3 |
| 38 | 0x51a27c | 0x51a27f | 1 |
| 39 | 0x51a280 | 0x51a297 | 6 |
| 40 | 0x51a298 | 0x51a29f | 2 |
| 41 | 0x51a2a0 | 0x51a2af | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 0 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |
| 7 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 9 | 13 |
| 13 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 14 | 18 |
| 13 | 19 |
| 19 | 20 |
| 19 | 21 |
| 9 | 22 |
| 5 | 23 |
| 23 | 24 |
| 24 | 25 |
| 23 | 26 |
| 26 | 27 |
| 27 | 28 |
| 27 | 29 |
| 29 | 30 |
| 30 | 31 |
| 29 | 32 |
| 32 | 33 |
| 32 | 34 |
| 28 | 35 |
| 35 | 36 |
| 36 | 37 |
| 35 | 38 |
| 38 | 39 |
| 38 | 40 |
| 27 | 41 |
| 4 | 42 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322d90, 8) |
| global_write | addr: (unique, 0x10000483, 8) |
| call_arg | callee: (ram, 0x31a3b0, 8) |
| call_arg | callee: (ram, 0x331660, 8) |
| call_arg | callee: (ram, 0x31e6e0, 8) |
| call_arg | callee: (ram, 0x320af0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32ed90, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x100004b3, 8) |
| global_write | addr: (unique, 0x10000360, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x31f900, 8) |
| call_arg | callee: (ram, 0x319f60, 8) |
| call_arg | callee: (ram, 0x319f60, 8) |
| call_arg | callee: (ram, 0x320af0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31f900, 8) |
| call_arg | callee: (ram, 0x319b90, 8) |
| call_arg | callee: (ram, 0x3196e0, 8) |
| call_arg | callee: (ram, 0x32bae0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |

## Call Graph

```mermaid
flowchart LR
    CleanUpThisPed["CleanUpThisPed"]
    CleanUpThisPed_caller["CleanUpThisPed"]
    CleanUpThisPed_caller --> CleanUpThisPed
    SetCharCreatedBy_callee["SetCharCreatedBy"]
    CleanUpThisPed -->|"call"| SetCharCreatedBy_callee
    GetPedsGroup_callee["GetPedsGroup"]
    CleanUpThisPed -->|"call"| GetPedsGroup_callee
    IsFollower_callee["IsFollower"]
    CleanUpThisPed -->|"call"| IsFollower_callee
    RemoveMember_callee["RemoveMember"]
    CleanUpThisPed -->|"call"| RemoveMember_callee
    GetEventOfType_callee["GetEventOfType"]
    CleanUpThisPed -->|"call"| GetEventOfType_callee
    None_callee[""]
    CleanUpThisPed --->|"indirect"| None_callee
    None_callee[""]
    CleanUpThisPed --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    CleanUpThisPed -->|"call"| operator_new_callee
    CTaskComplexSequence_callee["CTaskComplexSequence"]
    CleanUpThisPed -->|"call"| CTaskComplexSequence_callee
    operator_new_callee["operator_new"]
    CleanUpThisPed -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CleanUpThisPed -->|"call"| CTaskComplex_callee
    GetWanderTaskByPedType_callee["GetWanderTaskByPedType"]
    CleanUpThisPed -->|"call"| GetWanderTaskByPedType_callee
    AddTask_callee["AddTask"]
    CleanUpThisPed -->|"call"| AddTask_callee
    AddTask_callee["AddTask"]
    CleanUpThisPed -->|"call"| AddTask_callee
    GetEventOfType_callee["GetEventOfType"]
    CleanUpThisPed -->|"call"| GetEventOfType_callee
    None_callee[""]
    CleanUpThisPed --->|"indirect"| None_callee
    None_callee[""]
    CleanUpThisPed --->|"indirect"| None_callee
    GetWanderTaskByPedType_callee["GetWanderTaskByPedType"]
    CleanUpThisPed -->|"call"| GetWanderTaskByPedType_callee
    CEventScriptCommand_callee["CEventScriptCommand"]
    CleanUpThisPed -->|"call"| CEventScriptCommand_callee
    Add_callee["Add"]
    CleanUpThisPed -->|"call"| Add_callee
    _CEventScriptCommand_callee["~CEventScriptCommand"]
    CleanUpThisPed -->|"call"| _CEventScriptCommand_callee
    JoinCarWithRoadSystem_callee["JoinCarWithRoadSystem"]
    CleanUpThisPed -->|"call"| JoinCarWithRoadSystem_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CleanUpThisPed` | `CTheScripts` | `0x31aba0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetCharCreatedBy` | `CPed` | `0x322d90` | `0x519ffc` | No | Yes | SetCharCreatedBy |
| `GetPedsGroup` | `CPedGroups` | `0x31a3b0` | `0x51a040` | No | Yes | GetPedsGroup |
| `IsFollower` | `CPedGroupMembership` | `0x331660` | `0x51a054` | No | Yes | IsFollower |
| `RemoveMember` | `CPedGroupMembership` | `0x31e6e0` | `0x51a064` | No | Yes | RemoveMember |
| `GetEventOfType` | `CEventGroup` | `0x320af0` | `0x51a088` | No | Yes | GetEventOfType |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x51a0a0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x51a0c0` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x51a0d0` | No | Yes | operator_new |
| `CTaskComplexSequence` | `CTaskComplexSequence` | `0x32ed90` | `0x51a0d8` | No | Yes | CTaskComplexSequence |
| `operator_new` | `CTask` | `0x32c460` | `0x51a0e0` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x51a0e8` | No | Yes | CTaskComplex |
| `GetWanderTaskByPedType` | `CTaskComplexWander` | `0x31f900` | `0x51a10c` | No | Yes | GetWanderTaskByPedType |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x51a11c` | No | Yes | AddTask |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x51a128` | No | Yes | AddTask |
| `GetEventOfType` | `CEventGroup` | `0x320af0` | `0x51a148` | No | Yes | GetEventOfType |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x51a160` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x51a180` | Yes | No |  |
| `GetWanderTaskByPedType` | `CTaskComplexWander` | `0x31f900` | `0x51a190` | No | Yes | GetWanderTaskByPedType |
| `CEventScriptCommand` | `CEventScriptCommand` | `0x319b90` | `0x51a1a4` | No | Yes | CEventScriptCommand |
| `Add` | `CEventGroup` | `0x3196e0` | `0x51a1b8` | No | Yes | Add |
| `~CEventScriptCommand` | `CEventScriptCommand` | `0x32bae0` | `0x51a1c0` | No | Yes | ~CEventScriptCommand |
| `JoinCarWithRoadSystem` | `CCarCtrl` | `0x32df30` | `0x51a280` | No | Yes | JoinCarWithRoadSystem |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e680` | — | — | DATA | No | Yes |
| `0x31abac` | CTheScripts::CleanUpThisPed | CTheScripts | COMPUTED_CALL | Yes | Yes |
| `0x872ed8` | — | — | INDIRECTION | No | Yes |
| `0x8ba118` | — | — | DATA | No | Yes |

## Class Context: `CTheScripts`

```mermaid
classDiagram
    class CTheScripts {
        undefined ?
        ReadMultiScriptFileOffsetsFromScript()
        StartNewScript()
        GetScriptIndexFromPointer()
        ClearAllSuppressedCarModels()
        ProcessAllSearchLights()
    }
    note "No inheritance relations found"
```

