# Function: `ComputeGunAimedAtResponse`

> **Qualified Name:** `CEventHandler::ComputeGunAimedAtResponse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x556f84` |
| **Signature** | `void ComputeGunAimedAtResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)` |
| **Return Type** | `void` |
| **Namespace** | `CEventHandler` |
| **Class** | `CEventHandler` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 344 |
| **Body Range** | `0x556f84` .. `0x5574e3` |

## Function Metadata

**Comment:**

EventHandler.cpp:5556
DWARF DIE: 7eae9b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ComputeGunAimedAtResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x556f84
 * Qualified namespace: CEventHandler
 * Class / struct (namespace): CEventHandler
 * Signature: void ComputeGunAimedAtResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexFleeEntity @ 0x3225e0 | CTaskComplexFleeEntity
 * CALLEE: IsTypeMelee @ 0x3230d0 | CWeapon
 * CALLEE: IsFriendlyWith @ 0x326fb0 | CPedIntelligence
 * CALLEE: CTaskComplexUseClosestFreeScriptedAttractor @ 0x32d4a0 | CTaskComplexUseClosestFreeScriptedAttractor
 * CALLEE: IsDriver @ 0x323c90 | CVehicle
 * CALLEE: CTaskComplexCarDriveMission @ 0x32e8d0 | CTaskComplexCarDriveMission
 * CALLEE: CTaskSimpleRunAnim @ 0x328580 | CTaskSimpleRunAnim
 * CALLEE: CTaskComplexKillPedOnFoot @ 0x328040 | CTaskComplexKillPedOnFoot
 * CALLEE: CTaskComplexUseClosestFreeScriptedAttractor @ 0x325490 | CTaskComplexUseClosestFreeScriptedAttractor
 * CALLEE: CTaskComplexReactToGunAimedAt @ 0x31faf0 | CTaskComplexReactToGunAimedAt
 * CALLEE: CTaskComplexKillPedOnFootStealth @ 0x31fd30 | CTaskComplexKillPedOnFootStealth
 * CALLEE: CTaskSimpleRunTimedAnim @ 0x32d110 | CTaskSimpleRunTimedAnim
 * CALLEE: GetTaskDuck @ 0x31c0a0 | CPedIntelligence
 * CALLEE: CTaskSimpleDuck @ 0x327410 | CTaskSimpleDuck
 * CALLEE: CTaskComplexKillCriminal @ 0x31ada0 | CTaskComplexKillCriminal
 * CALLEE: CTaskComplexFleeAnyMeans @ 0x31a5d0 | CTaskComplexFleeAnyMeans
 * CALLEE: CTaskComplexSmartFleeEntity @ 0x330600 | CTaskComplexSmartFleeEntity
 * TYPE: CPed * | CPed
 * TYPE: undefined1 * | undefined1
 * TYPE: CEventHandler * | CEventHandler
 * TYPE: typedef uint16 word | typedef uint16 word
 * TYPE: CTaskSimpleDuck * | CTaskSimpleDuck
 * TYPE: CTaskComplexCarDriveMission * | CTaskComplexCarDriveMission
 * TYPE: CTaskComplexFleeAnyMeans * | CTaskComplexFleeAnyMeans
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: char | char
 * TYPE: byte | byte
 * TYPE: CTask * | CTask
 * TYPE: CEvent * | CEvent
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskComplexKillPedOnFootStealth": ignoring overlapping field
   "m_vecLastPositionSeen" */
/* WARNING: Struct "CTaskSimpleRunTimedAnim": ignoring overlapping field "m_animGroup" */
/* WARNING: Struct "CTaskSimpleRunAnim": ignoring overlapping field "m_animGroup" */
/* EventHandler.cpp:5556
   DWARF DIE: 7eae9b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ComputeGunAimedAtResponse(CEventHandler * this, CEvent * pEvent,
   CTask * pTaskActive, CTask * pTaskActiveSimplest) */

void __thiscall
CEventHandler::ComputeGunAimedAtResponse
          (CEventHandler *this,CEvent *pEvent,CTask *pTaskActive,CTask *pTaskActiveSimplest)

