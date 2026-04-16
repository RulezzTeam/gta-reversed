# Function: `ControlSubTask`

> **Qualified Name:** `CTaskComplexEnterCar::ControlSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ffc18` |
| **Signature** | `CTask * ControlSubTask(CTaskComplexEnterCar * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexEnterCar` |
| **Class** | `CTaskComplexEnterCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 178 |
| **Body Range** | `0x6ffc18` .. `0x6ffedf` |

## Function Metadata

**Comment:**

TaskCar.cpp:2951
DWARF DIE: effa2f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * ControlSubTask(CTaskComplexEnterCar * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ffc18
 * Qualified namespace: CTaskComplexEnterCar
 * Class / struct (namespace): CTaskComplexEnterCar
 * Signature: CTask * ControlSubTask(CTaskComplexEnterCar * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: IsPlayerToQuitCarEnter @ 0x3319e0 | CCarEnterExit
 * CALLEE: IsGroupLeader @ 0x32e3f0 | CPedGroups
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: GetPedsGroup @ 0x31a3b0 | CPedGroups
 * CALLEE: IsLeader @ 0x32c650 | CPedGroupMembership
 * CALLEE: operator_new @ 0x327c00 | CEvent
 * CALLEE: CEvent @ 0x32e540 | CEvent
 * CALLEE: CEventGroupEvent @ 0x329410 | CEventGroupEvent
 * CALLEE: AddEvent @ 0x32f6c0 | CPedGroupIntelligence
 * CALLEE: ~CEventGroupEvent @ 0x32d150 | CEventGroupEvent
 * CALLEE: ComputeSlowJackedPed @ 0x323f30 | CCarEnterExit
 * CALLEE: IsVehicleHealthy @ 0x328600 | CCarEnterExit
 * CALLEE: IsPedHealthy @ 0x330f20 | CCarEnterExit
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: bool | bool
 * TYPE: CEvent * | CEvent
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: byte | byte
 * TYPE: CTask * | CTask
 * TYPE: CTaskComplexEnterCar * | CTaskComplexEnterCar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:2951
   DWARF DIE: effa2f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * ControlSubTask(CTaskComplexEnterCar * this, CPed * pPed) */

CTask * __thiscall CTaskComplexEnterCar::ControlSubTask(CTaskComplexEnterCar *this,CPed *pPed)

{
  bool bVar1;
  int iVar2;
  CPedGroup *pCVar3;
  CEvent *pCVar4;
  CPed *pCVar5;
  byte bVar6;
  CTask *pCVar7;
  byte bVar8;
  CTask *pCVar9;
  CEventGroupEvent CStack_60;
  
                    /* Unresolved local var: CTask * pReturnSubTask@[???] */
  pCVar9 = (this->super_CTaskComplex).m_pSubTask;
  bVar1 = CPed::IsPlayer(pPed);
  if ((((bVar1) && (((byte)this->field_0x20 >> 2 & 1) == 0)) &&
      (this->m_pTargetVehicle != (CVehicle *)0x0)) &&
     (bVar1 = CCarEnterExit::IsPlayerToQuitCarEnter
                        (pPed,this->m_pTargetVehicle,this->m_iEnterCarStartTime,
                         (this->super_CTaskComplex).m_pSubTask), bVar1)) {
                    /* Begin: lexical_block_0
                       Unresolved local var: CPed * pTempDraggedPed@[???] */
                    /* Begin: lexical_block_0_0
                       Unresolved local var: CPedGroup * pPedGroup@[???] */
    if ((((this->field_0x20 & 7) == 1) && (bVar1 = CPedGroups::IsGroupLeader(pPed), bVar1)) &&
       ((iVar2 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])(), iVar2 != 0x327 &&
        ((pCVar3 = CPedGroups::GetPedsGroup(pPed), pCVar3 != (CPedGroup *)0x0 &&
         (bVar1 = CPedGroupMembership::IsLeader(&pCVar3->m_membership,pPed), bVar1)))))) {
                    /* Begin: lexical_block_0_0_1
                       Unresolved local var: CEventLeaderQuitEnteringCarAsDriver *
                       pEventLeaderQuitEnteringCarAsDriver@[???]
                       Unresolved local var: CEventGroupEvent eventGroupEvent@[???] */
      pCVar4 = CEvent::operator_new(0x10);
                    /* Begin: inline void
                       CEventLeaderQuitEnteringCarAsDriver(CEventLeaderQuitEnteringCarAsDriver *
                       this) */
      CEvent::CEvent(pCVar4);
      pCVar4->_vptr_CEvent = (_func_int **)&PTR__CEvent_00936b88;
      CEventGroupEvent::CEventGroupEvent(&CStack_60,pPed,pCVar4);
      CPedGroupIntelligence::AddEvent(&pCVar3->m_intelligence,&CStack_60.super_CEvent);
      CEventGroupEvent::~CEventGroupEvent(&CStack_60);
    }
    if ((this->m_iTargetDoor < 1) ||
       (pCVar5 = CCarEnterExit::ComputeSlowJackedPed(this->m_pTargetVehicle,this->m_iTargetDoor),
       pCVar5 == (CPed *)0x0)) {
      bVar6 = 4;
      bVar8 = 0xfb;
    }
    else {
      bVar8 = 0xfd;
      bVar1 = ((pCVar5->m_nPedFlags).field_0x3 & 0x20) == 0;
      if (bVar1) {
        bVar8 = 0xfb;
      }
      bVar6 = 2;
      if (bVar1) {
        bVar6 = 4;
      }
    }
    this->field_0x20 = this->field_0x20 & bVar8 | bVar6;
  }
  if (((this->m_pTargetVehicle == (CVehicle *)0x0) ||
      (bVar1 = CCarEnterExit::IsVehicleHealthy(this->m_pTargetVehicle), !bVar1)) ||
     (bVar1 = CCarEnterExit::IsPedHealthy(pPed), !bVar1)) {
    pCVar7 = (this->super_CTaskComplex).m_pSubTask;
    this->m_bIsAborting = true;
    (*pCVar7->_vptr_CTask[7])(pCVar7,pPed,0,0);
  }
  else if (((this->field_0x20 & 1) != 0) || (bVar1 = CPed::IsPlayer(pPed), bVar1)) {
    iVar2 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
    if (iVar2 < 800) {
      if ((iVar2 != 200) && (iVar2 != 0x2cb)) goto LAB_006ffdd8;
    }
    else if ((iVar2 != 0x32a) && (iVar2 != 800)) goto LAB_006ffdd8;
    bVar1 = CPed::IsPlayer(pPed);
    if ((bVar1) &&
       (bVar1 = CCarEnterExit::IsPlayerToQuitCarEnter
                          (pPed,this->m_pTargetVehicle,this->m_iEnterCarStartTime,
                           (this->super_CTaskComplex).m_pSubTask), bVar1)) {
      if (((this->field_0x20 & 7) == 1) && (bVar1 = CPedGroups::IsGroupLeader(pPed), bVar1)) {
                    /* Begin: lexical_block_1
                       Unresolved local var: CPedGroup * pPedGroup@[???] */
        pCVar3 = CPedGroups::GetPedsGroup(pPed);
        pCVar9 = (CTask *)0x0;
        if (pCVar3 == (CPedGroup *)0x0) goto LAB_006ffdd8;
        bVar1 = CPedGroupMembership::IsLeader(&pCVar3->m_membership,pPed);
        if (bVar1) {
                    /* Begin: lexical_block_1_1
                       Unresolved local var: CEventLeaderQuitEnteringCarAsDriver *
                       pEventLeaderQuitEnteringCarAsDriver@[???]
                       Unresolved local var: CEventGroupEvent eventGroupEvent@[???] */
          pCVar4 = CEvent::operator_new(0x10);
                    /* Begin: inline void
                       CEventLeaderQuitEnteringCarAsDriver(CEventLeaderQuitEnteringCarAsDriver *
                       this) */
          CEvent::CEvent(pCVar4);
          pCVar4->_vptr_CEvent = (_func_int **)&PTR__CEvent_00936b88;
          CEventGroupEvent::CEventGroupEvent(&CStack_60,pPed,pCVar4);
          CPedGroupIntelligence::AddEvent(&pCVar3->m_intelligence,&CStack_60.super_CEvent);
          CEventGroupEvent::~CEventGroupEvent(&CStack_60);
        }
      }
      pCVar9 = (CTask *)0x0;
    }
  }
LAB_006ffdd8:
  iVar2 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
                    /* Begin: lexical_block_2
                       Unresolved local var: CTaskComplexGoToCarDoorAndStandStill * p@[???] */
  if ((iVar2 == 800) &&
     (pCVar7 = (this->super_CTaskComplex).m_pSubTask,
     *(int *)((long)&pCVar7[4]._vptr_CTask + 4) != 0)) {
    (this->m_vTargetDoorPos).super_RwV3d.z = *(RwReal *)&pCVar7[5]._vptr_CTask;
    *(CTask **)&(this->m_vTargetDoorPos).super_RwV3d = pCVar7[4].m_pParent;
  }
  return pCVar9;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ffc18` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6ffc18` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6ffc18` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6ffc18` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6ffc18` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6ffc18` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6ffc34` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x6ffc34` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6ffc34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001a2, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6ffc40` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 10 | `0x6ffc44` | **CBRANCH** | `` | `(ram, 0x6ffd58, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 11 | `0x6ffc48` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 12 | `0x6ffc48` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6ffc4c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000013d, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 14 | `0x6ffc4c` | **CBRANCH** | `` | `(ram, 0x6ffd58, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 15 | `0x6ffc4c` | **INT_RIGHT** | `(unique, 0x1000013c, 1)` | `(unique, 0x100003ca, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 16 | `0x6ffc4c` | **INT_AND** | `(unique, 0x1000013d, 1)` | `(unique, 0x1000013c, 1), (const, 0x1, 1)` | Bitwise AND |
| 17 | `0x6ffc4c` | **CAST** | `(unique, 0x100003ca, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 18 | `0x6ffc50` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x6ffc50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6ffc54` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 21 | `0x6ffc54` | **CBRANCH** | `` | `(ram, 0x6ffd58, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x6ffc58` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 23 | `0x6ffc58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6ffc5c` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x6ffc5c` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6ffc5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001ca, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6ffc64` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3319e0, 8), (register, 0x4008, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 28 | `0x6ffc68` | **CBRANCH** | `` | `(ram, 0x6ffd58, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 29 | `0x6ffc6c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 30 | `0x6ffc6c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6ffc70` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x7, 1)` | Bitwise AND |
| 32 | `0x6ffc74` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 33 | `0x6ffc78` | **CBRANCH** | `` | `(ram, 0x6ffd04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x6ffc80` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32e3f0, 8), (register, 0x4008, 8)` | Direct function call |
| 35 | `0x6ffc84` | **CBRANCH** | `` | `(ram, 0x6ffd04, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 36 | `0x6ffc88` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x6ffc88` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6ffc88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001e2, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6ffc8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001f2, 8)` | Load value from memory address |
| 40 | `0x6ffc8c` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6ffc90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x6ffc90` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x6ffc94` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 44 | `0x6ffc98` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x327, 4)` | Integer inequality comparison (!=) |
| 45 | `0x6ffc9c` | **CBRANCH** | `` | `(ram, 0x6ffd04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 46 | `0x6ffca4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a3b0, 8), (register, 0x4008, 8)` | Direct function call |
| 47 | `0x6ffcac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 48 | `0x6ffcac` | **CBRANCH** | `` | `(ram, 0x6ffd04, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 49 | `0x6ffcb0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6ffcb8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c650, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 51 | `0x6ffcbc` | **CBRANCH** | `` | `(ram, 0x6ffd04, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 52 | `0x6ffcc4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327c00, 8), (const, 0x10, 8)` | Direct function call |
| 53 | `0x6ffccc` | **CALL** | `` | `(ram, 0x32e540, 8), (register, 0x4000, 8)` | Direct function call |
| 54 | `0x6ffce8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000202, 8), (unique, 0x100003cb, 8)` | Store value to memory address |
| 55 | `0x6ffce8` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(const, 0x0, 8), (const, 0x936b88, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6ffce8` | **PTRSUB** | `(unique, 0x10000202, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6ffce8` | **CAST** | `(unique, 0x100003cb, 8)` | `(unique, 0x10000162, 8)` | Type cast without changing bit representation |
| 58 | `0x6ffcec` | **CALL** | `` | `(ram, 0x329410, 8), (register, 0x8, 8), (register, 0x4008, 8), (regis...` | Direct function call |
| 59 | `0x6ffcf0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6ffcf8` | **CALL** | `` | `(ram, 0x32f6c0, 8), (unique, 0x23700, 8), (unique, 0x100003d3, 8)` | Direct function call |
| 61 | `0x6ffcf8` | **PTRSUB** | `(unique, 0x100003d3, 8)` | `(register, 0x8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 62 | `0x6ffd00` | **CALL** | `` | `(ram, 0x32d150, 8), (register, 0x8, 8)` | Direct function call |
| 63 | `0x6ffd04` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 64 | `0x6ffd04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6ffd0c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 66 | `0x6ffd0c` | **CBRANCH** | `` | `(ram, 0x6ffd40, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 67 | `0x6ffd10` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 68 | `0x6ffd10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6ffd14` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323f30, 8), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Direct function call |
| 70 | `0x6ffd1c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 71 | `0x6ffd1c` | **CBRANCH** | `` | `(ram, 0x6ffd44, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 72 | `0x6ffd20` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 73 | `0x6ffd20` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x6ffd20` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000222, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6ffd28` | **COPY** | `(register, 0x4058, 1)` | `(const, 0xfd, 1)` | Direct copy/assignment of a value |
| 76 | `0x6ffd30` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000013e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 77 | `0x6ffd30` | **INT_AND** | `(unique, 0x1000013e, 1)` | `(unique, 0x4a100, 1), (const, 0x20, 1)` | Bitwise AND |
| 78 | `0x6ffd34` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 79 | `0x6ffd34` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(register, 0x4058, 1), (unique, 0x3b200, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x6ffd34` | **COPY** | `(unique, 0x3b200, 1)` | `(const, 0xfb, 1)` | Direct copy/assignment of a value |
| 81 | `0x6ffd38` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 82 | `0x6ffd38` | **COPY** | `(unique, 0x3b200, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| 83 | `0x6ffd38` | **COPY** | `(register, 0x4060, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 84 | `0x6ffd44` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| 85 | `0x6ffd44` | **COPY** | `(register, 0x4048, 1)` | `(const, 0xfb, 1)` | Direct copy/assignment of a value |
| 86 | `0x6ffd48` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 87 | `0x6ffd48` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (register, 0x4060, 1), (unique, 0x3b200, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x6ffd48` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(register, 0x4048, 1), (unique, 0x3b200, 1), (unique, 0x3b200, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x6ffd48` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x6ffd4c` | **INT_AND** | `(unique, 0x10000140, 1)` | `(unique, 0x4a100, 1), (register, 0x4048, 1)` | Bitwise AND |
| 91 | `0x6ffd50` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000140, 1), (register, 0x4040, 1)` | Bitwise OR |
| 92 | `0x6ffd54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 93 | `0x6ffd54` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x6ffd58` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 95 | `0x6ffd58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x6ffd5c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 97 | `0x6ffd5c` | **CBRANCH** | `` | `(ram, 0x6ffdb4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 98 | `0x6ffd60` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328600, 8), (register, 0x4000, 8)` | Direct function call |
| 99 | `0x6ffd64` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 100 | `0x6ffd64` | **CBRANCH** | `` | `(ram, 0x6ffdb4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 101 | `0x6ffd6c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330f20, 8), (register, 0x4008, 8)` | Direct function call |
| 102 | `0x6ffd70` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 103 | `0x6ffd70` | **CBRANCH** | `` | `(ram, 0x6ffdb4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 104 | `0x6ffd74` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 105 | `0x6ffd74` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x6ffd78` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000013f, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 107 | `0x6ffd78` | **CBRANCH** | `` | `(ram, 0x6ffd88, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 108 | `0x6ffd78` | **INT_AND** | `(unique, 0x1000013f, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 109 | `0x6ffd80` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 110 | `0x6ffd84` | **CBRANCH** | `` | `(ram, 0x6ffdd8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 111 | `0x6ffd88` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 112 | `0x6ffd88` | **PTRSUB** | `(unique, 0x10000252, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x6ffd88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000252, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x6ffd8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000262, 8)` | Load value from memory address |
| 115 | `0x6ffd8c` | **PTRSUB** | `(unique, 0x10000262, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x6ffd90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 117 | `0x6ffd90` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x6ffd94` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 119 | `0x6ffd9c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4000, 4), (const, 0x320, 4)` | Signed integer less-than (<) |
| 120 | `0x6ffd9c` | **CBRANCH** | `` | `(ram, 0x6ffe28, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 121 | `0x6ffda0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xc8, 4)` | Integer inequality comparison (!=) |
| 122 | `0x6ffda4` | **CBRANCH** | `` | `(ram, 0x6ffe38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 123 | `0x6ffda8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2cb, 4)` | Integer inequality comparison (!=) |
| 124 | `0x6ffdac` | **CBRANCH** | `` | `(ram, 0x6ffe38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 125 | `0x6ffdb4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 126 | `0x6ffdb4` | **PTRSUB** | `(unique, 0x1000026a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x6ffdb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000026a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x6ffdbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 129 | `0x6ffdbc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x6ffdc4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000282, 8)` | Load value from memory address |
| 131 | `0x6ffdc4` | **PTRSUB** | `(unique, 0x10000282, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x6ffdd0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 133 | `0x6ffdd0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x6ffdd4` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 135 | `0x6ffdd8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 136 | `0x6ffdd8` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x6ffdd8` | **PTRSUB** | `(unique, 0x1000028a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x6ffdd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000028a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x6ffddc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000029a, 8)` | Load value from memory address |
| 140 | `0x6ffddc` | **PTRSUB** | `(unique, 0x1000029a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x6ffde0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 142 | `0x6ffde0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x6ffde4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 144 | `0x6ffde8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x320, 4)` | Integer equality comparison (==) |
| 145 | `0x6ffdec` | **CBRANCH** | `` | `(ram, 0x6ffe0c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 146 | `0x6ffdf0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 147 | `0x6ffdf0` | **PTRSUB** | `(unique, 0x100002a2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x6ffdf0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002a2, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x6ffdf4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 150 | `0x6ffdf4` | **PTRADD** | `(unique, 0x100002b2, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 151 | `0x6ffdf4` | **PTRSUB** | `(unique, 0x100002ba, 8)` | `(unique, 0x100002b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x6ffdf4` | **INT_ADD** | `(unique, 0x100003f3, 8)` | `(unique, 0x100003eb, 8), (const, 0x4, 8)` | Integer addition |
| 153 | `0x6ffdf4` | **CAST** | `(unique, 0x100003eb, 8)` | `(unique, 0x100002ba, 8)` | Type cast without changing bit representation |
| 154 | `0x6ffdf4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100003f3, 8)` | Type cast without changing bit representation |
| 155 | `0x6ffdf8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 156 | `0x6ffdf8` | **CBRANCH** | `` | `(ram, 0x6ffe0c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 157 | `0x6ffdfc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100003fb, 8)` | Load value from memory address |
| 158 | `0x6ffdfc` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x6ffdfc` | **PTRSUB** | `(unique, 0x100002d2, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x6ffdfc` | **CAST** | `(unique, 0x100003fb, 8)` | `(unique, 0x100002d2, 8)` | Type cast without changing bit representation |
| 161 | `0x6ffe00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 162 | `0x6ffe00` | **PTRSUB** | `(unique, 0x100002da, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x6ffe00` | **PTRSUB** | `(unique, 0x100003aa, 8)` | `(unique, 0x100002da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x6ffe00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003aa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x6ffe04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 166 | `0x6ffe04` | **PTRADD** | `(unique, 0x100002ea, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 167 | `0x6ffe04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002ea, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x6ffe08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000403, 8), (register, 0x4040, 8)` | Store value to memory address |
| 169 | `0x6ffe08` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x6ffe08` | **PTRSUB** | `(unique, 0x10000302, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x6ffe08` | **CAST** | `(unique, 0x10000403, 8)` | `(unique, 0x10000302, 8)` | Type cast without changing bit representation |
| 172 | `0x6ffe0c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 173 | `0x6ffe24` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 174 | `0x6ffe28` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x32a, 4)` | Integer inequality comparison (!=) |
| 175 | `0x6ffe2c` | **CBRANCH** | `` | `(ram, 0x6ffe38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 176 | `0x6ffe30` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x320, 4)` | Integer inequality comparison (!=) |
| 177 | `0x6ffe34` | **CBRANCH** | `` | `(ram, 0x6ffdd8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 178 | `0x6ffe3c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 179 | `0x6ffe40` | **CBRANCH** | `` | `(ram, 0x6ffdd8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 180 | `0x6ffe44` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 181 | `0x6ffe44` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 182 | `0x6ffe44` | **PTRSUB** | `(unique, 0x1000030a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x6ffe44` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x6ffe44` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000030a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x6ffe48` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 186 | `0x6ffe48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x6ffe50` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3319e0, 8), (register, 0x4008, 8), (unique, 0x48700, 8), (uni...` | Direct function call |
| 188 | `0x6ffe54` | **CBRANCH** | `` | `(ram, 0x6ffdd8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 189 | `0x6ffe58` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 190 | `0x6ffe58` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x6ffe5c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x7, 1)` | Bitwise AND |
| 192 | `0x6ffe60` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 193 | `0x6ffe64` | **CBRANCH** | `` | `(ram, 0x6ffed8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 194 | `0x6ffe6c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32e3f0, 8), (register, 0x4008, 8)` | Direct function call |
| 195 | `0x6ffe70` | **CBRANCH** | `` | `(ram, 0x6ffed8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 196 | `0x6ffe78` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a3b0, 8), (register, 0x4008, 8)` | Direct function call |
| 197 | `0x6ffe80` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 198 | `0x6ffe80` | **CBRANCH** | `` | `(ram, 0x6ffdd8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 199 | `0x6ffe80` | **COPY** | `(unique, 0x1000015a, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 200 | `0x6ffe84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x6ffe8c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c650, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 202 | `0x6ffe90` | **CBRANCH** | `` | `(ram, 0x6ffed8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 203 | `0x6ffe98` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327c00, 8), (const, 0x10, 8)` | Direct function call |
| 204 | `0x6ffea0` | **CALL** | `` | `(ram, 0x32e540, 8), (register, 0x4000, 8)` | Direct function call |
| 205 | `0x6ffebc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000033a, 8), (unique, 0x100003db, 8)` | Store value to memory address |
| 206 | `0x6ffebc` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(const, 0x0, 8), (const, 0x936b88, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x6ffebc` | **PTRSUB** | `(unique, 0x1000033a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x6ffebc` | **CAST** | `(unique, 0x100003db, 8)` | `(unique, 0x1000016a, 8)` | Type cast without changing bit representation |
| 209 | `0x6ffec0` | **CALL** | `` | `(ram, 0x329410, 8), (register, 0x8, 8), (register, 0x4008, 8), (regis...` | Direct function call |
| 210 | `0x6ffec4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x6ffecc` | **CALL** | `` | `(ram, 0x32f6c0, 8), (unique, 0x23700, 8), (unique, 0x100003e3, 8)` | Direct function call |
| 212 | `0x6ffecc` | **PTRSUB** | `(unique, 0x100003e3, 8)` | `(register, 0x8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 213 | `0x6ffed4` | **CALL** | `` | `(ram, 0x32d150, 8), (register, 0x8, 8)` | Direct function call |
| 214 | `0x6ffed8` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 215 | `0x6ffedc` | **BRANCH** | `` | `(ram, 0x6ffdd8, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| CALL | Direct function call |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| STORE | Store value to memory address |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_OR | Bitwise OR |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_ADD | Integer addition |
| RETURN | Return from current function |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar2 | (register, 0x4000, 4) | ? | — | 98 | 104 | 6 |
| iVar2 | (register, 0x4000, 4) | ? | — | 270 | 501 | 231 |
| iVar2 | (register, 0x4000, 4) | ? | — | 316 | 322 | 6 |
| pPed | (register, 0x4008, 8) | ? | — | 34 | 524 | 490 |
| bVar1 | (register, 0x108, 1) | ? | — | 201 | 213 | 12 |
| bVar1 | (register, 0x4000, 1) | ? | — | 34 | 39 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 59 | 64 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 84 | 89 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 125 | 130 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 232 | 235 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 240 | 243 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 256 | 261 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 378 | 383 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 395 | 400 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 420 | 425 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 441 | 446 | 5 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 133 | 1855 | 1722 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 449 | 1894 | 1445 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 112 | 1856 | 1744 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 428 | 1895 | 1467 |
| bVar6 | (unique, 0x3b200, 1) | ? | — | 1807 | 1832 | 25 |
| bVar6 | (register, 0x4040, 1) | ? | — | 222 | 1807 | 1585 |
| bVar6 | (register, 0x4040, 1) | ? | — | 1806 | 1807 | 1 |
| bVar6 | (register, 0x4060, 1) | ? | — | 1807 | 1833 | 26 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 185 | 1859 | 1674 |
| bVar8 | (unique, 0x3b200, 1) | ? | — | 1810 | 1824 | 14 |
| bVar8 | (unique, 0x3b200, 1) | ? | — | 1824 | 1827 | 3 |
| bVar8 | (register, 0x4048, 1) | ? | — | 220 | 1810 | 1590 |
| bVar8 | (register, 0x4048, 1) | ? | — | 1809 | 1810 | 1 |
| bVar8 | (register, 0x4058, 1) | ? | — | 1824 | 1828 | 4 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 509 | 1871 | 1362 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 330 | 1884 | 1554 |
| pCVar9 | (unique, 0x1000015a, 8) | ? | — | 1469 | 1834 | 365 |
| pCVar9 | (register, 0x40a0, 8) | ? | — | 346 | 1469 | 1123 |
| pCVar9 | (register, 0x40a0, 8) | ? | — | 30 | 1469 | 1439 |
| pCVar9 | (register, 0x40a0, 8) | ? | — | 483 | 1469 | 986 |
| this | (register, 0x4000, 8) | ? | — | 1843 | 1892 | 49 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexEnterCar * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar4 | CEvent * | (register, 0x4000, 8) |
| pCVar4 | CEvent * | (register, 0x4000, 8) |
| pCVar3 | CPedGroup * | (register, 0x4000, 8) |
| pCVar3 | CPedGroup * | (register, 0x4000, 8) |
| pCVar5 | CPed * | (register, 0x4000, 8) |
| pCVar7 | CTask * | (register, 0x4000, 8) |
| this | CTaskComplexEnterCar * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar6 | (register, 0x4040, 1) | 0x6ffd48 | INT_OR@0x6ffd50 |
| bVar8 | (unique, 0x3b200, 1) | 0x6ffd34 | MULTIEQUAL@0x6ffd48, MULTIEQUAL@0x6ffd48 |
| bVar8 | (register, 0x4048, 1) | 0x6ffd48 | INT_AND@0x6ffd4c |
| pCVar9 | (register, 0x40a0, 8) | 0x6ffdd8 | COPY@0x6ffe0c |

### SSA Def-Use Graph

Nodes: 37 | Edges: 132

## Decompiler AST

Nodes: 474 | Edges: 473

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ffc18 | — |
| block_1 | BlockNode | B1 | 0x6ffc48 | — |
| block_2 | BlockNode | B2 | 0x6ffc50 | — |
| block_3 | BlockNode | B3 | 0x6ffc58 | — |
| block_4 | BlockNode | B4 | 0x6ffc6c | — |
| block_5 | BlockNode | B5 | 0x6ffc7c | — |
| block_6 | BlockNode | B6 | 0x6ffc88 | — |
| block_7 | BlockNode | B7 | 0x6ffca0 | — |
| block_8 | BlockNode | B8 | 0x6ffcb0 | — |
| block_9 | BlockNode | B9 | 0x6ffcc0 | — |
| block_10 | BlockNode | B10 | 0x6ffd04 | — |
| block_11 | BlockNode | B11 | 0x6ffd10 | — |
| block_12 | BlockNode | B12 | 0x6ffd44 | — |
| block_13 | BlockNode | B13 | 0x6ffd20 | — |
| block_14 | BlockNode | B14 | 0x6ffd34 | — |
| block_15 | BlockNode | B15 | 0x6ffd34 | — |
| block_16 | BlockNode | B16 | 0x6ffd38 | — |
| block_17 | BlockNode | B17 | 0x6ffd48 | — |
| block_18 | BlockNode | B18 | 0x6ffd58 | — |
| block_19 | BlockNode | B19 | 0x6ffd60 | — |
| block_20 | BlockNode | B20 | 0x6ffd68 | — |
| block_21 | BlockNode | B21 | 0x6ffdb4 | — |
| block_22 | BlockNode | B22 | 0x6ffd74 | — |
| block_23 | BlockNode | B23 | 0x6ffd7c | — |
| block_24 | BlockNode | B24 | 0x6ffd88 | — |
| block_25 | BlockNode | B25 | 0x6ffe28 | — |
| block_26 | BlockNode | B26 | 0x6ffe30 | — |
| block_27 | BlockNode | B27 | 0x6ffda0 | — |
| block_28 | BlockNode | B28 | 0x6ffda8 | — |
| block_29 | BlockNode | B29 | 0x6ffe38 | — |
| block_30 | BlockNode | B30 | 0x6ffe44 | — |
| block_31 | BlockNode | B31 | 0x6ffe58 | — |
| block_32 | BlockNode | B32 | 0x6ffe68 | — |
| block_33 | BlockNode | B33 | 0x6ffe74 | — |
| block_34 | BlockNode | B34 | 0x6ffe84 | — |
| block_35 | BlockNode | B35 | 0x6ffe94 | — |
| block_36 | BlockNode | B36 | 0x6ffed8 | — |
| block_37 | BlockNode | B37 | 0x6ffdd8 | — |
| block_38 | BlockNode | B38 | 0x6ffdf0 | — |
| block_39 | BlockNode | B39 | 0x6ffdfc | — |
| block_40 | BlockNode | B40 | 0x6ffe0c | — |
| stmt_0 | StmtNode | assignment | 0x6ffc18 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6ffc18 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6ffc18 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6ffc18 | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6ffc18 | 4 |
| expr_9 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6ffc18 | 5 |
| expr_11 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_12 | StmtNode | load | 0x6ffc34 | 6 |
| expr_13 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6ffc34 | 7 |
| expr_15 | ExprNode | (unique, 0x100001a2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6ffc34 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001a2, 8), (const, 0x10, 8) | — | — |
| stmt_18 | StmtNode | call | 0x6ffc40 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x6ffc44 | 10 |
| expr_21 | ExprNode | None (ram, 0x6ffd58, 1), (register, 0x4000, 1) | — | — |
| stmt_22 | StmtNode | load | 0x6ffc48 | 11 |
| expr_23 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6ffc48 | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6ffc4c | 13 |
| expr_27 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000013d, 1), (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x6ffc4c | 14 |
| expr_29 | ExprNode | None (ram, 0x6ffd58, 1), (unique, 0x30c00, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x6ffc4c | 15 |
| expr_31 | ExprNode | (unique, 0x1000013c, 1) (unique, 0x100003ca, 1), (const, 0x2, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6ffc4c | 16 |
| expr_33 | ExprNode | (unique, 0x1000013d, 1) (unique, 0x1000013c, 1), (const, 0x1, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x6ffc4c | 17 |
| expr_35 | ExprNode | (unique, 0x100003ca, 1) (unique, 0x4a100, 1) | — | — |
| stmt_36 | StmtNode | load | 0x6ffc50 | 18 |
| expr_37 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6ffc50 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6ffc54 | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x6ffc54 | 21 |
| expr_43 | ExprNode | None (ram, 0x6ffd58, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | load | 0x6ffc58 | 22 |
| expr_45 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6ffc58 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_48 | StmtNode | load | 0x6ffc5c | 24 |
| expr_49 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6ffc5c | 25 |
| expr_51 | ExprNode | (unique, 0x100001ca, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6ffc5c | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ca, 8), (const, 0x10, 8) | — | — |
| stmt_54 | StmtNode | call | 0x6ffc64 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 1) (ram, 0x3319e0, 8), (register, 0x4008, 8), (register, 0... | — | — |
| stmt_56 | StmtNode | branch | 0x6ffc68 | 28 |
| expr_57 | ExprNode | None (ram, 0x6ffd58, 1), (register, 0x4000, 1) | — | — |
| stmt_58 | StmtNode | load | 0x6ffc6c | 29 |
| expr_59 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6ffc6c | 30 |
| expr_61 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6ffc70 | 31 |
| expr_63 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0x7, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x6ffc74 | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x1, 1) | — | — |
| stmt_66 | StmtNode | branch | 0x6ffc78 | 33 |
| expr_67 | ExprNode | None (ram, 0x6ffd04, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | call | 0x6ffc80 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 1) (ram, 0x32e3f0, 8), (register, 0x4008, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x6ffc84 | 35 |
| expr_71 | ExprNode | None (ram, 0x6ffd04, 1), (register, 0x4000, 1) | — | — |
| stmt_72 | StmtNode | load | 0x6ffc88 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6ffc88 | 37 |
| expr_75 | ExprNode | (unique, 0x100001e2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6ffc88 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001e2, 8), (const, 0x10, 8) | — | — |
| stmt_78 | StmtNode | load | 0x6ffc8c | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001f2, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6ffc8c | 40 |
| expr_81 | ExprNode | (unique, 0x100001f2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | load | 0x6ffc90 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6ffc90 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | call | 0x6ffc94 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6ffc98 | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x327, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x6ffc9c | 45 |
| expr_91 | ExprNode | None (ram, 0x6ffd04, 1), (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | call | 0x6ffca4 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (ram, 0x31a3b0, 8), (register, 0x4008, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6ffcac | 47 |
| expr_95 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x6ffcac | 48 |
| expr_97 | ExprNode | None (ram, 0x6ffd04, 1), (unique, 0x31600, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x6ffcb0 | 49 |
| expr_99 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_100 | StmtNode | call | 0x6ffcb8 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 1) (ram, 0x32c650, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_102 | StmtNode | branch | 0x6ffcbc | 51 |
| expr_103 | ExprNode | None (ram, 0x6ffd04, 1), (register, 0x4000, 1) | — | — |
| stmt_104 | StmtNode | call | 0x6ffcc4 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 8) (ram, 0x327c00, 8), (const, 0x10, 8) | — | — |
| stmt_106 | StmtNode | call | 0x6ffccc | 53 |
| expr_107 | ExprNode | None (ram, 0x32e540, 8), (register, 0x4000, 8) | — | — |
| stmt_108 | StmtNode | store | 0x6ffce8 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000202, 8), (unique, 0x100003cb, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6ffce8 | 55 |
| expr_111 | ExprNode | (unique, 0x10000162, 8) (const, 0x0, 8), (const, 0x936b88, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6ffce8 | 56 |
| expr_113 | ExprNode | (unique, 0x10000202, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6ffce8 | 57 |
| expr_115 | ExprNode | (unique, 0x100003cb, 8) (unique, 0x10000162, 8) | — | — |
| stmt_116 | StmtNode | call | 0x6ffcec | 58 |
| expr_117 | ExprNode | None (ram, 0x329410, 8), (register, 0x8, 8), (register, 0x4008, 8), (register... | — | — |
| stmt_118 | StmtNode | assignment | 0x6ffcf0 | 59 |
| expr_119 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_120 | StmtNode | call | 0x6ffcf8 | 60 |
| expr_121 | ExprNode | None (ram, 0x32f6c0, 8), (unique, 0x23700, 8), (unique, 0x100003d3, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6ffcf8 | 61 |
| expr_123 | ExprNode | (unique, 0x100003d3, 8) (register, 0x8, 8), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | call | 0x6ffd00 | 62 |
| expr_125 | ExprNode | None (ram, 0x32d150, 8), (register, 0x8, 8) | — | — |
| stmt_126 | StmtNode | load | 0x6ffd04 | 63 |
| expr_127 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6ffd04 | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6ffd0c | 65 |
| expr_131 | ExprNode | (unique, 0x2400, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x6ffd0c | 66 |
| expr_133 | ExprNode | None (ram, 0x6ffd40, 1), (unique, 0x2400, 1) | — | — |
| stmt_134 | StmtNode | load | 0x6ffd10 | 67 |
| expr_135 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6ffd10 | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_138 | StmtNode | call | 0x6ffd14 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 8) (ram, 0x323f30, 8), (register, 0x4000, 8), (unique, 0x4... | — | — |
| stmt_140 | StmtNode | assignment | 0x6ffd1c | 70 |
| expr_141 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x6ffd1c | 71 |
| expr_143 | ExprNode | None (ram, 0x6ffd44, 1), (unique, 0x31600, 1) | — | — |
| stmt_144 | StmtNode | load | 0x6ffd20 | 72 |
| expr_145 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6ffd20 | 73 |
| expr_147 | ExprNode | (unique, 0x10000222, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6ffd20 | 74 |
| expr_149 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000222, 8), (const, 0x3, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6ffd28 | 75 |
| expr_151 | ExprNode | (register, 0x4058, 1) (const, 0xfd, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x6ffd30 | 76 |
| expr_153 | ExprNode | (register, 0x108, 1) (unique, 0x1000013e, 1), (const, 0x0, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x6ffd30 | 77 |
| expr_155 | ExprNode | (unique, 0x1000013e, 1) (unique, 0x4a100, 1), (const, 0x20, 1) | — | — |
| stmt_156 | StmtNode | branch | 0x6ffd34 | 78 |
| expr_157 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x6ffd34 | 79 |
| expr_159 | ExprNode | (unique, 0x3b200, 1) (register, 0x4058, 1), (unique, 0x3b200, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x6ffd34 | 80 |
| expr_161 | ExprNode | (unique, 0x3b200, 1) (const, 0xfb, 1) | — | — |
| stmt_162 | StmtNode | branch | 0x6ffd38 | 81 |
| expr_163 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x6ffd38 | 82 |
| expr_165 | ExprNode | (unique, 0x3b200, 1) (const, 0x4, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x6ffd38 | 83 |
| expr_167 | ExprNode | (register, 0x4060, 1) (const, 0x2, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x6ffd44 | 84 |
| expr_169 | ExprNode | (register, 0x4040, 1) (const, 0x4, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x6ffd44 | 85 |
| expr_171 | ExprNode | (register, 0x4048, 1) (const, 0xfb, 1) | — | — |
| stmt_172 | StmtNode | load | 0x6ffd48 | 86 |
| expr_173 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6ffd48 | 87 |
| expr_175 | ExprNode | (register, 0x4040, 1) (register, 0x4040, 1), (register, 0x4060, 1), (unique, ... | — | — |
| stmt_176 | StmtNode | assignment | 0x6ffd48 | 88 |
| expr_177 | ExprNode | (register, 0x4048, 1) (register, 0x4048, 1), (unique, 0x3b200, 1), (unique, 0... | — | — |
| stmt_178 | StmtNode | assignment | 0x6ffd48 | 89 |
| expr_179 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6ffd4c | 90 |
| expr_181 | ExprNode | (unique, 0x10000140, 1) (unique, 0x4a100, 1), (register, 0x4048, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x6ffd50 | 91 |
| expr_183 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000140, 1), (register, 0x4040, 1) | — | — |
| stmt_184 | StmtNode | store | 0x6ffd54 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x6ffd54 | 93 |
| expr_187 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_188 | StmtNode | load | 0x6ffd58 | 94 |
| expr_189 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6ffd58 | 95 |
| expr_191 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6ffd5c | 96 |
| expr_193 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | branch | 0x6ffd5c | 97 |
| expr_195 | ExprNode | None (ram, 0x6ffdb4, 1), (unique, 0x31600, 1) | — | — |
| stmt_196 | StmtNode | call | 0x6ffd60 | 98 |
| expr_197 | ExprNode | (register, 0x4000, 1) (ram, 0x328600, 8), (register, 0x4000, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6ffd64 | 99 |
| expr_199 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_200 | StmtNode | branch | 0x6ffd64 | 100 |
| expr_201 | ExprNode | None (ram, 0x6ffdb4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_202 | StmtNode | call | 0x6ffd6c | 101 |
| expr_203 | ExprNode | (register, 0x4000, 1) (ram, 0x330f20, 8), (register, 0x4008, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6ffd70 | 102 |
| expr_205 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_206 | StmtNode | branch | 0x6ffd70 | 103 |
| expr_207 | ExprNode | None (ram, 0x6ffdb4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_208 | StmtNode | load | 0x6ffd74 | 104 |
| expr_209 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6ffd74 | 105 |
| expr_211 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6ffd78 | 106 |
| expr_213 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000013f, 1), (const, 0x0, 1) | — | — |
| stmt_214 | StmtNode | branch | 0x6ffd78 | 107 |
| expr_215 | ExprNode | None (ram, 0x6ffd88, 1), (unique, 0x30c00, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x6ffd78 | 108 |
| expr_217 | ExprNode | (unique, 0x1000013f, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_218 | StmtNode | call | 0x6ffd80 | 109 |
| expr_219 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_220 | StmtNode | branch | 0x6ffd84 | 110 |
| expr_221 | ExprNode | None (ram, 0x6ffdd8, 1), (register, 0x4000, 1) | — | — |
| stmt_222 | StmtNode | load | 0x6ffd88 | 111 |
| expr_223 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6ffd88 | 112 |
| expr_225 | ExprNode | (unique, 0x10000252, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6ffd88 | 113 |
| expr_227 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000252, 8), (const, 0x10, 8) | — | — |
| stmt_228 | StmtNode | load | 0x6ffd8c | 114 |
| expr_229 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000262, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6ffd8c | 115 |
| expr_231 | ExprNode | (unique, 0x10000262, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | load | 0x6ffd90 | 116 |
| expr_233 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6ffd90 | 117 |
| expr_235 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_236 | StmtNode | call | 0x6ffd94 | 118 |
| expr_237 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6ffd9c | 119 |
| expr_239 | ExprNode | (unique, 0x2800, 1) (register, 0x4000, 4), (const, 0x320, 4) | — | — |
| stmt_240 | StmtNode | branch | 0x6ffd9c | 120 |
| expr_241 | ExprNode | None (ram, 0x6ffe28, 1), (unique, 0x2800, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x6ffda0 | 121 |
| expr_243 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xc8, 4) | — | — |
| stmt_244 | StmtNode | branch | 0x6ffda4 | 122 |
| expr_245 | ExprNode | None (ram, 0x6ffe38, 1), (register, 0x108, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x6ffda8 | 123 |
| expr_247 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2cb, 4) | — | — |
| stmt_248 | StmtNode | branch | 0x6ffdac | 124 |
| expr_249 | ExprNode | None (ram, 0x6ffe38, 1), (register, 0x108, 1) | — | — |
| stmt_250 | StmtNode | load | 0x6ffdb4 | 125 |
| expr_251 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6ffdb4 | 126 |
| expr_253 | ExprNode | (unique, 0x1000026a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6ffdb4 | 127 |
| expr_255 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000026a, 8), (const, 0x10, 8) | — | — |
| stmt_256 | StmtNode | store | 0x6ffdbc | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x6ffdbc | 129 |
| expr_259 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_260 | StmtNode | load | 0x6ffdc4 | 130 |
| expr_261 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000282, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6ffdc4 | 131 |
| expr_263 | ExprNode | (unique, 0x10000282, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | load | 0x6ffdd0 | 132 |
| expr_265 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6ffdd0 | 133 |
| expr_267 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_268 | StmtNode | call | 0x6ffdd4 | 134 |
| expr_269 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co... | — | — |
| stmt_270 | StmtNode | load | 0x6ffdd8 | 135 |
| expr_271 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6ffdd8 | 136 |
| expr_273 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8), (register... | — | — |
| stmt_274 | StmtNode | assignment | 0x6ffdd8 | 137 |
| expr_275 | ExprNode | (unique, 0x1000028a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6ffdd8 | 138 |
| expr_277 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000028a, 8), (const, 0x10, 8) | — | — |
| stmt_278 | StmtNode | load | 0x6ffddc | 139 |
| expr_279 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000029a, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6ffddc | 140 |
| expr_281 | ExprNode | (unique, 0x1000029a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | load | 0x6ffde0 | 141 |
| expr_283 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6ffde0 | 142 |
| expr_285 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_286 | StmtNode | call | 0x6ffde4 | 143 |
| expr_287 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6ffde8 | 144 |
| expr_289 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x320, 4) | — | — |
| stmt_290 | StmtNode | branch | 0x6ffdec | 145 |
| expr_291 | ExprNode | None (ram, 0x6ffe0c, 1), (register, 0x108, 1) | — | — |
| stmt_292 | StmtNode | load | 0x6ffdf0 | 146 |
| expr_293 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x6ffdf0 | 147 |
| expr_295 | ExprNode | (unique, 0x100002a2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x6ffdf0 | 148 |
| expr_297 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002a2, 8), (const, 0x10, 8) | — | — |
| stmt_298 | StmtNode | load | 0x6ffdf4 | 149 |
| expr_299 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x6ffdf4 | 150 |
| expr_301 | ExprNode | (unique, 0x100002b2, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x6ffdf4 | 151 |
| expr_303 | ExprNode | (unique, 0x100002ba, 8) (unique, 0x100002b2, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x6ffdf4 | 152 |
| expr_305 | ExprNode | (unique, 0x100003f3, 8) (unique, 0x100003eb, 8), (const, 0x4, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x6ffdf4 | 153 |
| expr_307 | ExprNode | (unique, 0x100003eb, 8) (unique, 0x100002ba, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6ffdf4 | 154 |
| expr_309 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003f3, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6ffdf8 | 155 |
| expr_311 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_312 | StmtNode | branch | 0x6ffdf8 | 156 |
| expr_313 | ExprNode | None (ram, 0x6ffe0c, 1), (unique, 0x31500, 1) | — | — |
| stmt_314 | StmtNode | load | 0x6ffdfc | 157 |
| expr_315 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100003fb, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x6ffdfc | 158 |
| expr_317 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x10, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x6ffdfc | 159 |
| expr_319 | ExprNode | (unique, 0x100002d2, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x6ffdfc | 160 |
| expr_321 | ExprNode | (unique, 0x100003fb, 8) (unique, 0x100002d2, 8) | — | — |
| stmt_322 | StmtNode | store | 0x6ffe00 | 161 |
| expr_323 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x6ffe00 | 162 |
| expr_325 | ExprNode | (unique, 0x100002da, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x6ffe00 | 163 |
| expr_327 | ExprNode | (unique, 0x100003aa, 8) (unique, 0x100002da, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x6ffe00 | 164 |
| expr_329 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003aa, 8), (const, 0x8, 8) | — | — |
| stmt_330 | StmtNode | load | 0x6ffe04 | 165 |
| expr_331 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x6ffe04 | 166 |
| expr_333 | ExprNode | (unique, 0x100002ea, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x6ffe04 | 167 |
| expr_335 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002ea, 8), (const, 0x8, 8) | — | — |
| stmt_336 | StmtNode | store | 0x6ffe08 | 168 |
| expr_337 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000403, 8), (register, 0x4040, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x6ffe08 | 169 |
| expr_339 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x6ffe08 | 170 |
| expr_341 | ExprNode | (unique, 0x10000302, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x6ffe08 | 171 |
| expr_343 | ExprNode | (unique, 0x10000403, 8) (unique, 0x10000302, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x6ffe0c | 172 |
| expr_345 | ExprNode | (register, 0x4000, 8) (register, 0x40a0, 8) | — | — |
| stmt_346 | StmtNode | return | 0x6ffe24 | 173 |
| expr_347 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x6ffe28 | 174 |
| expr_349 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x32a, 4) | — | — |
| stmt_350 | StmtNode | branch | 0x6ffe2c | 175 |
| expr_351 | ExprNode | None (ram, 0x6ffe38, 1), (register, 0x108, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x6ffe30 | 176 |
| expr_353 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x320, 4) | — | — |
| stmt_354 | StmtNode | branch | 0x6ffe34 | 177 |
| expr_355 | ExprNode | None (ram, 0x6ffdd8, 1), (register, 0x108, 1) | — | — |
| stmt_356 | StmtNode | call | 0x6ffe3c | 178 |
| expr_357 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_358 | StmtNode | branch | 0x6ffe40 | 179 |
| expr_359 | ExprNode | None (ram, 0x6ffdd8, 1), (register, 0x4000, 1) | — | — |
| stmt_360 | StmtNode | load | 0x6ffe44 | 180 |
| expr_361 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_362 | StmtNode | load | 0x6ffe44 | 181 |
| expr_363 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x6ffe44 | 182 |
| expr_365 | ExprNode | (unique, 0x1000030a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x6ffe44 | 183 |
| expr_367 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x6ffe44 | 184 |
| expr_369 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000030a, 8), (const, 0x10, 8) | — | — |
| stmt_370 | StmtNode | load | 0x6ffe48 | 185 |
| expr_371 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x6ffe48 | 186 |
| expr_373 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_374 | StmtNode | call | 0x6ffe50 | 187 |
| expr_375 | ExprNode | (register, 0x4000, 1) (ram, 0x3319e0, 8), (register, 0x4008, 8), (unique, 0x4... | — | — |
| stmt_376 | StmtNode | branch | 0x6ffe54 | 188 |
| expr_377 | ExprNode | None (ram, 0x6ffdd8, 1), (register, 0x4000, 1) | — | — |
| stmt_378 | StmtNode | load | 0x6ffe58 | 189 |
| expr_379 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x6ffe58 | 190 |
| expr_381 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x6ffe5c | 191 |
| expr_383 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0x7, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x6ffe60 | 192 |
| expr_385 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x1, 1) | — | — |
| stmt_386 | StmtNode | branch | 0x6ffe64 | 193 |
| expr_387 | ExprNode | None (ram, 0x6ffed8, 1), (register, 0x108, 1) | — | — |
| stmt_388 | StmtNode | call | 0x6ffe6c | 194 |
| expr_389 | ExprNode | (register, 0x4000, 1) (ram, 0x32e3f0, 8), (register, 0x4008, 8) | — | — |
| stmt_390 | StmtNode | branch | 0x6ffe70 | 195 |
| expr_391 | ExprNode | None (ram, 0x6ffed8, 1), (register, 0x4000, 1) | — | — |
| stmt_392 | StmtNode | call | 0x6ffe78 | 196 |
| expr_393 | ExprNode | (register, 0x4000, 8) (ram, 0x31a3b0, 8), (register, 0x4008, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x6ffe80 | 197 |
| expr_395 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | branch | 0x6ffe80 | 198 |
| expr_397 | ExprNode | None (ram, 0x6ffdd8, 1), (unique, 0x31600, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x6ffe80 | 199 |
| expr_399 | ExprNode | (unique, 0x1000015a, 8) (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x6ffe84 | 200 |
| expr_401 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_402 | StmtNode | call | 0x6ffe8c | 201 |
| expr_403 | ExprNode | (register, 0x4000, 1) (ram, 0x32c650, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_404 | StmtNode | branch | 0x6ffe90 | 202 |
| expr_405 | ExprNode | None (ram, 0x6ffed8, 1), (register, 0x4000, 1) | — | — |
| stmt_406 | StmtNode | call | 0x6ffe98 | 203 |
| expr_407 | ExprNode | (register, 0x4000, 8) (ram, 0x327c00, 8), (const, 0x10, 8) | — | — |
| stmt_408 | StmtNode | call | 0x6ffea0 | 204 |
| expr_409 | ExprNode | None (ram, 0x32e540, 8), (register, 0x4000, 8) | — | — |
| stmt_410 | StmtNode | store | 0x6ffebc | 205 |
| expr_411 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000033a, 8), (unique, 0x100003db, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x6ffebc | 206 |
| expr_413 | ExprNode | (unique, 0x1000016a, 8) (const, 0x0, 8), (const, 0x936b88, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x6ffebc | 207 |
| expr_415 | ExprNode | (unique, 0x1000033a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x6ffebc | 208 |
| expr_417 | ExprNode | (unique, 0x100003db, 8) (unique, 0x1000016a, 8) | — | — |
| stmt_418 | StmtNode | call | 0x6ffec0 | 209 |
| expr_419 | ExprNode | None (ram, 0x329410, 8), (register, 0x8, 8), (register, 0x4008, 8), (register... | — | — |
| stmt_420 | StmtNode | assignment | 0x6ffec4 | 210 |
| expr_421 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_422 | StmtNode | call | 0x6ffecc | 211 |
| expr_423 | ExprNode | None (ram, 0x32f6c0, 8), (unique, 0x23700, 8), (unique, 0x100003e3, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x6ffecc | 212 |
| expr_425 | ExprNode | (unique, 0x100003e3, 8) (register, 0x8, 8), (const, 0x0, 4) | — | — |
| stmt_426 | StmtNode | call | 0x6ffed4 | 213 |
| expr_427 | ExprNode | None (ram, 0x32d150, 8), (register, 0x8, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x6ffed8 | 214 |
| expr_429 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | branch | 0x6ffedc | 215 |
| expr_431 | ExprNode | None (ram, 0x6ffdd8, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ffc18 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 1 | 0x6ffc18 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 2 | 0x6ffc18 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 3 | 0x6ffc18 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 4 | 0x6ffc18 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 5 | 0x6ffc18 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 6 | 0x6ffc34 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x6ffc34 | (unique, 0x100001a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6ffc34 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001a2, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100001a2, 8), (const, 0x10, 8) | inferred |
| 9 | 0x6ffc40 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 10 | 0x6ffc44 | if ((register, 0x4000, 1)) goto (ram, 0x6ffd58, 1) |  | (ram, 0x6ffd58, 1), (register, 0x4000, 1) | inferred |
| 11 | 0x6ffc48 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 12 | 0x6ffc48 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 13 | 0x6ffc4c | (unique, 0x30c00, 1) = int_equal((unique, 0x1000013d, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000013d, 1), (const, 0x0, 1) | inferred |
| 14 | 0x6ffc4c | if ((unique, 0x30c00, 1)) goto (ram, 0x6ffd58, 1) |  | (ram, 0x6ffd58, 1), (unique, 0x30c00, 1) | inferred |
| 15 | 0x6ffc4c | (unique, 0x1000013c, 1) = int_right((unique, 0x100003ca, 1), (const, 0x2, 4)) | (unique, 0x1000013c, 1) | (unique, 0x100003ca, 1), (const, 0x2, 4) | inferred |
| 16 | 0x6ffc4c | (unique, 0x1000013d, 1) = int_and((unique, 0x1000013c, 1), (const, 0x1, 1)) | (unique, 0x1000013d, 1) | (unique, 0x1000013c, 1), (const, 0x1, 1) | inferred |
| 17 | 0x6ffc4c | (unique, 0x100003ca, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100003ca, 1) | (unique, 0x4a100, 1) | inferred |
| 18 | 0x6ffc50 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x6ffc50 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 20 | 0x6ffc54 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6ffc54 | if ((unique, 0x31600, 1)) goto (ram, 0x6ffd58, 1) |  | (ram, 0x6ffd58, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x6ffc58 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 23 | 0x6ffc58 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 24 | 0x6ffc5c | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x6ffc5c | (unique, 0x100001ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ca, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x6ffc5c | (unique, 0xc200, 8) = ptrsub((unique, 0x100001ca, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ca, 8), (const, 0x10, 8) | inferred |
| 27 | 0x6ffc64 | (register, 0x4000, 1) = (ram, 0x3319e0, 8)((register, 0x4008, 8), (register, 0x4008, 8), (unique, 0x48f00, 4), (register, 0x4018, 8)) | (register, 0x4000, 1) | (ram, 0x3319e0, 8), (register, 0x4008, 8), (register, 0x4008, 8), (... | inferred |
| 28 | 0x6ffc68 | if ((register, 0x4000, 1)) goto (ram, 0x6ffd58, 1) |  | (ram, 0x6ffd58, 1), (register, 0x4000, 1) | inferred |
| 29 | 0x6ffc6c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 30 | 0x6ffc6c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 31 | 0x6ffc70 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0x7, 1) | inferred |
| 32 | 0x6ffc74 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x1, 1) | inferred |
| 33 | 0x6ffc78 | if ((register, 0x108, 1)) goto (ram, 0x6ffd04, 1) |  | (ram, 0x6ffd04, 1), (register, 0x108, 1) | inferred |
| 34 | 0x6ffc80 | (register, 0x4000, 1) = (ram, 0x32e3f0, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x32e3f0, 8), (register, 0x4008, 8) | inferred |
| 35 | 0x6ffc84 | if ((register, 0x4000, 1)) goto (ram, 0x6ffd04, 1) |  | (ram, 0x6ffd04, 1), (register, 0x4000, 1) | inferred |
| 36 | 0x6ffc88 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x6ffc88 | (unique, 0x100001e2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x6ffc88 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001e2, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100001e2, 8), (const, 0x10, 8) | inferred |
| 39 | 0x6ffc8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001f2, 8) | exact |
| 40 | 0x6ffc8c | (unique, 0x100001f2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x6ffc90 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x6ffc90 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 43 | 0x6ffc94 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 44 | 0x6ffc98 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x327, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x327, 4) | inferred |
| 45 | 0x6ffc9c | if ((register, 0x108, 1)) goto (ram, 0x6ffd04, 1) |  | (ram, 0x6ffd04, 1), (register, 0x108, 1) | inferred |
| 46 | 0x6ffca4 | (register, 0x4000, 8) = (ram, 0x31a3b0, 8)((register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x31a3b0, 8), (register, 0x4008, 8) | inferred |
| 47 | 0x6ffcac | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x6ffcac | if ((unique, 0x31600, 1)) goto (ram, 0x6ffd04, 1) |  | (ram, 0x6ffd04, 1), (unique, 0x31600, 1) | inferred |
| 49 | 0x6ffcb0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 50 | 0x6ffcb8 | (register, 0x4000, 1) = (ram, 0x32c650, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x32c650, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 51 | 0x6ffcbc | if ((register, 0x4000, 1)) goto (ram, 0x6ffd04, 1) |  | (ram, 0x6ffd04, 1), (register, 0x4000, 1) | inferred |
| 52 | 0x6ffcc4 | (register, 0x4000, 8) = (ram, 0x327c00, 8)((const, 0x10, 8)) | (register, 0x4000, 8) | (ram, 0x327c00, 8), (const, 0x10, 8) | inferred |
| 53 | 0x6ffccc | (ram, 0x32e540, 8)((register, 0x4000, 8)) |  | (ram, 0x32e540, 8), (register, 0x4000, 8) | inferred |
| 54 | 0x6ffce8 | *((unique, 0x10000202, 8)) = (unique, 0x100003cb, 8) |  | (const, 0x1b1, 4), (unique, 0x10000202, 8), (unique, 0x100003cb, 8) | exact |
| 55 | 0x6ffce8 | (unique, 0x10000162, 8) = ptrsub((const, 0x0, 8), (const, 0x936b88, 8)) | (unique, 0x10000162, 8) | (const, 0x0, 8), (const, 0x936b88, 8) | inferred |
| 56 | 0x6ffce8 | (unique, 0x10000202, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000202, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x6ffce8 | (unique, 0x100003cb, 8) = cast((unique, 0x10000162, 8)) | (unique, 0x100003cb, 8) | (unique, 0x10000162, 8) | inferred |
| 58 | 0x6ffcec | (ram, 0x329410, 8)((register, 0x8, 8), (register, 0x4008, 8), (register, 0x4000, 8)) |  | (ram, 0x329410, 8), (register, 0x8, 8), (register, 0x4008, 8), (reg... | inferred |
| 59 | 0x6ffcf0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 60 | 0x6ffcf8 | (ram, 0x32f6c0, 8)((unique, 0x23700, 8), (unique, 0x100003d3, 8)) |  | (ram, 0x32f6c0, 8), (unique, 0x23700, 8), (unique, 0x100003d3, 8) | inferred |
| 61 | 0x6ffcf8 | (unique, 0x100003d3, 8) = ptrsub((register, 0x8, 8), (const, 0x0, 4)) | (unique, 0x100003d3, 8) | (register, 0x8, 8), (const, 0x0, 4) | inferred |
| 62 | 0x6ffd00 | (ram, 0x32d150, 8)((register, 0x8, 8)) |  | (ram, 0x32d150, 8), (register, 0x8, 8) | inferred |
| 63 | 0x6ffd04 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 64 | 0x6ffd04 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 65 | 0x6ffd0c | (unique, 0x2400, 1) = int_sless((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 66 | 0x6ffd0c | if ((unique, 0x2400, 1)) goto (ram, 0x6ffd40, 1) |  | (ram, 0x6ffd40, 1), (unique, 0x2400, 1) | inferred |
| 67 | 0x6ffd10 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 68 | 0x6ffd10 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 69 | 0x6ffd14 | (register, 0x4000, 8) = (ram, 0x323f30, 8)((register, 0x4000, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 8) | (ram, 0x323f30, 8), (register, 0x4000, 8), (unique, 0x48f00, 4) | inferred |
| 70 | 0x6ffd1c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 71 | 0x6ffd1c | if ((unique, 0x31600, 1)) goto (ram, 0x6ffd44, 1) |  | (ram, 0x6ffd44, 1), (unique, 0x31600, 1) | inferred |
| 72 | 0x6ffd20 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 73 | 0x6ffd20 | (unique, 0x10000222, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x10000222, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 74 | 0x6ffd20 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000222, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000222, 8), (const, 0x3, 8) | inferred |
| 75 | 0x6ffd28 | (register, 0x4058, 1) = copy((const, 0xfd, 1)) | (register, 0x4058, 1) | (const, 0xfd, 1) | inferred |
| 76 | 0x6ffd30 | (register, 0x108, 1) = int_equal((unique, 0x1000013e, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x1000013e, 1), (const, 0x0, 1) | inferred |
| 77 | 0x6ffd30 | (unique, 0x1000013e, 1) = int_and((unique, 0x4a100, 1), (const, 0x20, 1)) | (unique, 0x1000013e, 1) | (unique, 0x4a100, 1), (const, 0x20, 1) | inferred |
| 78 | 0x6ffd34 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 79 | 0x6ffd34 | (unique, 0x3b200, 1) = phi((register, 0x4058, 1), (unique, 0x3b200, 1)) | (unique, 0x3b200, 1) | (register, 0x4058, 1), (unique, 0x3b200, 1) | inferred |
| 80 | 0x6ffd34 | (unique, 0x3b200, 1) = copy((const, 0xfb, 1)) | (unique, 0x3b200, 1) | (const, 0xfb, 1) | inferred |
| 81 | 0x6ffd38 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 82 | 0x6ffd38 | (unique, 0x3b200, 1) = copy((const, 0x4, 1)) | (unique, 0x3b200, 1) | (const, 0x4, 1) | inferred |
| 83 | 0x6ffd38 | (register, 0x4060, 1) = copy((const, 0x2, 1)) | (register, 0x4060, 1) | (const, 0x2, 1) | inferred |
| 84 | 0x6ffd44 | (register, 0x4040, 1) = copy((const, 0x4, 1)) | (register, 0x4040, 1) | (const, 0x4, 1) | inferred |
| 85 | 0x6ffd44 | (register, 0x4048, 1) = copy((const, 0xfb, 1)) | (register, 0x4048, 1) | (const, 0xfb, 1) | inferred |
| 86 | 0x6ffd48 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 87 | 0x6ffd48 | (register, 0x4040, 1) = phi((register, 0x4040, 1), (register, 0x4060, 1), (unique, 0x3b200, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (register, 0x4060, 1), (unique, 0x3b200, 1) | inferred |
| 88 | 0x6ffd48 | (register, 0x4048, 1) = phi((register, 0x4048, 1), (unique, 0x3b200, 1), (unique, 0x3b200, 1)) | (register, 0x4048, 1) | (register, 0x4048, 1), (unique, 0x3b200, 1), (unique, 0x3b200, 1) | inferred |
| 89 | 0x6ffd48 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 90 | 0x6ffd4c | (unique, 0x10000140, 1) = int_and((unique, 0x4a100, 1), (register, 0x4048, 1)) | (unique, 0x10000140, 1) | (unique, 0x4a100, 1), (register, 0x4048, 1) | inferred |
| 91 | 0x6ffd50 | (unique, 0x74700, 1) = int_or((unique, 0x10000140, 1), (register, 0x4040, 1)) | (unique, 0x74700, 1) | (unique, 0x10000140, 1), (register, 0x4040, 1) | inferred |
| 92 | 0x6ffd54 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 93 | 0x6ffd54 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 94 | 0x6ffd58 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 95 | 0x6ffd58 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 96 | 0x6ffd5c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 97 | 0x6ffd5c | if ((unique, 0x31600, 1)) goto (ram, 0x6ffdb4, 1) |  | (ram, 0x6ffdb4, 1), (unique, 0x31600, 1) | inferred |
| 98 | 0x6ffd60 | (register, 0x4000, 1) = (ram, 0x328600, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328600, 8), (register, 0x4000, 8) | inferred |
| 99 | 0x6ffd64 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 100 | 0x6ffd64 | if ((unique, 0x30c00, 1)) goto (ram, 0x6ffdb4, 1) |  | (ram, 0x6ffdb4, 1), (unique, 0x30c00, 1) | inferred |
| 101 | 0x6ffd6c | (register, 0x4000, 1) = (ram, 0x330f20, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x330f20, 8), (register, 0x4008, 8) | inferred |
| 102 | 0x6ffd70 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 103 | 0x6ffd70 | if ((unique, 0x30c00, 1)) goto (ram, 0x6ffdb4, 1) |  | (ram, 0x6ffdb4, 1), (unique, 0x30c00, 1) | inferred |
| 104 | 0x6ffd74 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 105 | 0x6ffd74 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 106 | 0x6ffd78 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000013f, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000013f, 1), (const, 0x0, 1) | inferred |
| 107 | 0x6ffd78 | if ((unique, 0x30c00, 1)) goto (ram, 0x6ffd88, 1) |  | (ram, 0x6ffd88, 1), (unique, 0x30c00, 1) | inferred |
| 108 | 0x6ffd78 | (unique, 0x1000013f, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000013f, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 109 | 0x6ffd80 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 110 | 0x6ffd84 | if ((register, 0x4000, 1)) goto (ram, 0x6ffdd8, 1) |  | (ram, 0x6ffdd8, 1), (register, 0x4000, 1) | inferred |
| 111 | 0x6ffd88 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 112 | 0x6ffd88 | (unique, 0x10000252, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000252, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 113 | 0x6ffd88 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000252, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000252, 8), (const, 0x10, 8) | inferred |
| 114 | 0x6ffd8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000262, 8) | exact |
| 115 | 0x6ffd8c | (unique, 0x10000262, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000262, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 116 | 0x6ffd90 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 117 | 0x6ffd90 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 118 | 0x6ffd94 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 119 | 0x6ffd9c | (unique, 0x2800, 1) = int_sless((register, 0x4000, 4), (const, 0x320, 4)) | (unique, 0x2800, 1) | (register, 0x4000, 4), (const, 0x320, 4) | inferred |
| 120 | 0x6ffd9c | if ((unique, 0x2800, 1)) goto (ram, 0x6ffe28, 1) |  | (ram, 0x6ffe28, 1), (unique, 0x2800, 1) | inferred |
| 121 | 0x6ffda0 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xc8, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xc8, 4) | inferred |
| 122 | 0x6ffda4 | if ((register, 0x108, 1)) goto (ram, 0x6ffe38, 1) |  | (ram, 0x6ffe38, 1), (register, 0x108, 1) | inferred |
| 123 | 0x6ffda8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x2cb, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2cb, 4) | inferred |
| 124 | 0x6ffdac | if ((register, 0x108, 1)) goto (ram, 0x6ffe38, 1) |  | (ram, 0x6ffe38, 1), (register, 0x108, 1) | inferred |
| 125 | 0x6ffdb4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 126 | 0x6ffdb4 | (unique, 0x1000026a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000026a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 127 | 0x6ffdb4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000026a, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000026a, 8), (const, 0x10, 8) | inferred |
| 128 | 0x6ffdbc | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 129 | 0x6ffdbc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 130 | 0x6ffdc4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000282, 8) | exact |
| 131 | 0x6ffdc4 | (unique, 0x10000282, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000282, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 132 | 0x6ffdd0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 133 | 0x6ffdd0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 134 | 0x6ffdd4 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 135 | 0x6ffdd8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 136 | 0x6ffdd8 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), (unique, 0x1000015a, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8)... | inferred |
| 137 | 0x6ffdd8 | (unique, 0x1000028a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000028a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 138 | 0x6ffdd8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000028a, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000028a, 8), (const, 0x10, 8) | inferred |
| 139 | 0x6ffddc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000029a, 8) | exact |
| 140 | 0x6ffddc | (unique, 0x1000029a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000029a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 141 | 0x6ffde0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 142 | 0x6ffde0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 143 | 0x6ffde4 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 144 | 0x6ffde8 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x320, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x320, 4) | inferred |
| 145 | 0x6ffdec | if ((register, 0x108, 1)) goto (ram, 0x6ffe0c, 1) |  | (ram, 0x6ffe0c, 1), (register, 0x108, 1) | inferred |
| 146 | 0x6ffdf0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 147 | 0x6ffdf0 | (unique, 0x100002a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002a2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 148 | 0x6ffdf0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002a2, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100002a2, 8), (const, 0x10, 8) | inferred |
| 149 | 0x6ffdf4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 150 | 0x6ffdf4 | (unique, 0x100002b2, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x100002b2, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 151 | 0x6ffdf4 | (unique, 0x100002ba, 8) = ptrsub((unique, 0x100002b2, 8), (const, 0x0, 8)) | (unique, 0x100002ba, 8) | (unique, 0x100002b2, 8), (const, 0x0, 8) | inferred |
| 152 | 0x6ffdf4 | (unique, 0x100003f3, 8) = (unique, 0x100003eb, 8) + (const, 0x4, 8) | (unique, 0x100003f3, 8) | (unique, 0x100003eb, 8), (const, 0x4, 8) | exact |
| 153 | 0x6ffdf4 | (unique, 0x100003eb, 8) = cast((unique, 0x100002ba, 8)) | (unique, 0x100003eb, 8) | (unique, 0x100002ba, 8) | inferred |
| 154 | 0x6ffdf4 | (unique, 0xc000, 8) = cast((unique, 0x100003f3, 8)) | (unique, 0xc000, 8) | (unique, 0x100003f3, 8) | inferred |
| 155 | 0x6ffdf8 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 156 | 0x6ffdf8 | if ((unique, 0x31500, 1)) goto (ram, 0x6ffe0c, 1) |  | (ram, 0x6ffe0c, 1), (unique, 0x31500, 1) | inferred |
| 157 | 0x6ffdfc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100003fb, 8) | exact |
| 158 | 0x6ffdfc | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 159 | 0x6ffdfc | (unique, 0x100002d2, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002d2, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 160 | 0x6ffdfc | (unique, 0x100003fb, 8) = cast((unique, 0x100002d2, 8)) | (unique, 0x100003fb, 8) | (unique, 0x100002d2, 8) | inferred |
| 161 | 0x6ffe00 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 162 | 0x6ffe00 | (unique, 0x100002da, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x100002da, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 163 | 0x6ffe00 | (unique, 0x100003aa, 8) = ptrsub((unique, 0x100002da, 8), (const, 0x0, 8)) | (unique, 0x100003aa, 8) | (unique, 0x100002da, 8), (const, 0x0, 8) | inferred |
| 164 | 0x6ffe00 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003aa, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003aa, 8), (const, 0x8, 8) | inferred |
| 165 | 0x6ffe04 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 166 | 0x6ffe04 | (unique, 0x100002ea, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x100002ea, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 167 | 0x6ffe04 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002ea, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002ea, 8), (const, 0x8, 8) | inferred |
| 168 | 0x6ffe08 | *((unique, 0x10000403, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x10000403, 8), (register, 0x4040, 8) | exact |
| 169 | 0x6ffe08 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 170 | 0x6ffe08 | (unique, 0x10000302, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000302, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 171 | 0x6ffe08 | (unique, 0x10000403, 8) = cast((unique, 0x10000302, 8)) | (unique, 0x10000403, 8) | (unique, 0x10000302, 8) | inferred |
| 172 | 0x6ffe0c | (register, 0x4000, 8) = copy((register, 0x40a0, 8)) | (register, 0x4000, 8) | (register, 0x40a0, 8) | inferred |
| 173 | 0x6ffe24 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 174 | 0x6ffe28 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x32a, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x32a, 4) | inferred |
| 175 | 0x6ffe2c | if ((register, 0x108, 1)) goto (ram, 0x6ffe38, 1) |  | (ram, 0x6ffe38, 1), (register, 0x108, 1) | inferred |
| 176 | 0x6ffe30 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x320, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x320, 4) | inferred |
| 177 | 0x6ffe34 | if ((register, 0x108, 1)) goto (ram, 0x6ffdd8, 1) |  | (ram, 0x6ffdd8, 1), (register, 0x108, 1) | inferred |
| 178 | 0x6ffe3c | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 179 | 0x6ffe40 | if ((register, 0x4000, 1)) goto (ram, 0x6ffdd8, 1) |  | (ram, 0x6ffdd8, 1), (register, 0x4000, 1) | inferred |
| 180 | 0x6ffe44 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 181 | 0x6ffe44 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 182 | 0x6ffe44 | (unique, 0x1000030a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000030a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 183 | 0x6ffe44 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 184 | 0x6ffe44 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000030a, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (unique, 0x1000030a, 8), (const, 0x10, 8) | inferred |
| 185 | 0x6ffe48 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 186 | 0x6ffe48 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 187 | 0x6ffe50 | (register, 0x4000, 1) = (ram, 0x3319e0, 8)((register, 0x4008, 8), (unique, 0x48700, 8), (unique, 0x48f00, 4), (unique, 0x48400, 8)) | (register, 0x4000, 1) | (ram, 0x3319e0, 8), (register, 0x4008, 8), (unique, 0x48700, 8), (u... | inferred |
| 188 | 0x6ffe54 | if ((register, 0x4000, 1)) goto (ram, 0x6ffdd8, 1) |  | (ram, 0x6ffdd8, 1), (register, 0x4000, 1) | inferred |
| 189 | 0x6ffe58 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 190 | 0x6ffe58 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 191 | 0x6ffe5c | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0x7, 1) | inferred |
| 192 | 0x6ffe60 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x1, 1) | inferred |
| 193 | 0x6ffe64 | if ((register, 0x108, 1)) goto (ram, 0x6ffed8, 1) |  | (ram, 0x6ffed8, 1), (register, 0x108, 1) | inferred |
| 194 | 0x6ffe6c | (register, 0x4000, 1) = (ram, 0x32e3f0, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x32e3f0, 8), (register, 0x4008, 8) | inferred |
| 195 | 0x6ffe70 | if ((register, 0x4000, 1)) goto (ram, 0x6ffed8, 1) |  | (ram, 0x6ffed8, 1), (register, 0x4000, 1) | inferred |
| 196 | 0x6ffe78 | (register, 0x4000, 8) = (ram, 0x31a3b0, 8)((register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x31a3b0, 8), (register, 0x4008, 8) | inferred |
| 197 | 0x6ffe80 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 198 | 0x6ffe80 | if ((unique, 0x31600, 1)) goto (ram, 0x6ffdd8, 1) |  | (ram, 0x6ffdd8, 1), (unique, 0x31600, 1) | inferred |
| 199 | 0x6ffe80 | (unique, 0x1000015a, 8) = copy((const, 0x0, 8)) | (unique, 0x1000015a, 8) | (const, 0x0, 8) | inferred |
| 200 | 0x6ffe84 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 201 | 0x6ffe8c | (register, 0x4000, 1) = (ram, 0x32c650, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x32c650, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 202 | 0x6ffe90 | if ((register, 0x4000, 1)) goto (ram, 0x6ffed8, 1) |  | (ram, 0x6ffed8, 1), (register, 0x4000, 1) | inferred |
| 203 | 0x6ffe98 | (register, 0x4000, 8) = (ram, 0x327c00, 8)((const, 0x10, 8)) | (register, 0x4000, 8) | (ram, 0x327c00, 8), (const, 0x10, 8) | inferred |
| 204 | 0x6ffea0 | (ram, 0x32e540, 8)((register, 0x4000, 8)) |  | (ram, 0x32e540, 8), (register, 0x4000, 8) | inferred |
| 205 | 0x6ffebc | *((unique, 0x1000033a, 8)) = (unique, 0x100003db, 8) |  | (const, 0x1b1, 4), (unique, 0x1000033a, 8), (unique, 0x100003db, 8) | exact |
| 206 | 0x6ffebc | (unique, 0x1000016a, 8) = ptrsub((const, 0x0, 8), (const, 0x936b88, 8)) | (unique, 0x1000016a, 8) | (const, 0x0, 8), (const, 0x936b88, 8) | inferred |
| 207 | 0x6ffebc | (unique, 0x1000033a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000033a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 208 | 0x6ffebc | (unique, 0x100003db, 8) = cast((unique, 0x1000016a, 8)) | (unique, 0x100003db, 8) | (unique, 0x1000016a, 8) | inferred |
| 209 | 0x6ffec0 | (ram, 0x329410, 8)((register, 0x8, 8), (register, 0x4008, 8), (register, 0x4000, 8)) |  | (ram, 0x329410, 8), (register, 0x8, 8), (register, 0x4008, 8), (reg... | inferred |
| 210 | 0x6ffec4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 211 | 0x6ffecc | (ram, 0x32f6c0, 8)((unique, 0x23700, 8), (unique, 0x100003e3, 8)) |  | (ram, 0x32f6c0, 8), (unique, 0x23700, 8), (unique, 0x100003e3, 8) | inferred |
| 212 | 0x6ffecc | (unique, 0x100003e3, 8) = ptrsub((register, 0x8, 8), (const, 0x0, 4)) | (unique, 0x100003e3, 8) | (register, 0x8, 8), (const, 0x0, 4) | inferred |
| 213 | 0x6ffed4 | (ram, 0x32d150, 8)((register, 0x8, 8)) |  | (ram, 0x32d150, 8), (register, 0x8, 8) | inferred |
| 214 | 0x6ffed8 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 215 | 0x6ffedc | branch((ram, 0x6ffdd8, 1)) |  | (ram, 0x6ffdd8, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 41 | **Edges:** 71

```mermaid
flowchart TD
    BB0["Block 0\n0x6ffc18\n0x6ffc44"]
    BB1["Block 1\n0x6ffc48\n0x6ffc4c"]
    BB2["Block 2\n0x6ffc50\n0x6ffc54"]
    BB3["Block 3\n0x6ffc58\n0x6ffc68"]
    BB4["Block 4\n0x6ffc6c\n0x6ffc78"]
    BB5["Block 5\n0x6ffc7c\n0x6ffc84"]
    BB6["Block 6\n0x6ffc88\n0x6ffc9c"]
    BB7["Block 7\n0x6ffca0\n0x6ffcac"]
    BB8["Block 8\n0x6ffcb0\n0x6ffcbc"]
    BB9["Block 9\n0x6ffcc0\n0x6ffd00"]
    BB10["Block 10\n0x6ffd04\n0x6ffd0c"]
    BB11["Block 11\n0x6ffd10\n0x6ffd1c"]
    BB12["Block 12\n0x6ffd44\n0x6ffd44"]
    BB13["Block 13\n0x6ffd20\n0x6ffd34"]
    BB14["Block 14\n0x6ffd34\n0x6ffd34"]
    BB15["Block 15\n0x6ffd34\n0x6ffd38"]
    BB16["Block 16\n0x6ffd38\n0x6ffd38"]
    BB17["Block 17\n0x6ffd48\n0x6ffd54"]
    BB18["Block 18\n0x6ffd58\n0x6ffd5c"]
    BB19["Block 19\n0x6ffd60\n0x6ffd64"]
    BB20["Block 20\n0x6ffd68\n0x6ffd70"]
    BB21["Block 21\n0x6ffdb4\n0x6ffdd4"]
    BB22["Block 22\n0x6ffd74\n0x6ffd78"]
    BB23["Block 23\n0x6ffd7c\n0x6ffd84"]
    BB24["Block 24\n0x6ffd88\n0x6ffd9c"]
    BB25["Block 25\n0x6ffe28\n0x6ffe2c"]
    BB26["Block 26\n0x6ffe30\n0x6ffe34"]
    BB27["Block 27\n0x6ffda0\n0x6ffda4"]
    BB28["Block 28\n0x6ffda8\n0x6ffdac"]
    BB29["Block 29\n0x6ffe38\n0x6ffe40"]
    BB30["Block 30\n0x6ffe44\n0x6ffe54"]
    BB31["Block 31\n0x6ffe58\n0x6ffe64"]
    BB32["Block 32\n0x6ffe68\n0x6ffe70"]
    BB33["Block 33\n0x6ffe74\n0x6ffe80"]
    BB34["Block 34\n0x6ffe84\n0x6ffe90"]
    BB35["Block 35\n0x6ffe94\n0x6ffed4"]
    BB36["Block 36\n0x6ffed8\n0x6ffedc"]
    BB37["Block 37\n0x6ffdd8\n0x6ffdec"]
    BB38["Block 38\n0x6ffdf0\n0x6ffdf8"]
    BB39["Block 39\n0x6ffdfc\n0x6ffe08"]
    BB40["Block 40\n0x6ffe0c\n0x6ffe24"]
    BB0 -->|"branch false"| BB18
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB18
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB18
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB18
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB17
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB21
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB37
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"branch false"| BB37
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB27
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB37
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB37
    BB29 -->|"branch false"| BB37
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB37
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB36
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB36
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB37
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB40
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ffc18 | 0x6ffc44 | 0 | 2 |
| 1 | 0x6ffc48 | 0x6ffc4c | 1 | 2 |
| 2 | 0x6ffc50 | 0x6ffc54 | 1 | 2 |
| 3 | 0x6ffc58 | 0x6ffc68 | 1 | 2 |
| 4 | 0x6ffc6c | 0x6ffc78 | 1 | 2 |
| 5 | 0x6ffc7c | 0x6ffc84 | 1 | 2 |
| 6 | 0x6ffc88 | 0x6ffc9c | 1 | 2 |
| 7 | 0x6ffca0 | 0x6ffcac | 1 | 2 |
| 8 | 0x6ffcb0 | 0x6ffcbc | 1 | 2 |
| 9 | 0x6ffcc0 | 0x6ffd00 | 1 | 1 |
| 10 | 0x6ffd04 | 0x6ffd0c | 6 | 2 |
| 11 | 0x6ffd10 | 0x6ffd1c | 1 | 2 |
| 12 | 0x6ffd44 | 0x6ffd44 | 2 | 1 |
| 13 | 0x6ffd20 | 0x6ffd34 | 1 | 2 |
| 14 | 0x6ffd34 | 0x6ffd34 | 1 | 1 |
| 15 | 0x6ffd34 | 0x6ffd38 | 2 | 2 |
| 16 | 0x6ffd38 | 0x6ffd38 | 1 | 1 |
| 17 | 0x6ffd48 | 0x6ffd54 | 3 | 1 |
| 18 | 0x6ffd58 | 0x6ffd5c | 5 | 2 |
| 19 | 0x6ffd60 | 0x6ffd64 | 1 | 2 |
| 20 | 0x6ffd68 | 0x6ffd70 | 1 | 2 |
| 21 | 0x6ffdb4 | 0x6ffdd4 | 3 | 1 |
| 22 | 0x6ffd74 | 0x6ffd78 | 1 | 2 |
| 23 | 0x6ffd7c | 0x6ffd84 | 1 | 2 |
| 24 | 0x6ffd88 | 0x6ffd9c | 2 | 2 |
| 25 | 0x6ffe28 | 0x6ffe2c | 1 | 2 |
| 26 | 0x6ffe30 | 0x6ffe34 | 1 | 2 |
| 27 | 0x6ffda0 | 0x6ffda4 | 1 | 2 |
| 28 | 0x6ffda8 | 0x6ffdac | 1 | 2 |
| 29 | 0x6ffe38 | 0x6ffe40 | 4 | 2 |
| 30 | 0x6ffe44 | 0x6ffe54 | 1 | 2 |
| 31 | 0x6ffe58 | 0x6ffe64 | 1 | 2 |
| 32 | 0x6ffe68 | 0x6ffe70 | 1 | 2 |
| 33 | 0x6ffe74 | 0x6ffe80 | 1 | 2 |
| 34 | 0x6ffe84 | 0x6ffe90 | 1 | 2 |
| 35 | 0x6ffe94 | 0x6ffed4 | 1 | 1 |
| 36 | 0x6ffed8 | 0x6ffedc | 4 | 1 |
| 37 | 0x6ffdd8 | 0x6ffdec | 8 | 2 |
| 38 | 0x6ffdf0 | 0x6ffdf8 | 1 | 2 |
| 39 | 0x6ffdfc | 0x6ffe08 | 1 | 1 |
| 40 | 0x6ffe0c | 0x6ffe24 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 40 | **Edges:** 68

```mermaid
flowchart TD
    BB0["Block 0\n0x6ffc18\n0x6ffc47"]
    BB1["Block 1\n0x6ffc48\n0x6ffc4f"]
    BB2["Block 2\n0x6ffc50\n0x6ffc57"]
    BB3["Block 3\n0x6ffc58\n0x6ffc6b"]
    BB4["Block 4\n0x6ffc6c\n0x6ffc7b"]
    BB5["Block 5\n0x6ffc7c\n0x6ffc87"]
    BB6["Block 6\n0x6ffc88\n0x6ffc9f"]
    BB7["Block 7\n0x6ffca0\n0x6ffcaf"]
    BB8["Block 8\n0x6ffcb0\n0x6ffcbf"]
    BB9["Block 9\n0x6ffcc0\n0x6ffd03"]
    BB10["Block 10\n0x6ffd04\n0x6ffd0f"]
    BB11["Block 11\n0x6ffd10\n0x6ffd1f"]
    BB12["Block 12\n0x6ffd20\n0x6ffd3f"]
    BB13["Block 13\n0x6ffd40\n0x6ffd43"]
    BB14["Block 14\n0x6ffd44\n0x6ffd47"]
    BB15["Block 15\n0x6ffd48\n0x6ffd57"]
    BB16["Block 16\n0x6ffd58\n0x6ffd5f"]
    BB17["Block 17\n0x6ffd60\n0x6ffd67"]
    BB18["Block 18\n0x6ffd68\n0x6ffd73"]
    BB19["Block 19\n0x6ffd74\n0x6ffd7b"]
    BB20["Block 20\n0x6ffd7c\n0x6ffd87"]
    BB21["Block 21\n0x6ffd88\n0x6ffd9f"]
    BB22["Block 22\n0x6ffda0\n0x6ffda7"]
    BB23["Block 23\n0x6ffda8\n0x6ffdaf"]
    BB24["Block 24\n0x6ffdb0\n0x6ffdb3"]
    BB25["Block 25\n0x6ffdb4\n0x6ffdd7"]
    BB26["Block 26\n0x6ffdd8\n0x6ffdef"]
    BB27["Block 27\n0x6ffdf0\n0x6ffdfb"]
    BB28["Block 28\n0x6ffdfc\n0x6ffe0b"]
    BB29["Block 29\n0x6ffe0c\n0x6ffe27"]
    BB30["Block 30\n0x6ffe28\n0x6ffe2f"]
    BB31["Block 31\n0x6ffe30\n0x6ffe37"]
    BB32["Block 32\n0x6ffe38\n0x6ffe43"]
    BB33["Block 33\n0x6ffe44\n0x6ffe57"]
    BB34["Block 34\n0x6ffe58\n0x6ffe67"]
    BB35["Block 35\n0x6ffe68\n0x6ffe73"]
    BB36["Block 36\n0x6ffe74\n0x6ffe83"]
    BB37["Block 37\n0x6ffe84\n0x6ffe93"]
    BB38["Block 38\n0x6ffe94\n0x6ffed7"]
    BB39["Block 39\n0x6ffed8\n0x6ffedf"]
    BB0 -->|"CONDITIONAL JUMP"| BB16
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB16
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB16
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB16
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB25
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB25
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB25
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB26
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB30
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB32
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB32
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB26
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB29
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB26
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB26
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB26
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB39
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB39
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB26
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB39
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"UNCONDITIONAL JUMP"| BB26
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ffc18 | 0x6ffc47 | 12 |
| 1 | 0x6ffc48 | 0x6ffc4f | 2 |
| 2 | 0x6ffc50 | 0x6ffc57 | 2 |
| 3 | 0x6ffc58 | 0x6ffc6b | 5 |
| 4 | 0x6ffc6c | 0x6ffc7b | 4 |
| 5 | 0x6ffc7c | 0x6ffc87 | 3 |
| 6 | 0x6ffc88 | 0x6ffc9f | 6 |
| 7 | 0x6ffca0 | 0x6ffcaf | 4 |
| 8 | 0x6ffcb0 | 0x6ffcbf | 4 |
| 9 | 0x6ffcc0 | 0x6ffd03 | 17 |
| 10 | 0x6ffd04 | 0x6ffd0f | 3 |
| 11 | 0x6ffd10 | 0x6ffd1f | 4 |
| 12 | 0x6ffd20 | 0x6ffd3f | 8 |
| 13 | 0x6ffd40 | 0x6ffd43 | 1 |
| 14 | 0x6ffd44 | 0x6ffd47 | 1 |
| 15 | 0x6ffd48 | 0x6ffd57 | 4 |
| 16 | 0x6ffd58 | 0x6ffd5f | 2 |
| 17 | 0x6ffd60 | 0x6ffd67 | 2 |
| 18 | 0x6ffd68 | 0x6ffd73 | 3 |
| 19 | 0x6ffd74 | 0x6ffd7b | 2 |
| 20 | 0x6ffd7c | 0x6ffd87 | 3 |
| 21 | 0x6ffd88 | 0x6ffd9f | 6 |
| 22 | 0x6ffda0 | 0x6ffda7 | 2 |
| 23 | 0x6ffda8 | 0x6ffdaf | 2 |
| 24 | 0x6ffdb0 | 0x6ffdb3 | 1 |
| 25 | 0x6ffdb4 | 0x6ffdd7 | 9 |
| 26 | 0x6ffdd8 | 0x6ffdef | 6 |
| 27 | 0x6ffdf0 | 0x6ffdfb | 3 |
| 28 | 0x6ffdfc | 0x6ffe0b | 4 |
| 29 | 0x6ffe0c | 0x6ffe27 | 7 |
| 30 | 0x6ffe28 | 0x6ffe2f | 2 |
| 31 | 0x6ffe30 | 0x6ffe37 | 2 |
| 32 | 0x6ffe38 | 0x6ffe43 | 3 |
| 33 | 0x6ffe44 | 0x6ffe57 | 5 |
| 34 | 0x6ffe58 | 0x6ffe67 | 4 |
| 35 | 0x6ffe68 | 0x6ffe73 | 3 |
| 36 | 0x6ffe74 | 0x6ffe83 | 4 |
| 37 | 0x6ffe84 | 0x6ffe93 | 4 |
| 38 | 0x6ffe94 | 0x6ffed7 | 17 |
| 39 | 0x6ffed8 | 0x6ffedf | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 4 | 10 |
| 10 | 11 |
| 10 | 12 |
| 11 | 13 |
| 15 | 16 |
| 18 | 19 |
| 19 | 20 |
| 18 | 21 |
| 20 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 25 | 26 |
| 24 | 27 |
| 27 | 28 |
| 24 | 29 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 33 | 34 |
| 34 | 35 |
| 31 | 36 |
| 18 | 37 |
| 37 | 38 |
| 38 | 39 |
| 37 | 40 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexEnterCar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x3319e0, 8) |
| call_arg | callee: (ram, 0x32e3f0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31a3b0, 8) |
| call_arg | callee: (ram, 0x32c650, 8) |
| call_arg | callee: (ram, 0x327c00, 8) |
| call_arg | callee: (ram, 0x32e540, 8) |
| global_write | addr: (unique, 0x10000202, 8) |
| call_arg | callee: (ram, 0x329410, 8) |
| call_arg | callee: (ram, 0x32f6c0, 8) |
| call_arg | callee: (ram, 0x32d150, 8) |
| call_arg | callee: (ram, 0x323f30, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x328600, 8) |
| call_arg | callee: (ram, 0x330f20, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000403, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x3319e0, 8) |
| call_arg | callee: (ram, 0x32e3f0, 8) |
| call_arg | callee: (ram, 0x31a3b0, 8) |
| call_arg | callee: (ram, 0x32c650, 8) |
| call_arg | callee: (ram, 0x327c00, 8) |

## Call Graph

```mermaid
flowchart LR
    ControlSubTask["ControlSubTask"]
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> ControlSubTask
    IsPlayer_callee["IsPlayer"]
    ControlSubTask -->|"call"| IsPlayer_callee
    IsPlayerToQuitCarEnter_callee["IsPlayerToQuitCarEnter"]
    ControlSubTask -->|"call"| IsPlayerToQuitCarEnter_callee
    IsGroupLeader_callee["IsGroupLeader"]
    ControlSubTask -->|"call"| IsGroupLeader_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    GetPedsGroup_callee["GetPedsGroup"]
    ControlSubTask -->|"call"| GetPedsGroup_callee
    IsLeader_callee["IsLeader"]
    ControlSubTask -->|"call"| IsLeader_callee
    operator_new_callee["operator_new"]
    ControlSubTask -->|"call"| operator_new_callee
    CEvent_callee["CEvent"]
    ControlSubTask -->|"call"| CEvent_callee
    CEventGroupEvent_callee["CEventGroupEvent"]
    ControlSubTask -->|"call"| CEventGroupEvent_callee
    AddEvent_callee["AddEvent"]
    ControlSubTask -->|"call"| AddEvent_callee
    _CEventGroupEvent_callee["~CEventGroupEvent"]
    ControlSubTask -->|"call"| _CEventGroupEvent_callee
    ComputeSlowJackedPed_callee["ComputeSlowJackedPed"]
    ControlSubTask -->|"call"| ComputeSlowJackedPed_callee
    IsVehicleHealthy_callee["IsVehicleHealthy"]
    ControlSubTask -->|"call"| IsVehicleHealthy_callee
    IsPedHealthy_callee["IsPedHealthy"]
    ControlSubTask -->|"call"| IsPedHealthy_callee
    IsPlayer_callee["IsPlayer"]
    ControlSubTask -->|"call"| IsPlayer_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    IsPlayer_callee["IsPlayer"]
    ControlSubTask -->|"call"| IsPlayer_callee
    IsPlayerToQuitCarEnter_callee["IsPlayerToQuitCarEnter"]
    ControlSubTask -->|"call"| IsPlayerToQuitCarEnter_callee
    IsGroupLeader_callee["IsGroupLeader"]
    ControlSubTask -->|"call"| IsGroupLeader_callee
    GetPedsGroup_callee["GetPedsGroup"]
    ControlSubTask -->|"call"| GetPedsGroup_callee
    IsLeader_callee["IsLeader"]
    ControlSubTask -->|"call"| IsLeader_callee
    operator_new_callee["operator_new"]
    ControlSubTask -->|"call"| operator_new_callee
    CEvent_callee["CEvent"]
    ControlSubTask -->|"call"| CEvent_callee
    CEventGroupEvent_callee["CEventGroupEvent"]
    ControlSubTask -->|"call"| CEventGroupEvent_callee
    AddEvent_callee["AddEvent"]
    ControlSubTask -->|"call"| AddEvent_callee
    _CEventGroupEvent_callee["~CEventGroupEvent"]
    ControlSubTask -->|"call"| _CEventGroupEvent_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ControlSubTask` | `CTaskComplexDragPedFromCar` | `0x700d38` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPlayer` | `CPed` | `0x328750` | `0x6ffc40` | No | Yes | IsPlayer |
| `IsPlayerToQuitCarEnter` | `CCarEnterExit` | `0x3319e0` | `0x6ffc64` | No | Yes | IsPlayerToQuitCarEnter |
| `IsGroupLeader` | `CPedGroups` | `0x32e3f0` | `0x6ffc80` | No | Yes | IsGroupLeader |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6ffc94` | Yes | No |  |
| `GetPedsGroup` | `CPedGroups` | `0x31a3b0` | `0x6ffca4` | No | Yes | GetPedsGroup |
| `IsLeader` | `CPedGroupMembership` | `0x32c650` | `0x6ffcb8` | No | Yes | IsLeader |
| `operator_new` | `CEvent` | `0x327c00` | `0x6ffcc4` | No | Yes | operator_new |
| `CEvent` | `CEvent` | `0x32e540` | `0x6ffccc` | No | Yes | CEvent |
| `CEventGroupEvent` | `CEventGroupEvent` | `0x329410` | `0x6ffcec` | No | Yes | CEventGroupEvent |
| `AddEvent` | `CPedGroupIntelligence` | `0x32f6c0` | `0x6ffcf8` | No | Yes | AddEvent |
| `~CEventGroupEvent` | `CEventGroupEvent` | `0x32d150` | `0x6ffd00` | No | Yes | ~CEventGroupEvent |
| `ComputeSlowJackedPed` | `CCarEnterExit` | `0x323f30` | `0x6ffd14` | No | Yes | ComputeSlowJackedPed |
| `IsVehicleHealthy` | `CCarEnterExit` | `0x328600` | `0x6ffd60` | No | Yes | IsVehicleHealthy |
| `IsPedHealthy` | `CCarEnterExit` | `0x330f20` | `0x6ffd6c` | No | Yes | IsPedHealthy |
| `IsPlayer` | `CPed` | `0x328750` | `0x6ffd80` | No | Yes | IsPlayer |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6ffd94` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6ffdd4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6ffde4` | Yes | No |  |
| `IsPlayer` | `CPed` | `0x328750` | `0x6ffe3c` | No | Yes | IsPlayer |
| `IsPlayerToQuitCarEnter` | `CCarEnterExit` | `0x3319e0` | `0x6ffe50` | No | Yes | IsPlayerToQuitCarEnter |
| `IsGroupLeader` | `CPedGroups` | `0x32e3f0` | `0x6ffe6c` | No | Yes | IsGroupLeader |
| `GetPedsGroup` | `CPedGroups` | `0x31a3b0` | `0x6ffe78` | No | Yes | GetPedsGroup |
| `IsLeader` | `CPedGroupMembership` | `0x32c650` | `0x6ffe8c` | No | Yes | IsLeader |
| `operator_new` | `CEvent` | `0x327c00` | `0x6ffe98` | No | Yes | operator_new |
| `CEvent` | `CEvent` | `0x32e540` | `0x6ffea0` | No | Yes | CEvent |
| `CEventGroupEvent` | `CEventGroupEvent` | `0x329410` | `0x6ffec0` | No | Yes | CEventGroupEvent |
| `AddEvent` | `CPedGroupIntelligence` | `0x32f6c0` | `0x6ffecc` | No | Yes | AddEvent |
| `~CEventGroupEvent` | `CEventGroupEvent` | `0x32d150` | `0x6ffed4` | No | Yes | ~CEventGroupEvent |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880608` | — | — | INDIRECTION | No | Yes |
| `0x8f1208` | — | — | DATA | No | Yes |
| `0x700d64` | CTaskComplexDragPedFromCar::ControlSubTask | CTaskComplexDragPedFromCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x935e58` | — | — | DATA | No | Yes |
| `0x935ed8` | — | — | DATA | No | Yes |
| `0x935f58` | — | — | DATA | No | Yes |
| `0x935fd8` | — | — | DATA | No | Yes |
| `0x936058` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexEnterCar`

```mermaid
classDiagram
    class CTaskComplexEnterCar {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        GetCameraAvoidVehicle()
        GetCameraStickModifier()
        ~CTaskComplexEnterCar()
        GetTargetPos()
        CTaskComplexEnterCar()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x935de8`
