# Function: `ComputeEventResponseTasks`

> **Qualified Name:** `CGroupEventHandler::ComputeEventResponseTasks`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6aeab0` |
| **Signature** | `CTaskAllocator * ComputeEventResponseTasks(CEventGroupEvent * rEventGroupEvent, CPedGroup * pPedGroup)` |
| **Return Type** | `CTaskAllocator *` |
| **Namespace** | `CGroupEventHandler` |
| **Class** | `CGroupEventHandler` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 155 |
| **Body Range** | `0x6aeab0` .. `0x6aed1b` |

## Function Metadata

**Comment:**

PedGroup.cpp:1660
DWARF DIE: db213d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6aeab0
 * Qualified namespace: CGroupEventHandler
 * Class / struct (namespace): CGroupEventHandler
 * Signature: CTaskAllocator * ComputeEventResponseTasks(CEventGroupEvent * rEventGroupEvent, CPedGroup * pPedGroup)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ComputeResponsePedThreat @ 0x6afab4 | CGroupEventHandler
 * CALLEE: ComputeResponsePedFriend @ 0x6afc28 | CGroupEventHandler
 * CALLEE: ComputeResponseVehicleDamage @ 0x6b0468 | CGroupEventHandler
 * CALLEE: ComputeResponsePlayerCommand @ 0x6b0704 | CGroupEventHandler
 * CALLEE: ComputeResponseDraggedOutCar @ 0x6b0364 | CGroupEventHandler
 * CALLEE: ComputeResponseDamage @ 0x6afe84 | CGroupEventHandler
 * CALLEE: ComputeResponseShotFired @ 0x6b02a4 | CGroupEventHandler
 * CALLEE: ComputeResponseSexyPed @ 0x6affb8 | CGroupEventHandler
 * CALLEE: ComputeResponseGunAimedAt @ 0x6b0188 | CGroupEventHandler
 * CALLEE: ComputeResponseLeaderEnteredCar @ 0x6aed1c | CGroupEventHandler
 * CALLEE: ComputeResponseLeaderExitedCar @ 0x6af554 | CGroupEventHandler
 * CALLEE: ComputeResponsLeaderQuitEnteringCar @ 0x6af868 | CGroupEventHandler
 * CALLEE: ComputeResponseSeenCop @ 0x6afdd4 | CGroupEventHandler
 * CALLEE: ComputeFleePedResponse @ 0x6b0978 | CGroupEventHandler
 * CALLEE: ComputeResponseLeaderEnterExit @ 0x6af9c4 | CGroupEventHandler
 * CALLEE: ComputeResponseNewGangMember @ 0x6b056c | CGroupEventHandler
 * CALLEE: CTaskGoToVehicleAndLean @ 0x327220 | CTaskGoToVehicleAndLean
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: SetTask @ 0x6ad008 | CPedGroupIntelligence
 * CALLEE: ~CTask @ 0x330470 | CTask
 * CALLEE: ~CTaskGoToVehicleAndLean @ 0x327b80 | CTaskGoToVehicleAndLean
 * TYPE: CEvent * | CEvent
 * TYPE: uint | uint
 * TYPE: /DWARF/Task.h/CTask
pack()
Structure CTask {
   0   _func_int * *   8   _vptr$CTask   ""
   8   CTas | /DWARF/Task.h/CTask
pack()
Structure CTask {
   0   _func_int * *   8   _vptr$CTask   ""
   8   CTask *   8   m_pParent   ""
}
Length: 16 Alignment: 8
 * TYPE: CPedGroupIntelligence * | CPedGroupIntelligence
 * TYPE: CTaskAllocator * | CTaskAllocator
 * TYPE: CPed * | CPed
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: CEventGroupEvent * | CEventGroupEvent
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedGroup.cpp:1660
   DWARF DIE: db213d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CTaskAllocator *
CGroupEventHandler::ComputeEventResponseTasks
          (CEventGroupEvent *rEventGroupEvent,CPedGroup *pPedGroup)

{
  CEvent *rEvent;
  uint uVar1;
  CTaskAllocator *pCVar2;
  CPedGroupIntelligence *this;
  CPed *in_x2;
  CPed *in_x3;
  CPed *pCVar3;
  CTask local_78;
  CTaskGoToVehicleAndLean CStack_68;
  CEvent *rEvent_00;
  
                    /* Unresolved local var: CEvent * rEvent@[???]
                       Unresolved local var: CPed * pOriginatorPed@[???]
                       Unresolved local var: CTaskAllocator * pAllocator@[???] */
                    /* Begin: inline CEvent * GetBaseEvent(CEventGroupEvent * this) */
  pCVar3 = rEventGroupEvent->m_pDistressedPed;
  rEvent = rEventGroupEvent->m_pEvent;
  uVar1 = (*rEvent->_vptr_CEvent[2])(rEvent);
  rEvent_00 = (CEvent *)(ulong)uVar1;
  switch(uVar1) {
  case 7:
    pCVar2 = ComputeResponseDraggedOutCar
                       ((CGroupEventHandler *)rEvent,(CEvent *)pPedGroup,(CPedGroup *)pCVar3,in_x3);
    return pCVar2;
  case 9:
    pCVar2 = ComputeResponseDamage
                       ((CGroupEventHandler *)rEvent,(CEvent *)pPedGroup,(CPedGroup *)pCVar3,in_x3);
    return pCVar2;
  case 0xf:
    pCVar2 = ComputeResponseShotFired
                       ((CGroupEventHandler *)rEvent,(CEvent *)pPedGroup,(CPedGroup *)pCVar3,in_x3);
    return pCVar2;
  case 0x14:
    ComputeResponseSexyPed(rEvent,pPedGroup,pCVar3);
    break;
  case 0x1f:
    pCVar2 = ComputeResponseGunAimedAt
                       ((CGroupEventHandler *)rEvent,(CEvent *)pPedGroup,(CPedGroup *)pCVar3,in_x3);
    return pCVar2;
  case 0x24:
  case 0x25:
    pCVar2 = ComputeResponsePedThreat
                       ((CGroupEventHandler *)rEvent,(CEvent *)pPedGroup,(CPedGroup *)pCVar3,in_x3);
    return pCVar2;
  case 0x26:
  case 0x27:
    ComputeResponsePedFriend(rEvent,pPedGroup,pCVar3);
    break;
  case 0x29:
  case 0x49:
    pCVar2 = ComputeResponseVehicleDamage
                       ((CGroupEventHandler *)rEvent,(CEvent *)pPedGroup,(CPedGroup *)pCVar3,in_x3);
    return pCVar2;
  case 0x36:
    ComputeResponseLeaderEnteredCar(rEvent,pPedGroup,in_x2);
    break;
  case 0x37:
    ComputeResponseLeaderExitedCar(rEvent_00,pPedGroup,in_x2);
    break;
  case 0x39:
    ComputeResponsLeaderQuitEnteringCar(rEvent_00,pPedGroup,in_x2);
    break;
  case 0x47:
  case 0x4c:
    pCVar2 = ComputeResponsePlayerCommand(rEvent,pPedGroup,pCVar3);
    return pCVar2;
  case 0x48:
    pCVar2 = ComputeResponseSeenCop
                       ((CGroupEventHandler *)rEvent,(CEvent *)pPedGroup,(CPedGroup *)pCVar3,in_x3);
    return pCVar2;
  case 0x4b:
                    /* Begin: inline CTaskAllocator * ComputeResponseDanger(CEvent * rEvent,
                       CPedGroup * pPedGroup, CPed * pOriginatorPed)
                       Unresolved local var: CEventDanger * eventDanger@[???]
                       Unresolved local var: CEntity * pSourceEntity@[???] */
    uVar1 = (*rEvent->_vptr_CEvent[0xb])(rEvent);
    pCVar3 = (CPed *)(ulong)uVar1;
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
    if (((pCVar3 != (CPed *)0x0) &&
        (((byte)(pCVar3->super_CPhysical).super_CEntity.m_info & 7) == 3)) &&
       (*(short *)&rEvent->field_0xe == 0x5e1)) {
      ComputeFleePedResponse(pPedGroup,pCVar3,in_x2,(bool8)in_x3);
    }
    break;
  case 0x4d:
    ComputeResponseLeaderEnterExit(rEvent_00,pPedGroup,in_x2);
    break;
  case 0x5a:
    ComputeResponseNewGangMember(rEvent,pPedGroup,in_x2);
    break;
  case 0x5c:
                    /* Begin: inline CTaskAllocator * ComputeLeanOnVehicleResponse(CEvent * rEvent,
                       CPedGroup * pPedGroup, CPed * pOriginatorPed)
                       Unresolved local var: CPed * pLeader@[???] */
    pCVar3 = (pPedGroup->m_membership).m_pMembers[7];
    if (pCVar3 != (CPed *)0x0) {
                    /* Begin: lexical_block_2_1
                       Unresolved local var: CTaskGoToVehicleAndLean task@[???] */
      CTaskGoToVehicleAndLean::CTaskGoToVehicleAndLean
                (&CStack_68,(CVehicle *)rEvent[1]._vptr_CEvent,rEvent[1].m_iAccumulatedTime);
                    /* Begin: inline void CTaskSimpleNone(CTaskSimpleNone * this) */
      CTaskSimple::CTaskSimple((CTaskSimple *)&local_78);
                    /* Begin: inline void SetEventResponseTask(CPedGroupIntelligence * this, CPed *
                       pPed, bool bMain, CTask * TaskMain, bool bSecondary, CTask * TaskSecondary,
                       int iSlot) */
      local_78._vptr_CTask = (_func_int **)&PTR__CTask_00932830;
      CPedGroupIntelligence::SetTask
                (this,pCVar3,(CTask *)&CStack_68,(pPedGroup->m_intelligence).m_pedTaskPairs,-1,false
                );
      CTask::~CTask(&local_78);
      CTaskGoToVehicleAndLean::~CTaskGoToVehicleAndLean(&CStack_68);
    }
  }
  return (CTaskAllocator *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6aeac4` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1 | `0x6aeac4` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 2 | `0x6aeac4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6aeac4` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6aeacc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000fc, 8)` | Load value from memory address |
| 5 | `0x6aeacc` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6aead4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x6aead4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x6aead8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (unique, 0x48700, 8)` | Indirect (virtual/computed) function call |
| 9 | `0x6aead8` | **INT_ZEXT** | `(unique, 0x100001d4, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 10 | `0x6aead8` | **INDIRECT** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x6aead8` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x6aead8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100001d4, 8)` | Type cast without changing bit representation |
| 13 | `0x6aeaf8` | **BRANCHIND** | `` | `(register, 0x4000, 4)` | Indirect (computed) branch; target from register/memory |
| 14 | `0x6aeb18` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6afab4, 8), (unique, 0x1000023d, 8), (unique, 0x10000245, 8),...` | Direct function call |
| 15 | `0x6aeb18` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 16 | `0x6aeb18` | **CAST** | `(unique, 0x1000023d, 8)` | `(unique, 0x48700, 8)` | Type cast without changing bit representation |
| 17 | `0x6aeb18` | **CAST** | `(unique, 0x10000245, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 18 | `0x6aeb18` | **CAST** | `(unique, 0x1000024d, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 19 | `0x6aeb28` | **CALL** | `` | `(ram, 0x6afc28, 8), (unique, 0x48700, 8), (register, 0x4008, 8), (uni...` | Direct function call |
| 20 | `0x6aeb2c` | **BRANCH** | `` | `(ram, 0x6aed04, 1)` | Unconditional jump to target address |
| 21 | `0x6aeb4c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6b0468, 8), (unique, 0x10000225, 8), (unique, 0x1000022d, 8),...` | Direct function call |
| 22 | `0x6aeb4c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 23 | `0x6aeb4c` | **CAST** | `(unique, 0x10000225, 8)` | `(unique, 0x48700, 8)` | Type cast without changing bit representation |
| 24 | `0x6aeb4c` | **CAST** | `(unique, 0x1000022d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 25 | `0x6aeb4c` | **CAST** | `(unique, 0x10000235, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 26 | `0x6aeb6c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6b0704, 8), (unique, 0x48700, 8), (register, 0x4008, 8), (uni...` | Direct function call |
| 27 | `0x6aeb6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 28 | `0x6aeb8c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6b0364, 8), (unique, 0x1000029d, 8), (unique, 0x100002a5, 8),...` | Direct function call |
| 29 | `0x6aeb8c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 30 | `0x6aeb8c` | **CAST** | `(unique, 0x1000029d, 8)` | `(unique, 0x48700, 8)` | Type cast without changing bit representation |
| 31 | `0x6aeb8c` | **CAST** | `(unique, 0x100002a5, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 32 | `0x6aeb8c` | **CAST** | `(unique, 0x100002ad, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 33 | `0x6aebac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6afe84, 8), (unique, 0x10000285, 8), (unique, 0x1000028d, 8),...` | Direct function call |
| 34 | `0x6aebac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 35 | `0x6aebac` | **CAST** | `(unique, 0x10000285, 8)` | `(unique, 0x48700, 8)` | Type cast without changing bit representation |
| 36 | `0x6aebac` | **CAST** | `(unique, 0x1000028d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 37 | `0x6aebac` | **CAST** | `(unique, 0x10000295, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 38 | `0x6aebcc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6b02a4, 8), (unique, 0x1000026d, 8), (unique, 0x10000275, 8),...` | Direct function call |
| 39 | `0x6aebcc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 40 | `0x6aebcc` | **CAST** | `(unique, 0x1000026d, 8)` | `(unique, 0x48700, 8)` | Type cast without changing bit representation |
| 41 | `0x6aebcc` | **CAST** | `(unique, 0x10000275, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 42 | `0x6aebcc` | **CAST** | `(unique, 0x1000027d, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 43 | `0x6aebdc` | **CALL** | `` | `(ram, 0x6affb8, 8), (unique, 0x48700, 8), (register, 0x4008, 8), (uni...` | Direct function call |
| 44 | `0x6aebe0` | **BRANCH** | `` | `(ram, 0x6aed04, 1)` | Unconditional jump to target address |
| 45 | `0x6aec00` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6b0188, 8), (unique, 0x10000255, 8), (unique, 0x1000025d, 8),...` | Direct function call |
| 46 | `0x6aec00` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 47 | `0x6aec00` | **CAST** | `(unique, 0x10000255, 8)` | `(unique, 0x48700, 8)` | Type cast without changing bit representation |
| 48 | `0x6aec00` | **CAST** | `(unique, 0x1000025d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 49 | `0x6aec00` | **CAST** | `(unique, 0x10000265, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 50 | `0x6aec0c` | **CALL** | `` | `(ram, 0x6aed1c, 8), (unique, 0x48700, 8), (register, 0x4008, 8), (reg...` | Direct function call |
| 51 | `0x6aec10` | **BRANCH** | `` | `(ram, 0x6aed04, 1)` | Unconditional jump to target address |
| 52 | `0x6aec18` | **CALL** | `` | `(ram, 0x6af554, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 53 | `0x6aec1c` | **BRANCH** | `` | `(ram, 0x6aed04, 1)` | Unconditional jump to target address |
| 54 | `0x6aec24` | **CALL** | `` | `(ram, 0x6af868, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 55 | `0x6aec28` | **BRANCH** | `` | `(ram, 0x6aed04, 1)` | Unconditional jump to target address |
| 56 | `0x6aec48` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6afdd4, 8), (unique, 0x1000020d, 8), (unique, 0x10000215, 8),...` | Direct function call |
| 57 | `0x6aec48` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 58 | `0x6aec48` | **CAST** | `(unique, 0x1000020d, 8)` | `(unique, 0x48700, 8)` | Type cast without changing bit representation |
| 59 | `0x6aec48` | **CAST** | `(unique, 0x10000215, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 60 | `0x6aec48` | **CAST** | `(unique, 0x1000021d, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 61 | `0x6aec4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000104, 8)` | Load value from memory address |
| 62 | `0x6aec4c` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6aec54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x6aec54` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x6aec58` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (unique, 0x48700, 8)` | Indirect (virtual/computed) function call |
| 66 | `0x6aec58` | **INT_ZEXT** | `(unique, 0x100001fc, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 67 | `0x6aec58` | **INDIRECT** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x6aec58` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x6aec58` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100001fc, 8)` | Type cast without changing bit representation |
| 70 | `0x6aec60` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 71 | `0x6aec60` | **CBRANCH** | `` | `(ram, 0x6aed04, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 72 | `0x6aec64` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 73 | `0x6aec64` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x6aec64` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(unique, 0x1000010c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6aec64` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000019c, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6aec68` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000204, 1), (const, 0x7, 1)` | Bitwise AND |
| 77 | `0x6aec68` | **CAST** | `(unique, 0x10000204, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 78 | `0x6aec6c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 79 | `0x6aec70` | **CBRANCH** | `` | `(ram, 0x6aed04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 80 | `0x6aec74` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000205, 8)` | Load value from memory address |
| 81 | `0x6aec74` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48700, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x6aec74` | **CAST** | `(unique, 0x10000205, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 83 | `0x6aec78` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x5e1, 2)` | Integer equality comparison (==) |
| 84 | `0x6aec7c` | **CBRANCH** | `` | `(ram, 0x6aed04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 85 | `0x6aec88` | **CALL** | `` | `(ram, 0x6b0978, 8), (register, 0x4008, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 86 | `0x6aec88` | **SUBPIECE** | `(register, 0x4018, 1)` | `(register, 0x4018, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 87 | `0x6aec8c` | **BRANCH** | `` | `(ram, 0x6aed04, 1)` | Unconditional jump to target address |
| 88 | `0x6aec94` | **CALL** | `` | `(ram, 0x6af9c4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 89 | `0x6aec98` | **BRANCH** | `` | `(ram, 0x6aed04, 1)` | Unconditional jump to target address |
| 90 | `0x6aeca4` | **CALL** | `` | `(ram, 0x6b056c, 8), (unique, 0x48700, 8), (register, 0x4008, 8), (reg...` | Direct function call |
| 91 | `0x6aeca8` | **BRANCH** | `` | `(ram, 0x6aed04, 1)` | Unconditional jump to target address |
| 92 | `0x6aecac` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 93 | `0x6aecac` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x6aecac` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(unique, 0x10000124, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x6aecac` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001ac, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x6aecb0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 97 | `0x6aecb0` | **CBRANCH** | `` | `(ram, 0x6aed04, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 98 | `0x6aecb4` | **LOAD** | `(unique, 0x100001dc, 8)` | `(const, 0x1b1, 4), (unique, 0x1000013c, 8)` | Load value from memory address |
| 99 | `0x6aecb4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x48700, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x6aecb4` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x6aecb4` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x100001dc, 8)` | Type cast without changing bit representation |
| 102 | `0x6aecb8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 103 | `0x6aecb8` | **PTRADD** | `(unique, 0x10000144, 8)` | `(unique, 0x48700, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x6aecb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000144, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x6aecbc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x6aecc0` | **CALL** | `` | `(ram, 0x327220, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (uni...` | Direct function call |
| 107 | `0x6aecc4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x6aecc8` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100001e4, 8)` | Direct function call |
| 109 | `0x6aecc8` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x6aecc8` | **CAST** | `(unique, 0x100001e4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 111 | `0x6aecd4` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x6aecd4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000164, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x6aecd8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x6aece0` | **PTRSUB** | `(unique, 0x100001ec, 8)` | `(const, 0x0, 8), (const, 0x932830, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x6aece0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100001ec, 8)` | Type cast without changing bit representation |
| 116 | `0x6aecf0` | **CALL** | `` | `(ram, 0x6ad008, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (un...` | Direct function call |
| 117 | `0x6aecf0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(unique, 0x23700, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x6aecf0` | **CAST** | `(unique, 0x100001f4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 119 | `0x6aecf4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x6aecf8` | **CALL** | `` | `(ram, 0x330470, 8), (unique, 0x23700, 8)` | Direct function call |
| 121 | `0x6aecf8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x6aecfc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x6aed00` | **CALL** | `` | `(ram, 0x327b80, 8), (unique, 0x23700, 8)` | Direct function call |
| 124 | `0x6aed00` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x6aed10` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 126 | `0x6aed18` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| CALL | Direct function call |
| RETURN | Return from current function |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| rEvent | (unique, 0x48700, 8) | ? | — | 25 | 1165 | 1140 |
| rEvent_00 | (register, 0x4000, 8) | ? | — | 183 | 1139 | 956 |
| uVar1 | (register, 0x4000, 4) | ? | — | 36 | 756 | 720 |
| uVar1 | (register, 0x4000, 4) | ? | — | 218 | 758 | 540 |
| local_78 | (unique, 0x23700, 8) | ? | — | 962 | 1142 | 180 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 962 | 963 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 963 | 964 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 964 | 964 | 0 |
| this | (register, 0x4000, 8) | ? | — | 157 | 761 | 604 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 309 | 310 | 1 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 209 | 210 | 1 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 283 | 284 | 1 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 354 | 355 | 1 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 380 | 381 | 1 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 412 | 413 | 1 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 438 | 439 | 1 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 464 | 465 | 1 |
| in_x3 | (register, 0x4018, 8) | ? | — | 816 | 825 | 9 |
| in_x3 | (register, 0x4018, 8) | ? | — | 283 | 825 | 542 |
| in_x3 | (register, 0x4018, 8) | ? | — | 817 | 817 | 0 |
| in_x2 | (register, 0x4010, 8) | ? | — | 257 | 800 | 543 |
| in_x2 | (register, 0x4010, 8) | ? | — | 179 | 800 | 621 |
| in_x2 | (register, 0x4010, 8) | ? | — | 792 | 792 | 0 |
| pCVar3 | (unique, 0x48400, 8) | ? | — | 23 | 1167 | 1144 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 220 | 1144 | 924 |
| pCVar3 | (register, 0x40a8, 8) | ? | — | 100 | 157 | 57 |
| pPedGroup | (register, 0x4008, 8) | ? | — | 179 | 1166 | 987 |
| rEventGroupEvent | (register, 0x4000, 8) | ? | — | 1110 | 1111 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPedGroup | CPedGroup * | 1 |
| rEventGroupEvent | CEventGroupEvent * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| rEvent_00 | CEvent * | (register, 0x4000, 8) |
| this | CPedGroupIntelligence * | (register, 0x4000, 8) |
| pCVar2 | CTaskAllocator * | (register, 0x4000, 8) |
| pCVar2 | CTaskAllocator * | (register, 0x4000, 8) |
| pCVar2 | CTaskAllocator * | (register, 0x4000, 8) |
| pCVar2 | CTaskAllocator * | (register, 0x4000, 8) |
| pCVar2 | CTaskAllocator * | (register, 0x4000, 8) |
| pCVar2 | CTaskAllocator * | (register, 0x4000, 8) |
| pCVar2 | CTaskAllocator * | (register, 0x4000, 8) |
| pCVar2 | CTaskAllocator * | (register, 0x4000, 8) |
| pCVar3 | CPed * | (register, 0x4000, 8) |
| rEventGroupEvent | CEventGroupEvent * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 28 | Edges: 114

## Decompiler AST

Nodes: 278 | Edges: 277

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6aeab0 | — |
| block_1 | BlockNode | B1 | 0x6aecac | — |
| block_2 | BlockNode | B2 | 0x6aecb4 | — |
| block_3 | BlockNode | B3 | 0x6aec9c | — |
| block_4 | BlockNode | B4 | 0x6aec90 | — |
| block_5 | BlockNode | B5 | 0x6aec4c | — |
| block_6 | BlockNode | B6 | 0x6aec64 | — |
| block_7 | BlockNode | B7 | 0x6aec74 | — |
| block_8 | BlockNode | B8 | 0x6aec80 | — |
| block_9 | BlockNode | B9 | 0x6aec2c | — |
| block_10 | BlockNode | B10 | 0x6aeb50 | — |
| block_11 | BlockNode | B11 | 0x6aec20 | — |
| block_12 | BlockNode | B12 | 0x6aec14 | — |
| block_13 | BlockNode | B13 | 0x6aec04 | — |
| block_14 | BlockNode | B14 | 0x6aeb30 | — |
| block_15 | BlockNode | B15 | 0x6aeb1c | — |
| block_16 | BlockNode | B16 | 0x6aeafc | — |
| block_17 | BlockNode | B17 | 0x6aebe4 | — |
| block_18 | BlockNode | B18 | 0x6aebd0 | — |
| block_19 | BlockNode | B19 | 0x6aebb0 | — |
| block_20 | BlockNode | B20 | 0x6aeb90 | — |
| block_21 | BlockNode | B21 | 0x6aed04 | — |
| block_22 | BlockNode | B22 | 0x6aeb70 | — |
| stmt_0 | StmtNode | load | 0x6aeac4 | 0 |
| expr_1 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6aeac4 | 1 |
| expr_3 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6aeac4 | 2 |
| expr_5 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6aeac4 | 3 |
| expr_7 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | load | 0x6aeacc | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000fc, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6aeacc | 5 |
| expr_11 | ExprNode | (unique, 0x100000fc, 8) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | load | 0x6aead4 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6aead4 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | call | 0x6aead8 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (unique, 0x48700, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6aead8 | 9 |
| expr_19 | ExprNode | (unique, 0x100001d4, 8) (register, 0x4000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6aead8 | 10 |
| expr_21 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (const, 0x24, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6aead8 | 11 |
| expr_23 | ExprNode | (register, 0x4018, 8) (register, 0x4018, 8), (const, 0x24, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6aead8 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (unique, 0x100001d4, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x6aeaf8 | 13 |
| expr_27 | ExprNode | None (register, 0x4000, 4) | — | — |
| stmt_28 | StmtNode | call | 0x6aeb18 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (ram, 0x6afab4, 8), (unique, 0x1000023d, 8), (unique, 0... | — | — |
| stmt_30 | StmtNode | return | 0x6aeb18 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6aeb18 | 16 |
| expr_33 | ExprNode | (unique, 0x1000023d, 8) (unique, 0x48700, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6aeb18 | 17 |
| expr_35 | ExprNode | (unique, 0x10000245, 8) (register, 0x4008, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6aeb18 | 18 |
| expr_37 | ExprNode | (unique, 0x1000024d, 8) (unique, 0x48400, 8) | — | — |
| stmt_38 | StmtNode | call | 0x6aeb28 | 19 |
| expr_39 | ExprNode | None (ram, 0x6afc28, 8), (unique, 0x48700, 8), (register, 0x4008, 8), (unique... | — | — |
| stmt_40 | StmtNode | branch | 0x6aeb2c | 20 |
| expr_41 | ExprNode | None (ram, 0x6aed04, 1) | — | — |
| stmt_42 | StmtNode | call | 0x6aeb4c | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (ram, 0x6b0468, 8), (unique, 0x10000225, 8), (unique, 0... | — | — |
| stmt_44 | StmtNode | return | 0x6aeb4c | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6aeb4c | 23 |
| expr_47 | ExprNode | (unique, 0x10000225, 8) (unique, 0x48700, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6aeb4c | 24 |
| expr_49 | ExprNode | (unique, 0x1000022d, 8) (register, 0x4008, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6aeb4c | 25 |
| expr_51 | ExprNode | (unique, 0x10000235, 8) (unique, 0x48400, 8) | — | — |
| stmt_52 | StmtNode | call | 0x6aeb6c | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (ram, 0x6b0704, 8), (unique, 0x48700, 8), (register, 0x... | — | — |
| stmt_54 | StmtNode | return | 0x6aeb6c | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | call | 0x6aeb8c | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (ram, 0x6b0364, 8), (unique, 0x1000029d, 8), (unique, 0... | — | — |
| stmt_58 | StmtNode | return | 0x6aeb8c | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6aeb8c | 30 |
| expr_61 | ExprNode | (unique, 0x1000029d, 8) (unique, 0x48700, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6aeb8c | 31 |
| expr_63 | ExprNode | (unique, 0x100002a5, 8) (register, 0x4008, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6aeb8c | 32 |
| expr_65 | ExprNode | (unique, 0x100002ad, 8) (unique, 0x48400, 8) | — | — |
| stmt_66 | StmtNode | call | 0x6aebac | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (ram, 0x6afe84, 8), (unique, 0x10000285, 8), (unique, 0... | — | — |
| stmt_68 | StmtNode | return | 0x6aebac | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6aebac | 35 |
| expr_71 | ExprNode | (unique, 0x10000285, 8) (unique, 0x48700, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6aebac | 36 |
| expr_73 | ExprNode | (unique, 0x1000028d, 8) (register, 0x4008, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6aebac | 37 |
| expr_75 | ExprNode | (unique, 0x10000295, 8) (unique, 0x48400, 8) | — | — |
| stmt_76 | StmtNode | call | 0x6aebcc | 38 |
| expr_77 | ExprNode | (register, 0x4000, 8) (ram, 0x6b02a4, 8), (unique, 0x1000026d, 8), (unique, 0... | — | — |
| stmt_78 | StmtNode | return | 0x6aebcc | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6aebcc | 40 |
| expr_81 | ExprNode | (unique, 0x1000026d, 8) (unique, 0x48700, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6aebcc | 41 |
| expr_83 | ExprNode | (unique, 0x10000275, 8) (register, 0x4008, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6aebcc | 42 |
| expr_85 | ExprNode | (unique, 0x1000027d, 8) (unique, 0x48400, 8) | — | — |
| stmt_86 | StmtNode | call | 0x6aebdc | 43 |
| expr_87 | ExprNode | None (ram, 0x6affb8, 8), (unique, 0x48700, 8), (register, 0x4008, 8), (unique... | — | — |
| stmt_88 | StmtNode | branch | 0x6aebe0 | 44 |
| expr_89 | ExprNode | None (ram, 0x6aed04, 1) | — | — |
| stmt_90 | StmtNode | call | 0x6aec00 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (ram, 0x6b0188, 8), (unique, 0x10000255, 8), (unique, 0... | — | — |
| stmt_92 | StmtNode | return | 0x6aec00 | 46 |
| expr_93 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6aec00 | 47 |
| expr_95 | ExprNode | (unique, 0x10000255, 8) (unique, 0x48700, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6aec00 | 48 |
| expr_97 | ExprNode | (unique, 0x1000025d, 8) (register, 0x4008, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6aec00 | 49 |
| expr_99 | ExprNode | (unique, 0x10000265, 8) (unique, 0x48400, 8) | — | — |
| stmt_100 | StmtNode | call | 0x6aec0c | 50 |
| expr_101 | ExprNode | None (ram, 0x6aed1c, 8), (unique, 0x48700, 8), (register, 0x4008, 8), (regist... | — | — |
| stmt_102 | StmtNode | branch | 0x6aec10 | 51 |
| expr_103 | ExprNode | None (ram, 0x6aed04, 1) | — | — |
| stmt_104 | StmtNode | call | 0x6aec18 | 52 |
| expr_105 | ExprNode | None (ram, 0x6af554, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_106 | StmtNode | branch | 0x6aec1c | 53 |
| expr_107 | ExprNode | None (ram, 0x6aed04, 1) | — | — |
| stmt_108 | StmtNode | call | 0x6aec24 | 54 |
| expr_109 | ExprNode | None (ram, 0x6af868, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_110 | StmtNode | branch | 0x6aec28 | 55 |
| expr_111 | ExprNode | None (ram, 0x6aed04, 1) | — | — |
| stmt_112 | StmtNode | call | 0x6aec48 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 8) (ram, 0x6afdd4, 8), (unique, 0x1000020d, 8), (unique, 0... | — | — |
| stmt_114 | StmtNode | return | 0x6aec48 | 57 |
| expr_115 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6aec48 | 58 |
| expr_117 | ExprNode | (unique, 0x1000020d, 8) (unique, 0x48700, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6aec48 | 59 |
| expr_119 | ExprNode | (unique, 0x10000215, 8) (register, 0x4008, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6aec48 | 60 |
| expr_121 | ExprNode | (unique, 0x1000021d, 8) (unique, 0x48400, 8) | — | — |
| stmt_122 | StmtNode | load | 0x6aec4c | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000104, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6aec4c | 62 |
| expr_125 | ExprNode | (unique, 0x10000104, 8) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | load | 0x6aec54 | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6aec54 | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_130 | StmtNode | call | 0x6aec58 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (unique, 0x48700, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6aec58 | 66 |
| expr_133 | ExprNode | (unique, 0x100001fc, 8) (register, 0x4000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6aec58 | 67 |
| expr_135 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (const, 0xda, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6aec58 | 68 |
| expr_137 | ExprNode | (register, 0x4018, 8) (register, 0x4018, 8), (const, 0xda, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6aec58 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 8) (unique, 0x100001fc, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6aec60 | 70 |
| expr_141 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x6aec60 | 71 |
| expr_143 | ExprNode | None (ram, 0x6aed04, 1), (unique, 0x31600, 1) | — | — |
| stmt_144 | StmtNode | load | 0x6aec64 | 72 |
| expr_145 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6aec64 | 73 |
| expr_147 | ExprNode | (unique, 0x1000010c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6aec64 | 74 |
| expr_149 | ExprNode | (unique, 0x1000019c, 8) (unique, 0x1000010c, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6aec64 | 75 |
| expr_151 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000019c, 8), (const, 0x5a, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6aec68 | 76 |
| expr_153 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000204, 1), (const, 0x7, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x6aec68 | 77 |
| expr_155 | ExprNode | (unique, 0x10000204, 1) (unique, 0x4a100, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x6aec6c | 78 |
| expr_157 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_158 | StmtNode | branch | 0x6aec70 | 79 |
| expr_159 | ExprNode | None (ram, 0x6aed04, 1), (register, 0x108, 1) | — | — |
| stmt_160 | StmtNode | load | 0x6aec74 | 80 |
| expr_161 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000205, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6aec74 | 81 |
| expr_163 | ExprNode | (unique, 0xbe00, 8) (unique, 0x48700, 8), (const, 0xe, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6aec74 | 82 |
| expr_165 | ExprNode | (unique, 0x10000205, 8) (unique, 0xbe00, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6aec78 | 83 |
| expr_167 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x5e1, 2) | — | — |
| stmt_168 | StmtNode | branch | 0x6aec7c | 84 |
| expr_169 | ExprNode | None (ram, 0x6aed04, 1), (register, 0x108, 1) | — | — |
| stmt_170 | StmtNode | call | 0x6aec88 | 85 |
| expr_171 | ExprNode | None (ram, 0x6b0978, 8), (register, 0x4008, 8), (register, 0x4000, 8), (regis... | — | — |
| stmt_172 | StmtNode | assignment | 0x6aec88 | 86 |
| expr_173 | ExprNode | (register, 0x4018, 1) (register, 0x4018, 8), (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x6aec8c | 87 |
| expr_175 | ExprNode | None (ram, 0x6aed04, 1) | — | — |
| stmt_176 | StmtNode | call | 0x6aec94 | 88 |
| expr_177 | ExprNode | None (ram, 0x6af9c4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_178 | StmtNode | branch | 0x6aec98 | 89 |
| expr_179 | ExprNode | None (ram, 0x6aed04, 1) | — | — |
| stmt_180 | StmtNode | call | 0x6aeca4 | 90 |
| expr_181 | ExprNode | None (ram, 0x6b056c, 8), (unique, 0x48700, 8), (register, 0x4008, 8), (regist... | — | — |
| stmt_182 | StmtNode | branch | 0x6aeca8 | 91 |
| expr_183 | ExprNode | None (ram, 0x6aed04, 1) | — | — |
| stmt_184 | StmtNode | load | 0x6aecac | 92 |
| expr_185 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6aecac | 93 |
| expr_187 | ExprNode | (unique, 0x10000124, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6aecac | 94 |
| expr_189 | ExprNode | (unique, 0x100001ac, 8) (unique, 0x10000124, 8), (const, 0x8, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6aecac | 95 |
| expr_191 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ac, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6aecb0 | 96 |
| expr_193 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | branch | 0x6aecb0 | 97 |
| expr_195 | ExprNode | None (ram, 0x6aed04, 1), (unique, 0x31600, 1) | — | — |
| stmt_196 | StmtNode | load | 0x6aecb4 | 98 |
| expr_197 | ExprNode | (unique, 0x100001dc, 8) (const, 0x1b1, 4), (unique, 0x1000013c, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6aecb4 | 99 |
| expr_199 | ExprNode | (unique, 0xc200, 8) (unique, 0x48700, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6aecb4 | 100 |
| expr_201 | ExprNode | (unique, 0x1000013c, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6aecb4 | 101 |
| expr_203 | ExprNode | (register, 0x4008, 8) (unique, 0x100001dc, 8) | — | — |
| stmt_204 | StmtNode | load | 0x6aecb8 | 102 |
| expr_205 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6aecb8 | 103 |
| expr_207 | ExprNode | (unique, 0x10000144, 8) (unique, 0x48700, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6aecb8 | 104 |
| expr_209 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000144, 8), (const, 0x8, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6aecbc | 105 |
| expr_211 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_212 | StmtNode | call | 0x6aecc0 | 106 |
| expr_213 | ExprNode | None (ram, 0x327220, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (unique... | — | — |
| stmt_214 | StmtNode | assignment | 0x6aecc4 | 107 |
| expr_215 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_216 | StmtNode | call | 0x6aecc8 | 108 |
| expr_217 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100001e4, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6aecc8 | 109 |
| expr_219 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8), (const, 0x7d, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6aecc8 | 110 |
| expr_221 | ExprNode | (unique, 0x100001e4, 8) (unique, 0x23700, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6aecd4 | 111 |
| expr_223 | ExprNode | (unique, 0x10000164, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6aecd4 | 112 |
| expr_225 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000164, 8), (const, 0x18, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6aecd8 | 113 |
| expr_227 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6aece0 | 114 |
| expr_229 | ExprNode | (unique, 0x100001ec, 8) (const, 0x0, 8), (const, 0x932830, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6aece0 | 115 |
| expr_231 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001ec, 8) | — | — |
| stmt_232 | StmtNode | call | 0x6aecf0 | 116 |
| expr_233 | ExprNode | None (ram, 0x6ad008, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (uniqu... | — | — |
| stmt_234 | StmtNode | assignment | 0x6aecf0 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff88, 8) (unique, 0x23700, 8), (const, 0x9d, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6aecf0 | 118 |
| expr_237 | ExprNode | (unique, 0x100001f4, 8) (unique, 0x23700, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6aecf4 | 119 |
| expr_239 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_240 | StmtNode | call | 0x6aecf8 | 120 |
| expr_241 | ExprNode | None (ram, 0x330470, 8), (unique, 0x23700, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6aecf8 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xa6, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x6aecfc | 122 |
| expr_245 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_246 | StmtNode | call | 0x6aed00 | 123 |
| expr_247 | ExprNode | None (ram, 0x327b80, 8), (unique, 0x23700, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6aed00 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xaf, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x6aed10 | 125 |
| expr_251 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | return | 0x6aed18 | 126 |
| expr_253 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6aeac4 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 1 | 0x6aeac4 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 2 | 0x6aeac4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 3 | 0x6aeac4 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 4 | 0x6aeacc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000fc, 8) | exact |
| 5 | 0x6aeacc | (unique, 0x100000fc, 8) = ptrsub((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x100000fc, 8) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6aead4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x6aead4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 8 | 0x6aead8 | (register, 0x4000, 4) = (register, 0x4040, 8)((unique, 0x48700, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (unique, 0x48700, 8) | inferred |
| 9 | 0x6aead8 | (unique, 0x100001d4, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x100001d4, 8) | (register, 0x4000, 4) | inferred |
| 10 | 0x6aead8 | (register, 0x4010, 8) = indirect((register, 0x4010, 8), (const, 0x24, 4)) | (register, 0x4010, 8) | (register, 0x4010, 8), (const, 0x24, 4) | inferred |
| 11 | 0x6aead8 | (register, 0x4018, 8) = indirect((register, 0x4018, 8), (const, 0x24, 4)) | (register, 0x4018, 8) | (register, 0x4018, 8), (const, 0x24, 4) | inferred |
| 12 | 0x6aead8 | (register, 0x4000, 8) = cast((unique, 0x100001d4, 8)) | (register, 0x4000, 8) | (unique, 0x100001d4, 8) | inferred |
| 13 | 0x6aeaf8 | goto *((register, 0x4000, 4)) |  | (register, 0x4000, 4) | inferred |
| 14 | 0x6aeb18 | (register, 0x4000, 8) = (ram, 0x6afab4, 8)((unique, 0x1000023d, 8), (unique, 0x10000245, 8), (unique, 0x1000024d, 8), (register, 0x4018, 8)) | (register, 0x4000, 8) | (ram, 0x6afab4, 8), (unique, 0x1000023d, 8), (unique, 0x10000245, 8... | inferred |
| 15 | 0x6aeb18 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 16 | 0x6aeb18 | (unique, 0x1000023d, 8) = cast((unique, 0x48700, 8)) | (unique, 0x1000023d, 8) | (unique, 0x48700, 8) | inferred |
| 17 | 0x6aeb18 | (unique, 0x10000245, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000245, 8) | (register, 0x4008, 8) | inferred |
| 18 | 0x6aeb18 | (unique, 0x1000024d, 8) = cast((unique, 0x48400, 8)) | (unique, 0x1000024d, 8) | (unique, 0x48400, 8) | inferred |
| 19 | 0x6aeb28 | (ram, 0x6afc28, 8)((unique, 0x48700, 8), (register, 0x4008, 8), (unique, 0x48400, 8)) |  | (ram, 0x6afc28, 8), (unique, 0x48700, 8), (register, 0x4008, 8), (u... | inferred |
| 20 | 0x6aeb2c | branch((ram, 0x6aed04, 1)) |  | (ram, 0x6aed04, 1) | inferred |
| 21 | 0x6aeb4c | (register, 0x4000, 8) = (ram, 0x6b0468, 8)((unique, 0x10000225, 8), (unique, 0x1000022d, 8), (unique, 0x10000235, 8), (register, 0x4018, 8)) | (register, 0x4000, 8) | (ram, 0x6b0468, 8), (unique, 0x10000225, 8), (unique, 0x1000022d, 8... | inferred |
| 22 | 0x6aeb4c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 23 | 0x6aeb4c | (unique, 0x10000225, 8) = cast((unique, 0x48700, 8)) | (unique, 0x10000225, 8) | (unique, 0x48700, 8) | inferred |
| 24 | 0x6aeb4c | (unique, 0x1000022d, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000022d, 8) | (register, 0x4008, 8) | inferred |
| 25 | 0x6aeb4c | (unique, 0x10000235, 8) = cast((unique, 0x48400, 8)) | (unique, 0x10000235, 8) | (unique, 0x48400, 8) | inferred |
| 26 | 0x6aeb6c | (register, 0x4000, 8) = (ram, 0x6b0704, 8)((unique, 0x48700, 8), (register, 0x4008, 8), (unique, 0x48400, 8)) | (register, 0x4000, 8) | (ram, 0x6b0704, 8), (unique, 0x48700, 8), (register, 0x4008, 8), (u... | inferred |
| 27 | 0x6aeb6c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 28 | 0x6aeb8c | (register, 0x4000, 8) = (ram, 0x6b0364, 8)((unique, 0x1000029d, 8), (unique, 0x100002a5, 8), (unique, 0x100002ad, 8), (register, 0x4018, 8)) | (register, 0x4000, 8) | (ram, 0x6b0364, 8), (unique, 0x1000029d, 8), (unique, 0x100002a5, 8... | inferred |
| 29 | 0x6aeb8c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 30 | 0x6aeb8c | (unique, 0x1000029d, 8) = cast((unique, 0x48700, 8)) | (unique, 0x1000029d, 8) | (unique, 0x48700, 8) | inferred |
| 31 | 0x6aeb8c | (unique, 0x100002a5, 8) = cast((register, 0x4008, 8)) | (unique, 0x100002a5, 8) | (register, 0x4008, 8) | inferred |
| 32 | 0x6aeb8c | (unique, 0x100002ad, 8) = cast((unique, 0x48400, 8)) | (unique, 0x100002ad, 8) | (unique, 0x48400, 8) | inferred |
| 33 | 0x6aebac | (register, 0x4000, 8) = (ram, 0x6afe84, 8)((unique, 0x10000285, 8), (unique, 0x1000028d, 8), (unique, 0x10000295, 8), (register, 0x4018, 8)) | (register, 0x4000, 8) | (ram, 0x6afe84, 8), (unique, 0x10000285, 8), (unique, 0x1000028d, 8... | inferred |
| 34 | 0x6aebac | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 35 | 0x6aebac | (unique, 0x10000285, 8) = cast((unique, 0x48700, 8)) | (unique, 0x10000285, 8) | (unique, 0x48700, 8) | inferred |
| 36 | 0x6aebac | (unique, 0x1000028d, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000028d, 8) | (register, 0x4008, 8) | inferred |
| 37 | 0x6aebac | (unique, 0x10000295, 8) = cast((unique, 0x48400, 8)) | (unique, 0x10000295, 8) | (unique, 0x48400, 8) | inferred |
| 38 | 0x6aebcc | (register, 0x4000, 8) = (ram, 0x6b02a4, 8)((unique, 0x1000026d, 8), (unique, 0x10000275, 8), (unique, 0x1000027d, 8), (register, 0x4018, 8)) | (register, 0x4000, 8) | (ram, 0x6b02a4, 8), (unique, 0x1000026d, 8), (unique, 0x10000275, 8... | inferred |
| 39 | 0x6aebcc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 40 | 0x6aebcc | (unique, 0x1000026d, 8) = cast((unique, 0x48700, 8)) | (unique, 0x1000026d, 8) | (unique, 0x48700, 8) | inferred |
| 41 | 0x6aebcc | (unique, 0x10000275, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000275, 8) | (register, 0x4008, 8) | inferred |
| 42 | 0x6aebcc | (unique, 0x1000027d, 8) = cast((unique, 0x48400, 8)) | (unique, 0x1000027d, 8) | (unique, 0x48400, 8) | inferred |
| 43 | 0x6aebdc | (ram, 0x6affb8, 8)((unique, 0x48700, 8), (register, 0x4008, 8), (unique, 0x48400, 8)) |  | (ram, 0x6affb8, 8), (unique, 0x48700, 8), (register, 0x4008, 8), (u... | inferred |
| 44 | 0x6aebe0 | branch((ram, 0x6aed04, 1)) |  | (ram, 0x6aed04, 1) | inferred |
| 45 | 0x6aec00 | (register, 0x4000, 8) = (ram, 0x6b0188, 8)((unique, 0x10000255, 8), (unique, 0x1000025d, 8), (unique, 0x10000265, 8), (register, 0x4018, 8)) | (register, 0x4000, 8) | (ram, 0x6b0188, 8), (unique, 0x10000255, 8), (unique, 0x1000025d, 8... | inferred |
| 46 | 0x6aec00 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 47 | 0x6aec00 | (unique, 0x10000255, 8) = cast((unique, 0x48700, 8)) | (unique, 0x10000255, 8) | (unique, 0x48700, 8) | inferred |
| 48 | 0x6aec00 | (unique, 0x1000025d, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000025d, 8) | (register, 0x4008, 8) | inferred |
| 49 | 0x6aec00 | (unique, 0x10000265, 8) = cast((unique, 0x48400, 8)) | (unique, 0x10000265, 8) | (unique, 0x48400, 8) | inferred |
| 50 | 0x6aec0c | (ram, 0x6aed1c, 8)((unique, 0x48700, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x6aed1c, 8), (unique, 0x48700, 8), (register, 0x4008, 8), (r... | inferred |
| 51 | 0x6aec10 | branch((ram, 0x6aed04, 1)) |  | (ram, 0x6aed04, 1) | inferred |
| 52 | 0x6aec18 | (ram, 0x6af554, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x6af554, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 53 | 0x6aec1c | branch((ram, 0x6aed04, 1)) |  | (ram, 0x6aed04, 1) | inferred |
| 54 | 0x6aec24 | (ram, 0x6af868, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x6af868, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 55 | 0x6aec28 | branch((ram, 0x6aed04, 1)) |  | (ram, 0x6aed04, 1) | inferred |
| 56 | 0x6aec48 | (register, 0x4000, 8) = (ram, 0x6afdd4, 8)((unique, 0x1000020d, 8), (unique, 0x10000215, 8), (unique, 0x1000021d, 8), (register, 0x4018, 8)) | (register, 0x4000, 8) | (ram, 0x6afdd4, 8), (unique, 0x1000020d, 8), (unique, 0x10000215, 8... | inferred |
| 57 | 0x6aec48 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 58 | 0x6aec48 | (unique, 0x1000020d, 8) = cast((unique, 0x48700, 8)) | (unique, 0x1000020d, 8) | (unique, 0x48700, 8) | inferred |
| 59 | 0x6aec48 | (unique, 0x10000215, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000215, 8) | (register, 0x4008, 8) | inferred |
| 60 | 0x6aec48 | (unique, 0x1000021d, 8) = cast((unique, 0x48400, 8)) | (unique, 0x1000021d, 8) | (unique, 0x48400, 8) | inferred |
| 61 | 0x6aec4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000104, 8) | exact |
| 62 | 0x6aec4c | (unique, 0x10000104, 8) = ptrsub((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x10000104, 8) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 63 | 0x6aec54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x6aec54 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 65 | 0x6aec58 | (register, 0x4000, 4) = (register, 0x4040, 8)((unique, 0x48700, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (unique, 0x48700, 8) | inferred |
| 66 | 0x6aec58 | (unique, 0x100001fc, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x100001fc, 8) | (register, 0x4000, 4) | inferred |
| 67 | 0x6aec58 | (register, 0x4010, 8) = indirect((register, 0x4010, 8), (const, 0xda, 4)) | (register, 0x4010, 8) | (register, 0x4010, 8), (const, 0xda, 4) | inferred |
| 68 | 0x6aec58 | (register, 0x4018, 8) = indirect((register, 0x4018, 8), (const, 0xda, 4)) | (register, 0x4018, 8) | (register, 0x4018, 8), (const, 0xda, 4) | inferred |
| 69 | 0x6aec58 | (register, 0x4000, 8) = cast((unique, 0x100001fc, 8)) | (register, 0x4000, 8) | (unique, 0x100001fc, 8) | inferred |
| 70 | 0x6aec60 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 71 | 0x6aec60 | if ((unique, 0x31600, 1)) goto (ram, 0x6aed04, 1) |  | (ram, 0x6aed04, 1), (unique, 0x31600, 1) | inferred |
| 72 | 0x6aec64 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 73 | 0x6aec64 | (unique, 0x1000010c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 74 | 0x6aec64 | (unique, 0x1000019c, 8) = ptrsub((unique, 0x1000010c, 8), (const, 0x0, 8)) | (unique, 0x1000019c, 8) | (unique, 0x1000010c, 8), (const, 0x0, 8) | inferred |
| 75 | 0x6aec64 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000019c, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000019c, 8), (const, 0x5a, 8) | inferred |
| 76 | 0x6aec68 | (unique, 0x24300, 1) = int_and((unique, 0x10000204, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000204, 1), (const, 0x7, 1) | inferred |
| 77 | 0x6aec68 | (unique, 0x10000204, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000204, 1) | (unique, 0x4a100, 1) | inferred |
| 78 | 0x6aec6c | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 79 | 0x6aec70 | if ((register, 0x108, 1)) goto (ram, 0x6aed04, 1) |  | (ram, 0x6aed04, 1), (register, 0x108, 1) | inferred |
| 80 | 0x6aec74 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000205, 8) | exact |
| 81 | 0x6aec74 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48700, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (unique, 0x48700, 8), (const, 0xe, 8) | inferred |
| 82 | 0x6aec74 | (unique, 0x10000205, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000205, 8) | (unique, 0xbe00, 8) | inferred |
| 83 | 0x6aec78 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x5e1, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x5e1, 2) | inferred |
| 84 | 0x6aec7c | if ((register, 0x108, 1)) goto (ram, 0x6aed04, 1) |  | (ram, 0x6aed04, 1), (register, 0x108, 1) | inferred |
| 85 | 0x6aec88 | (ram, 0x6b0978, 8)((register, 0x4008, 8), (register, 0x4000, 8), (register, 0x4010, 8), (register, 0x4018, 1)) |  | (ram, 0x6b0978, 8), (register, 0x4008, 8), (register, 0x4000, 8), (... | inferred |
| 86 | 0x6aec88 | (register, 0x4018, 1) = subpiece((register, 0x4018, 8), (const, 0x0, 4)) | (register, 0x4018, 1) | (register, 0x4018, 8), (const, 0x0, 4) | inferred |
| 87 | 0x6aec8c | branch((ram, 0x6aed04, 1)) |  | (ram, 0x6aed04, 1) | inferred |
| 88 | 0x6aec94 | (ram, 0x6af9c4, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x6af9c4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 89 | 0x6aec98 | branch((ram, 0x6aed04, 1)) |  | (ram, 0x6aed04, 1) | inferred |
| 90 | 0x6aeca4 | (ram, 0x6b056c, 8)((unique, 0x48700, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x6b056c, 8), (unique, 0x48700, 8), (register, 0x4008, 8), (r... | inferred |
| 91 | 0x6aeca8 | branch((ram, 0x6aed04, 1)) |  | (ram, 0x6aed04, 1) | inferred |
| 92 | 0x6aecac | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 93 | 0x6aecac | (unique, 0x10000124, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x10000124, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 94 | 0x6aecac | (unique, 0x100001ac, 8) = ptrsub((unique, 0x10000124, 8), (const, 0x8, 8)) | (unique, 0x100001ac, 8) | (unique, 0x10000124, 8), (const, 0x8, 8) | inferred |
| 95 | 0x6aecac | (unique, 0xc200, 8) = ptradd((unique, 0x100001ac, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ac, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 96 | 0x6aecb0 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 97 | 0x6aecb0 | if ((unique, 0x31600, 1)) goto (ram, 0x6aed04, 1) |  | (ram, 0x6aed04, 1), (unique, 0x31600, 1) | inferred |
| 98 | 0x6aecb4 | (unique, 0x100001dc, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001dc, 8) | (const, 0x1b1, 4), (unique, 0x1000013c, 8) | exact |
| 99 | 0x6aecb4 | (unique, 0xc200, 8) = ptradd((unique, 0x48700, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x48700, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 100 | 0x6aecb4 | (unique, 0x1000013c, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000013c, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 101 | 0x6aecb4 | (register, 0x4008, 8) = cast((unique, 0x100001dc, 8)) | (register, 0x4008, 8) | (unique, 0x100001dc, 8) | inferred |
| 102 | 0x6aecb8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 103 | 0x6aecb8 | (unique, 0x10000144, 8) = ptradd((unique, 0x48700, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000144, 8) | (unique, 0x48700, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 104 | 0x6aecb8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000144, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000144, 8), (const, 0x8, 8) | inferred |
| 105 | 0x6aecbc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 106 | 0x6aecc0 | (ram, 0x327220, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (unique, 0x48f00, 4)) |  | (ram, 0x327220, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (u... | inferred |
| 107 | 0x6aecc4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 108 | 0x6aecc8 | (ram, 0x32b7f0, 8)((unique, 0x100001e4, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100001e4, 8) | inferred |
| 109 | 0x6aecc8 | (register, 0x4000, 8) = indirect((const, 0x0, 8), (const, 0x7d, 4)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0x7d, 4) | inferred |
| 110 | 0x6aecc8 | (unique, 0x100001e4, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001e4, 8) | (unique, 0x23700, 8) | inferred |
| 111 | 0x6aecd4 | (unique, 0x10000164, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x10000164, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 112 | 0x6aecd4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000164, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x10000164, 8), (const, 0x18, 8) | inferred |
| 113 | 0x6aecd8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 114 | 0x6aece0 | (unique, 0x100001ec, 8) = ptrsub((const, 0x0, 8), (const, 0x932830, 8)) | (unique, 0x100001ec, 8) | (const, 0x0, 8), (const, 0x932830, 8) | inferred |
| 115 | 0x6aece0 | (unique, 0x23700, 8) = cast((unique, 0x100001ec, 8)) | (unique, 0x23700, 8) | (unique, 0x100001ec, 8) | inferred |
| 116 | 0x6aecf0 | (ram, 0x6ad008, 8)((register, 0x4000, 8), (register, 0x40a8, 8), (unique, 0x100001f4, 8), (unique, 0x23700, 8), (const, 0xffffffff, 4), (const, 0x0, 1)) |  | (ram, 0x6ad008, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (... | inferred |
| 117 | 0x6aecf0 | (stack, 0xffffffffffffff88, 8) = indirect((unique, 0x23700, 8), (const, 0x9d, 4)) | (stack, 0xffffffffffffff88, 8) | (unique, 0x23700, 8), (const, 0x9d, 4) | inferred |
| 118 | 0x6aecf0 | (unique, 0x100001f4, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001f4, 8) | (unique, 0x23700, 8) | inferred |
| 119 | 0x6aecf4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 120 | 0x6aecf8 | (ram, 0x330470, 8)((unique, 0x23700, 8)) |  | (ram, 0x330470, 8), (unique, 0x23700, 8) | inferred |
| 121 | 0x6aecf8 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xa6, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xa6, 4) | inferred |
| 122 | 0x6aecfc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 123 | 0x6aed00 | (ram, 0x327b80, 8)((unique, 0x23700, 8)) |  | (ram, 0x327b80, 8), (unique, 0x23700, 8) | inferred |
| 124 | 0x6aed00 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xaf, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xaf, 4) | inferred |
| 125 | 0x6aed10 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 126 | 0x6aed18 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -120 | local_78 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x6aeab0\n0x6aeaf8"]
    BB1["Block 1\n0x6aecac\n0x6aecb0"]
    BB2["Block 2\n0x6aecb4\n0x6aed00"]
    BB3["Block 3\n0x6aec9c\n0x6aeca8"]
    BB4["Block 4\n0x6aec90\n0x6aec98"]
    BB5["Block 5\n0x6aec4c\n0x6aec60"]
    BB6["Block 6\n0x6aec64\n0x6aec70"]
    BB7["Block 7\n0x6aec74\n0x6aec7c"]
    BB8["Block 8\n0x6aec80\n0x6aec8c"]
    BB9["Block 9\n0x6aec2c\n0x6aec48"]
    BB10["Block 10\n0x6aeb50\n0x6aeb6c"]
    BB11["Block 11\n0x6aec20\n0x6aec28"]
    BB12["Block 12\n0x6aec14\n0x6aec1c"]
    BB13["Block 13\n0x6aec04\n0x6aec10"]
    BB14["Block 14\n0x6aeb30\n0x6aeb4c"]
    BB15["Block 15\n0x6aeb1c\n0x6aeb2c"]
    BB16["Block 16\n0x6aeafc\n0x6aeb18"]
    BB17["Block 17\n0x6aebe4\n0x6aec00"]
    BB18["Block 18\n0x6aebd0\n0x6aebe0"]
    BB19["Block 19\n0x6aebb0\n0x6aebcc"]
    BB20["Block 20\n0x6aeb90\n0x6aebac"]
    BB21["Block 21\n0x6aed04\n0x6aed18"]
    BB22["Block 22\n0x6aeb70\n0x6aeb8c"]
    BB0 -->|"switch case"| BB22
    BB0 -->|"switch case"| BB21
    BB0 -->|"switch case"| BB20
    BB0 -->|"switch case"| BB19
    BB0 -->|"switch case"| BB18
    BB0 -->|"switch case"| BB17
    BB0 -->|"switch case"| BB16
    BB0 -->|"switch case"| BB15
    BB0 -->|"switch case"| BB14
    BB0 -->|"switch case"| BB13
    BB0 -->|"switch case"| BB12
    BB0 -->|"switch case"| BB11
    BB0 -->|"switch case"| BB10
    BB0 -->|"switch case"| BB9
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB1
    BB1 -->|"branch false"| BB21
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB21
    BB3 -->|"fallthrough"| BB21
    BB4 -->|"fallthrough"| BB21
    BB5 -->|"branch false"| BB21
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB21
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB21
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB21
    BB11 -->|"fallthrough"| BB21
    BB12 -->|"fallthrough"| BB21
    BB13 -->|"fallthrough"| BB21
    BB15 -->|"fallthrough"| BB21
    BB18 -->|"fallthrough"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6aeab0 | 0x6aeaf8 | 0 | 18 |
| 1 | 0x6aecac | 0x6aecb0 | 1 | 2 |
| 2 | 0x6aecb4 | 0x6aed00 | 1 | 1 |
| 3 | 0x6aec9c | 0x6aeca8 | 1 | 1 |
| 4 | 0x6aec90 | 0x6aec98 | 1 | 1 |
| 5 | 0x6aec4c | 0x6aec60 | 1 | 2 |
| 6 | 0x6aec64 | 0x6aec70 | 1 | 2 |
| 7 | 0x6aec74 | 0x6aec7c | 1 | 2 |
| 8 | 0x6aec80 | 0x6aec8c | 1 | 1 |
| 9 | 0x6aec2c | 0x6aec48 | 1 | 0 |
| 10 | 0x6aeb50 | 0x6aeb6c | 1 | 0 |
| 11 | 0x6aec20 | 0x6aec28 | 1 | 1 |
| 12 | 0x6aec14 | 0x6aec1c | 1 | 1 |
| 13 | 0x6aec04 | 0x6aec10 | 1 | 1 |
| 14 | 0x6aeb30 | 0x6aeb4c | 1 | 0 |
| 15 | 0x6aeb1c | 0x6aeb2c | 1 | 1 |
| 16 | 0x6aeafc | 0x6aeb18 | 1 | 0 |
| 17 | 0x6aebe4 | 0x6aec00 | 1 | 0 |
| 18 | 0x6aebd0 | 0x6aebe0 | 1 | 1 |
| 19 | 0x6aebb0 | 0x6aebcc | 1 | 0 |
| 20 | 0x6aeb90 | 0x6aebac | 1 | 0 |
| 21 | 0x6aed04 | 0x6aed18 | 14 | 0 |
| 22 | 0x6aeb70 | 0x6aeb8c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 25 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x6aeab0\n0x6aeae7"]
    BB1["Block 1\n0x6aeae8\n0x6aeaf7"]
    BB2["Block 2\n0x6aeaf8\n0x6aeafb"]
    BB3["Block 3\n0x6aeafc\n0x6aeb1b"]
    BB4["Block 4\n0x6aeb1c\n0x6aeb2f"]
    BB5["Block 5\n0x6aeb30\n0x6aeb4f"]
    BB6["Block 6\n0x6aeb50\n0x6aeb6f"]
    BB7["Block 7\n0x6aeb70\n0x6aeb8f"]
    BB8["Block 8\n0x6aeb90\n0x6aebaf"]
    BB9["Block 9\n0x6aebb0\n0x6aebcf"]
    BB10["Block 10\n0x6aebd0\n0x6aebe3"]
    BB11["Block 11\n0x6aebe4\n0x6aec03"]
    BB12["Block 12\n0x6aec04\n0x6aec13"]
    BB13["Block 13\n0x6aec14\n0x6aec1f"]
    BB14["Block 14\n0x6aec20\n0x6aec2b"]
    BB15["Block 15\n0x6aec2c\n0x6aec4b"]
    BB16["Block 16\n0x6aec4c\n0x6aec63"]
    BB17["Block 17\n0x6aec64\n0x6aec73"]
    BB18["Block 18\n0x6aec74\n0x6aec7f"]
    BB19["Block 19\n0x6aec80\n0x6aec8f"]
    BB20["Block 20\n0x6aec90\n0x6aec9b"]
    BB21["Block 21\n0x6aec9c\n0x6aecab"]
    BB22["Block 22\n0x6aecac\n0x6aecb3"]
    BB23["Block 23\n0x6aecb4\n0x6aed03"]
    BB24["Block 24\n0x6aed04\n0x6aed1b"]
    BB0 -->|"CONDITIONAL JUMP"| BB24
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB7
    BB2 -->|"COMPUTED JUMP"| BB24
    BB2 -->|"COMPUTED JUMP"| BB8
    BB2 -->|"COMPUTED JUMP"| BB9
    BB2 -->|"COMPUTED JUMP"| BB10
    BB2 -->|"COMPUTED JUMP"| BB11
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB4
    BB2 -->|"COMPUTED JUMP"| BB5
    BB2 -->|"COMPUTED JUMP"| BB12
    BB2 -->|"COMPUTED JUMP"| BB13
    BB2 -->|"COMPUTED JUMP"| BB14
    BB2 -->|"COMPUTED JUMP"| BB6
    BB2 -->|"COMPUTED JUMP"| BB15
    BB2 -->|"COMPUTED JUMP"| BB16
    BB2 -->|"COMPUTED JUMP"| BB20
    BB2 -->|"COMPUTED JUMP"| BB21
    BB2 -->|"COMPUTED JUMP"| BB22
    BB4 -->|"UNCONDITIONAL JUMP"| BB24
    BB10 -->|"UNCONDITIONAL JUMP"| BB24
    BB12 -->|"UNCONDITIONAL JUMP"| BB24
    BB13 -->|"UNCONDITIONAL JUMP"| BB24
    BB14 -->|"UNCONDITIONAL JUMP"| BB24
    BB16 -->|"CONDITIONAL JUMP"| BB24
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB24
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB24
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB24
    BB20 -->|"UNCONDITIONAL JUMP"| BB24
    BB21 -->|"UNCONDITIONAL JUMP"| BB24
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6aeab0 | 0x6aeae7 | 14 |
| 1 | 0x6aeae8 | 0x6aeaf7 | 4 |
| 2 | 0x6aeaf8 | 0x6aeafb | 1 |
| 3 | 0x6aeafc | 0x6aeb1b | 8 |
| 4 | 0x6aeb1c | 0x6aeb2f | 5 |
| 5 | 0x6aeb30 | 0x6aeb4f | 8 |
| 6 | 0x6aeb50 | 0x6aeb6f | 8 |
| 7 | 0x6aeb70 | 0x6aeb8f | 8 |
| 8 | 0x6aeb90 | 0x6aebaf | 8 |
| 9 | 0x6aebb0 | 0x6aebcf | 8 |
| 10 | 0x6aebd0 | 0x6aebe3 | 5 |
| 11 | 0x6aebe4 | 0x6aec03 | 8 |
| 12 | 0x6aec04 | 0x6aec13 | 4 |
| 13 | 0x6aec14 | 0x6aec1f | 3 |
| 14 | 0x6aec20 | 0x6aec2b | 3 |
| 15 | 0x6aec2c | 0x6aec4b | 8 |
| 16 | 0x6aec4c | 0x6aec63 | 6 |
| 17 | 0x6aec64 | 0x6aec73 | 4 |
| 18 | 0x6aec74 | 0x6aec7f | 3 |
| 19 | 0x6aec80 | 0x6aec8f | 4 |
| 20 | 0x6aec90 | 0x6aec9b | 3 |
| 21 | 0x6aec9c | 0x6aecab | 4 |
| 22 | 0x6aecac | 0x6aecb3 | 2 |
| 23 | 0x6aecb4 | 0x6aed03 | 20 |
| 24 | 0x6aed04 | 0x6aed1b | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 0 | 4 |
| 0 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 0 | 9 |
| 0 | 10 |
| 0 | 11 |
| 0 | 12 |
| 0 | 13 |
| 0 | 14 |
| 0 | 15 |
| 0 | 16 |
| 0 | 17 |
| 0 | 18 |
| 0 | 19 |
| 0 | 20 |
| 0 | 21 |
| 0 | 22 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 18 | 0..17 | 22, 21, 20, 19, 18, 17, 16, 15, 14, 13, 12, 11, 10, 9, 5, 4, 3, 1 | out_edges=18 |
| jump_table_candidate | 0 | 0x6aeaf8 | None | unknown |  | LOAD, PTRADD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPedGroup | CPedGroup * |
| parameter | rEventGroupEvent | CEventGroupEvent * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x6afab4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x6afc28, 8) |
| call_arg | callee: (ram, 0x6b0468, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x6b0704, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x6b0364, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x6afe84, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x6b02a4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x6affb8, 8) |
| call_arg | callee: (ram, 0x6b0188, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x6aed1c, 8) |
| call_arg | callee: (ram, 0x6af554, 8) |
| call_arg | callee: (ram, 0x6af868, 8) |
| call_arg | callee: (ram, 0x6afdd4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x6b0978, 8) |
| call_arg | callee: (ram, 0x6af9c4, 8) |
| call_arg | callee: (ram, 0x6b056c, 8) |
| call_arg | callee: (ram, 0x327220, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| call_arg | callee: (ram, 0x6ad008, 8) |
| call_arg | callee: (ram, 0x330470, 8) |

## Call Graph

```mermaid
flowchart LR
    ComputeEventResponseTasks["ComputeEventResponseTasks"]
    Process_caller["Process"]
    Process_caller --> ComputeEventResponseTasks
    ComputeEventResponseTasks_caller["ComputeEventResponseTasks"]
    ComputeEventResponseTasks_caller --> ComputeEventResponseTasks
    None_callee[""]
    ComputeEventResponseTasks --->|"indirect"| None_callee
    ComputeResponsePedThreat_callee["ComputeResponsePedThreat"]
    ComputeEventResponseTasks -->|"call"| ComputeResponsePedThreat_callee
    ComputeResponsePedFriend_callee["ComputeResponsePedFriend"]
    ComputeEventResponseTasks -->|"call"| ComputeResponsePedFriend_callee
    ComputeResponseVehicleDamage_callee["ComputeResponseVehicleDamage"]
    ComputeEventResponseTasks -->|"call"| ComputeResponseVehicleDamage_callee
    ComputeResponsePlayerCommand_callee["ComputeResponsePlayerCommand"]
    ComputeEventResponseTasks -->|"call"| ComputeResponsePlayerCommand_callee
    ComputeResponseDraggedOutCar_callee["ComputeResponseDraggedOutCar"]
    ComputeEventResponseTasks -->|"call"| ComputeResponseDraggedOutCar_callee
    ComputeResponseDamage_callee["ComputeResponseDamage"]
    ComputeEventResponseTasks -->|"call"| ComputeResponseDamage_callee
    ComputeResponseShotFired_callee["ComputeResponseShotFired"]
    ComputeEventResponseTasks -->|"call"| ComputeResponseShotFired_callee
    ComputeResponseSexyPed_callee["ComputeResponseSexyPed"]
    ComputeEventResponseTasks -->|"call"| ComputeResponseSexyPed_callee
    ComputeResponseGunAimedAt_callee["ComputeResponseGunAimedAt"]
    ComputeEventResponseTasks -->|"call"| ComputeResponseGunAimedAt_callee
    ComputeResponseLeaderEnteredCar_callee["ComputeResponseLeaderEnteredCar"]
    ComputeEventResponseTasks -->|"call"| ComputeResponseLeaderEnteredCar_callee
    ComputeResponseLeaderExitedCar_callee["ComputeResponseLeaderExitedCar"]
    ComputeEventResponseTasks -->|"call"| ComputeResponseLeaderExitedCar_callee
    ComputeResponsLeaderQuitEnteringCar_callee["ComputeResponsLeaderQuitEnteringCar"]
    ComputeEventResponseTasks -->|"call"| ComputeResponsLeaderQuitEnteringCar_callee
    ComputeResponseSeenCop_callee["ComputeResponseSeenCop"]
    ComputeEventResponseTasks -->|"call"| ComputeResponseSeenCop_callee
    None_callee[""]
    ComputeEventResponseTasks --->|"indirect"| None_callee
    ComputeFleePedResponse_callee["ComputeFleePedResponse"]
    ComputeEventResponseTasks -->|"call"| ComputeFleePedResponse_callee
    ComputeResponseLeaderEnterExit_callee["ComputeResponseLeaderEnterExit"]
    ComputeEventResponseTasks -->|"call"| ComputeResponseLeaderEnterExit_callee
    ComputeResponseNewGangMember_callee["ComputeResponseNewGangMember"]
    ComputeEventResponseTasks -->|"call"| ComputeResponseNewGangMember_callee
    CTaskGoToVehicleAndLean_callee["CTaskGoToVehicleAndLean"]
    ComputeEventResponseTasks -->|"call"| CTaskGoToVehicleAndLean_callee
    CTaskSimple_callee["CTaskSimple"]
    ComputeEventResponseTasks -->|"call"| CTaskSimple_callee
    SetTask_callee["SetTask"]
    ComputeEventResponseTasks -->|"call"| SetTask_callee
    _CTask_callee["~CTask"]
    ComputeEventResponseTasks -->|"call"| _CTask_callee
    _CTaskGoToVehicleAndLean_callee["~CTaskGoToVehicleAndLean"]
    ComputeEventResponseTasks -->|"call"| _CTaskGoToVehicleAndLean_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CPedGroupIntelligence` | `0x6ae61c` |
| `ComputeEventResponseTasks` | `CPedGroupIntelligence` | `0x6aea78` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6aead8` | Yes | No |  |
| `ComputeResponsePedThreat` | `CGroupEventHandler` | `0x6afab4` | `0x6aeb18` | No | No |  |
| `ComputeResponsePedFriend` | `CGroupEventHandler` | `0x6afc28` | `0x6aeb28` | No | No |  |
| `ComputeResponseVehicleDamage` | `CGroupEventHandler` | `0x6b0468` | `0x6aeb4c` | No | No |  |
| `ComputeResponsePlayerCommand` | `CGroupEventHandler` | `0x6b0704` | `0x6aeb6c` | No | No |  |
| `ComputeResponseDraggedOutCar` | `CGroupEventHandler` | `0x6b0364` | `0x6aeb8c` | No | No |  |
| `ComputeResponseDamage` | `CGroupEventHandler` | `0x6afe84` | `0x6aebac` | No | No |  |
| `ComputeResponseShotFired` | `CGroupEventHandler` | `0x6b02a4` | `0x6aebcc` | No | No |  |
| `ComputeResponseSexyPed` | `CGroupEventHandler` | `0x6affb8` | `0x6aebdc` | No | No |  |
| `ComputeResponseGunAimedAt` | `CGroupEventHandler` | `0x6b0188` | `0x6aec00` | No | No |  |
| `ComputeResponseLeaderEnteredCar` | `CGroupEventHandler` | `0x6aed1c` | `0x6aec0c` | No | No |  |
| `ComputeResponseLeaderExitedCar` | `CGroupEventHandler` | `0x6af554` | `0x6aec18` | No | No |  |
| `ComputeResponsLeaderQuitEnteringCar` | `CGroupEventHandler` | `0x6af868` | `0x6aec24` | No | No |  |
| `ComputeResponseSeenCop` | `CGroupEventHandler` | `0x6afdd4` | `0x6aec48` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6aec58` | Yes | No |  |
| `ComputeFleePedResponse` | `CGroupEventHandler` | `0x6b0978` | `0x6aec88` | No | No |  |
| `ComputeResponseLeaderEnterExit` | `CGroupEventHandler` | `0x6af9c4` | `0x6aec94` | No | No |  |
| `ComputeResponseNewGangMember` | `CGroupEventHandler` | `0x6b056c` | `0x6aeca4` | No | No |  |
| `CTaskGoToVehicleAndLean` | `CTaskGoToVehicleAndLean` | `0x327220` | `0x6aecc0` | No | Yes | CTaskGoToVehicleAndLean |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6aecc8` | No | Yes | CTaskSimple |
| `SetTask` | `CPedGroupIntelligence` | `0x6ad008` | `0x6aecf0` | No | No |  |
| `~CTask` | `CTask` | `0x330470` | `0x6aecf8` | No | Yes | ~CTask |
| `~CTaskGoToVehicleAndLean` | `CTaskGoToVehicleAndLean` | `0x327b80` | `0x6aed00` | No | Yes | ~CTaskGoToVehicleAndLean |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87d5c0` | — | — | INDIRECTION | No | Yes |
| `0x8e4c90` | — | — | DATA | No | Yes |
| `0x6ae8b4` | CPedGroupIntelligence::Process | CPedGroupIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ae9a4` | CPedGroupIntelligence::Process | CPedGroupIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aeaac` | CPedGroupIntelligence::ComputeEventResponseTasks | CPedGroupIntelligence | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CGroupEventHandler`

```mermaid
classDiagram
    class CGroupEventHandler {
        undefined ?
        ComputeEventResponseTasks()
        ComputeResponseLeaderEnteredCar()
        ComputeResponseLeaderExitedCar()
        ComputeResponsLeaderQuitEnteringCar()
        ComputeResponseLeaderEnterExit()
    }
    note "No inheritance relations found"
```