{
  byte bVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  CTaskComplexFleeAnyMeans *this_00;
  CTaskComplexCarDriveMission *this_01;
  CTaskSimpleDuck *pCVar5;
  uint16 nLengthOfDuck;
  CPed *pCVar6;
  undefined1 *puVar7;
  CPed *this_02;
  
                    /* Unresolved local var: CEventGunAimedAt * pEventGunAimedAt@[???]
                       Unresolved local var: CPed * pAggressorPed@[???]
                       Unresolved local var: int iTaskType@[???] */
                    /* Begin: inline CPed * GetAggressorPed(CEventGunAimedAt * this) */
  this_02 = *(CPed **)&pEvent[1].m_iAccumulatedTime;
  bVar3 = CPed::IsPlayer(this->m_pPed);
  if (bVar3) {
    return;
  }
  if (pTaskActive != (CTask *)0x0) {
    iVar4 = (*pTaskActive->_vptr_CTask[5])(pTaskActive);
    if ((iVar4 == 0x38d) || (iVar4 = (*pTaskActive->_vptr_CTask[5])(pTaskActive), iVar4 == 0x38c)) {
LAB_00556fe4:
      this_00 = CTask::operator_new(0x50);
      CTaskComplexFleeEntity::CTaskComplexFleeEntity
                ((CTaskComplexFleeEntity *)this_00,(CEntity *)this_02,false,60.0,1000000,1000,1.0);
      goto LAB_005574d0;
    }
    iVar4 = (*pTaskActive->_vptr_CTask[5])(pTaskActive);
    if ((iVar4 != 0x38f) && (iVar4 = (*pTaskActive->_vptr_CTask[5])(pTaskActive), iVar4 != 0x38e))
    goto LAB_00557060;
LAB_00557488:
    this_00 = CTask::operator_new(0x50);
    CTaskComplexSmartFleeEntity::CTaskComplexSmartFleeEntity
              (&this_00->super_CTaskComplexSmartFleeEntity,(CEntity *)this_02,false,60.0,1000000,
               1000,1.0);
LAB_005574d0:
    this->m_pTaskEventResponse = (CTask *)this_00;
    return;
  }
LAB_00557060:
  pCVar6 = this->m_pPed;
                    /* Begin: inline CWeapon * GetWeapon(CPed * this) */
  if (((((pCVar6->CharCreatedBy == '\x01') && (((pCVar6->m_nPedFlags).field_0x1 & 1) == 0)) &&
       (bVar3 = CWeapon::IsTypeMelee(pCVar6->m_WeaponSlots + pCVar6->m_nCurrentWeapon),
       this_02 != (CPed *)0x0)) && ((!bVar3 && (bVar3 = CPed::IsPlayer(this_02), bVar3)))) &&
     (bVar3 = CPedIntelligence::IsFriendlyWith(this->m_pPed->m_pPedIntelligence,this_02), !bVar3)) {
                    /* Begin: inline void SetResponseTaskType(CEventEditableResponse * this, int
                       iTaskType) */
    *(undefined2 *)&pEvent->field_0xe = 1000;
  }
  iVar4 = (int)*(short *)&pEvent->field_0xe;
  if (600 < *(short *)&pEvent->field_0xe) {
    if (iVar4 < 0x39f) {
      if (iVar4 < 0x38d) {
        if (iVar4 == 0x259) {
          this_00 = CTask::operator_new(0x30);
          CTaskComplexReactToGunAimedAt::CTaskComplexReactToGunAimedAt
                    ((CTaskComplexReactToGunAimedAt *)this_00,this_02);
          goto LAB_005574d0;
        }
        if (iVar4 != 0x2d6) {
          return;
        }
        pCVar6 = this->m_pPed;
        if (pCVar6->m_pMyVehicle != (CVehicle *)0x0) {
          bVar3 = CVehicle::IsDriver(pCVar6->m_pMyVehicle,pCVar6);
          if (bVar3) {
            this_01 = CTask::operator_new(0x48);
                    /* Begin: inline void
                       CTaskComplexCarDriveMissionFleeScene(CTaskComplexCarDriveMissionFleeScene *
                       this, CVehicle * pVehicle) */
            CTaskComplexCarDriveMission::CTaskComplexCarDriveMission
                      (this_01,this->m_pPed->m_pMyVehicle,(CEntity *)0x0,1,2,40.0);
            puVar7 = &CTaskComplexCarDriveMissionFleeScene::vtable;
            goto LAB_00557350;
          }
          pCVar6 = this->m_pPed;
        }
        bVar1 = (pCVar6->m_nPedFlags).field_0xd;
      }
      else {
        if (iVar4 == 0x38d) goto LAB_00556fe4;
        if (iVar4 != 0x38f) {
          return;
        }
        bVar1 = (this->m_pPed->m_nPedFlags).field_0xd;
      }
                    /* Begin: inline int32 GetPedType(CPed * this) */
      if (((bVar1 >> 3 & 1) == 0) || (this_02->m_nPedType != 6)) goto LAB_00557488;
    }
    else {
      if (0x403 < iVar4) {
        if (iVar4 == 0x404) {
          this_00 = CTask::operator_new(0x60);
          CTaskComplexKillPedOnFootStealth::CTaskComplexKillPedOnFootStealth
                    ((CTaskComplexKillPedOnFootStealth *)this_00,this_02);
          goto LAB_005574d0;
        }
        if (iVar4 != 0x451) {
          return;
        }
        bVar3 = CPed::IsPlayer(this_02);
        if (bVar3) {
          this_00 = (CTaskComplexFleeAnyMeans *)0x0;
          goto LAB_005574d0;
        }
        pCVar6 = this->m_pPed;
                    /* Begin: inline bool IsKillTaskAppropriate(CPed * pPed, CPed * pOtherPed,
                       CEvent * event)
                       Unresolved local var: CWeapon * pWeapon@[???] */
        if (pCVar6->CharCreatedBy != '\x02') {
                    /* Begin: inline CWeapon * GetWeapon(CPed * this) */
                    /* Begin: inline CWeapon * GetWeapon(CPed * this) */
          cVar2 = this_02->m_nCurrentWeapon;
          bVar3 = CWeapon::IsTypeMelee(pCVar6->m_WeaponSlots + pCVar6->m_nCurrentWeapon);
          if ((bVar3) && (bVar3 = CWeapon::IsTypeMelee(this_02->m_WeaponSlots + cVar2), !bVar3))
          goto LAB_00556fe4;
        }
        this_00 = CTask::operator_new(0x38);
        CTaskComplexKillCriminal::CTaskComplexKillCriminal
                  ((CTaskComplexKillCriminal *)this_00,this_02,false);
        goto LAB_005574d0;
      }
      if (iVar4 != 0x39f) {
        if (iVar4 != 1000) {
          return;
        }
        pCVar6 = this->m_pPed;
                    /* Begin: inline bool IsKillTaskAppropriate(CPed * pPed, CPed * pOtherPed,
                       CEvent * event)
                       Unresolved local var: CWeapon * pWeapon@[???] */
        if (pCVar6->CharCreatedBy != '\x02') {
                    /* Begin: inline CWeapon * GetWeapon(CPed * this) */
                    /* Begin: inline CWeapon * GetWeapon(CPed * this) */
          cVar2 = this_02->m_nCurrentWeapon;
          bVar3 = CWeapon::IsTypeMelee(pCVar6->m_WeaponSlots + pCVar6->m_nCurrentWeapon);
          if ((bVar3) && (bVar3 = CWeapon::IsTypeMelee(this_02->m_WeaponSlots + cVar2), !bVar3))
          goto LAB_00556fe4;
        }
        this_00 = CTask::operator_new(0x50);
        CTaskComplexKillPedOnFoot::CTaskComplexKillPedOnFoot
                  ((CTaskComplexKillPedOnFoot *)this_00,this_02,-1,0,0,0,1);
        goto LAB_005574d0;
      }
    }
    this_00 = CTask::operator_new(0x68);
    CTaskComplexFleeAnyMeans::CTaskComplexFleeAnyMeans
              (this_00,(CEntity *)this_02,true,60.0,1000000,4000,4000,20.0,1000,1.0);
    goto LAB_005574d0;
  }
  if (iVar4 < 0x106) {
    if (iVar4 == 200) {
      this->m_pTaskEventResponse = (CTask *)0x0;
      return;
    }
    if (iVar4 != 0x102) {
      if (iVar4 != 0x105) {
        return;
      }
      this_01 = CTask::operator_new(0x20);
                    /* Begin: inline void
                       CTaskComplexUseClosestFreeScriptedAttractorRun(CTaskComplexUseClosestFreeScriptedAttractorRun
                       * this) */
      CTaskComplexUseClosestFreeScriptedAttractor::CTaskComplexUseClosestFreeScriptedAttractor
                ((CTaskComplexUseClosestFreeScriptedAttractor *)this_01,false);
      puVar7 = &CTaskComplexUseClosestFreeScriptedAttractorRun::vtable;
      iVar4 = 6;
      goto LAB_00557304;
    }
    this_01 = CTask::operator_new(0x20);
    CTaskComplexUseClosestFreeScriptedAttractor::CTaskComplexUseClosestFreeScriptedAttractor
              ((CTaskComplexUseClosestFreeScriptedAttractor *)this_01,false);
    goto LAB_005573a4;
  }
  switch(iVar4) {
  case 0x19c:
    this_01 = CTask::operator_new(0x30);
                    /* Begin: inline void CTaskSimpleCower(CTaskSimpleCower * this) */
    CTaskSimpleRunAnim::CTaskSimpleRunAnim
              ((CTaskSimpleRunAnim *)this_01,ANIM_STD_PED,ANIM_STD_HANDSCOWER,4.0,0x19c,"Cower",
               false);
    puVar7 = &CTaskSimpleCower::vtable;
    break;
  case 0x19d:
    this_01 = CTask::operator_new(0x40);
                    /* Begin: inline void CTaskSimpleHandsUp(CTaskSimpleHandsUp * this, int
                       iDuration) */
    CTaskSimpleRunTimedAnim::CTaskSimpleRunTimedAnim
              ((CTaskSimpleRunTimedAnim *)this_01,ANIM_STD_PED,ANIM_STD_HANDSUP,4.0,-4.0,5000,0x19d,
               "HandsUp",false);
    puVar7 = &CTaskSimpleHandsUp::vtable;
    break;
  case 0x19e:
  case 0x1a0:
  case 0x1a1:
  case 0x1a2:
  case 0x1a3:
  case 0x1a4:
  case 0x1a5:
  case 0x1a6:
  case 0x1a7:
  case 0x1a8:
  case 0x1a9:
  case 0x1aa:
    goto switchD_00557190_caseD_19e;
  case 0x19f:
    pCVar5 = CPedIntelligence::GetTaskDuck(this->m_pPed->m_pPedIntelligence,true);
    if (pCVar5 != (CTaskSimpleDuck *)0x0) {
      return;
    }
    this_01 = CTask::operator_new(0x38);
    nLengthOfDuck = 5000;
    goto LAB_00557394;
  case 0x1ab:
    this_01 = CTask::operator_new(0x38);
    nLengthOfDuck = 0xffff;
LAB_00557394:
    CTaskSimpleDuck::CTaskSimpleDuck((CTaskSimpleDuck *)this_01,'\0',nLengthOfDuck,-1);
    goto LAB_005573a4;
  default:
    if (iVar4 != 0x106) {
      return;
    }
    this_01 = CTask::operator_new(0x20);
                    /* Begin: inline void
                       CTaskComplexUseClosestFreeScriptedAttractorSprint(CTaskComplexUseClosestFreeScriptedAttractorSprint
                       * this) */
    CTaskComplexUseClosestFreeScriptedAttractor::CTaskComplexUseClosestFreeScriptedAttractor
              ((CTaskComplexUseClosestFreeScriptedAttractor *)this_01,false);
    puVar7 = &CTaskComplexUseClosestFreeScriptedAttractorSprint::vtable;
    iVar4 = 7;
LAB_00557304:
    *(int *)&(this_01->super_CTaskComplexCarDrive).m_pVehicle = iVar4;
    (this_01->super_CTaskComplexCarDrive).super_CTaskComplex.super_CTask._vptr_CTask =
         (_func_int **)(puVar7 + 0x10);
    goto LAB_005573a4;
  }
LAB_00557350:
  (this_01->super_CTaskComplexCarDrive).super_CTaskComplex.super_CTask._vptr_CTask =
       (_func_int **)(puVar7 + 0x10);
LAB_005573a4:
  this->m_pTaskEventResponse = (CTask *)this_01;
switchD_00557190_caseD_19e:
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x556f9c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000229, 8)` | Load value from memory address |
| 1 | `0x556f9c` | **PTRSUB** | `(unique, 0x10000229, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x556fa0` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x100004ca, 8)` | Load value from memory address |
| 3 | `0x556fa0` | **PTRADD** | `(unique, 0x10000231, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x556fa0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000231, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x556fa0` | **CAST** | `(unique, 0x100004ca, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 6 | `0x556fa8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 7 | `0x556fac` | **CBRANCH** | `` | `(ram, 0x5574d4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 8 | `0x556fb0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x556fb0` | **CBRANCH** | `` | `(ram, 0x557060, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x556fb4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000241, 8)` | Load value from memory address |
| 11 | `0x556fb4` | **PTRSUB** | `(unique, 0x10000241, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x556fbc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x556fbc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x556fc0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4010, 8)` | Indirect (virtual/computed) function call |
| 15 | `0x556fc4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x38d, 4)` | Integer equality comparison (==) |
| 16 | `0x556fc8` | **CBRANCH** | `` | `(ram, 0x556fe4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x556fcc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000249, 8)` | Load value from memory address |
| 18 | `0x556fcc` | **PTRSUB** | `(unique, 0x10000249, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x556fd4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x556fd4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x556fd8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4010, 8)` | Indirect (virtual/computed) function call |
| 22 | `0x556fdc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x38c, 4)` | Integer equality comparison (==) |
| 23 | `0x556fe0` | **CBRANCH** | `` | `(ram, 0x557030, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x556fe8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 25 | `0x557028` | **CALL** | `` | `(ram, 0x3225e0, 8), (unique, 0x100004fa, 8), (unique, 0x10000502, 8),...` | Direct function call |
| 26 | `0x557028` | **CAST** | `(unique, 0x100004fa, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 27 | `0x557028` | **CAST** | `(unique, 0x10000502, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 28 | `0x55702c` | **BRANCH** | `` | `(ram, 0x5574d0, 1)` | Unconditional jump to target address |
| 29 | `0x557030` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000251, 8)` | Load value from memory address |
| 30 | `0x557030` | **PTRSUB** | `(unique, 0x10000251, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x557038` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x557038` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x55703c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4010, 8)` | Indirect (virtual/computed) function call |
| 34 | `0x557040` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x38f, 4)` | Integer inequality comparison (!=) |
| 35 | `0x557044` | **CBRANCH** | `` | `(ram, 0x557488, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x557048` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000259, 8)` | Load value from memory address |
| 37 | `0x557048` | **PTRSUB** | `(unique, 0x10000259, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x557050` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x557050` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x557054` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4010, 8)` | Indirect (virtual/computed) function call |
| 41 | `0x557058` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x38e, 4)` | Integer inequality comparison (!=) |
| 42 | `0x55705c` | **CBRANCH** | `` | `(ram, 0x557488, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 43 | `0x557060` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000261, 8)` | Load value from memory address |
| 44 | `0x557060` | **PTRSUB** | `(unique, 0x10000261, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x557064` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 46 | `0x557064` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x557068` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 48 | `0x55706c` | **CBRANCH** | `` | `(ram, 0x5570b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 49 | `0x557070` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 50 | `0x557070` | **PTRSUB** | `(unique, 0x1000038c, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x557070` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000038c, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x557074` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000200, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 53 | `0x557074` | **CBRANCH** | `` | `(ram, 0x5570b8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 54 | `0x557074` | **INT_AND** | `(unique, 0x10000200, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 55 | `0x557078` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 56 | `0x557078` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 57 | `0x557078` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x557080` | **PTRSUB** | `(unique, 0x100003b4, 8)` | `(register, 0x4040, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x557080` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100003b4, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x557084` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3230d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 61 | `0x557088` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 62 | `0x557088` | **CBRANCH** | `` | `(ram, 0x5570b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 63 | `0x55708c` | **CBRANCH** | `` | `(ram, 0x5570b8, 1), (unique, 0x1000020c, 1)` | Conditional branch based on boolean condition |
| 64 | `0x55708c` | **BOOL_NEGATE** | `(unique, 0x1000020c, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 65 | `0x557094` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x40a0, 8)` | Direct function call |
| 66 | `0x557098` | **CBRANCH** | `` | `(ram, 0x5570b8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 67 | `0x55709c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000269, 8)` | Load value from memory address |
| 68 | `0x55709c` | **PTRSUB** | `(unique, 0x10000269, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x5570a4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 70 | `0x5570a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x5570a8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326fb0, 8), (register, 0x4000, 8), (register, 0x40a0, 8)` | Direct function call |
| 72 | `0x5570ac` | **CBRANCH** | `` | `(ram, 0x5570b8, 1), (unique, 0x1000020e, 1)` | Conditional branch based on boolean condition |
| 73 | `0x5570ac` | **BOOL_NEGATE** | `(unique, 0x1000020e, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 74 | `0x5570b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004d2, 8), (const, 0x3e8, 2)` | Store value to memory address |
| 75 | `0x5570b4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x5570b4` | **CAST** | `(unique, 0x100004d2, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 77 | `0x5570b8` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x100004da, 8)` | Load value from memory address |
| 78 | `0x5570b8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x5570b8` | **CAST** | `(unique, 0x100004da, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 80 | `0x5570c0` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x258, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 81 | `0x5570c0` | **CBRANCH** | `` | `(ram, 0x557108, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 82 | `0x5570c0` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 83 | `0x5570c8` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4040, 4), (const, 0x106, 4)` | Signed integer less-than (<) |
| 84 | `0x5570c8` | **CBRANCH** | `` | `(ram, 0x557174, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 85 | `0x5570cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0xc8, 4)` | Integer equality comparison (==) |
| 86 | `0x5570d0` | **CBRANCH** | `` | `(ram, 0x55728c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 87 | `0x5570d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x102, 4)` | Integer inequality comparison (!=) |
| 88 | `0x5570d8` | **CBRANCH** | `` | `(ram, 0x557294, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 89 | `0x5570dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x105, 4)` | Integer inequality comparison (!=) |
| 90 | `0x5570e0` | **CBRANCH** | `` | `(ram, 0x5574d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 91 | `0x5570e8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 92 | `0x5570f4` | **CALL** | `` | `(ram, 0x32d4a0, 8), (unique, 0x10000532, 8), (const, 0x0, 1)` | Direct function call |
| 93 | `0x5570f4` | **CAST** | `(unique, 0x10000532, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 94 | `0x5570fc` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x92ebe8, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x557100` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 96 | `0x557104` | **BRANCH** | `` | `(ram, 0x557304, 1)` | Unconditional jump to target address |
| 97 | `0x55710c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4040, 4), (const, 0x39f, 4)` | Signed integer less-than (<) |
| 98 | `0x55710c` | **CBRANCH** | `` | `(ram, 0x5571cc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 99 | `0x557114` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4040, 4), (const, 0x38d, 4)` | Signed integer less-than (<) |
| 100 | `0x557114` | **CBRANCH** | `` | `(ram, 0x557248, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 101 | `0x557118` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x259, 4)` | Integer equality comparison (==) |
| 102 | `0x55711c` | **CBRANCH** | `` | `(ram, 0x5572ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 103 | `0x557120` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x2d6, 4)` | Integer inequality comparison (!=) |
| 104 | `0x557124` | **CBRANCH** | `` | `(ram, 0x5574d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 105 | `0x557128` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000281, 8)` | Load value from memory address |
| 106 | `0x557128` | **PTRSUB** | `(unique, 0x10000281, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x55712c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 108 | `0x55712c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x557130` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 110 | `0x557130` | **CBRANCH** | `` | `(ram, 0x557404, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 111 | `0x557134` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x323c90, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 112 | `0x557138` | **CBRANCH** | `` | `(ram, 0x557400, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 113 | `0x557140` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x48, 8)` | Direct function call |
| 114 | `0x557144` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000291, 8)` | Load value from memory address |
| 115 | `0x557144` | **PTRSUB** | `(unique, 0x10000291, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x557154` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 117 | `0x557154` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x557164` | **CALL** | `` | `(ram, 0x32e8d0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 119 | `0x55716c` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x92eb58, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x557170` | **BRANCH** | `` | `(ram, 0x557350, 1)` | Unconditional jump to target address |
| 121 | `0x557190` | **BRANCHIND** | `` | `(register, 0x4040, 4)` | Indirect (computed) branch; target from register/memory |
| 122 | `0x557198` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 123 | `0x5571bc` | **CALL** | `` | `(ram, 0x328580, 8), (unique, 0x1000056a, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 124 | `0x5571bc` | **COPY** | `(unique, 0x10000219, 8)` | `(const, 0x843c6f, 8)` | Direct copy/assignment of a value |
| 125 | `0x5571bc` | **CAST** | `(unique, 0x1000056a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 126 | `0x5571c4` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x92c020, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x5571c8` | **BRANCH** | `` | `(ram, 0x557350, 1)` | Unconditional jump to target address |
| 128 | `0x5571d0` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x403, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 129 | `0x5571d0` | **CBRANCH** | `` | `(ram, 0x557268, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 130 | `0x5571d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x39f, 4)` | Integer inequality comparison (!=) |
| 131 | `0x5571d8` | **CBRANCH** | `` | `(ram, 0x557418, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 132 | `0x5571dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x3e8, 4)` | Integer inequality comparison (!=) |
| 133 | `0x5571e0` | **CBRANCH** | `` | `(ram, 0x5574d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 134 | `0x5571e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000299, 8)` | Load value from memory address |
| 135 | `0x5571e4` | **PTRSUB** | `(unique, 0x10000299, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x5571e8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 137 | `0x5571e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x5571ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 139 | `0x5571f0` | **CBRANCH** | `` | `(ram, 0x55721c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 140 | `0x5571f4` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 141 | `0x5571f4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 142 | `0x5571f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x5571f8` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 144 | `0x5571f8` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 145 | `0x5571f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x557200` | **PTRSUB** | `(unique, 0x100003f4, 8)` | `(register, 0x4040, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x557200` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100003f4, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 148 | `0x557204` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3230d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 149 | `0x557208` | **CBRANCH** | `` | `(ram, 0x55721c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 150 | `0x557210` | **PTRSUB** | `(unique, 0x100002b9, 8)` | `(register, 0x40a0, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x557210` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100002b9, 8), (register, 0x40a8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x557214` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3230d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 153 | `0x557218` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 154 | `0x557218` | **CBRANCH** | `` | `(ram, 0x556fe4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 155 | `0x557220` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 156 | `0x557240` | **CALL** | `` | `(ram, 0x328040, 8), (unique, 0x100004f2, 8), (register, 0x40a0, 8), (...` | Direct function call |
| 157 | `0x557240` | **CAST** | `(unique, 0x100004f2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 158 | `0x557244` | **BRANCH** | `` | `(ram, 0x5574d0, 1)` | Unconditional jump to target address |
| 159 | `0x557248` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x38d, 4)` | Integer equality comparison (==) |
| 160 | `0x55724c` | **CBRANCH** | `` | `(ram, 0x556fe4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 161 | `0x557250` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x38f, 4)` | Integer inequality comparison (!=) |
| 162 | `0x557254` | **CBRANCH** | `` | `(ram, 0x5574d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 163 | `0x557258` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002c9, 8)` | Load value from memory address |
| 164 | `0x557258` | **PTRSUB** | `(unique, 0x100002c9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x55725c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 166 | `0x55725c` | **PTRSUB** | `(unique, 0x1000040c, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x55725c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000040c, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x557260` | **INT_EQUAL** | `(unique, 0x10000361, 1)` | `(unique, 0x10000362, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 169 | `0x557260` | **CBRANCH** | `` | `(ram, 0x55740c, 1), (unique, 0x10000361, 1)` | Conditional branch based on boolean condition |
| 170 | `0x557260` | **INT_RIGHT** | `(unique, 0x10000363, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 171 | `0x557260` | **INT_AND** | `(unique, 0x10000362, 1)` | `(unique, 0x10000363, 1), (const, 0x1, 1)` | Bitwise AND |
| 172 | `0x557260` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x557268` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x404, 4)` | Integer equality comparison (==) |
| 174 | `0x55726c` | **CBRANCH** | `` | `(ram, 0x5572c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 175 | `0x557270` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x451, 4)` | Integer inequality comparison (!=) |
| 176 | `0x557274` | **CBRANCH** | `` | `(ram, 0x5574d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 177 | `0x55727c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x40a0, 8)` | Direct function call |
| 178 | `0x557280` | **CBRANCH** | `` | `(ram, 0x5573ac, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 179 | `0x557284` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 180 | `0x557288` | **BRANCH** | `` | `(ram, 0x5574d0, 1)` | Unconditional jump to target address |
| 181 | `0x55728c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 182 | `0x55728c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x557298` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 184 | `0x5572a4` | **CALL** | `` | `(ram, 0x325490, 8), (unique, 0x1000053a, 8), (const, 0x0, 1)` | Direct function call |
| 185 | `0x5572a4` | **CAST** | `(unique, 0x1000053a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 186 | `0x5572a8` | **BRANCH** | `` | `(ram, 0x5573a4, 1)` | Unconditional jump to target address |
| 187 | `0x5572b0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 188 | `0x5572bc` | **CALL** | `` | `(ram, 0x31faf0, 8), (unique, 0x1000050a, 8), (register, 0x40a0, 8)` | Direct function call |
| 189 | `0x5572bc` | **CAST** | `(unique, 0x1000050a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 190 | `0x5572c0` | **BRANCH** | `` | `(ram, 0x5574d0, 1)` | Unconditional jump to target address |
| 191 | `0x5572c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x60, 8)` | Direct function call |
| 192 | `0x5572d4` | **CALL** | `` | `(ram, 0x31fd30, 8), (unique, 0x100004e2, 8), (register, 0x40a0, 8)` | Direct function call |
| 193 | `0x5572d4` | **CAST** | `(unique, 0x100004e2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 194 | `0x5572d8` | **BRANCH** | `` | `(ram, 0x5574d0, 1)` | Unconditional jump to target address |
| 195 | `0x5572dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x106, 4)` | Integer inequality comparison (!=) |
| 196 | `0x5572e0` | **CBRANCH** | `` | `(ram, 0x5574d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 197 | `0x5572e8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 198 | `0x5572f4` | **CALL** | `` | `(ram, 0x32d4a0, 8), (unique, 0x10000542, 8), (const, 0x0, 1)` | Direct function call |
| 199 | `0x5572f4` | **CAST** | `(unique, 0x10000542, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 200 | `0x5572fc` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x92ec60, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x557300` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 202 | `0x557304` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 203 | `0x557304` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x557304` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x557304` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x557308` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000054a, 8), (register, 0x4048, 4)` | Store value to memory address |
| 207 | `0x557308` | **PTRSUB** | `(unique, 0x100002d9, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x557308` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002d9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x557308` | **CAST** | `(unique, 0x1000054a, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 210 | `0x55730c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004b8, 8), (unique, 0x10000552, 8)` | Store value to memory address |
| 211 | `0x55730c` | **PTRSUB** | `(unique, 0x100002e9, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x55730c` | **PTRSUB** | `(unique, 0x10000424, 8)` | `(unique, 0x100002e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x55730c` | **PTRSUB** | `(unique, 0x100004a0, 8)` | `(unique, 0x10000424, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x55730c` | **PTRSUB** | `(unique, 0x100004b8, 8)` | `(unique, 0x100004a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x55730c` | **CAST** | `(unique, 0x10000552, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 216 | `0x557310` | **BRANCH** | `` | `(ram, 0x5573a4, 1)` | Unconditional jump to target address |
| 217 | `0x557318` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x40, 8)` | Direct function call |
| 218 | `0x557344` | **CALL** | `` | `(ram, 0x32d110, 8), (unique, 0x10000562, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 219 | `0x557344` | **COPY** | `(unique, 0x10000221, 8)` | `(const, 0x843c75, 8)` | Direct copy/assignment of a value |
| 220 | `0x557344` | **CAST** | `(unique, 0x10000562, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 221 | `0x55734c` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x92c090, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x557350` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 223 | `0x557350` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x557350` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x557354` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004c0, 8), (unique, 0x10000572, 8)` | Store value to memory address |
| 226 | `0x557354` | **PTRSUB** | `(unique, 0x100002f1, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x557354` | **PTRSUB** | `(unique, 0x1000042c, 8)` | `(unique, 0x100002f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x557354` | **PTRSUB** | `(unique, 0x100004a8, 8)` | `(unique, 0x1000042c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x557354` | **PTRSUB** | `(unique, 0x100004c0, 8)` | `(unique, 0x100004a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x557354` | **CAST** | `(unique, 0x10000572, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 231 | `0x557358` | **BRANCH** | `` | `(ram, 0x5573a4, 1)` | Unconditional jump to target address |
| 232 | `0x55735c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002f9, 8)` | Load value from memory address |
| 233 | `0x55735c` | **PTRSUB** | `(unique, 0x100002f9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x557364` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 235 | `0x557364` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x557368` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c0a0, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 237 | `0x55736c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 238 | `0x55736c` | **CBRANCH** | `` | `(ram, 0x5574d4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 239 | `0x557374` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 240 | `0x55737c` | **COPY** | `(register, 0x4010, 2)` | `(const, 0x1388, 2)` | Direct copy/assignment of a value |
| 241 | `0x557380` | **BRANCH** | `` | `(ram, 0x557394, 1)` | Unconditional jump to target address |
| 242 | `0x557388` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 243 | `0x557390` | **COPY** | `(register, 0x4010, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 244 | `0x557394` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x557394` | **MULTIEQUAL** | `(register, 0x4010, 2)` | `(register, 0x4010, 2), (register, 0x4010, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x5573a0` | **CALL** | `` | `(ram, 0x327410, 8), (unique, 0x1000055a, 8), (const, 0x0, 1), (regist...` | Direct function call |
| 247 | `0x5573a0` | **CAST** | `(unique, 0x1000055a, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 248 | `0x5573a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000057a, 8)` | Store value to memory address |
| 249 | `0x5573a4` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x4000, 8), (register, 0x40a0, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x5573a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x5573a4` | **CAST** | `(unique, 0x1000057a, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 252 | `0x5573a8` | **BRANCH** | `` | `(ram, 0x5574d4, 1)` | Unconditional jump to target address |
| 253 | `0x5573ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000309, 8)` | Load value from memory address |
| 254 | `0x5573ac` | **PTRSUB** | `(unique, 0x10000309, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x5573b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 256 | `0x5573b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x5573b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 258 | `0x5573b8` | **CBRANCH** | `` | `(ram, 0x5573e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 259 | `0x5573bc` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 260 | `0x5573bc` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 261 | `0x5573bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x5573c0` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 263 | `0x5573c0` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 264 | `0x5573c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x5573c8` | **PTRSUB** | `(unique, 0x1000045c, 8)` | `(register, 0x4040, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x5573c8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000045c, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 267 | `0x5573cc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3230d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 268 | `0x5573d0` | **CBRANCH** | `` | `(ram, 0x5573e4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 269 | `0x5573d8` | **PTRSUB** | `(unique, 0x10000329, 8)` | `(register, 0x40a0, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x5573d8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000329, 8), (register, 0x40a8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 271 | `0x5573dc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3230d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 272 | `0x5573e0` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 273 | `0x5573e0` | **CBRANCH** | `` | `(ram, 0x556fe4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 274 | `0x5573e8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 275 | `0x5573f8` | **CALL** | `` | `(ram, 0x31ada0, 8), (unique, 0x100004ea, 8), (register, 0x40a0, 8), (...` | Direct function call |
| 276 | `0x5573f8` | **CAST** | `(unique, 0x100004ea, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 277 | `0x5573fc` | **BRANCH** | `` | `(ram, 0x5574d0, 1)` | Unconditional jump to target address |
| 278 | `0x557400` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000339, 8)` | Load value from memory address |
| 279 | `0x557400` | **PTRSUB** | `(unique, 0x10000339, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x557404` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 281 | `0x557404` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x557404` | **PTRSUB** | `(unique, 0x10000341, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x557404` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000341, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x55740c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 285 | `0x55740c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x557410` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 287 | `0x557414` | **CBRANCH** | `` | `(ram, 0x557488, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 288 | `0x55741c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x68, 8)` | Direct function call |
| 289 | `0x557480` | **CALL** | `` | `(ram, 0x31a5d0, 8), (register, 0x4000, 8), (unique, 0x10000522, 8), (...` | Direct function call |
| 290 | `0x557480` | **CAST** | `(unique, 0x10000522, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 291 | `0x557484` | **BRANCH** | `` | `(ram, 0x5574d0, 1)` | Unconditional jump to target address |
| 292 | `0x55748c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 293 | `0x5574cc` | **CALL** | `` | `(ram, 0x330600, 8), (unique, 0x10000512, 8), (unique, 0x1000051a, 8),...` | Direct function call |
| 294 | `0x5574cc` | **PTRSUB** | `(unique, 0x10000512, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 295 | `0x5574cc` | **CAST** | `(unique, 0x1000051a, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 296 | `0x5574d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000052a, 8)` | Store value to memory address |
| 297 | `0x5574d0` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x5574d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x5574d0` | **CAST** | `(unique, 0x1000052a, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 300 | `0x5574e0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 301 | `0x5574e0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 302 | `0x5574e0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 303 | `0x5574e0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 304 | `0x5574e0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 305 | `0x5574e0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 306 | `0x5574e0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 307 | `0x5574e0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 308 | `0x5574e0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 309 | `0x5574e0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 310 | `0x5574e0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| INT_AND | Bitwise AND |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| STORE | Store value to memory address |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_RIGHT | Unsigned (logical) right bit shift |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_02 | (register, 0x40a0, 8) | ? | — | 30 | 4400 | 4370 |
| puVar7 | (register, 0x4040, 8) | ? | — | 520 | 2539 | 2019 |
| puVar7 | (register, 0x4040, 8) | ? | — | 515 | 2539 | 2024 |
| puVar7 | (register, 0x4040, 8) | ? | — | 1002 | 2539 | 1537 |
| puVar7 | (register, 0x4040, 8) | ? | — | 1032 | 2539 | 1507 |
| puVar7 | (register, 0x4040, 8) | ? | — | 340 | 2544 | 2204 |
| puVar7 | (register, 0x4040, 8) | ? | — | 332 | 2544 | 2212 |
| puVar7 | (register, 0x4040, 8) | ? | — | 425 | 2544 | 2119 |
| pCVar6 | (register, 0x4008, 8) | ? | — | 2098 | 4321 | 2223 |
| pCVar6 | (register, 0x4008, 8) | ? | — | 481 | 4298 | 3817 |
| pCVar6 | (register, 0x4008, 8) | ? | — | 528 | 2098 | 1570 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 182 | 4339 | 4157 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 848 | 4360 | 3512 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 733 | 4347 | 3614 |
| this | (register, 0x4000, 8) | ? | — | 4286 | 4324 | 38 |
| nLengthOfDuck | (register, 0x4010, 2) | ? | — | 951 | 4279 | 3328 |
| nLengthOfDuck | (register, 0x4010, 2) | ? | — | 4277 | 4279 | 2 |
| nLengthOfDuck | (register, 0x4010, 2) | ? | — | 4278 | 4279 | 1 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 958 | 959 | 1 |
| this_01 | (register, 0x4000, 8) | ? | — | 324 | 4402 | 4078 |
| this_01 | (register, 0x4000, 8) | ? | — | 417 | 4404 | 3987 |
| this_01 | (register, 0x4000, 8) | ? | — | 354 | 4403 | 4049 |
| this_01 | (register, 0x4000, 8) | ? | — | 495 | 2918 | 2423 |
| this_01 | (register, 0x4000, 8) | ? | — | 971 | 4408 | 3437 |
| this_01 | (register, 0x4000, 8) | ? | — | 1007 | 4409 | 3402 |
| this_01 | (register, 0x4000, 8) | ? | — | 939 | 2919 | 1980 |
| this_01 | (register, 0x4000, 8) | ? | — | 965 | 2919 | 1954 |
| this_01 | (register, 0x40a0, 8) | ? | — | 2921 | 4411 | 1490 |
| this_01 | (register, 0x40a0, 8) | ? | — | 2920 | 4310 | 1390 |
| this_01 | (register, 0x40a0, 8) | ? | — | 2918 | 4311 | 1393 |
| this_01 | (register, 0x40a0, 8) | ? | — | 2919 | 4407 | 1488 |
| this_00 | (register, 0x4000, 8) | ? | — | 82 | 4395 | 4313 |
| this_00 | (register, 0x4000, 8) | ? | — | 554 | 2923 | 2369 |
| this_00 | (register, 0x4000, 8) | ? | — | 614 | 4398 | 3784 |
| this_00 | (register, 0x4000, 8) | ? | — | 655 | 4397 | 3742 |
| this_00 | (register, 0x4000, 8) | ? | — | 800 | 4394 | 3594 |
| this_00 | (register, 0x4000, 8) | ? | — | 917 | 4393 | 3476 |
| this_00 | (register, 0x4000, 8) | ? | — | 929 | 4392 | 3463 |
| this_00 | (register, 0x40a8, 8) | ? | — | 2923 | 4401 | 1478 |
| this_00 | (register, 0x40a8, 8) | ? | — | 845 | 2923 | 2078 |
| iVar4 | (register, 0x4000, 4) | ? | — | 48 | 54 | 6 |
| iVar4 | (register, 0x4000, 4) | ? | — | 67 | 73 | 6 |
| iVar4 | (register, 0x4000, 4) | ? | — | 150 | 156 | 6 |
| iVar4 | (register, 0x4000, 4) | ? | — | 169 | 175 | 6 |
| iVar4 | (register, 0x4040, 4) | ? | — | 286 | 3851 | 3565 |
| iVar4 | (register, 0x4048, 4) | ? | — | 345 | 3859 | 3514 |
| iVar4 | (register, 0x4048, 4) | ? | — | 3858 | 3859 | 1 |
| iVar4 | (register, 0x4048, 4) | ? | — | 3859 | 3860 | 1 |
| bVar3 | (register, 0x4000, 1) | ? | — | 33 | 38 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 225 | 4268 | 4043 |
| bVar3 | (register, 0x4000, 1) | ? | — | 235 | 240 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 247 | 4270 | 4023 |
| bVar3 | (register, 0x4000, 1) | ? | — | 839 | 844 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 885 | 890 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 907 | 910 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 770 | 775 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 792 | 795 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 487 | 492 | 5 |
| cVar2 | (unique, 0x4b100, 1) | ? | — | 867 | 868 | 1 |
| cVar2 | (unique, 0x4b100, 1) | ? | — | 752 | 753 | 1 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 3902 | 4328 | 426 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 687 | 4328 | 3641 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 530 | 4328 | 3798 |
| pTaskActive | (register, 0x4010, 8) | ? | — | 39 | 4292 | 4253 |
| pEvent | (register, 0x4008, 8) | ? | — | 4287 | 4296 | 9 |
| pTaskActiveSimplest | (register, 0x4018, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventHandler * | 1 |
| pTaskActive | CTask * | 1 |
| pEvent | CEvent * | 1 |
| pTaskActiveSimplest | CTask * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| puVar7 | (register, 0x4040, 8) | 0x557350 | PTRADD@0x557350 |
| puVar7 | (register, 0x4040, 8) | 0x557304 | PTRADD@0x557304 |
| pCVar6 | (register, 0x4008, 8) | 0x557404 | PTRSUB@0x557404 |
| nLengthOfDuck | (register, 0x4010, 2) | 0x557394 | CALL@0x5573a0 |
| this_01 | (register, 0x40a0, 8) | 0x5573a4 | CAST@0x5573a4 |
| this_01 | (register, 0x40a0, 8) | 0x557304 | PTRSUB@0x557308, PTRSUB@0x55730c, MULTIEQUAL@0x5573a4 |
| this_01 | (register, 0x40a0, 8) | 0x557350 | PTRSUB@0x557354, MULTIEQUAL@0x5573a4 |
| this_01 | (register, 0x40a0, 8) | 0x557394 | CAST@0x5573a0, MULTIEQUAL@0x5573a4 |
| this_00 | (register, 0x40a8, 8) | 0x5574d0 | CAST@0x5574d0 |
| iVar4 | (register, 0x4048, 4) | 0x557304 | STORE@0x557308 |
| bVar1 | (unique, 0x4a100, 1) | 0x557260 | INT_RIGHT@0x557260 |

### SSA Def-Use Graph

Nodes: 66 | Edges: 206

## Decompiler AST

Nodes: 700 | Edges: 699

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x556f84 | — |
| block_1 | BlockNode | B1 | 0x5574d4 | — |
| block_2 | BlockNode | B2 | 0x556fb0 | — |
| block_3 | BlockNode | B3 | 0x556fb4 | — |
| block_4 | BlockNode | B4 | 0x556fcc | — |
| block_5 | BlockNode | B5 | 0x557030 | — |
| block_6 | BlockNode | B6 | 0x557048 | — |
| block_7 | BlockNode | B7 | 0x557060 | — |
| block_8 | BlockNode | B8 | 0x557070 | — |
| block_9 | BlockNode | B9 | 0x557078 | — |
| block_10 | BlockNode | B10 | 0x55708c | — |
| block_11 | BlockNode | B11 | 0x557090 | — |
| block_12 | BlockNode | B12 | 0x55709c | — |
| block_13 | BlockNode | B13 | 0x5570b0 | — |
| block_14 | BlockNode | B14 | 0x5570b8 | — |
| block_15 | BlockNode | B15 | 0x557108 | — |
| block_16 | BlockNode | B16 | 0x5571cc | — |
| block_17 | BlockNode | B17 | 0x557268 | — |
| block_18 | BlockNode | B18 | 0x5572c4 | — |
| block_19 | BlockNode | B19 | 0x557270 | — |
| block_20 | BlockNode | B20 | 0x5574d4 | — |
| block_21 | BlockNode | B21 | 0x557278 | — |
| block_22 | BlockNode | B22 | 0x5573ac | — |
| block_23 | BlockNode | B23 | 0x5573bc | — |
| block_24 | BlockNode | B24 | 0x5573d4 | — |
| block_25 | BlockNode | B25 | 0x5573e4 | — |
| block_26 | BlockNode | B26 | 0x557284 | — |
| block_27 | BlockNode | B27 | 0x5571d4 | — |
| block_28 | BlockNode | B28 | 0x5571dc | — |
| block_29 | BlockNode | B29 | 0x5574d4 | — |
| block_30 | BlockNode | B30 | 0x5571e4 | — |
| block_31 | BlockNode | B31 | 0x5571f4 | — |
| block_32 | BlockNode | B32 | 0x55720c | — |
| block_33 | BlockNode | B33 | 0x55721c | — |
| block_34 | BlockNode | B34 | 0x557110 | — |
| block_35 | BlockNode | B35 | 0x557248 | — |
| block_36 | BlockNode | B36 | 0x556fe4 | — |
| block_37 | BlockNode | B37 | 0x557250 | — |
| block_38 | BlockNode | B38 | 0x5574d4 | — |
| block_39 | BlockNode | B39 | 0x557258 | — |
| block_40 | BlockNode | B40 | 0x557118 | — |
| block_41 | BlockNode | B41 | 0x5572ac | — |
| block_42 | BlockNode | B42 | 0x557120 | — |
| block_43 | BlockNode | B43 | 0x5574d4 | — |
| block_44 | BlockNode | B44 | 0x557128 | — |
| block_45 | BlockNode | B45 | 0x557134 | — |
| block_46 | BlockNode | B46 | 0x55713c | — |
| block_47 | BlockNode | B47 | 0x557400 | — |
| block_48 | BlockNode | B48 | 0x557404 | — |
| block_49 | BlockNode | B49 | 0x557260 | — |
| block_50 | BlockNode | B50 | 0x55740c | — |
| block_51 | BlockNode | B51 | 0x557488 | — |
| block_52 | BlockNode | B52 | 0x557418 | — |
| block_53 | BlockNode | B53 | 0x5574d0 | — |
| block_54 | BlockNode | B54 | 0x5570c4 | — |
| block_55 | BlockNode | B55 | 0x5570cc | — |
| block_56 | BlockNode | B56 | 0x55728c | — |
| block_57 | BlockNode | B57 | 0x5570d4 | — |
| block_58 | BlockNode | B58 | 0x5570dc | — |
| block_59 | BlockNode | B59 | 0x5574d4 | — |
| block_60 | BlockNode | B60 | 0x5570e4 | — |
| block_61 | BlockNode | B61 | 0x557294 | — |
| block_62 | BlockNode | B62 | 0x557174 | — |
| block_63 | BlockNode | B63 | 0x5572dc | — |
| block_64 | BlockNode | B64 | 0x5574d4 | — |
| block_65 | BlockNode | B65 | 0x5572e4 | — |
| block_66 | BlockNode | B66 | 0x557304 | — |
| block_67 | BlockNode | B67 | 0x557384 | — |
| block_68 | BlockNode | B68 | 0x55735c | — |
| block_69 | BlockNode | B69 | 0x5574d4 | — |
| block_70 | BlockNode | B70 | 0x557370 | — |
| block_71 | BlockNode | B71 | 0x557394 | — |
| block_72 | BlockNode | B72 | 0x557314 | — |
| block_73 | BlockNode | B73 | 0x557194 | — |
| block_74 | BlockNode | B74 | 0x557350 | — |
| block_75 | BlockNode | B75 | 0x5573a4 | — |
| block_76 | BlockNode | B76 | 0x5574d4 | — |
| stmt_0 | StmtNode | load | 0x556f9c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000229, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x556f9c | 1 |
| expr_3 | ExprNode | (unique, 0x10000229, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x556fa0 | 2 |
| expr_5 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x100004ca, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x556fa0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000231, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x556fa0 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000231, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x556fa0 | 5 |
| expr_11 | ExprNode | (unique, 0x100004ca, 8) (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | call | 0x556fa8 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x556fac | 7 |
| expr_15 | ExprNode | None (ram, 0x5574d4, 1), (register, 0x4000, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x556fb0 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x556fb0 | 9 |
| expr_19 | ExprNode | None (ram, 0x557060, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | load | 0x556fb4 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000241, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x556fb4 | 11 |
| expr_23 | ExprNode | (unique, 0x10000241, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | load | 0x556fbc | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x556fbc | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | call | 0x556fc0 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4010, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x556fc4 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x38d, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x556fc8 | 16 |
| expr_33 | ExprNode | None (ram, 0x556fe4, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | load | 0x556fcc | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000249, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x556fcc | 18 |
| expr_37 | ExprNode | (unique, 0x10000249, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | load | 0x556fd4 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x556fd4 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | call | 0x556fd8 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4010, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x556fdc | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x38c, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x556fe0 | 23 |
| expr_47 | ExprNode | None (ram, 0x557030, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | call | 0x556fe8 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_50 | StmtNode | call | 0x557028 | 25 |
| expr_51 | ExprNode | None (ram, 0x3225e0, 8), (unique, 0x100004fa, 8), (unique, 0x10000502, 8), (c... | — | — |
| stmt_52 | StmtNode | assignment | 0x557028 | 26 |
| expr_53 | ExprNode | (unique, 0x100004fa, 8) (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x557028 | 27 |
| expr_55 | ExprNode | (unique, 0x10000502, 8) (register, 0x40a0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x55702c | 28 |
| expr_57 | ExprNode | None (ram, 0x5574d0, 1) | — | — |
| stmt_58 | StmtNode | load | 0x557030 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000251, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x557030 | 30 |
| expr_61 | ExprNode | (unique, 0x10000251, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | load | 0x557038 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x557038 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | call | 0x55703c | 33 |
| expr_67 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4010, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x557040 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x38f, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x557044 | 35 |
| expr_71 | ExprNode | None (ram, 0x557488, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | load | 0x557048 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000259, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x557048 | 37 |
| expr_75 | ExprNode | (unique, 0x10000259, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | load | 0x557050 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x557050 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | call | 0x557054 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4010, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x557058 | 41 |
| expr_83 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x38e, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x55705c | 42 |
| expr_85 | ExprNode | None (ram, 0x557488, 1), (register, 0x108, 1) | — | — |
| stmt_86 | StmtNode | load | 0x557060 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000261, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x557060 | 44 |
| expr_89 | ExprNode | (unique, 0x10000261, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | load | 0x557064 | 45 |
| expr_91 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x557064 | 46 |
| expr_93 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x548, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x557068 | 47 |
| expr_95 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_96 | StmtNode | branch | 0x55706c | 48 |
| expr_97 | ExprNode | None (ram, 0x5570b8, 1), (register, 0x108, 1) | — | — |
| stmt_98 | StmtNode | load | 0x557070 | 49 |
| expr_99 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x557070 | 50 |
| expr_101 | ExprNode | (unique, 0x1000038c, 8) (register, 0x4040, 8), (const, 0x584, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x557070 | 51 |
| expr_103 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000038c, 8), (const, 0x1, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x557074 | 52 |
| expr_105 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000200, 1), (const, 0x0, 1) | — | — |
| stmt_106 | StmtNode | branch | 0x557074 | 53 |
| expr_107 | ExprNode | None (ram, 0x5570b8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x557074 | 54 |
| expr_109 | ExprNode | (unique, 0x10000200, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_110 | StmtNode | load | 0x557078 | 55 |
| expr_111 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x557078 | 56 |
| expr_113 | ExprNode | (register, 0x4048, 8) (unique, 0x4b100, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x557078 | 57 |
| expr_115 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x8dc, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x557080 | 58 |
| expr_117 | ExprNode | (unique, 0x100003b4, 8) (register, 0x4040, 8), (const, 0x730, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x557080 | 59 |
| expr_119 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003b4, 8), (register, 0x4048, 8), (const, ... | — | — |
| stmt_120 | StmtNode | call | 0x557084 | 60 |
| expr_121 | ExprNode | (register, 0x4000, 1) (ram, 0x3230d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x557088 | 61 |
| expr_123 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x557088 | 62 |
| expr_125 | ExprNode | None (ram, 0x5570b8, 1), (unique, 0x31600, 1) | — | — |
| stmt_126 | StmtNode | branch | 0x55708c | 63 |
| expr_127 | ExprNode | None (ram, 0x5570b8, 1), (unique, 0x1000020c, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x55708c | 64 |
| expr_129 | ExprNode | (unique, 0x1000020c, 1) (register, 0x4000, 1) | — | — |
| stmt_130 | StmtNode | call | 0x557094 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x40a0, 8) | — | — |
| stmt_132 | StmtNode | branch | 0x557098 | 66 |
| expr_133 | ExprNode | None (ram, 0x5570b8, 1), (register, 0x4000, 1) | — | — |
| stmt_134 | StmtNode | load | 0x55709c | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000269, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x55709c | 68 |
| expr_137 | ExprNode | (unique, 0x10000269, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | load | 0x5570a4 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5570a4 | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_142 | StmtNode | call | 0x5570a8 | 71 |
| expr_143 | ExprNode | (register, 0x4000, 1) (ram, 0x326fb0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_144 | StmtNode | branch | 0x5570ac | 72 |
| expr_145 | ExprNode | None (ram, 0x5570b8, 1), (unique, 0x1000020e, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x5570ac | 73 |
| expr_147 | ExprNode | (unique, 0x1000020e, 1) (register, 0x4000, 1) | — | — |
| stmt_148 | StmtNode | store | 0x5570b4 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004d2, 8), (const, 0x3e8, 2) | — | — |
| stmt_150 | StmtNode | assignment | 0x5570b4 | 75 |
| expr_151 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0xe, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5570b4 | 76 |
| expr_153 | ExprNode | (unique, 0x100004d2, 8) (unique, 0xbe00, 8) | — | — |
| stmt_154 | StmtNode | load | 0x5570b8 | 77 |
| expr_155 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x100004da, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5570b8 | 78 |
| expr_157 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0xe, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5570b8 | 79 |
| expr_159 | ExprNode | (unique, 0x100004da, 8) (unique, 0xbe00, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5570c0 | 80 |
| expr_161 | ExprNode | (unique, 0x2800, 1) (const, 0x258, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_162 | StmtNode | branch | 0x5570c0 | 81 |
| expr_163 | ExprNode | None (ram, 0x557108, 1), (unique, 0x2800, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x5570c0 | 82 |
| expr_165 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_166 | StmtNode | assignment | 0x5570c8 | 83 |
| expr_167 | ExprNode | (unique, 0x2800, 1) (register, 0x4040, 4), (const, 0x106, 4) | — | — |
| stmt_168 | StmtNode | branch | 0x5570c8 | 84 |
| expr_169 | ExprNode | None (ram, 0x557174, 1), (unique, 0x2800, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x5570cc | 85 |
| expr_171 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0xc8, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x5570d0 | 86 |
| expr_173 | ExprNode | None (ram, 0x55728c, 1), (register, 0x108, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x5570d4 | 87 |
| expr_175 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x102, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x5570d8 | 88 |
| expr_177 | ExprNode | None (ram, 0x557294, 1), (register, 0x108, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x5570dc | 89 |
| expr_179 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x105, 4) | — | — |
| stmt_180 | StmtNode | branch | 0x5570e0 | 90 |
| expr_181 | ExprNode | None (ram, 0x5574d4, 1), (register, 0x108, 1) | — | — |
| stmt_182 | StmtNode | call | 0x5570e8 | 91 |
| expr_183 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_184 | StmtNode | call | 0x5570f4 | 92 |
| expr_185 | ExprNode | None (ram, 0x32d4a0, 8), (unique, 0x10000532, 8), (const, 0x0, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x5570f4 | 93 |
| expr_187 | ExprNode | (unique, 0x10000532, 8) (register, 0x4000, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x5570fc | 94 |
| expr_189 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x92ebe8, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x557100 | 95 |
| expr_191 | ExprNode | (register, 0x4048, 4) (const, 0x6, 4) | — | — |
| stmt_192 | StmtNode | branch | 0x557104 | 96 |
| expr_193 | ExprNode | None (ram, 0x557304, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x55710c | 97 |
| expr_195 | ExprNode | (unique, 0x2800, 1) (register, 0x4040, 4), (const, 0x39f, 4) | — | — |
| stmt_196 | StmtNode | branch | 0x55710c | 98 |
| expr_197 | ExprNode | None (ram, 0x5571cc, 1), (unique, 0x2800, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x557114 | 99 |
| expr_199 | ExprNode | (unique, 0x2800, 1) (register, 0x4040, 4), (const, 0x38d, 4) | — | — |
| stmt_200 | StmtNode | branch | 0x557114 | 100 |
| expr_201 | ExprNode | None (ram, 0x557248, 1), (unique, 0x2800, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x557118 | 101 |
| expr_203 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x259, 4) | — | — |
| stmt_204 | StmtNode | branch | 0x55711c | 102 |
| expr_205 | ExprNode | None (ram, 0x5572ac, 1), (register, 0x108, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x557120 | 103 |
| expr_207 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x2d6, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x557124 | 104 |
| expr_209 | ExprNode | None (ram, 0x5574d4, 1), (register, 0x108, 1) | — | — |
| stmt_210 | StmtNode | load | 0x557128 | 105 |
| expr_211 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x10000281, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x557128 | 106 |
| expr_213 | ExprNode | (unique, 0x10000281, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | load | 0x55712c | 107 |
| expr_215 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x55712c | 108 |
| expr_217 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x557130 | 109 |
| expr_219 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | branch | 0x557130 | 110 |
| expr_221 | ExprNode | None (ram, 0x557404, 1), (unique, 0x31600, 1) | — | — |
| stmt_222 | StmtNode | call | 0x557134 | 111 |
| expr_223 | ExprNode | (register, 0x4000, 1) (ram, 0x323c90, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_224 | StmtNode | branch | 0x557138 | 112 |
| expr_225 | ExprNode | None (ram, 0x557400, 1), (register, 0x4000, 1) | — | — |
| stmt_226 | StmtNode | call | 0x557140 | 113 |
| expr_227 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x48, 8) | — | — |
| stmt_228 | StmtNode | load | 0x557144 | 114 |
| expr_229 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000291, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x557144 | 115 |
| expr_231 | ExprNode | (unique, 0x10000291, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | load | 0x557154 | 116 |
| expr_233 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x557154 | 117 |
| expr_235 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x708, 8) | — | — |
| stmt_236 | StmtNode | call | 0x557164 | 118 |
| expr_237 | ExprNode | None (ram, 0x32e8d0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_238 | StmtNode | assignment | 0x55716c | 119 |
| expr_239 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x92eb58, 8) | — | — |
| stmt_240 | StmtNode | branch | 0x557170 | 120 |
| expr_241 | ExprNode | None (ram, 0x557350, 1) | — | — |
| stmt_242 | StmtNode | branch | 0x557190 | 121 |
| expr_243 | ExprNode | None (register, 0x4040, 4) | — | — |
| stmt_244 | StmtNode | call | 0x557198 | 122 |
| expr_245 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_246 | StmtNode | call | 0x5571bc | 123 |
| expr_247 | ExprNode | None (ram, 0x328580, 8), (unique, 0x1000056a, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_248 | StmtNode | assignment | 0x5571bc | 124 |
| expr_249 | ExprNode | (unique, 0x10000219, 8) (const, 0x843c6f, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x5571bc | 125 |
| expr_251 | ExprNode | (unique, 0x1000056a, 8) (register, 0x4000, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x5571c4 | 126 |
| expr_253 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x92c020, 8) | — | — |
| stmt_254 | StmtNode | branch | 0x5571c8 | 127 |
| expr_255 | ExprNode | None (ram, 0x557350, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x5571d0 | 128 |
| expr_257 | ExprNode | (unique, 0x2800, 1) (const, 0x403, 4), (register, 0x4040, 4) | — | — |
| stmt_258 | StmtNode | branch | 0x5571d0 | 129 |
| expr_259 | ExprNode | None (ram, 0x557268, 1), (unique, 0x2800, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x5571d4 | 130 |
| expr_261 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x39f, 4) | — | — |
| stmt_262 | StmtNode | branch | 0x5571d8 | 131 |
| expr_263 | ExprNode | None (ram, 0x557418, 1), (register, 0x108, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x5571dc | 132 |
| expr_265 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x3e8, 4) | — | — |
| stmt_266 | StmtNode | branch | 0x5571e0 | 133 |
| expr_267 | ExprNode | None (ram, 0x5574d4, 1), (register, 0x108, 1) | — | — |
| stmt_268 | StmtNode | load | 0x5571e4 | 134 |
| expr_269 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000299, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x5571e4 | 135 |
| expr_271 | ExprNode | (unique, 0x10000299, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | load | 0x5571e8 | 136 |
| expr_273 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x5571e8 | 137 |
| expr_275 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x548, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x5571ec | 138 |
| expr_277 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_278 | StmtNode | branch | 0x5571f0 | 139 |
| expr_279 | ExprNode | None (ram, 0x55721c, 1), (register, 0x108, 1) | — | — |
| stmt_280 | StmtNode | load | 0x5571f4 | 140 |
| expr_281 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x5571f4 | 141 |
| expr_283 | ExprNode | (register, 0x4048, 8) (unique, 0x4b100, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x5571f4 | 142 |
| expr_285 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x8dc, 8) | — | — |
| stmt_286 | StmtNode | load | 0x5571f8 | 143 |
| expr_287 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x5571f8 | 144 |
| expr_289 | ExprNode | (register, 0x40a8, 8) (unique, 0x4b100, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x5571f8 | 145 |
| expr_291 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a0, 8), (const, 0x8dc, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x557200 | 146 |
| expr_293 | ExprNode | (unique, 0x100003f4, 8) (register, 0x4040, 8), (const, 0x730, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x557200 | 147 |
| expr_295 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003f4, 8), (register, 0x4048, 8), (const, ... | — | — |
| stmt_296 | StmtNode | call | 0x557204 | 148 |
| expr_297 | ExprNode | (register, 0x4000, 1) (ram, 0x3230d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_298 | StmtNode | branch | 0x557208 | 149 |
| expr_299 | ExprNode | None (ram, 0x55721c, 1), (register, 0x4000, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x557210 | 150 |
| expr_301 | ExprNode | (unique, 0x100002b9, 8) (register, 0x40a0, 8), (const, 0x730, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x557210 | 151 |
| expr_303 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002b9, 8), (register, 0x40a8, 8), (const, ... | — | — |
| stmt_304 | StmtNode | call | 0x557214 | 152 |
| expr_305 | ExprNode | (register, 0x4000, 1) (ram, 0x3230d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x557218 | 153 |
| expr_307 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_308 | StmtNode | branch | 0x557218 | 154 |
| expr_309 | ExprNode | None (ram, 0x556fe4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_310 | StmtNode | call | 0x557220 | 155 |
| expr_311 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_312 | StmtNode | call | 0x557240 | 156 |
| expr_313 | ExprNode | None (ram, 0x328040, 8), (unique, 0x100004f2, 8), (register, 0x40a0, 8), (con... | — | — |
| stmt_314 | StmtNode | assignment | 0x557240 | 157 |
| expr_315 | ExprNode | (unique, 0x100004f2, 8) (register, 0x4000, 8) | — | — |
| stmt_316 | StmtNode | branch | 0x557244 | 158 |
| expr_317 | ExprNode | None (ram, 0x5574d0, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x557248 | 159 |
| expr_319 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x38d, 4) | — | — |
| stmt_320 | StmtNode | branch | 0x55724c | 160 |
| expr_321 | ExprNode | None (ram, 0x556fe4, 1), (register, 0x108, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x557250 | 161 |
| expr_323 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x38f, 4) | — | — |
| stmt_324 | StmtNode | branch | 0x557254 | 162 |
| expr_325 | ExprNode | None (ram, 0x5574d4, 1), (register, 0x108, 1) | — | — |
| stmt_326 | StmtNode | load | 0x557258 | 163 |
| expr_327 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002c9, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x557258 | 164 |
| expr_329 | ExprNode | (unique, 0x100002c9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | load | 0x55725c | 165 |
| expr_331 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x55725c | 166 |
| expr_333 | ExprNode | (unique, 0x1000040c, 8) (register, 0x4040, 8), (const, 0x584, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x55725c | 167 |
| expr_335 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000040c, 8), (const, 0xd, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x557260 | 168 |
| expr_337 | ExprNode | (unique, 0x10000361, 1) (unique, 0x10000362, 1), (const, 0x0, 1) | — | — |
| stmt_338 | StmtNode | branch | 0x557260 | 169 |
| expr_339 | ExprNode | None (ram, 0x55740c, 1), (unique, 0x10000361, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x557260 | 170 |
| expr_341 | ExprNode | (unique, 0x10000363, 1) (unique, 0x4a100, 1), (const, 0x3, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x557260 | 171 |
| expr_343 | ExprNode | (unique, 0x10000362, 1) (unique, 0x10000363, 1), (const, 0x1, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x557260 | 172 |
| expr_345 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x557268 | 173 |
| expr_347 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x404, 4) | — | — |
| stmt_348 | StmtNode | branch | 0x55726c | 174 |
| expr_349 | ExprNode | None (ram, 0x5572c4, 1), (register, 0x108, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x557270 | 175 |
| expr_351 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x451, 4) | — | — |
| stmt_352 | StmtNode | branch | 0x557274 | 176 |
| expr_353 | ExprNode | None (ram, 0x5574d4, 1), (register, 0x108, 1) | — | — |
| stmt_354 | StmtNode | call | 0x55727c | 177 |
| expr_355 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x40a0, 8) | — | — |
| stmt_356 | StmtNode | branch | 0x557280 | 178 |
| expr_357 | ExprNode | None (ram, 0x5573ac, 1), (register, 0x4000, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x557284 | 179 |
| expr_359 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | branch | 0x557288 | 180 |
| expr_361 | ExprNode | None (ram, 0x5574d0, 1) | — | — |
| stmt_362 | StmtNode | store | 0x55728c | 181 |
| expr_363 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x55728c | 182 |
| expr_365 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_366 | StmtNode | call | 0x557298 | 183 |
| expr_367 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_368 | StmtNode | call | 0x5572a4 | 184 |
| expr_369 | ExprNode | None (ram, 0x325490, 8), (unique, 0x1000053a, 8), (const, 0x0, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x5572a4 | 185 |
| expr_371 | ExprNode | (unique, 0x1000053a, 8) (register, 0x4000, 8) | — | — |
| stmt_372 | StmtNode | branch | 0x5572a8 | 186 |
| expr_373 | ExprNode | None (ram, 0x5573a4, 1) | — | — |
| stmt_374 | StmtNode | call | 0x5572b0 | 187 |
| expr_375 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_376 | StmtNode | call | 0x5572bc | 188 |
| expr_377 | ExprNode | None (ram, 0x31faf0, 8), (unique, 0x1000050a, 8), (register, 0x40a0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x5572bc | 189 |
| expr_379 | ExprNode | (unique, 0x1000050a, 8) (register, 0x4000, 8) | — | — |
| stmt_380 | StmtNode | branch | 0x5572c0 | 190 |
| expr_381 | ExprNode | None (ram, 0x5574d0, 1) | — | — |
| stmt_382 | StmtNode | call | 0x5572c8 | 191 |
| expr_383 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x60, 8) | — | — |
| stmt_384 | StmtNode | call | 0x5572d4 | 192 |
| expr_385 | ExprNode | None (ram, 0x31fd30, 8), (unique, 0x100004e2, 8), (register, 0x40a0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x5572d4 | 193 |
| expr_387 | ExprNode | (unique, 0x100004e2, 8) (register, 0x4000, 8) | — | — |
| stmt_388 | StmtNode | branch | 0x5572d8 | 194 |
| expr_389 | ExprNode | None (ram, 0x5574d0, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x5572dc | 195 |
| expr_391 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x106, 4) | — | — |
| stmt_392 | StmtNode | branch | 0x5572e0 | 196 |
| expr_393 | ExprNode | None (ram, 0x5574d4, 1), (register, 0x108, 1) | — | — |
| stmt_394 | StmtNode | call | 0x5572e8 | 197 |
| expr_395 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_396 | StmtNode | call | 0x5572f4 | 198 |
| expr_397 | ExprNode | None (ram, 0x32d4a0, 8), (unique, 0x10000542, 8), (const, 0x0, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x5572f4 | 199 |
| expr_399 | ExprNode | (unique, 0x10000542, 8) (register, 0x4000, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x5572fc | 200 |
| expr_401 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x92ec60, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x557300 | 201 |
| expr_403 | ExprNode | (register, 0x4048, 4) (const, 0x7, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x557304 | 202 |
| expr_405 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x557304 | 203 |
| expr_407 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x557304 | 204 |
| expr_409 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x557304 | 205 |
| expr_411 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4) | — | — |
| stmt_412 | StmtNode | store | 0x557308 | 206 |
| expr_413 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000054a, 8), (register, 0x4048, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x557308 | 207 |
| expr_415 | ExprNode | (unique, 0x100002d9, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x557308 | 208 |
| expr_417 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002d9, 8), (const, 0x18, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x557308 | 209 |
| expr_419 | ExprNode | (unique, 0x1000054a, 8) (unique, 0xc000, 8) | — | — |
| stmt_420 | StmtNode | store | 0x55730c | 210 |
| expr_421 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004b8, 8), (unique, 0x10000552, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x556f9c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000229, 8) | exact |
| 1 | 0x556f9c | (unique, 0x10000229, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000229, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x556fa0 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x100004ca, 8) | exact |
| 3 | 0x556fa0 | (unique, 0x10000231, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000231, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 4 | 0x556fa0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000231, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000231, 8), (const, 0x8, 8) | inferred |
| 5 | 0x556fa0 | (unique, 0x100004ca, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100004ca, 8) | (unique, 0xc200, 8) | inferred |
| 6 | 0x556fa8 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x556fac | if ((register, 0x4000, 1)) goto (ram, 0x5574d4, 1) |  | (ram, 0x5574d4, 1), (register, 0x4000, 1) | inferred |
| 8 | 0x556fb0 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 9 | 0x556fb0 | if ((unique, 0x31600, 1)) goto (ram, 0x557060, 1) |  | (ram, 0x557060, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x556fb4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000241, 8) | exact |
| 11 | 0x556fb4 | (unique, 0x10000241, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000241, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 12 | 0x556fbc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x556fbc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 14 | 0x556fc0 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4010, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4010, 8) | inferred |
| 15 | 0x556fc4 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x38d, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x38d, 4) | inferred |
| 16 | 0x556fc8 | if ((register, 0x108, 1)) goto (ram, 0x556fe4, 1) |  | (ram, 0x556fe4, 1), (register, 0x108, 1) | inferred |
| 17 | 0x556fcc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000249, 8) | exact |
| 18 | 0x556fcc | (unique, 0x10000249, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000249, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 19 | 0x556fd4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x556fd4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 21 | 0x556fd8 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4010, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4010, 8) | inferred |
| 22 | 0x556fdc | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x38c, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x38c, 4) | inferred |
| 23 | 0x556fe0 | if ((register, 0x108, 1)) goto (ram, 0x557030, 1) |  | (ram, 0x557030, 1), (register, 0x108, 1) | inferred |
| 24 | 0x556fe8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 25 | 0x557028 | (ram, 0x3225e0, 8)((unique, 0x100004fa, 8), (unique, 0x10000502, 8), (const, 0x0, 1), (const, 0x42700000, 4), (const, 0xf4240, 4), (const, 0x3e8, 4), (const, 0x3f800000, 4)) |  | (ram, 0x3225e0, 8), (unique, 0x100004fa, 8), (unique, 0x10000502, 8... | inferred |
| 26 | 0x557028 | (unique, 0x100004fa, 8) = cast((register, 0x4000, 8)) | (unique, 0x100004fa, 8) | (register, 0x4000, 8) | inferred |
| 27 | 0x557028 | (unique, 0x10000502, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000502, 8) | (register, 0x40a0, 8) | inferred |
| 28 | 0x55702c | branch((ram, 0x5574d0, 1)) |  | (ram, 0x5574d0, 1) | inferred |
| 29 | 0x557030 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000251, 8) | exact |
| 30 | 0x557030 | (unique, 0x10000251, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000251, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 31 | 0x557038 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x557038 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 33 | 0x55703c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4010, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4010, 8) | inferred |
| 34 | 0x557040 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x38f, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x38f, 4) | inferred |
| 35 | 0x557044 | if ((register, 0x108, 1)) goto (ram, 0x557488, 1) |  | (ram, 0x557488, 1), (register, 0x108, 1) | inferred |
| 36 | 0x557048 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000259, 8) | exact |
| 37 | 0x557048 | (unique, 0x10000259, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000259, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 38 | 0x557050 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x557050 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 40 | 0x557054 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4010, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4010, 8) | inferred |
| 41 | 0x557058 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x38e, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x38e, 4) | inferred |
| 42 | 0x55705c | if ((register, 0x108, 1)) goto (ram, 0x557488, 1) |  | (ram, 0x557488, 1), (register, 0x108, 1) | inferred |
| 43 | 0x557060 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000261, 8) | exact |
| 44 | 0x557060 | (unique, 0x10000261, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000261, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x557064 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 46 | 0x557064 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x548, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x548, 8) | inferred |
| 47 | 0x557068 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 48 | 0x55706c | if ((register, 0x108, 1)) goto (ram, 0x5570b8, 1) |  | (ram, 0x5570b8, 1), (register, 0x108, 1) | inferred |
| 49 | 0x557070 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 50 | 0x557070 | (unique, 0x1000038c, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x1000038c, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 51 | 0x557070 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000038c, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000038c, 8), (const, 0x1, 8) | inferred |
| 52 | 0x557074 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000200, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000200, 1), (const, 0x0, 1) | inferred |
| 53 | 0x557074 | if ((unique, 0x30c00, 1)) goto (ram, 0x5570b8, 1) |  | (ram, 0x5570b8, 1), (unique, 0x30c00, 1) | inferred |
| 54 | 0x557074 | (unique, 0x10000200, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000200, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 55 | 0x557078 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 56 | 0x557078 | (register, 0x4048, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4048, 8) | (unique, 0x4b100, 1) | inferred |
| 57 | 0x557078 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x8dc, 8) | inferred |
| 58 | 0x557080 | (unique, 0x100003b4, 8) = ptrsub((register, 0x4040, 8), (const, 0x730, 8)) | (unique, 0x100003b4, 8) | (register, 0x4040, 8), (const, 0x730, 8) | inferred |
| 59 | 0x557080 | (unique, 0x23700, 8) = ptradd((unique, 0x100003b4, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x100003b4, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 60 | 0x557084 | (register, 0x4000, 1) = (ram, 0x3230d0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x3230d0, 8), (unique, 0x23700, 8) | inferred |
| 61 | 0x557088 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 62 | 0x557088 | if ((unique, 0x31600, 1)) goto (ram, 0x5570b8, 1) |  | (ram, 0x5570b8, 1), (unique, 0x31600, 1) | inferred |
| 63 | 0x55708c | if ((unique, 0x1000020c, 1)) goto (ram, 0x5570b8, 1) |  | (ram, 0x5570b8, 1), (unique, 0x1000020c, 1) | inferred |
| 64 | 0x55708c | (unique, 0x1000020c, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000020c, 1) | (register, 0x4000, 1) | inferred |
| 65 | 0x557094 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x40a0, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x40a0, 8) | inferred |
| 66 | 0x557098 | if ((register, 0x4000, 1)) goto (ram, 0x5570b8, 1) |  | (ram, 0x5570b8, 1), (register, 0x4000, 1) | inferred |
| 67 | 0x55709c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000269, 8) | exact |
| 68 | 0x55709c | (unique, 0x10000269, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000269, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 69 | 0x5570a4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 70 | 0x5570a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 71 | 0x5570a8 | (register, 0x4000, 1) = (ram, 0x326fb0, 8)((register, 0x4000, 8), (register, 0x40a0, 8)) | (register, 0x4000, 1) | (ram, 0x326fb0, 8), (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 72 | 0x5570ac | if ((unique, 0x1000020e, 1)) goto (ram, 0x5570b8, 1) |  | (ram, 0x5570b8, 1), (unique, 0x1000020e, 1) | inferred |
| 73 | 0x5570ac | (unique, 0x1000020e, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000020e, 1) | (register, 0x4000, 1) | inferred |
| 74 | 0x5570b4 | *((unique, 0x100004d2, 8)) = (const, 0x3e8, 2) |  | (const, 0x1b1, 4), (unique, 0x100004d2, 8), (const, 0x3e8, 2) | exact |
| 75 | 0x5570b4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0xe, 8) | inferred |
| 76 | 0x5570b4 | (unique, 0x100004d2, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100004d2, 8) | (unique, 0xbe00, 8) | inferred |
| 77 | 0x5570b8 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x100004da, 8) | exact |
| 78 | 0x5570b8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0xe, 8) | inferred |
| 79 | 0x5570b8 | (unique, 0x100004da, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100004da, 8) | (unique, 0xbe00, 8) | inferred |
| 80 | 0x5570c0 | (unique, 0x2800, 1) = int_sless((const, 0x258, 2), (unique, 0x4bb00, 2)) | (unique, 0x2800, 1) | (const, 0x258, 2), (unique, 0x4bb00, 2) | inferred |
| 81 | 0x5570c0 | if ((unique, 0x2800, 1)) goto (ram, 0x557108, 1) |  | (ram, 0x557108, 1), (unique, 0x2800, 1) | inferred |
| 82 | 0x5570c0 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 83 | 0x5570c8 | (unique, 0x2800, 1) = int_sless((register, 0x4040, 4), (const, 0x106, 4)) | (unique, 0x2800, 1) | (register, 0x4040, 4), (const, 0x106, 4) | inferred |
| 84 | 0x5570c8 | if ((unique, 0x2800, 1)) goto (ram, 0x557174, 1) |  | (ram, 0x557174, 1), (unique, 0x2800, 1) | inferred |
| 85 | 0x5570cc | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0xc8, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0xc8, 4) | inferred |
| 86 | 0x5570d0 | if ((register, 0x108, 1)) goto (ram, 0x55728c, 1) |  | (ram, 0x55728c, 1), (register, 0x108, 1) | inferred |
| 87 | 0x5570d4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (const, 0x102, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x102, 4) | inferred |
| 88 | 0x5570d8 | if ((register, 0x108, 1)) goto (ram, 0x557294, 1) |  | (ram, 0x557294, 1), (register, 0x108, 1) | inferred |
| 89 | 0x5570dc | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (const, 0x105, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x105, 4) | inferred |
| 90 | 0x5570e0 | if ((register, 0x108, 1)) goto (ram, 0x5574d4, 1) |  | (ram, 0x5574d4, 1), (register, 0x108, 1) | inferred |
| 91 | 0x5570e8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 92 | 0x5570f4 | (ram, 0x32d4a0, 8)((unique, 0x10000532, 8), (const, 0x0, 1)) |  | (ram, 0x32d4a0, 8), (unique, 0x10000532, 8), (const, 0x0, 1) | inferred |
| 93 | 0x5570f4 | (unique, 0x10000532, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000532, 8) | (register, 0x4000, 8) | inferred |
| 94 | 0x5570fc | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x92ebe8, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x92ebe8, 8) | inferred |
| 95 | 0x557100 | (register, 0x4048, 4) = copy((const, 0x6, 4)) | (register, 0x4048, 4) | (const, 0x6, 4) | inferred |
| 96 | 0x557104 | branch((ram, 0x557304, 1)) |  | (ram, 0x557304, 1) | inferred |
| 97 | 0x55710c | (unique, 0x2800, 1) = int_sless((register, 0x4040, 4), (const, 0x39f, 4)) | (unique, 0x2800, 1) | (register, 0x4040, 4), (const, 0x39f, 4) | inferred |
| 98 | 0x55710c | if ((unique, 0x2800, 1)) goto (ram, 0x5571cc, 1) |  | (ram, 0x5571cc, 1), (unique, 0x2800, 1) | inferred |
| 99 | 0x557114 | (unique, 0x2800, 1) = int_sless((register, 0x4040, 4), (const, 0x38d, 4)) | (unique, 0x2800, 1) | (register, 0x4040, 4), (const, 0x38d, 4) | inferred |
| 100 | 0x557114 | if ((unique, 0x2800, 1)) goto (ram, 0x557248, 1) |  | (ram, 0x557248, 1), (unique, 0x2800, 1) | inferred |
| 101 | 0x557118 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x259, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x259, 4) | inferred |
| 102 | 0x55711c | if ((register, 0x108, 1)) goto (ram, 0x5572ac, 1) |  | (ram, 0x5572ac, 1), (register, 0x108, 1) | inferred |
| 103 | 0x557120 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (const, 0x2d6, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x2d6, 4) | inferred |
| 104 | 0x557124 | if ((register, 0x108, 1)) goto (ram, 0x5574d4, 1) |  | (ram, 0x5574d4, 1), (register, 0x108, 1) | inferred |
| 105 | 0x557128 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x10000281, 8) | exact |
| 106 | 0x557128 | (unique, 0x10000281, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000281, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 107 | 0x55712c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 108 | 0x55712c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 109 | 0x557130 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 110 | 0x557130 | if ((unique, 0x31600, 1)) goto (ram, 0x557404, 1) |  | (ram, 0x557404, 1), (unique, 0x31600, 1) | inferred |
| 111 | 0x557134 | (register, 0x4000, 1) = (ram, 0x323c90, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x323c90, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 112 | 0x557138 | if ((register, 0x4000, 1)) goto (ram, 0x557400, 1) |  | (ram, 0x557400, 1), (register, 0x4000, 1) | inferred |
| 113 | 0x557140 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x48, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x48, 8) | inferred |
| 114 | 0x557144 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000291, 8) | exact |
| 115 | 0x557144 | (unique, 0x10000291, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000291, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 116 | 0x557154 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 117 | 0x557154 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x708, 8) | inferred |
| 118 | 0x557164 | (ram, 0x32e8d0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 8), (const, 0x1, 4), (const, 0x2, 4), (const, 0x42200000, 4)) |  | (ram, 0x32e8d0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 119 | 0x55716c | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x92eb58, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x92eb58, 8) | inferred |
| 120 | 0x557170 | branch((ram, 0x557350, 1)) |  | (ram, 0x557350, 1) | inferred |
| 121 | 0x557190 | goto *((register, 0x4040, 4)) |  | (register, 0x4040, 4) | inferred |
| 122 | 0x557198 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 123 | 0x5571bc | (ram, 0x328580, 8)((unique, 0x1000056a, 8), (const, 0x0, 4), (const, 0x8f, 4), (const, 0x40800000, 4), (const, 0x19c, 4), (unique, 0x10000219, 8), (const, 0x0, 1)) |  | (ram, 0x328580, 8), (unique, 0x1000056a, 8), (const, 0x0, 4), (cons... | inferred |
| 124 | 0x5571bc | (unique, 0x10000219, 8) = copy((const, 0x843c6f, 8)) | (unique, 0x10000219, 8) | (const, 0x843c6f, 8) | inferred |
| 125 | 0x5571bc | (unique, 0x1000056a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000056a, 8) | (register, 0x4000, 8) | inferred |
| 126 | 0x5571c4 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x92c020, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x92c020, 8) | inferred |
| 127 | 0x5571c8 | branch((ram, 0x557350, 1)) |  | (ram, 0x557350, 1) | inferred |
| 128 | 0x5571d0 | (unique, 0x2800, 1) = int_sless((const, 0x403, 4), (register, 0x4040, 4)) | (unique, 0x2800, 1) | (const, 0x403, 4), (register, 0x4040, 4) | inferred |
| 129 | 0x5571d0 | if ((unique, 0x2800, 1)) goto (ram, 0x557268, 1) |  | (ram, 0x557268, 1), (unique, 0x2800, 1) | inferred |
| 130 | 0x5571d4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (const, 0x39f, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x39f, 4) | inferred |
| 131 | 0x5571d8 | if ((register, 0x108, 1)) goto (ram, 0x557418, 1) |  | (ram, 0x557418, 1), (register, 0x108, 1) | inferred |
| 132 | 0x5571dc | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (const, 0x3e8, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x3e8, 4) | inferred |
| 133 | 0x5571e0 | if ((register, 0x108, 1)) goto (ram, 0x5574d4, 1) |  | (ram, 0x5574d4, 1), (register, 0x108, 1) | inferred |
| 134 | 0x5571e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000299, 8) | exact |
| 135 | 0x5571e4 | (unique, 0x10000299, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000299, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 136 | 0x5571e8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 137 | 0x5571e8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x548, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x548, 8) | inferred |
| 138 | 0x5571ec | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 139 | 0x5571f0 | if ((register, 0x108, 1)) goto (ram, 0x55721c, 1) |  | (ram, 0x55721c, 1), (register, 0x108, 1) | inferred |
| 140 | 0x5571f4 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 141 | 0x5571f4 | (register, 0x4048, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4048, 8) | (unique, 0x4b100, 1) | inferred |
| 142 | 0x5571f4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x8dc, 8) | inferred |
| 143 | 0x5571f8 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 144 | 0x5571f8 | (register, 0x40a8, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x40a8, 8) | (unique, 0x4b100, 1) | inferred |
| 145 | 0x5571f8 | (unique, 0xbc00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x40a0, 8), (const, 0x8dc, 8) | inferred |
| 146 | 0x557200 | (unique, 0x100003f4, 8) = ptrsub((register, 0x4040, 8), (const, 0x730, 8)) | (unique, 0x100003f4, 8) | (register, 0x4040, 8), (const, 0x730, 8) | inferred |
| 147 | 0x557200 | (unique, 0x23700, 8) = ptradd((unique, 0x100003f4, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x100003f4, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 148 | 0x557204 | (register, 0x4000, 1) = (ram, 0x3230d0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x3230d0, 8), (unique, 0x23700, 8) | inferred |
| 149 | 0x557208 | if ((register, 0x4000, 1)) goto (ram, 0x55721c, 1) |  | (ram, 0x55721c, 1), (register, 0x4000, 1) | inferred |
| 150 | 0x557210 | (unique, 0x100002b9, 8) = ptrsub((register, 0x40a0, 8), (const, 0x730, 8)) | (unique, 0x100002b9, 8) | (register, 0x40a0, 8), (const, 0x730, 8) | inferred |
| 151 | 0x557210 | (unique, 0x23700, 8) = ptradd((unique, 0x100002b9, 8), (register, 0x40a8, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x100002b9, 8), (register, 0x40a8, 8), (const, 0x20, 8) | inferred |
| 152 | 0x557214 | (register, 0x4000, 1) = (ram, 0x3230d0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x3230d0, 8), (unique, 0x23700, 8) | inferred |
| 153 | 0x557218 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 154 | 0x557218 | if ((unique, 0x30c00, 1)) goto (ram, 0x556fe4, 1) |  | (ram, 0x556fe4, 1), (unique, 0x30c00, 1) | inferred |
| 155 | 0x557220 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 156 | 0x557240 | (ram, 0x328040, 8)((unique, 0x100004f2, 8), (register, 0x40a0, 8), (const, 0xffffffff, 4), (const, 0x0, 4), (const, 0x0, 4), (const, 0x0, 4), (const, 0x1, 4)) |  | (ram, 0x328040, 8), (unique, 0x100004f2, 8), (register, 0x40a0, 8),... | inferred |
| 157 | 0x557240 | (unique, 0x100004f2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100004f2, 8) | (register, 0x4000, 8) | inferred |
| 158 | 0x557244 | branch((ram, 0x5574d0, 1)) |  | (ram, 0x5574d0, 1) | inferred |
| 159 | 0x557248 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x38d, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x38d, 4) | inferred |
| 160 | 0x55724c | if ((register, 0x108, 1)) goto (ram, 0x556fe4, 1) |  | (ram, 0x556fe4, 1), (register, 0x108, 1) | inferred |
| 161 | 0x557250 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (const, 0x38f, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x38f, 4) | inferred |
| 162 | 0x557254 | if ((register, 0x108, 1)) goto (ram, 0x5574d4, 1) |  | (ram, 0x5574d4, 1), (register, 0x108, 1) | inferred |
| 163 | 0x557258 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002c9, 8) | exact |
| 164 | 0x557258 | (unique, 0x100002c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002c9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 165 | 0x55725c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 166 | 0x55725c | (unique, 0x1000040c, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x1000040c, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 167 | 0x55725c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000040c, 8), (const, 0xd, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000040c, 8), (const, 0xd, 8) | inferred |
| 168 | 0x557260 | (unique, 0x10000361, 1) = int_equal((unique, 0x10000362, 1), (const, 0x0, 1)) | (unique, 0x10000361, 1) | (unique, 0x10000362, 1), (const, 0x0, 1) | inferred |
| 169 | 0x557260 | if ((unique, 0x10000361, 1)) goto (ram, 0x55740c, 1) |  | (ram, 0x55740c, 1), (unique, 0x10000361, 1) | inferred |
| 170 | 0x557260 | (unique, 0x10000363, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 4)) | (unique, 0x10000363, 1) | (unique, 0x4a100, 1), (const, 0x3, 4) | inferred |
| 171 | 0x557260 | (unique, 0x10000362, 1) = int_and((unique, 0x10000363, 1), (const, 0x1, 1)) | (unique, 0x10000362, 1) | (unique, 0x10000363, 1), (const, 0x1, 1) | inferred |
| 172 | 0x557260 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 173 | 0x557268 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x404, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x404, 4) | inferred |
| 174 | 0x55726c | if ((register, 0x108, 1)) goto (ram, 0x5572c4, 1) |  | (ram, 0x5572c4, 1), (register, 0x108, 1) | inferred |
| 175 | 0x557270 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (const, 0x451, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x451, 4) | inferred |
| 176 | 0x557274 | if ((register, 0x108, 1)) goto (ram, 0x5574d4, 1) |  | (ram, 0x5574d4, 1), (register, 0x108, 1) | inferred |
| 177 | 0x55727c | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x40a0, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x40a0, 8) | inferred |
| 178 | 0x557280 | if ((register, 0x4000, 1)) goto (ram, 0x5573ac, 1) |  | (ram, 0x5573ac, 1), (register, 0x4000, 1) | inferred |
| 179 | 0x557284 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 180 | 0x557288 | branch((ram, 0x5574d0, 1)) |  | (ram, 0x5574d0, 1) | inferred |
| 181 | 0x55728c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 182 | 0x55728c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 183 | 0x557298 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 184 | 0x5572a4 | (ram, 0x325490, 8)((unique, 0x1000053a, 8), (const, 0x0, 1)) |  | (ram, 0x325490, 8), (unique, 0x1000053a, 8), (const, 0x0, 1) | inferred |
| 185 | 0x5572a4 | (unique, 0x1000053a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000053a, 8) | (register, 0x4000, 8) | inferred |
| 186 | 0x5572a8 | branch((ram, 0x5573a4, 1)) |  | (ram, 0x5573a4, 1) | inferred |
| 187 | 0x5572b0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 188 | 0x5572bc | (ram, 0x31faf0, 8)((unique, 0x1000050a, 8), (register, 0x40a0, 8)) |  | (ram, 0x31faf0, 8), (unique, 0x1000050a, 8), (register, 0x40a0, 8) | inferred |
| 189 | 0x5572bc | (unique, 0x1000050a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000050a, 8) | (register, 0x4000, 8) | inferred |
| 190 | 0x5572c0 | branch((ram, 0x5574d0, 1)) |  | (ram, 0x5574d0, 1) | inferred |
| 191 | 0x5572c8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x60, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x60, 8) | inferred |
| 192 | 0x5572d4 | (ram, 0x31fd30, 8)((unique, 0x100004e2, 8), (register, 0x40a0, 8)) |  | (ram, 0x31fd30, 8), (unique, 0x100004e2, 8), (register, 0x40a0, 8) | inferred |
| 193 | 0x5572d4 | (unique, 0x100004e2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100004e2, 8) | (register, 0x4000, 8) | inferred |
| 194 | 0x5572d8 | branch((ram, 0x5574d0, 1)) |  | (ram, 0x5574d0, 1) | inferred |
| 195 | 0x5572dc | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (const, 0x106, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x106, 4) | inferred |
| 196 | 0x5572e0 | if ((register, 0x108, 1)) goto (ram, 0x5574d4, 1) |  | (ram, 0x5574d4, 1), (register, 0x108, 1) | inferred |
| 197 | 0x5572e8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 198 | 0x5572f4 | (ram, 0x32d4a0, 8)((unique, 0x10000542, 8), (const, 0x0, 1)) |  | (ram, 0x32d4a0, 8), (unique, 0x10000542, 8), (const, 0x0, 1) | inferred |
| 199 | 0x5572f4 | (unique, 0x10000542, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000542, 8) | (register, 0x4000, 8) | inferred |
| 200 | 0x5572fc | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x92ec60, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x92ec60, 8) | inferred |
| 201 | 0x557300 | (register, 0x4048, 4) = copy((const, 0x7, 4)) | (register, 0x4048, 4) | (const, 0x7, 4) | inferred |
| 202 | 0x557304 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 203 | 0x557304 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 204 | 0x557304 | (register, 0x40a0, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 205 | 0x557304 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 206 | 0x557308 | *((unique, 0x1000054a, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0x1000054a, 8), (register, 0x4048, 4) | exact |
| 207 | 0x557308 | (unique, 0x100002d9, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100002d9, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 208 | 0x557308 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002d9, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x100002d9, 8), (const, 0x18, 8) | inferred |
| 209 | 0x557308 | (unique, 0x1000054a, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000054a, 8) | (unique, 0xc000, 8) | inferred |
| 210 | 0x55730c | *((unique, 0x100004b8, 8)) = (unique, 0x10000552, 8) |  | (const, 0x1b1, 4), (unique, 0x100004b8, 8), (unique, 0x10000552, 8) | exact |
| 211 | 0x55730c | (unique, 0x100002e9, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100002e9, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 212 | 0x55730c | (unique, 0x10000424, 8) = ptrsub((unique, 0x100002e9, 8), (const, 0x0, 8)) | (unique, 0x10000424, 8) | (unique, 0x100002e9, 8), (const, 0x0, 8) | inferred |
| 213 | 0x55730c | (unique, 0x100004a0, 8) = ptrsub((unique, 0x10000424, 8), (const, 0x0, 8)) | (unique, 0x100004a0, 8) | (unique, 0x10000424, 8), (const, 0x0, 8) | inferred |
| 214 | 0x55730c | (unique, 0x100004b8, 8) = ptrsub((unique, 0x100004a0, 8), (const, 0x0, 8)) | (unique, 0x100004b8, 8) | (unique, 0x100004a0, 8), (const, 0x0, 8) | inferred |
| 215 | 0x55730c | (unique, 0x10000552, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000552, 8) | (unique, 0x23700, 8) | inferred |
| 216 | 0x557310 | branch((ram, 0x5573a4, 1)) |  | (ram, 0x5573a4, 1) | inferred |
| 217 | 0x557318 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x40, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x40, 8) | inferred |
| 218 | 0x557344 | (ram, 0x32d110, 8)((unique, 0x10000562, 8), (const, 0x0, 4), (const, 0x8e, 4), (const, 0x40800000, 4), (const, 0xc0800000, 4), (const, 0x1388, 4), (const, 0x19d, 4), (unique, 0x10000221, 8), (const, 0x0, 1)) |  | (ram, 0x32d110, 8), (unique, 0x10000562, 8), (const, 0x0, 4), (cons... | inferred |
| 219 | 0x557344 | (unique, 0x10000221, 8) = copy((const, 0x843c75, 8)) | (unique, 0x10000221, 8) | (const, 0x843c75, 8) | inferred |
| 220 | 0x557344 | (unique, 0x10000562, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000562, 8) | (register, 0x4000, 8) | inferred |
| 221 | 0x55734c | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x92c090, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x92c090, 8) | inferred |
| 222 | 0x557350 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 223 | 0x557350 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 224 | 0x557350 | (register, 0x40a0, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 225 | 0x557354 | *((unique, 0x100004c0, 8)) = (unique, 0x10000572, 8) |  | (const, 0x1b1, 4), (unique, 0x100004c0, 8), (unique, 0x10000572, 8) | exact |
| 226 | 0x557354 | (unique, 0x100002f1, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100002f1, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 227 | 0x557354 | (unique, 0x1000042c, 8) = ptrsub((unique, 0x100002f1, 8), (const, 0x0, 8)) | (unique, 0x1000042c, 8) | (unique, 0x100002f1, 8), (const, 0x0, 8) | inferred |
| 228 | 0x557354 | (unique, 0x100004a8, 8) = ptrsub((unique, 0x1000042c, 8), (const, 0x0, 8)) | (unique, 0x100004a8, 8) | (unique, 0x1000042c, 8), (const, 0x0, 8) | inferred |
| 229 | 0x557354 | (unique, 0x100004c0, 8) = ptrsub((unique, 0x100004a8, 8), (const, 0x0, 8)) | (unique, 0x100004c0, 8) | (unique, 0x100004a8, 8), (const, 0x0, 8) | inferred |
| 230 | 0x557354 | (unique, 0x10000572, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000572, 8) | (unique, 0x23700, 8) | inferred |
| 231 | 0x557358 | branch((ram, 0x5573a4, 1)) |  | (ram, 0x5573a4, 1) | inferred |
| 232 | 0x55735c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002f9, 8) | exact |
| 233 | 0x55735c | (unique, 0x100002f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002f9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 234 | 0x557364 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 235 | 0x557364 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 236 | 0x557368 | (register, 0x4000, 8) = (ram, 0x31c0a0, 8)((register, 0x4000, 8), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31c0a0, 8), (register, 0x4000, 8), (const, 0x1, 1) | inferred |
| 237 | 0x55736c | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 238 | 0x55736c | if ((unique, 0x31400, 1)) goto (ram, 0x5574d4, 1) |  | (ram, 0x5574d4, 1), (unique, 0x31400, 1) | inferred |
| 239 | 0x557374 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 240 | 0x55737c | (register, 0x4010, 2) = copy((const, 0x1388, 2)) | (register, 0x4010, 2) | (const, 0x1388, 2) | inferred |
| 241 | 0x557380 | branch((ram, 0x557394, 1)) |  | (ram, 0x557394, 1) | inferred |
| 242 | 0x557388 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 243 | 0x557390 | (register, 0x4010, 2) = copy((const, 0xffff, 2)) | (register, 0x4010, 2) | (const, 0xffff, 2) | inferred |
| 244 | 0x557394 | (register, 0x40a0, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 245 | 0x557394 | (register, 0x4010, 2) = phi((register, 0x4010, 2), (register, 0x4010, 2)) | (register, 0x4010, 2) | (register, 0x4010, 2), (register, 0x4010, 2) | inferred |
| 246 | 0x5573a0 | (ram, 0x327410, 8)((unique, 0x1000055a, 8), (const, 0x0, 1), (register, 0x4010, 2), (const, 0xffff, 2)) |  | (ram, 0x327410, 8), (unique, 0x1000055a, 8), (const, 0x0, 1), (regi... | inferred |
| 247 | 0x5573a0 | (unique, 0x1000055a, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000055a, 8) | (register, 0x40a0, 8) | inferred |
| 248 | 0x5573a4 | *((unique, 0xc200, 8)) = (unique, 0x1000057a, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000057a, 8) | exact |
| 249 | 0x5573a4 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x4000, 8), (register, 0x40a0, 8)... | inferred |
| 250 | 0x5573a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 251 | 0x5573a4 | (unique, 0x1000057a, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000057a, 8) | (register, 0x40a0, 8) | inferred |
| 252 | 0x5573a8 | branch((ram, 0x5574d4, 1)) |  | (ram, 0x5574d4, 1) | inferred |
| 253 | 0x5573ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000309, 8) | exact |
| 254 | 0x5573ac | (unique, 0x10000309, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000309, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 255 | 0x5573b0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 256 | 0x5573b0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x548, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x548, 8) | inferred |
| 257 | 0x5573b4 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 258 | 0x5573b8 | if ((register, 0x108, 1)) goto (ram, 0x5573e4, 1) |  | (ram, 0x5573e4, 1), (register, 0x108, 1) | inferred |
| 259 | 0x5573bc | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 260 | 0x5573bc | (register, 0x4048, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4048, 8) | (unique, 0x4b100, 1) | inferred |
| 261 | 0x5573bc | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x8dc, 8) | inferred |
| 262 | 0x5573c0 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 263 | 0x5573c0 | (register, 0x40a8, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x40a8, 8) | (unique, 0x4b100, 1) | inferred |
| 264 | 0x5573c0 | (unique, 0xbc00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x40a0, 8), (const, 0x8dc, 8) | inferred |
| 265 | 0x5573c8 | (unique, 0x1000045c, 8) = ptrsub((register, 0x4040, 8), (const, 0x730, 8)) | (unique, 0x1000045c, 8) | (register, 0x4040, 8), (const, 0x730, 8) | inferred |
| 266 | 0x5573c8 | (unique, 0x23700, 8) = ptradd((unique, 0x1000045c, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x1000045c, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 267 | 0x5573cc | (register, 0x4000, 1) = (ram, 0x3230d0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x3230d0, 8), (unique, 0x23700, 8) | inferred |
| 268 | 0x5573d0 | if ((register, 0x4000, 1)) goto (ram, 0x5573e4, 1) |  | (ram, 0x5573e4, 1), (register, 0x4000, 1) | inferred |
| 269 | 0x5573d8 | (unique, 0x10000329, 8) = ptrsub((register, 0x40a0, 8), (const, 0x730, 8)) | (unique, 0x10000329, 8) | (register, 0x40a0, 8), (const, 0x730, 8) | inferred |
| 270 | 0x5573d8 | (unique, 0x23700, 8) = ptradd((unique, 0x10000329, 8), (register, 0x40a8, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x10000329, 8), (register, 0x40a8, 8), (const, 0x20, 8) | inferred |
| 271 | 0x5573dc | (register, 0x4000, 1) = (ram, 0x3230d0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x3230d0, 8), (unique, 0x23700, 8) | inferred |
| 272 | 0x5573e0 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 273 | 0x5573e0 | if ((unique, 0x30c00, 1)) goto (ram, 0x556fe4, 1) |  | (ram, 0x556fe4, 1), (unique, 0x30c00, 1) | inferred |
| 274 | 0x5573e8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 275 | 0x5573f8 | (ram, 0x31ada0, 8)((unique, 0x100004ea, 8), (register, 0x40a0, 8), (const, 0x0, 1)) |  | (ram, 0x31ada0, 8), (unique, 0x100004ea, 8), (register, 0x40a0, 8),... | inferred |
| 276 | 0x5573f8 | (unique, 0x100004ea, 8) = cast((register, 0x4000, 8)) | (unique, 0x100004ea, 8) | (register, 0x4000, 8) | inferred |
| 277 | 0x5573fc | branch((ram, 0x5574d0, 1)) |  | (ram, 0x5574d0, 1) | inferred |
| 278 | 0x557400 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x10000339, 8) | exact |
| 279 | 0x557400 | (unique, 0x10000339, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000339, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 280 | 0x557404 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 281 | 0x557404 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 282 | 0x557404 | (unique, 0x10000341, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000341, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 283 | 0x557404 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000341, 8), (const, 0xd, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000341, 8), (const, 0xd, 8) | inferred |
| 284 | 0x55740c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 285 | 0x55740c | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x720, 8) | inferred |
| 286 | 0x557410 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 287 | 0x557414 | if ((register, 0x108, 1)) goto (ram, 0x557488, 1) |  | (ram, 0x557488, 1), (register, 0x108, 1) | inferred |
| 288 | 0x55741c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x68, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x68, 8) | inferred |
| 289 | 0x557480 | (ram, 0x31a5d0, 8)((register, 0x4000, 8), (unique, 0x10000522, 8), (const, 0x1, 1), (const, 0x42700000, 4), (const, 0xf4240, 4), (const, 0xfa0, 4), (const, 0xfa0, 4), (const, 0x41a00000, 4), (const, 0x3e8, 4), (const, 0x3f800000, 4)) |  | (ram, 0x31a5d0, 8), (register, 0x4000, 8), (unique, 0x10000522, 8),... | inferred |
| 290 | 0x557480 | (unique, 0x10000522, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000522, 8) | (register, 0x40a0, 8) | inferred |
| 291 | 0x557484 | branch((ram, 0x5574d0, 1)) |  | (ram, 0x5574d0, 1) | inferred |
| 292 | 0x55748c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 293 | 0x5574cc | (ram, 0x330600, 8)((unique, 0x10000512, 8), (unique, 0x1000051a, 8), (const, 0x0, 1), (const, 0x42700000, 4), (const, 0xf4240, 4), (const, 0x3e8, 4), (const, 0x3f800000, 4)) |  | (ram, 0x330600, 8), (unique, 0x10000512, 8), (unique, 0x1000051a, 8... | inferred |
| 294 | 0x5574cc | (unique, 0x10000512, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000512, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 295 | 0x5574cc | (unique, 0x1000051a, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000051a, 8) | (register, 0x40a0, 8) | inferred |
| 296 | 0x5574d0 | *((unique, 0xc200, 8)) = (unique, 0x1000052a, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000052a, 8) | exact |
| 297 | 0x5574d0 | (register, 0x40a8, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 298 | 0x5574d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 299 | 0x5574d0 | (unique, 0x1000052a, 8) = cast((register, 0x40a8, 8)) | (unique, 0x1000052a, 8) | (register, 0x40a8, 8) | inferred |
| 300 | 0x5574e0 | return  |  | (const, 0x0, 8) | inferred |
| 301 | 0x5574e0 | return  |  | (const, 0x0, 8) | inferred |
| 302 | 0x5574e0 | return  |  | (const, 0x0, 8) | inferred |
| 303 | 0x5574e0 | return  |  | (const, 0x0, 8) | inferred |
| 304 | 0x5574e0 | return  |  | (const, 0x0, 8) | inferred |
| 305 | 0x5574e0 | return  |  | (const, 0x0, 8) | inferred |
| 306 | 0x5574e0 | return  |  | (const, 0x0, 8) | inferred |
| 307 | 0x5574e0 | return  |  | (const, 0x0, 8) | inferred |
| 308 | 0x5574e0 | return  |  | (const, 0x0, 8) | inferred |
| 309 | 0x5574e0 | return  |  | (const, 0x0, 8) | inferred |
| 310 | 0x5574e0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 77 | **Edges:** 112

```mermaid
flowchart TD
    BB0["Block 0\n0x556f84\n0x556fac"]
    BB1["Block 1\n0x5574d4\n0x5574e0"]
    BB2["Block 2\n0x556fb0\n0x556fb0"]
    BB3["Block 3\n0x556fb4\n0x556fc8"]
    BB4["Block 4\n0x556fcc\n0x556fe0"]
    BB5["Block 5\n0x557030\n0x557044"]
    BB6["Block 6\n0x557048\n0x55705c"]
    BB7["Block 7\n0x557060\n0x55706c"]
    BB8["Block 8\n0x557070\n0x557074"]
    BB9["Block 9\n0x557078\n0x557088"]
    BB10["Block 10\n0x55708c\n0x55708c"]
    BB11["Block 11\n0x557090\n0x557098"]
    BB12["Block 12\n0x55709c\n0x5570ac"]
    BB13["Block 13\n0x5570b0\n0x5570b4"]
    BB14["Block 14\n0x5570b8\n0x5570c0"]
    BB15["Block 15\n0x557108\n0x55710c"]
    BB16["Block 16\n0x5571cc\n0x5571d0"]
    BB17["Block 17\n0x557268\n0x55726c"]
    BB18["Block 18\n0x5572c4\n0x5572d8"]
    BB19["Block 19\n0x557270\n0x557274"]
    BB20["Block 20\n0x5574d4\n0x5574e0"]
    BB21["Block 21\n0x557278\n0x557280"]
    BB22["Block 22\n0x5573ac\n0x5573b8"]
    BB23["Block 23\n0x5573bc\n0x5573d0"]
    BB24["Block 24\n0x5573d4\n0x5573e0"]
    BB25["Block 25\n0x5573e4\n0x5573fc"]
    BB26["Block 26\n0x557284\n0x557288"]
    BB27["Block 27\n0x5571d4\n0x5571d8"]
    BB28["Block 28\n0x5571dc\n0x5571e0"]
    BB29["Block 29\n0x5574d4\n0x5574e0"]
    BB30["Block 30\n0x5571e4\n0x5571f0"]
    BB31["Block 31\n0x5571f4\n0x557208"]
    BB32["Block 32\n0x55720c\n0x557218"]
    BB33["Block 33\n0x55721c\n0x557244"]
    BB34["Block 34\n0x557110\n0x557114"]
    BB35["Block 35\n0x557248\n0x55724c"]
    BB36["Block 36\n0x556fe4\n0x55702c"]
    BB37["Block 37\n0x557250\n0x557254"]
    BB38["Block 38\n0x5574d4\n0x5574e0"]
    BB39["Block 39\n0x557258\n0x557260"]
    BB40["Block 40\n0x557118\n0x55711c"]
    BB41["Block 41\n0x5572ac\n0x5572c0"]
    BB42["Block 42\n0x557120\n0x557124"]
    BB43["Block 43\n0x5574d4\n0x5574e0"]
    BB44["Block 44\n0x557128\n0x557130"]
    BB45["Block 45\n0x557134\n0x557138"]
    BB46["Block 46\n0x55713c\n0x557170"]
    BB47["Block 47\n0x557400\n0x557400"]
    BB48["Block 48\n0x557404\n0x557408"]
    BB49["Block 49\n0x557260\n0x557260"]
    BB50["Block 50\n0x55740c\n0x557414"]
    BB51["Block 51\n0x557488\n0x5574cc"]
    BB52["Block 52\n0x557418\n0x557484"]
    BB53["Block 53\n0x5574d0\n0x5574e0"]
    BB54["Block 54\n0x5570c4\n0x5570c8"]
    BB55["Block 55\n0x5570cc\n0x5570d0"]
    BB56["Block 56\n0x55728c\n0x5574e0"]
    BB57["Block 57\n0x5570d4\n0x5570d8"]
    BB58["Block 58\n0x5570dc\n0x5570e0"]
    BB59["Block 59\n0x5574d4\n0x5574e0"]
    BB60["Block 60\n0x5570e4\n0x557104"]
    BB61["Block 61\n0x557294\n0x5572a8"]
    BB62["Block 62\n0x557174\n0x557190"]
    BB63["Block 63\n0x5572dc\n0x5572e0"]
    BB64["Block 64\n0x5574d4\n0x5574e0"]
    BB65["Block 65\n0x5572e4\n0x557300"]
    BB66["Block 66\n0x557304\n0x557310"]
    BB67["Block 67\n0x557384\n0x557390"]
    BB68["Block 68\n0x55735c\n0x55736c"]
    BB69["Block 69\n0x5574d4\n0x5574e0"]
    BB70["Block 70\n0x557370\n0x557380"]
    BB71["Block 71\n0x557394\n0x5573a0"]
    BB72["Block 72\n0x557314\n0x55734c"]
    BB73["Block 73\n0x557194\n0x5571c8"]
    BB74["Block 74\n0x557350\n0x557358"]
    BB75["Block 75\n0x5573a4\n0x5573a8"]
    BB76["Block 76\n0x5574d4\n0x5574e0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB76
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB36
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB36
    BB5 -->|"branch false"| BB51
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB51
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB14
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB54
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB34
    BB16 -->|"branch false"| BB27
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB53
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB76
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB26
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB36
    BB25 -->|"fallthrough"| BB53
    BB26 -->|"fallthrough"| BB53
    BB27 -->|"branch false"| BB52
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB76
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB36
    BB33 -->|"fallthrough"| BB53
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB40
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB53
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB76
    BB39 -->|"fallthrough"| BB49
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB53
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB76
    BB44 -->|"branch false"| BB48
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB74
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB50
    BB49 -->|"branch true"| BB51
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB51
    BB51 -->|"fallthrough"| BB53
    BB52 -->|"fallthrough"| BB53
    BB54 -->|"branch false"| BB62
    BB54 -->|"branch true"| BB55
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB56
    BB57 -->|"branch false"| BB61
    BB57 -->|"branch true"| BB58
    BB58 -->|"branch false"| BB60
    BB58 -->|"branch true"| BB76
    BB60 -->|"fallthrough"| BB66
    BB61 -->|"fallthrough"| BB75
    BB62 -->|"switch case"| BB73
    BB62 -->|"switch case"| BB72
    BB62 -->|"switch case"| BB76
    BB62 -->|"switch case"| BB68
    BB62 -->|"switch case"| BB67
    BB62 -->|"switch case"| BB63
    BB63 -->|"branch false"| BB65
    BB63 -->|"branch true"| BB76
    BB65 -->|"fallthrough"| BB66
    BB66 -->|"fallthrough"| BB75
    BB67 -->|"fallthrough"| BB71
    BB68 -->|"branch false"| BB70
    BB68 -->|"branch true"| BB76
    BB70 -->|"fallthrough"| BB71
    BB71 -->|"fallthrough"| BB75
    BB72 -->|"fallthrough"| BB74
    BB73 -->|"fallthrough"| BB74
    BB74 -->|"fallthrough"| BB75
    BB75 -->|"fallthrough"| BB76
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x556f84 | 0x556fac | 0 | 2 |
| 1 | 0x5574d4 | 0x5574e0 | 1 | 0 |
| 2 | 0x556fb0 | 0x556fb0 | 1 | 2 |
| 3 | 0x556fb4 | 0x556fc8 | 1 | 2 |
| 4 | 0x556fcc | 0x556fe0 | 1 | 2 |
| 5 | 0x557030 | 0x557044 | 1 | 2 |
| 6 | 0x557048 | 0x55705c | 1 | 2 |
| 7 | 0x557060 | 0x55706c | 2 | 2 |
| 8 | 0x557070 | 0x557074 | 1 | 2 |
| 9 | 0x557078 | 0x557088 | 1 | 2 |
| 10 | 0x55708c | 0x55708c | 1 | 2 |
| 11 | 0x557090 | 0x557098 | 1 | 2 |
| 12 | 0x55709c | 0x5570ac | 1 | 2 |
| 13 | 0x5570b0 | 0x5570b4 | 1 | 1 |
| 14 | 0x5570b8 | 0x5570c0 | 7 | 2 |
| 15 | 0x557108 | 0x55710c | 1 | 2 |
| 16 | 0x5571cc | 0x5571d0 | 1 | 2 |
| 17 | 0x557268 | 0x55726c | 1 | 2 |
| 18 | 0x5572c4 | 0x5572d8 | 1 | 1 |
| 19 | 0x557270 | 0x557274 | 1 | 2 |
| 20 | 0x5574d4 | 0x5574e0 | 1 | 0 |
| 21 | 0x557278 | 0x557280 | 1 | 2 |
| 22 | 0x5573ac | 0x5573b8 | 1 | 2 |
| 23 | 0x5573bc | 0x5573d0 | 1 | 2 |
| 24 | 0x5573d4 | 0x5573e0 | 1 | 2 |
| 25 | 0x5573e4 | 0x5573fc | 3 | 1 |
| 26 | 0x557284 | 0x557288 | 1 | 1 |
| 27 | 0x5571d4 | 0x5571d8 | 1 | 2 |
| 28 | 0x5571dc | 0x5571e0 | 1 | 2 |
| 29 | 0x5574d4 | 0x5574e0 | 1 | 0 |
| 30 | 0x5571e4 | 0x5571f0 | 1 | 2 |
| 31 | 0x5571f4 | 0x557208 | 1 | 2 |
| 32 | 0x55720c | 0x557218 | 1 | 2 |
| 33 | 0x55721c | 0x557244 | 3 | 1 |
| 34 | 0x557110 | 0x557114 | 1 | 2 |
| 35 | 0x557248 | 0x55724c | 1 | 2 |
| 36 | 0x556fe4 | 0x55702c | 5 | 1 |
| 37 | 0x557250 | 0x557254 | 1 | 2 |
| 38 | 0x5574d4 | 0x5574e0 | 1 | 0 |
| 39 | 0x557258 | 0x557260 | 1 | 1 |
| 40 | 0x557118 | 0x55711c | 1 | 2 |
| 41 | 0x5572ac | 0x5572c0 | 1 | 1 |
| 42 | 0x557120 | 0x557124 | 1 | 2 |
| 43 | 0x5574d4 | 0x5574e0 | 1 | 0 |
| 44 | 0x557128 | 0x557130 | 1 | 2 |
| 45 | 0x557134 | 0x557138 | 1 | 2 |
| 46 | 0x55713c | 0x557170 | 1 | 1 |
| 47 | 0x557400 | 0x557400 | 1 | 1 |
| 48 | 0x557404 | 0x557408 | 2 | 1 |
| 49 | 0x557260 | 0x557260 | 2 | 2 |
| 50 | 0x55740c | 0x557414 | 1 | 2 |
| 51 | 0x557488 | 0x5574cc | 4 | 1 |
| 52 | 0x557418 | 0x557484 | 2 | 1 |
| 53 | 0x5574d0 | 0x5574e0 | 8 | 0 |
| 54 | 0x5570c4 | 0x5570c8 | 1 | 2 |
| 55 | 0x5570cc | 0x5570d0 | 1 | 2 |
| 56 | 0x55728c | 0x5574e0 | 1 | 0 |
| 57 | 0x5570d4 | 0x5570d8 | 1 | 2 |
| 58 | 0x5570dc | 0x5570e0 | 1 | 2 |
| 59 | 0x5574d4 | 0x5574e0 | 1 | 0 |
| 60 | 0x5570e4 | 0x557104 | 1 | 1 |
| 61 | 0x557294 | 0x5572a8 | 1 | 1 |
| 62 | 0x557174 | 0x557190 | 1 | 6 |
| 63 | 0x5572dc | 0x5572e0 | 1 | 2 |
| 64 | 0x5574d4 | 0x5574e0 | 1 | 0 |
| 65 | 0x5572e4 | 0x557300 | 1 | 1 |
| 66 | 0x557304 | 0x557310 | 2 | 1 |
| 67 | 0x557384 | 0x557390 | 1 | 1 |
| 68 | 0x55735c | 0x55736c | 1 | 2 |
| 69 | 0x5574d4 | 0x5574e0 | 1 | 0 |
| 70 | 0x557370 | 0x557380 | 1 | 1 |
| 71 | 0x557394 | 0x5573a0 | 2 | 1 |
| 72 | 0x557314 | 0x55734c | 1 | 1 |
| 73 | 0x557194 | 0x5571c8 | 1 | 1 |
| 74 | 0x557350 | 0x557358 | 3 | 1 |
| 75 | 0x5573a4 | 0x5573a8 | 4 | 1 |
| 76 | 0x5574d4 | 0x5574e0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 71 | **Edges:** 117

```mermaid
flowchart TD
    BB0["Block 0\n0x556f84\n0x556faf"]
    BB1["Block 1\n0x556fb0\n0x556fb3"]
    BB2["Block 2\n0x556fb4\n0x556fcb"]
    BB3["Block 3\n0x556fcc\n0x556fe3"]
    BB4["Block 4\n0x556fe4\n0x55702f"]
    BB5["Block 5\n0x557030\n0x557047"]
    BB6["Block 6\n0x557048\n0x55705f"]
    BB7["Block 7\n0x557060\n0x55706f"]
    BB8["Block 8\n0x557070\n0x557077"]
    BB9["Block 9\n0x557078\n0x55708b"]
    BB10["Block 10\n0x55708c\n0x55708f"]
    BB11["Block 11\n0x557090\n0x55709b"]
    BB12["Block 12\n0x55709c\n0x5570af"]
    BB13["Block 13\n0x5570b0\n0x5570b7"]
    BB14["Block 14\n0x5570b8\n0x5570c3"]
    BB15["Block 15\n0x5570c4\n0x5570cb"]
    BB16["Block 16\n0x5570cc\n0x5570d3"]
    BB17["Block 17\n0x5570d4\n0x5570db"]
    BB18["Block 18\n0x5570dc\n0x5570e3"]
    BB19["Block 19\n0x5570e4\n0x557107"]
    BB20["Block 20\n0x557108\n0x55710f"]
    BB21["Block 21\n0x557110\n0x557117"]
    BB22["Block 22\n0x557118\n0x55711f"]
    BB23["Block 23\n0x557120\n0x557127"]
    BB24["Block 24\n0x557128\n0x557133"]
    BB25["Block 25\n0x557134\n0x55713b"]
    BB26["Block 26\n0x55713c\n0x557173"]
    BB27["Block 27\n0x557174\n0x55717f"]
    BB28["Block 28\n0x557180\n0x55718f"]
    BB29["Block 29\n0x557190\n0x557193"]
    BB30["Block 30\n0x557194\n0x5571cb"]
    BB31["Block 31\n0x5571cc\n0x5571d3"]
    BB32["Block 32\n0x5571d4\n0x5571db"]
    BB33["Block 33\n0x5571dc\n0x5571e3"]
    BB34["Block 34\n0x5571e4\n0x5571f3"]
    BB35["Block 35\n0x5571f4\n0x55720b"]
    BB36["Block 36\n0x55720c\n0x55721b"]
    BB37["Block 37\n0x55721c\n0x557247"]
    BB38["Block 38\n0x557248\n0x55724f"]
    BB39["Block 39\n0x557250\n0x557257"]
    BB40["Block 40\n0x557258\n0x557263"]
    BB41["Block 41\n0x557264\n0x557267"]
    BB42["Block 42\n0x557268\n0x55726f"]
    BB43["Block 43\n0x557270\n0x557277"]
    BB44["Block 44\n0x557278\n0x557283"]
    BB45["Block 45\n0x557284\n0x55728b"]
    BB46["Block 46\n0x55728c\n0x557293"]
    BB47["Block 47\n0x557294\n0x5572ab"]
    BB48["Block 48\n0x5572ac\n0x5572c3"]
    BB49["Block 49\n0x5572c4\n0x5572db"]
    BB50["Block 50\n0x5572dc\n0x5572e3"]
    BB51["Block 51\n0x5572e4\n0x557303"]
    BB52["Block 52\n0x557304\n0x557313"]
    BB53["Block 53\n0x557314\n0x55734f"]
    BB54["Block 54\n0x557350\n0x55735b"]
    BB55["Block 55\n0x55735c\n0x55736f"]
    BB56["Block 56\n0x557370\n0x557383"]
    BB57["Block 57\n0x557384\n0x557393"]
    BB58["Block 58\n0x557394\n0x5573a3"]
    BB59["Block 59\n0x5573a4\n0x5573ab"]
    BB60["Block 60\n0x5573ac\n0x5573bb"]
    BB61["Block 61\n0x5573bc\n0x5573d3"]
    BB62["Block 62\n0x5573d4\n0x5573e3"]
    BB63["Block 63\n0x5573e4\n0x5573ff"]
    BB64["Block 64\n0x557400\n0x557403"]
    BB65["Block 65\n0x557404\n0x55740b"]
    BB66["Block 66\n0x55740c\n0x557417"]
    BB67["Block 67\n0x557418\n0x557487"]
    BB68["Block 68\n0x557488\n0x5574cf"]
    BB69["Block 69\n0x5574d0\n0x5574d3"]
    BB70["Block 70\n0x5574d4\n0x5574e3"]
    BB0 -->|"CONDITIONAL JUMP"| BB70
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB69
    BB5 -->|"CONDITIONAL JUMP"| BB68
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB68
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB14
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB14
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB14
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB20
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB27
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB46
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB47
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB70
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB52
    BB20 -->|"CONDITIONAL JUMP"| BB31
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB38
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB48
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB70
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB65
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB64
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB54
    BB27 -->|"CONDITIONAL JUMP"| BB50
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"COMPUTED JUMP"| BB30
    BB29 -->|"COMPUTED JUMP"| BB53
    BB29 -->|"COMPUTED JUMP"| BB70
    BB29 -->|"COMPUTED JUMP"| BB55
    BB29 -->|"COMPUTED JUMP"| BB57
    BB30 -->|"UNCONDITIONAL JUMP"| BB54
    BB31 -->|"CONDITIONAL JUMP"| BB42
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB67
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB70
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB37
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB4
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB69
    BB38 -->|"CONDITIONAL JUMP"| BB4
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB70
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB66
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"UNCONDITIONAL JUMP"| BB68
    BB42 -->|"CONDITIONAL JUMP"| BB49
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB70
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB60
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"UNCONDITIONAL JUMP"| BB69
    BB46 -->|"UNCONDITIONAL JUMP"| BB70
    BB47 -->|"UNCONDITIONAL JUMP"| BB59
    BB48 -->|"UNCONDITIONAL JUMP"| BB69
    BB49 -->|"UNCONDITIONAL JUMP"| BB69
    BB50 -->|"CONDITIONAL JUMP"| BB70
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"UNCONDITIONAL JUMP"| BB59
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"UNCONDITIONAL JUMP"| BB59
    BB55 -->|"CONDITIONAL JUMP"| BB70
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"UNCONDITIONAL JUMP"| BB58
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"UNCONDITIONAL JUMP"| BB70
    BB60 -->|"CONDITIONAL JUMP"| BB63
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB63
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB4
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"UNCONDITIONAL JUMP"| BB69
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB68
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB68
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"UNCONDITIONAL JUMP"| BB69
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"FALL THROUGH"| BB70
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x556f84 | 0x556faf | 11 |
| 1 | 0x556fb0 | 0x556fb3 | 1 |
| 2 | 0x556fb4 | 0x556fcb | 6 |
| 3 | 0x556fcc | 0x556fe3 | 6 |
| 4 | 0x556fe4 | 0x55702f | 19 |
| 5 | 0x557030 | 0x557047 | 6 |
| 6 | 0x557048 | 0x55705f | 6 |
| 7 | 0x557060 | 0x55706f | 4 |
| 8 | 0x557070 | 0x557077 | 2 |
| 9 | 0x557078 | 0x55708b | 5 |
| 10 | 0x55708c | 0x55708f | 1 |
| 11 | 0x557090 | 0x55709b | 3 |
| 12 | 0x55709c | 0x5570af | 5 |
| 13 | 0x5570b0 | 0x5570b7 | 2 |
| 14 | 0x5570b8 | 0x5570c3 | 3 |
| 15 | 0x5570c4 | 0x5570cb | 2 |
| 16 | 0x5570cc | 0x5570d3 | 2 |
| 17 | 0x5570d4 | 0x5570db | 2 |
| 18 | 0x5570dc | 0x5570e3 | 2 |
| 19 | 0x5570e4 | 0x557107 | 9 |
| 20 | 0x557108 | 0x55710f | 2 |
| 21 | 0x557110 | 0x557117 | 2 |
| 22 | 0x557118 | 0x55711f | 2 |
| 23 | 0x557120 | 0x557127 | 2 |
| 24 | 0x557128 | 0x557133 | 3 |
| 25 | 0x557134 | 0x55713b | 2 |
| 26 | 0x55713c | 0x557173 | 14 |
| 27 | 0x557174 | 0x55717f | 3 |
| 28 | 0x557180 | 0x55718f | 4 |
| 29 | 0x557190 | 0x557193 | 1 |
| 30 | 0x557194 | 0x5571cb | 14 |
| 31 | 0x5571cc | 0x5571d3 | 2 |
| 32 | 0x5571d4 | 0x5571db | 2 |
| 33 | 0x5571dc | 0x5571e3 | 2 |
| 34 | 0x5571e4 | 0x5571f3 | 4 |
| 35 | 0x5571f4 | 0x55720b | 6 |
| 36 | 0x55720c | 0x55721b | 4 |
| 37 | 0x55721c | 0x557247 | 11 |
| 38 | 0x557248 | 0x55724f | 2 |
| 39 | 0x557250 | 0x557257 | 2 |
| 40 | 0x557258 | 0x557263 | 3 |
| 41 | 0x557264 | 0x557267 | 1 |
| 42 | 0x557268 | 0x55726f | 2 |
| 43 | 0x557270 | 0x557277 | 2 |
| 44 | 0x557278 | 0x557283 | 3 |
| 45 | 0x557284 | 0x55728b | 2 |
| 46 | 0x55728c | 0x557293 | 2 |
| 47 | 0x557294 | 0x5572ab | 6 |
| 48 | 0x5572ac | 0x5572c3 | 6 |
| 49 | 0x5572c4 | 0x5572db | 6 |
| 50 | 0x5572dc | 0x5572e3 | 2 |
| 51 | 0x5572e4 | 0x557303 | 8 |
| 52 | 0x557304 | 0x557313 | 4 |
| 53 | 0x557314 | 0x55734f | 15 |
| 54 | 0x557350 | 0x55735b | 3 |
| 55 | 0x55735c | 0x55736f | 5 |
| 56 | 0x557370 | 0x557383 | 5 |
| 57 | 0x557384 | 0x557393 | 4 |
| 58 | 0x557394 | 0x5573a3 | 4 |
| 59 | 0x5573a4 | 0x5573ab | 2 |
| 60 | 0x5573ac | 0x5573bb | 4 |
| 61 | 0x5573bc | 0x5573d3 | 6 |
| 62 | 0x5573d4 | 0x5573e3 | 4 |
| 63 | 0x5573e4 | 0x5573ff | 7 |
| 64 | 0x557400 | 0x557403 | 1 |
| 65 | 0x557404 | 0x55740b | 2 |
| 66 | 0x55740c | 0x557417 | 3 |
| 67 | 0x557418 | 0x557487 | 28 |
| 68 | 0x557488 | 0x5574cf | 18 |
| 69 | 0x5574d0 | 0x5574d3 | 1 |
| 70 | 0x5574d4 | 0x5574e3 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 2 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 7 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 22 | 25 |
| 21 | 26 |
| 16 | 27 |
| 27 | 28 |
| 28 | 30 |
| 30 | 31 |
| 31 | 32 |
| 30 | 33 |
| 15 | 34 |
| 34 | 35 |
| 2 | 36 |
| 35 | 37 |
| 37 | 39 |
| 34 | 40 |
| 40 | 41 |
| 40 | 42 |
| 42 | 44 |
| 44 | 45 |
| 45 | 46 |
| 45 | 47 |
| 44 | 48 |
| 34 | 49 |
| 49 | 50 |
| 2 | 51 |
| 15 | 52 |
| 2 | 53 |
| 14 | 54 |
| 54 | 55 |
| 55 | 56 |
| 55 | 57 |
| 57 | 58 |
| 58 | 60 |
| 57 | 61 |
| 54 | 62 |
| 62 | 63 |
| 63 | 65 |
| 54 | 66 |
| 62 | 67 |
| 62 | 68 |
| 68 | 70 |
| 62 | 71 |
| 62 | 72 |
| 62 | 73 |
| 14 | 74 |
| 14 | 75 |
| 0 | 76 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 62 | — | 6 | 0..5 | 73, 72, 76, 68, 67, 63 | out_edges=6 |
| jump_table_candidate | 62 | 0x557190 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventHandler * |
| parameter | pTaskActive | CTask * |
| parameter | pEvent | CEvent * |
| parameter | pTaskActiveSimplest | CTask * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x3225e0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x3230d0, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x326fb0, 8) |
| global_write | addr: (unique, 0x100004d2, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32d4a0, 8) |
| call_arg | callee: (ram, 0x323c90, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32e8d0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x328580, 8) |
| call_arg | callee: (ram, 0x3230d0, 8) |
| call_arg | callee: (ram, 0x3230d0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x328040, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x325490, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x31faf0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x31fd30, 8) |

## Call Graph

```mermaid
flowchart LR
    ComputeGunAimedAtResponse["ComputeGunAimedAtResponse"]
    ComputeEventResponseTask_caller["ComputeEventResponseTask"]
    ComputeEventResponseTask_caller --> ComputeGunAimedAtResponse
    IsPlayer_callee["IsPlayer"]
    ComputeGunAimedAtResponse -->|"call"| IsPlayer_callee
    None_callee[""]
    ComputeGunAimedAtResponse --->|"indirect"| None_callee
    None_callee[""]
    ComputeGunAimedAtResponse --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    ComputeGunAimedAtResponse -->|"call"| operator_new_callee
    CTaskComplexFleeEntity_callee["CTaskComplexFleeEntity"]
    ComputeGunAimedAtResponse -->|"call"| CTaskComplexFleeEntity_callee
    None_callee[""]
    ComputeGunAimedAtResponse --->|"indirect"| None_callee
    None_callee[""]
    ComputeGunAimedAtResponse --->|"indirect"| None_callee
    IsTypeMelee_callee["IsTypeMelee"]
    ComputeGunAimedAtResponse -->|"call"| IsTypeMelee_callee
    IsPlayer_callee["IsPlayer"]
    ComputeGunAimedAtResponse -->|"call"| IsPlayer_callee
    IsFriendlyWith_callee["IsFriendlyWith"]
    ComputeGunAimedAtResponse -->|"call"| IsFriendlyWith_callee
    operator_new_callee["operator_new"]
    ComputeGunAimedAtResponse -->|"call"| operator_new_callee
    CTaskComplexUseClosestFreeScriptedAttractor_callee["CTaskComplexUseClosestFreeScriptedAttractor"]
    ComputeGunAimedAtResponse -->|"call"| CTaskComplexUseClosestFreeScriptedAttractor_callee
    IsDriver_callee["IsDriver"]
    ComputeGunAimedAtResponse -->|"call"| IsDriver_callee
    operator_new_callee["operator_new"]
    ComputeGunAimedAtResponse -->|"call"| operator_new_callee
    CTaskComplexCarDriveMission_callee["CTaskComplexCarDriveMission"]
    ComputeGunAimedAtResponse -->|"call"| CTaskComplexCarDriveMission_callee
    operator_new_callee["operator_new"]
    ComputeGunAimedAtResponse -->|"call"| operator_new_callee
    CTaskSimpleRunAnim_callee["CTaskSimpleRunAnim"]
    ComputeGunAimedAtResponse -->|"call"| CTaskSimpleRunAnim_callee
    IsTypeMelee_callee["IsTypeMelee"]
    ComputeGunAimedAtResponse -->|"call"| IsTypeMelee_callee
    IsTypeMelee_callee["IsTypeMelee"]
    ComputeGunAimedAtResponse -->|"call"| IsTypeMelee_callee
    operator_new_callee["operator_new"]
    ComputeGunAimedAtResponse -->|"call"| operator_new_callee
    CTaskComplexKillPedOnFoot_callee["CTaskComplexKillPedOnFoot"]
    ComputeGunAimedAtResponse -->|"call"| CTaskComplexKillPedOnFoot_callee
    IsPlayer_callee["IsPlayer"]
    ComputeGunAimedAtResponse -->|"call"| IsPlayer_callee
    operator_new_callee["operator_new"]
    ComputeGunAimedAtResponse -->|"call"| operator_new_callee
    CTaskComplexUseClosestFreeScriptedAttractor_callee["CTaskComplexUseClosestFreeScriptedAttractor"]
    ComputeGunAimedAtResponse -->|"call"| CTaskComplexUseClosestFreeScriptedAttractor_callee
    operator_new_callee["operator_new"]
    ComputeGunAimedAtResponse -->|"call"| operator_new_callee
    CTaskComplexReactToGunAimedAt_callee["CTaskComplexReactToGunAimedAt"]
    ComputeGunAimedAtResponse -->|"call"| CTaskComplexReactToGunAimedAt_callee
    operator_new_callee["operator_new"]
    ComputeGunAimedAtResponse -->|"call"| operator_new_callee
    CTaskComplexKillPedOnFootStealth_callee["CTaskComplexKillPedOnFootStealth"]
    ComputeGunAimedAtResponse -->|"call"| CTaskComplexKillPedOnFootStealth_callee
    operator_new_callee["operator_new"]
    ComputeGunAimedAtResponse -->|"call"| operator_new_callee
    CTaskComplexUseClosestFreeScriptedAttractor_callee["CTaskComplexUseClosestFreeScriptedAttractor"]
    ComputeGunAimedAtResponse -->|"call"| CTaskComplexUseClosestFreeScriptedAttractor_callee
    operator_new_callee["operator_new"]
    ComputeGunAimedAtResponse -->|"call"| operator_new_callee
    CTaskSimpleRunTimedAnim_callee["CTaskSimpleRunTimedAnim"]
    ComputeGunAimedAtResponse -->|"call"| CTaskSimpleRunTimedAnim_callee
    GetTaskDuck_callee["GetTaskDuck"]
    ComputeGunAimedAtResponse -->|"call"| GetTaskDuck_callee
    operator_new_callee["operator_new"]
    ComputeGunAimedAtResponse -->|"call"| operator_new_callee
    operator_new_callee["operator_new"]
    ComputeGunAimedAtResponse -->|"call"| operator_new_callee
    CTaskSimpleDuck_callee["CTaskSimpleDuck"]
    ComputeGunAimedAtResponse -->|"call"| CTaskSimpleDuck_callee
    IsTypeMelee_callee["IsTypeMelee"]
    ComputeGunAimedAtResponse -->|"call"| IsTypeMelee_callee
    IsTypeMelee_callee["IsTypeMelee"]
    ComputeGunAimedAtResponse -->|"call"| IsTypeMelee_callee
    operator_new_callee["operator_new"]
    ComputeGunAimedAtResponse -->|"call"| operator_new_callee
    CTaskComplexKillCriminal_callee["CTaskComplexKillCriminal"]
    ComputeGunAimedAtResponse -->|"call"| CTaskComplexKillCriminal_callee
    operator_new_callee["operator_new"]
    ComputeGunAimedAtResponse -->|"call"| operator_new_callee
    CTaskComplexFleeAnyMeans_callee["CTaskComplexFleeAnyMeans"]
    ComputeGunAimedAtResponse -->|"call"| CTaskComplexFleeAnyMeans_callee
    operator_new_callee["operator_new"]
    ComputeGunAimedAtResponse -->|"call"| operator_new_callee
    CTaskComplexSmartFleeEntity_callee["CTaskComplexSmartFleeEntity"]
    ComputeGunAimedAtResponse -->|"call"| CTaskComplexSmartFleeEntity_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeEventResponseTask` | `CEventHandler` | `0x550bf4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPlayer` | `CPed` | `0x328750` | `0x556fa8` | No | Yes | IsPlayer |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x556fc0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x556fd8` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x556fe8` | No | Yes | operator_new |
| `CTaskComplexFleeEntity` | `CTaskComplexFleeEntity` | `0x3225e0` | `0x557028` | No | Yes | CTaskComplexFleeEntity |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x55703c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x557054` | Yes | No |  |
| `IsTypeMelee` | `CWeapon` | `0x3230d0` | `0x557084` | No | Yes | IsTypeMelee |
| `IsPlayer` | `CPed` | `0x328750` | `0x557094` | No | Yes | IsPlayer |
| `IsFriendlyWith` | `CPedIntelligence` | `0x326fb0` | `0x5570a8` | No | Yes | IsFriendlyWith |
| `operator_new` | `CTask` | `0x32c460` | `0x5570e8` | No | Yes | operator_new |
| `CTaskComplexUseClosestFreeScriptedAttractor` | `CTaskComplexUseClosestFreeScriptedAttractor` | `0x32d4a0` | `0x5570f4` | No | Yes | CTaskComplexUseClosestFreeScriptedAttractor |
| `IsDriver` | `CVehicle` | `0x323c90` | `0x557134` | No | Yes | IsDriver |
| `operator_new` | `CTask` | `0x32c460` | `0x557140` | No | Yes | operator_new |
| `CTaskComplexCarDriveMission` | `CTaskComplexCarDriveMission` | `0x32e8d0` | `0x557164` | No | Yes | CTaskComplexCarDriveMission |
| `operator_new` | `CTask` | `0x32c460` | `0x557198` | No | Yes | operator_new |
| `CTaskSimpleRunAnim` | `CTaskSimpleRunAnim` | `0x328580` | `0x5571bc` | No | Yes | CTaskSimpleRunAnim |
| `IsTypeMelee` | `CWeapon` | `0x3230d0` | `0x557204` | No | Yes | IsTypeMelee |
| `IsTypeMelee` | `CWeapon` | `0x3230d0` | `0x557214` | No | Yes | IsTypeMelee |
| `operator_new` | `CTask` | `0x32c460` | `0x557220` | No | Yes | operator_new |
| `CTaskComplexKillPedOnFoot` | `CTaskComplexKillPedOnFoot` | `0x328040` | `0x557240` | No | Yes | CTaskComplexKillPedOnFoot |
| `IsPlayer` | `CPed` | `0x328750` | `0x55727c` | No | Yes | IsPlayer |
| `operator_new` | `CTask` | `0x32c460` | `0x557298` | No | Yes | operator_new |
| `CTaskComplexUseClosestFreeScriptedAttractor` | `CTaskComplexUseClosestFreeScriptedAttractor` | `0x325490` | `0x5572a4` | No | Yes | CTaskComplexUseClosestFreeScriptedAttractor |
| `operator_new` | `CTask` | `0x32c460` | `0x5572b0` | No | Yes | operator_new |
| `CTaskComplexReactToGunAimedAt` | `CTaskComplexReactToGunAimedAt` | `0x31faf0` | `0x5572bc` | No | Yes | CTaskComplexReactToGunAimedAt |
| `operator_new` | `CTask` | `0x32c460` | `0x5572c8` | No | Yes | operator_new |
| `CTaskComplexKillPedOnFootStealth` | `CTaskComplexKillPedOnFootStealth` | `0x31fd30` | `0x5572d4` | No | Yes | CTaskComplexKillPedOnFootStealth |
| `operator_new` | `CTask` | `0x32c460` | `0x5572e8` | No | Yes | operator_new |
| `CTaskComplexUseClosestFreeScriptedAttractor` | `CTaskComplexUseClosestFreeScriptedAttractor` | `0x32d4a0` | `0x5572f4` | No | Yes | CTaskComplexUseClosestFreeScriptedAttractor |
| `operator_new` | `CTask` | `0x32c460` | `0x557318` | No | Yes | operator_new |
| `CTaskSimpleRunTimedAnim` | `CTaskSimpleRunTimedAnim` | `0x32d110` | `0x557344` | No | Yes | CTaskSimpleRunTimedAnim |
| `GetTaskDuck` | `CPedIntelligence` | `0x31c0a0` | `0x557368` | No | Yes | GetTaskDuck |
| `operator_new` | `CTask` | `0x32c460` | `0x557374` | No | Yes | operator_new |
| `operator_new` | `CTask` | `0x32c460` | `0x557388` | No | Yes | operator_new |
| `CTaskSimpleDuck` | `CTaskSimpleDuck` | `0x327410` | `0x5573a0` | No | Yes | CTaskSimpleDuck |
| `IsTypeMelee` | `CWeapon` | `0x3230d0` | `0x5573cc` | No | Yes | IsTypeMelee |
| `IsTypeMelee` | `CWeapon` | `0x3230d0` | `0x5573dc` | No | Yes | IsTypeMelee |
| `operator_new` | `CTask` | `0x32c460` | `0x5573e8` | No | Yes | operator_new |
| `CTaskComplexKillCriminal` | `CTaskComplexKillCriminal` | `0x31ada0` | `0x5573f8` | No | Yes | CTaskComplexKillCriminal |
| `operator_new` | `CTask` | `0x32c460` | `0x55741c` | No | Yes | operator_new |
| `CTaskComplexFleeAnyMeans` | `CTaskComplexFleeAnyMeans` | `0x31a5d0` | `0x557480` | No | Yes | CTaskComplexFleeAnyMeans |
| `operator_new` | `CTask` | `0x32c460` | `0x55748c` | No | Yes | operator_new |
| `CTaskComplexSmartFleeEntity` | `CTaskComplexSmartFleeEntity` | `0x330600` | `0x5574cc` | No | Yes | CTaskComplexSmartFleeEntity |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875260` | — | — | INDIRECTION | No | Yes |
| `0x8c28d8` | — | — | DATA | No | Yes |
| `0x5512b0` | CEventHandler::ComputeEventResponseTask | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CEventHandler::ComputeGunAimedAtResponse | CEventHandler | WRITE | Yes | Yes |

## Class Context: `CEventHandler`

```mermaid
classDiagram
    class CEventHandler {
        CPed * m_pPed
        CEventHandlerHistory m_history
        CTask * m_pTaskPhysResponse
        CTask * m_pTaskEventResponse
        CTaskSimple * m_pTaskSecondaryAim
        ~CEventHandler()
        IsTemporaryEvent()
        CEventHandler()
        ComputeEventResponseTask()
        RegisterKill()
    }
    note "No inheritance relations found"
```

