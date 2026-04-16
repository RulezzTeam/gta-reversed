# Function: `ComputeEventResponseTask`

> **Qualified Name:** `CEventHandler::ComputeEventResponseTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x550bf4` |
| **Signature** | `void ComputeEventResponseTask(CEventHandler * this, CEvent * pEvent, CTask * pAbortedTaskEventResponse)` |
| **Return Type** | `void` |
| **Namespace** | `CEventHandler` |
| **Class** | `CEventHandler` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 823 |
| **Body Range** | `0x550bf4` .. `0x5518cf` |

## Function Metadata

**Comment:**

EventHandler.cpp:772
DWARF DIE: 7e0d8a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ComputeEventResponseTask(CEventHandler * this, CEvent * pEvent, CTask * pAbortedTaskEventResponse)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x550bf4
 * Qualified namespace: CEventHandler
 * Class / struct (namespace): CEventHandler
 * Signature: void ComputeEventResponseTask(CEventHandler * this, CEvent * pEvent, CTask * pAbortedTaskEventResponse)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetActiveTask @ 0x32cb00 | CTaskManager
 * CALLEE: GetSimplestActiveTask @ 0x31ac20 | CTaskManager
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: GetPedAttractorManager @ 0x324ce0 | (global)
 * CALLEE: HasEmptySlot @ 0x32b4d0 | CPedAttractorManager
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexUseEffect @ 0x319400 | CTaskComplexUseEffect
 * CALLEE: ComputePedThreatResponse @ 0x55781c | CEventHandler
 * CALLEE: ComputePedFriendResponse @ 0x557708 | CEventHandler
 * CALLEE: ComputeVehicleDamageResponse @ 0x558c84 | CEventHandler
 * CALLEE: CTaskComplexEvasiveDiveAndGetUp @ 0x328330 | CTaskComplexEvasiveDiveAndGetUp
 * CALLEE: ComputeVehicleCollisionResponse @ 0x551b7c | CEventHandler
 * CALLEE: ComputePedCollisionWithPedResponse @ 0x552030 | CEventHandler
 * CALLEE: ComputePedCollisionWithPlayerResponse @ 0x552adc | CEventHandler
 * CALLEE: ComputePlayerCollisionWithPedResponse @ 0x5532c0 | CEventHandler
 * CALLEE: IsGoToTask @ 0x31ec90 | CTask
 * CALLEE: IsHeadOnCollision @ 0x32ecc0 | CEventObjectCollision
 * CALLEE: CTaskComplexWalkRoundObject @ 0x31f190 | CTaskComplexWalkRoundObject
 * CALLEE: ComputeBuildingCollisionResponse @ 0x553930 | CEventHandler
 * CALLEE: ComputeDraggedOutCarResponse @ 0x553e4c | CEventHandler
 * CALLEE: ComputeKnockOffBikeResponse @ 0x5568b4 | CEventHandler
 * CALLEE: ComputeDamageResponse @ 0x5545f0 | CEventHandler
 * CALLEE: CTaskSimpleDead @ 0x323100 | CTaskSimpleDead
 * CALLEE: ComputeDeadPedResponse @ 0x555000 | CEventHandler
 * CALLEE: ComputeVehiclePotentialCollisionResponse @ 0x555220 | CEventHandler
 * CALLEE: ComputePotentialPedCollideResponse @ 0x5563dc | CEventHandler
 * CALLEE: ComputeShotFiredResponse @ 0x555ad0 | CEventHandler
 * CALLEE: CTaskComplexLeaveCar @ 0x32f480 | CTaskComplexLeaveCar
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: ComputePedEnteredVehicleResponse @ 0x556598 | CEventHandler
 * CALLEE: ComputeReviveResponse @ 0x555f34 | CEventHandler
 * CALLEE: FindTaskByType @ 0x328e20 | CPedIntelligence
 * TYPE: CEntity * | CEntity
 * TYPE: undefined * | undefined
 * TYPE: CPed * | CPed
 * TYPE: CTaskSimpleWaitUntilAreaCodesMatch * | CTaskSimpleWaitUntilAreaCodesMatch
 * TYPE: CTaskComplexInvestigateDisturbance * | CTaskComplexInvestigateDisturbance
 * TYPE: CEvent * | CEvent
 * TYPE: CTaskComplexPartnerChat * | CTaskComplexPartnerChat
 * TYPE: CTaskComplexSmartFleeEntity * | CTaskComplexSmartFleeEntity
 * TYPE: CTask * | CTask
 * TYPE: CVehicle * | CVehicle
 * TYPE: CWanted * | CWanted
 * TYPE: CTaskSimpleDead * | CTaskSimpleDead
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: CTaskSimpleStandStill * | CTaskSimpleStandStill
 * TYPE: CTaskComplexWalkRoundObject * | CTaskComplexWalkRoundObject
 * TYPE: CTaskComplexStealCar * | CTaskComplexStealCar
 * TYPE: CTaskSimplePlayerOnFire * | CTaskSimplePlayerOnFire
 * TYPE: CTaskComplexLeaveCar * | CTaskComplexLeaveCar
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: short | short
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 * TYPE: uint | uint
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Enum "anon_enum_32": Some values do not have unique names */
/* WARNING: Struct "CTaskComplexPartnerChat": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventObjectCollision": ignoring overlapping field "m_iPieceType" */
/* EventHandler.cpp:772
   DWARF DIE: 7e0d8a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ComputeEventResponseTask(CEventHandler * this, CEvent * pEvent,
   CTask * pAbortedTaskEventResponse) */

void __thiscall
CEventHandler::ComputeEventResponseTask
          (CEventHandler *this,CEvent *pEvent,CTask *pAbortedTaskEventResponse)

{
  C2dEffect *pEffect;
  byte bVar1;
  short sVar2;
  bool8 bVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  CTask *pCVar7;
  CTask *pTaskActiveSimplest;
  CPedAttractorManager *this_00;
  CTaskSimpleDead *this_01;
  CWanted *this_02;
  CTaskSimpleStandStill *this_03;
  CTaskComplex *this_04;
  CTaskComplexStealCar *this_05;
  CTaskComplexWalkRoundObject *pCVar8;
  CTaskComplexLeaveCar *pCVar9;
  CTaskSimplePlayerOnFire *this_06;
  CTaskComplexInvestigateDisturbance *this_07;
  CTaskSimpleWaitUntilAreaCodesMatch *this_08;
  CTaskComplexSmartFleeEntity *pCVar10;
  CTaskComplexPartnerChat *this_09;
  CEvent *pEvent_00;
  CTask *in_x3;
  CTask *in_x4;
  CVehicle *pCVar11;
  undefined *puVar12;
  CEntity *pCVar13;
  CPed *pCVar14;
  RwV3d local_50;
  
                    /* Unresolved local var: CTask * pTaskActive@[???]
                       Unresolved local var: CTask * pTaskActiveSimplest@[???]
                       Unresolved local var: int iEventType@[???] */
                    /* Begin: inline void ResetResponse(CEventHandler * this) */
  this->m_pTaskSecondaryPartialAnim = (CTaskSimple *)0x0;
  this->m_pTaskSecondarySay = (CTaskSimple *)0x0;
  this->m_pTaskSecondaryAim = (CTaskSimple *)0x0;
  this->m_pTaskEventResponse = (CTask *)0x0;
  this->m_pTaskPhysResponse = (CTask *)0x0;
                    /* Begin: inline CPedIntelligence * GetPedIntelligence(CPed * this) */
                    /* Begin: inline CTask * GetTaskActive(CPedIntelligence * this) */
  pCVar7 = CTaskManager::GetActiveTask(&this->m_pPed->m_pPedIntelligence->m_taskManager);
  if (pCVar7 == (CTask *)0x0) {
    pTaskActiveSimplest = (CTask *)0x0;
  }
  else {
                    /* Begin: inline CTask * GetTaskActiveSimplest(CPedIntelligence * this) */
    pTaskActiveSimplest =
         CTaskManager::GetSimplestActiveTask(&this->m_pPed->m_pPedIntelligence->m_taskManager);
  }
  (*pEvent->_vptr_CEvent[2])(pEvent);
  iVar5 = (*pEvent->_vptr_CEvent[2])(pEvent);
  switch(iVar5) {
  case 1:
    ComputeVehicleCollisionResponse(this,pEvent,pAbortedTaskEventResponse,pTaskActiveSimplest);
    return;
  case 2:
    ComputePedCollisionWithPedResponse(this,pEvent,pAbortedTaskEventResponse,pTaskActiveSimplest);
    return;
  case 3:
    ComputePedCollisionWithPlayerResponse(this,pEvent,pCVar7,pTaskActiveSimplest);
    return;
  case 4:
    ComputePlayerCollisionWithPedResponse(this,pEvent,pAbortedTaskEventResponse,in_x3);
    return;
  case 5:
                    /* Begin: inline void ComputeObjectCollisionResponse(CEventHandler * this,
                       CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest) */
    if (pTaskActiveSimplest == (CTask *)0x0) {
      return;
    }
    bVar3 = CTask::IsGoToTask(pTaskActiveSimplest);
    if (bVar3 == '\0') {
      return;
    }
                    /* Begin: lexical_block_8_0
                       Unresolved local var: CTaskSimpleGoTo * pTaskSimpleGoTo@[???]
                       Unresolved local var: int iMoveState@[???]
                       Unresolved local var: CObject * pObject@[???]
                       Unresolved local var: CVector * vTarget@[???] */
    sVar2 = *(short *)&pEvent[1]._vptr_CEvent;
    if (sVar2 == 1) {
      return;
    }
    pCVar13 = *(CEntity **)&pEvent[1].m_iAccumulatedTime;
    CEventObjectCollision::IsHeadOnCollision((CEventObjectCollision *)pEvent,this->m_pPed);
    if (pCVar13 == (CEntity *)0x0) {
      return;
    }
    pCVar8 = CTask::operator_new(0x68);
    CTaskComplexWalkRoundObject::CTaskComplexWalkRoundObject
              (pCVar8,(int)sVar2,(CVector *)((long)&pTaskActiveSimplest[1]._vptr_CTask + 4),pCVar13)
    ;
    this->m_pTaskEventResponse = (CTask *)pCVar8;
    return;
  case 6:
    ComputeBuildingCollisionResponse(this,pEvent,pCVar7,pTaskActiveSimplest);
    return;
  case 7:
    ComputeDraggedOutCarResponse(this,pEvent,pAbortedTaskEventResponse,in_x3);
    return;
  case 8:
    ComputeKnockOffBikeResponse(this,pEvent,pAbortedTaskEventResponse,in_x3);
    return;
  case 9:
    ComputeDamageResponse(this,pEvent,pCVar7,pTaskActiveSimplest,in_x4);
    return;
  case 10:
                    /* Begin: inline void ComputeDeathResponse(CEventHandler * this, CEvent *
                       pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)
                       Unresolved local var: int iTimeOfDeath@[???] */
    iVar5 = *(int *)&pEvent[1]._vptr_CEvent;
    bVar4 = (bool)pEvent->field_0xd;
    this_01 = CTask::operator_new(0x18);
    CTaskSimpleDead::CTaskSimpleDead(this_01,iVar5,bVar4);
    this->m_pTaskEventResponse = (CTask *)this_01;
    return;
  case 0xb:
    ComputeDeadPedResponse(this,pEvent,pAbortedTaskEventResponse,in_x3);
    return;
  case 0xc:
    ComputeVehiclePotentialCollisionResponse(this,pEvent,pAbortedTaskEventResponse,in_x3);
    return;
  case 0xd:
    ComputePotentialPedCollideResponse(this,pEvent,pAbortedTaskEventResponse,pTaskActiveSimplest);
    return;
  default:
    goto switchD_00550c94_caseD_e;
  case 0xf:
    ComputeShotFiredResponse(this,pEvent,pAbortedTaskEventResponse,in_x3);
    return;
  case 0x10:
                    /* Begin: inline void ComputeCopCarBeingStolenResponse(CEventHandler * this,
                       CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)
                       Unresolved local var: CPed * pCriminal@[???]
                       Unresolved local var: CVehicle * pVehicle@[???] */
    pCVar14 = (CPed *)pEvent[1]._vptr_CEvent;
    if (pCVar14 == (CPed *)0x0) {
      return;
    }
                    /* Begin: inline CVehicle * GetTargetVehicle(CEventCopCarBeingStolen * this) */
    pCVar11 = *(CVehicle **)&pEvent[1].m_iAccumulatedTime;
    if (pCVar11 == (CVehicle *)0x0) {
      return;
    }
    if (this->m_pPed->m_pMyVehicle != pCVar11) {
      return;
    }
    if (((this->m_pPed->m_nPedFlags).field_0x1 & 1) == 0) {
      return;
    }
    pCVar9 = CTask::operator_new(0x50);
    CTaskComplexLeaveCar::CTaskComplexLeaveCar(pCVar9,pCVar11,0,0,true,false);
    this->m_pTaskEventResponse = (CTask *)pCVar9;
    bVar4 = CPed::IsPlayer(pCVar14);
    if (!bVar4) {
      return;
    }
                    /* Begin: inline CWanted * GetPlayerWanted(CPed * this) */
    if (pCVar14->m_pPlayerData == (CPlayerPedData *)0x0) {
      this_02 = (CWanted *)0x0;
    }
    else {
      this_02 = pCVar14->m_pPlayerData->m_Wanted;
    }
    CWanted::SetWantedLevelNoDrop(this_02,1);
    return;
  case 0x11:
    ComputePedEnteredVehicleResponse(this,pEvent,pAbortedTaskEventResponse,in_x3);
    return;
  case 0x12:
    ComputeReviveResponse(this,pEvent_00,pAbortedTaskEventResponse,in_x3);
    return;
  case 0x13:
                    /* Begin: inline void ComputeChatPartnerResponse(CEventHandler * this, CEvent *
                       pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)
                       Unresolved local var: CPed * pOtherPed@[???] */
    pCVar14 = (CPed *)pEvent[1]._vptr_CEvent;
    if (pCVar14 != (CPed *)0x0) {
      bVar3 = pEvent->field_0xd;
      pCVar7 = CPedIntelligence::FindTaskByType(this->m_pPed->m_pPedIntelligence,0x4b4);
      if (pCVar7 == (CTask *)0x0) {
        rand();
        this_09 = CTask::operator_new(0x90);
        CTaskComplexPartnerChat::CTaskComplexPartnerChat
                  (this_09,"EventChatPartnerResponse",pCVar14,bVar3,0.5,4,'\x01','\0',
                   (CVector)ZEXT812(0));
        this->m_pTaskEventResponse = (CTask *)this_09;
        return;
      }
    }
    this->m_pTaskEventResponse = (CTask *)0x0;
    return;
  case 0x14:
                    /* Begin: inline void ComputeSexyPedResponse(CEventHandler * this, CEvent *
                       pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)
                       Unresolved local var: CPed * pSexyPed@[???]
                       Unresolved local var: int iTaskType@[???] */
    pCVar14 = *(CPed **)&pEvent[1].m_iAccumulatedTime;
    if (pCVar14 == (CPed *)0x0) {
      return;
    }
    if (*(short *)&pEvent->field_0xe == 200) goto LAB_00551700;
    if (*(short *)&pEvent->field_0xe != 0x4bc) {
      return;
    }
    pCVar10 = CTask::operator_new(0x40);
    CTaskGangHasslePed::CTaskGangHasslePed((CTaskGangHasslePed *)pCVar10,pCVar14,0,10000,30000);
    break;
  case 0x15:
                    /* Begin: inline void ComputeSexyVehicleResponse(CEventHandler * this, CEvent *
                       pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)
                       Unresolved local var: CVehicle * pSexyVehicle@[???] */
    pCVar13 = (CEntity *)pEvent[1]._vptr_CEvent;
    if (pCVar13 == (CEntity *)0x0) {
      return;
    }
    CInterestingEvents::Add(&g_InterestingEvents,ESexyCar,pCVar13);
    this_03 = CTask::operator_new(0x28);
    CTaskSimpleStandStill::CTaskSimpleStandStill(this_03,5000,false,false,8.0);
    this->m_pTaskEventResponse = (CTask *)this_03;
    IKChainManager_c::LookAt
              (&g_ikChainMan,"CompSexyVhclResp",this->m_pPed,pCVar13,5000,-1,(RwV3d *)0x0,'\x01',
               0.25,500,3,'\0');
    return;
  case 0x19:
                    /* Begin: inline void ComputePedToChaseResponse(CEventHandler * this, CEvent *
                       pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)
                       Unresolved local var: CPed * pPedToChase@[???] */
    pCVar13 = (CEntity *)pEvent[1]._vptr_CEvent;
    if (pCVar13 == (CEntity *)0x0) {
      return;
    }
    this_04 = CTask::operator_new(0x60);
                    /* Begin: inline void
                       CTaskComplexSeekEntity(CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>
                       * this, CEntity * pEntity, int iMaxSeekTime, int iPeriod, float
                       fTargetRadius, float fSlowDownDistance, float
                       fFollowNodeThresholdHeightChange, bool8 bPlayTiredAnim, bool8
                       bFaceEntityWhenDone) */
    CTaskComplex::CTaskComplex(this_04);
    (this_04->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexSeekEntity_0092bdc8;
    this_04[1].super_CTask._vptr_CTask = (_func_int **)pCVar13;
    bVar1 = *(byte *)((long)&this_04[3].m_pSubTask + 4);
    this_04[1].super_CTask.m_pParent = (CTask *)0x3e800007530;
                    /* Begin: inline void
                       CEntitySeekPosCalculatorStandard(CEntitySeekPosCalculatorStandard * this) */
    *(byte *)((long)&this_04[3].m_pSubTask + 4) = bVar1 & 0xf0 | 3;
    this_04[3].super_CTask.m_pParent = (CTask *)&PTR_ComputeEntitySeekPos_0092be40;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
    *(undefined2 *)&this_04[2].m_pSubTask = 0;
    this_04[2].super_CTask.m_pParent = (CTask *)0x0;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
    *(undefined2 *)((long)&this_04[3].super_CTask._vptr_CTask + 4) = 0;
    *(undefined8 *)((long)&this_04[2].m_pSubTask + 4) = 0;
    this_04[2].super_CTask._vptr_CTask = (_func_int **)0x4000000000000000;
    this_04[1].m_pSubTask = (CTask *)0x400000003f800000;
    *(undefined4 *)&this_04[3].m_pSubTask = 6;
    CEntity::RegisterReference(pCVar13,(CEntity **)(this_04 + 1));
    this->m_pTaskEventResponse = &this_04->super_CTask;
    return;
  case 0x1a:
                    /* Begin: inline void ComputePedToFleeResponse(CEventHandler * this, CEvent *
                       pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)
                       Unresolved local var: CPed * pPedToFlee@[???] */
    pCVar13 = (CEntity *)pEvent[1]._vptr_CEvent;
    if (pCVar13 == (CEntity *)0x0) {
      return;
    }
    CPed::Say(this->m_pPed,0x45,0,1.0,'\0','\0','\0');
    pCVar10 = CTask::operator_new(0x50);
    CTaskComplexSmartFleeEntity::CTaskComplexSmartFleeEntity(pCVar10,pCVar13,true,100.0,-1,1000,1.0)
    ;
    this->m_pTaskEventResponse = (CTask *)pCVar10;
    return;
  case 0x1b:
  case 0x30:
                    /* Begin: inline void ComputeAttractorResponse(CEventHandler * this, CEvent *
                       pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)
                       Unresolved local var: CEventAttractor * pEventAttractor@[???]
                       Unresolved local var: C2dEffect * pEffect@[???]
                       Unresolved local var: CEntity * pEntity@[???]
                       Unresolved local var: int iTaskType@[???] */
    pEffect = *(C2dEffect **)&pEvent[1].m_iAccumulatedTime;
    pCVar13 = (CEntity *)pEvent[2]._vptr_CEvent;
    iVar5 = (*pEvent->_vptr_CEvent[2])(pEvent);
    if ((pCVar13 == (CEntity *)0x0) && (iVar5 == 0x1b)) {
      return;
    }
    if (*(short *)&pEvent->field_0xe != 200) {
      if (*(short *)&pEvent->field_0xe != 0xe9) {
        return;
      }
      this_00 = GetPedAttractorManager();
      bVar4 = CPedAttractorManager::HasEmptySlot(this_00,pEffect,pCVar13);
      if (bVar4) {
        pCVar10 = CTask::operator_new(0x40);
        CTaskComplexUseEffect::CTaskComplexUseEffect
                  ((CTaskComplexUseEffect *)pCVar10,pEffect,pCVar13);
        break;
      }
    }
    goto LAB_00551700;
  case 0x1c:
                    /* Begin: inline void ComputeVehicleToStealResponse(CEventHandler * this, CEvent
                       * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest) */
    if (((this->m_pPed->m_nPedFlags).field_0x1 & 1) != 0) {
      return;
    }
                    /* Begin: lexical_block_16_0
                       Unresolved local var: CVehicle * pVehicleToSteal@[???] */
    pCVar11 = (CVehicle *)pEvent[1]._vptr_CEvent;
    if (pCVar11 == (CVehicle *)0x0) {
      return;
    }
    this_05 = CTask::operator_new(0x38);
    CTaskComplexStealCar::CTaskComplexStealCar(this_05,pCVar11);
    this->m_pTaskEventResponse = (CTask *)this_05;
    return;
  case 0x1f:
    ComputeGunAimedAtResponse(this,pEvent,pCVar7,in_x3);
    return;
  case 0x20:
    ComputeScriptCommandResponse(this,pEvent,pAbortedTaskEventResponse,in_x3);
    return;
  case 0x21:
    if ((undefined1  [16])((undefined1  [16])this->m_pPed->m_nPedFlags & (undefined1  [16])0x1) !=
        (undefined1  [16])0x0) {
      return;
    }
    pCVar10 = CTask::operator_new(0x20);
    CTaskComplexInAirAndLand::CTaskComplexInAirAndLand
              ((CTaskComplexInAirAndLand *)pCVar10,false,false);
    break;
  case 0x23:
    ComputeVehicleDiedResponse(this,pEvent,pAbortedTaskEventResponse,in_x3);
    return;
  case 0x24:
  case 0x25:
    ComputePedThreatResponse(this,pEvent,pAbortedTaskEventResponse,in_x3);
    return;
  case 0x26:
  case 0x27:
    ComputePedFriendResponse(this,pEvent,pAbortedTaskEventResponse,in_x3);
    return;
  case 0x29:
  case 0x49:
    ComputeVehicleDamageResponse(this,pEvent,pAbortedTaskEventResponse,in_x3);
    return;
  case 0x2a:
    ComputeSpecialResponse(this,pEvent,pAbortedTaskEventResponse,in_x3);
    return;
  case 0x2b:
    ComputeGotKnockedOverByCarResponse(this,pEvent,pAbortedTaskEventResponse,in_x3);
    return;
  case 0x2c:
                    /* Begin: inline void ComputeObjectCollisionPassiveResponse(CEventHandler *
                       this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)
                       Unresolved local var: CObject * pObject@[???]
                       Unresolved local var: int iMoveState@[???] */
    pCVar13 = *(CEntity **)&pEvent[1].m_iAccumulatedTime;
    if (pCVar13 == (CEntity *)0x0) {
      return;
    }
    if (((this->m_pPed->m_nPedFlags).field_0x1 & 1) != 0) {
      return;
    }
    if (pTaskActiveSimplest == (CTask *)0x0) {
      return;
    }
                    /* Begin: inline int GetMoveState(CEventPotentialWalkIntoObject * this) */
    iVar5 = *(int *)&pEvent[2]._vptr_CEvent;
    if (iVar5 == 1) {
      return;
    }
    bVar3 = CTask::IsGoToTask(pTaskActiveSimplest);
    if (bVar3 == '\0') {
      return;
    }
                    /* Begin: lexical_block_18_2
                       Unresolved local var: CTaskSimpleGoTo * pTaskSimpleGoTo@[???]
                       Unresolved local var: CVector * vTargetPos@[???] */
    pCVar8 = CTask::operator_new(0x68);
    CTaskComplexWalkRoundObject::CTaskComplexWalkRoundObject
              (pCVar8,iVar5,(CVector *)((long)&pTaskActiveSimplest[1]._vptr_CTask + 4),pCVar13);
    this->m_pTaskEventResponse = (CTask *)pCVar8;
    return;
  case 0x2d:
                    /* Begin: inline void ComputeCarUpsideDownResponse(CEventHandler * this, CEvent
                       * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest) */
    if (((this->m_pPed->m_nPedFlags).field_0x1 & 1) == 0) {
      return;
    }
    pCVar11 = this->m_pPed->m_pMyVehicle;
    if (pCVar11 == (CVehicle *)0x0) {
      return;
    }
                    /* Begin: inline CVehicle * GetVehicle(CEventCarUpsideDown * this) */
    if (pCVar11 != (CVehicle *)pEvent[1]._vptr_CEvent) {
      return;
    }
    pCVar9 = CTask::operator_new(0x50);
    pCVar11 = this->m_pPed->m_pMyVehicle;
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    uVar6 = rand();
    CTaskComplexLeaveCar::CTaskComplexLeaveCar
              (pCVar9,pCVar11,0,(int)((float)(uVar6 & 0xffff) * 1.5258789e-05 * 300.0) + 100,true,
               false);
    this->m_pTaskEventResponse = (CTask *)pCVar9;
    return;
  case 0x2e:
    ComputePotentialWalkIntoFireResponse(this,pEvent,pAbortedTaskEventResponse,pTaskActiveSimplest);
    return;
  case 0x31:
    ComputeShotFiredWhizzedByResponse(this,pEvent,pAbortedTaskEventResponse,pTaskActiveSimplest);
    return;
  case 0x32:
    ComputeLowAngerAtPlayerResponse(this,pEvent,pAbortedTaskEventResponse,in_x3);
    return;
  case 0x33:
    ComputeHighAngerAtPlayerResponse(this,pEvent,pAbortedTaskEventResponse,in_x3);
    return;
  case 0x34:
  case 0x35:
                    /* Begin: inline void ComputeReallyLowHealthResponse(CEventHandler * this,
                       CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)
                       Unresolved local var: int iTaskType@[???]
                       Begin: inline int GetResponseTaskType(CEventEditableResponse * this) */
    if (*(short *)&pEvent->field_0xe != 200) {
      if (*(short *)&pEvent->field_0xe != 0x201) {
        return;
      }
      pCVar10 = CTask::operator_new(0x38);
                    /* Begin: inline void ComputeLowHealthResponse(CEventHandler * this, CEvent *
                       pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)
                       Begin: inline void
                       CTaskComplexDiveFromAttachedEntityAndGetUp(CTaskComplexDiveFromAttachedEntityAndGetUp
                       * this, int iUnconsciousTime) */
      local_50.x = 0.0;
      local_50.y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
      local_50.z = 0.0;
      CTaskComplexEvasiveDiveAndGetUp::CTaskComplexEvasiveDiveAndGetUp
                ((CTaskComplexEvasiveDiveAndGetUp *)pCVar10,(CVehicle *)0x0,0,(CVector *)&local_50,
                 true);
      puVar12 = &CTaskComplexDiveFromAttachedEntityAndGetUp::vtable;
      goto LAB_00551730;
    }
LAB_00551700:
    pCVar10 = (CTaskComplexSmartFleeEntity *)0x0;
    break;
  case 0x38:
    ComputeVehiclePotentialPassiveCollisionResponse
              (this,pEvent,pAbortedTaskEventResponse,pTaskActiveSimplest);
    return;
  case 0x3a:
                    /* Begin: inline void ComputeOnFireResponse(CEventHandler * this, CEvent *
                       pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest) */
    bVar4 = CPed::IsPlayer(this->m_pPed);
    if (bVar4) {
                    /* Begin: inline CTask * GetTaskSecondaryPartialAnim(CPedIntelligence * this) */
      pCVar7 = CTaskManager::GetTaskSecondary(&this->m_pPed->m_pPedIntelligence->m_taskManager,4);
      if (pCVar7 != (CTask *)0x0) {
        return;
      }
      this_06 = CTask::operator_new(0x20);
      CTaskSimplePlayerOnFire::CTaskSimplePlayerOnFire(this_06);
      this->m_pTaskSecondaryPartialAnim = &this_06->super_CTaskSimple;
      return;
    }
    pCVar10 = CTask::operator_new(0x18);
    CTaskComplexOnFire::CTaskComplexOnFire((CTaskComplexOnFire *)pCVar10);
    break;
  case 0x3b:
                    /* Begin: inline void ComputeFireNearbyResponse(CEventHandler * this, CEvent *
                       pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)
                       Unresolved local var: int iTaskType@[???] */
    if (*(short *)&pEvent->field_0xe == 200) goto LAB_00551700;
    if (*(short *)&pEvent->field_0xe != 0x25c) {
      return;
    }
    pCVar10 = CTask::operator_new(0x20);
    CTaskComplexExtinguishFires::CTaskComplexExtinguishFires((CTaskComplexExtinguishFires *)pCVar10)
    ;
    break;
  case 0x3e:
                    /* Begin: inline void ComputePedSoundQuietResponse(CEventHandler * this, CEvent
                       * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)
                       Unresolved local var: CEventSoundQuiet * pEventSoundQuiet@[???]
                       Unresolved local var: int iTaskType@[???] */
    iVar5 = (*pEvent->_vptr_CEvent[0xb])(pEvent);
    if (iVar5 == 0) {
      return;
    }
    if (*(short *)&pEvent->field_0xe != 200) {
      if (*(short *)&pEvent->field_0xe != 0x3a7) {
        return;
      }
      this_07 = CTask::operator_new(0x30);
      uVar6 = (*pEvent->_vptr_CEvent[0xb])(pEvent);
      CTaskComplexInvestigateDisturbance::CTaskComplexInvestigateDisturbance
                (this_07,(CVector *)&pEvent[2].m_iAccumulatedTime,(CEntity *)(ulong)uVar6);
      this->m_pTaskEventResponse = (CTask *)this_07;
      return;
    }
    this->m_pTaskEventResponse = (CTask *)0x0;
    return;
  case 0x3f:
                    /* Begin: inline void ComputePedThreatBadlyLitResponse(CEventHandler * this,
                       CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)
                       Unresolved local var: CPed * pAcquaintancePed@[???]
                       Unresolved local var: int iTaskType@[???] */
    pCVar13 = *(CEntity **)&pEvent[1].m_iAccumulatedTime;
    if (pCVar13 == (CEntity *)0x0) {
      return;
    }
    if (*(short *)&pEvent->field_0xe == 200) goto LAB_00551700;
    if (*(short *)&pEvent->field_0xe != 0x3a7) {
      return;
    }
    pCVar10 = CTask::operator_new(0x30);
    CTaskComplexInvestigateDisturbance::CTaskComplexInvestigateDisturbance
              ((CTaskComplexInvestigateDisturbance *)pCVar10,
               (CVector *)((long)&pEvent[2]._vptr_CEvent + 4),pCVar13);
    break;
  case 0x40:
    ComputeWaterCannonResponse(this,pEvent,pAbortedTaskEventResponse,in_x3);
    return;
  case 0x41:
    ComputeSeenPanickedPedResponse(this,pEvent,pAbortedTaskEventResponse,in_x3);
    return;
  case 0x42:
                    /* Begin: inline void ComputeInWaterResponse(CEventHandler * this, CEvent *
                       pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest) */
    pCVar10 = CTask::operator_new(0x18);
    CTaskComplexInWater::CTaskComplexInWater((CTaskComplexInWater *)pCVar10);
    break;
  case 0x43:
                    /* Begin: inline void ComputeAreaCodesResponse(CEventHandler * this, CEvent *
                       pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)
                       Unresolved local var: CPed * pTargetPed@[???] */
    pCVar14 = (CPed *)pEvent[1]._vptr_CEvent;
    if (pCVar14 == (CPed *)0x0) {
      return;
    }
    this_08 = CTask::operator_new(0x30);
    CTaskSimpleWaitUntilAreaCodesMatch::CTaskSimpleWaitUntilAreaCodesMatch(this_08,pCVar14);
    this->m_pTaskEventResponse = (CTask *)this_08;
    return;
  case 0x45:
                    /* Begin: inline void ComputePlayerWantedLevelResponse(CEventHandler * this,
                       CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest) */
    pCVar10 = CTask::operator_new(0x30);
    CTaskComplexPolicePursuit::CTaskComplexPolicePursuit((CTaskComplexPolicePursuit *)pCVar10);
    break;
  case 0x46:
    ComputeCreatePartnerTaskResponse(this,pEvent,pAbortedTaskEventResponse,in_x3);
    return;
  case 0x48:
                    /* Begin: inline void ComputeSeenCopResponse(CEventHandler * this, CEvent *
                       pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)
                       Unresolved local var: CPed * pThreatPed@[???] */
    pCVar14 = *(CPed **)&pEvent[1].m_iAccumulatedTime;
    if (pCVar14 == (CPed *)0x0) {
      return;
    }
    sVar2 = *(short *)&pEvent->field_0xe;
    if (sVar2 == 200) goto LAB_00551700;
    if (sVar2 == 1000) {
      pCVar10 = CTask::operator_new(0x50);
      CTaskComplexKillPedOnFoot::CTaskComplexKillPedOnFoot
                ((CTaskComplexKillPedOnFoot *)pCVar10,pCVar14,-1,0,0,0,1);
    }
    else {
      if (sVar2 != 0x38f) {
        return;
      }
      pCVar10 = CTask::operator_new(0x50);
      CTaskComplexSmartFleeEntity::CTaskComplexSmartFleeEntity
                (pCVar10,(CEntity *)pCVar14,false,60.0,1000000,1000,1.0);
    }
    break;
  case 0x4a:
                    /* Begin: inline void ComputeOnEscalatorResponse(CEventHandler * this, CEvent *
                       pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest) */
    pCVar10 = CTask::operator_new(0x28);
                    /* Begin: inline void CTaskSimpleOnEscalator(CTaskSimpleOnEscalator * this) */
    CTaskSimpleStandStill::CTaskSimpleStandStill((CTaskSimpleStandStill *)pCVar10,0,true,false,8.0);
    puVar12 = &CTaskSimpleOnEscalator::vtable;
LAB_00551730:
    (pCVar10->super_CTaskComplex).super_CTask._vptr_CTask = (_func_int **)(puVar12 + 0x10);
    break;
  case 0x4b:
    ComputeDangerResponse(this,pEvent,pAbortedTaskEventResponse,in_x3);
    return;
  case 0x4f:
    ComputeVehicleOnFireResponse(this,pEvent,pAbortedTaskEventResponse,in_x3);
    return;
  case 0x51:
                    /* Begin: inline void ComputeInteriorUseInfoResponse(CEventHandler * this,
                       CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest) */
    pCVar10 = CTask::operator_new(0x30);
    CTaskInteriorUseInfo::CTaskInteriorUseInfo
              ((CTaskInteriorUseInfo *)pCVar10,(InteriorInfo_t *)pEvent[1]._vptr_CEvent,
               *(Interior_c **)&pEvent[1].m_iAccumulatedTime,*(int32 *)&pEvent[2]._vptr_CEvent,
               *(bool8 *)((long)&pEvent[2]._vptr_CEvent + 4));
    break;
  case 0x58:
                    /* Begin: inline void ComputeSignalAtPedResponse(CEventHandler * this, CEvent *
                       pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest) */
    pCVar10 = CTask::operator_new(0x28);
    CTaskComplexSignalAtPed::CTaskComplexSignalAtPed
              ((CTaskComplexSignalAtPed *)pCVar10,(CPed *)pEvent[1]._vptr_CEvent,
               pEvent[1].m_iAccumulatedTime,pEvent[1].m_bIsPersistent);
    break;
  case 0x59:
                    /* Begin: inline void ComputePassObjectResponse(CEventHandler * this, CEvent *
                       pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest) */
    pCVar10 = CTask::operator_new(0x48);
    CTaskComplexPassObject::CTaskComplexPassObject
              ((CTaskComplexPassObject *)pCVar10,(CPed *)pEvent[1]._vptr_CEvent,
               (bool8)pEvent[1].m_iAccumulatedTime);
    break;
  case 0x5d:
    pCVar10 = CTask::operator_new(0x18);
    CTaskComplexStuckInAir::CTaskComplexStuckInAir((CTaskComplexStuckInAir *)pCVar10);
    break;
  case 0x5e:
                    /* Begin: inline void ComputeDontJoinGroupResponse(CEventHandler * this, CEvent
                       * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest) */
    pCVar10 = CTask::operator_new(0x20);
    CTaskComplexGangJoinRespond::CTaskComplexGangJoinRespond
              ((CTaskComplexGangJoinRespond *)pCVar10,'\0');
  }
  this->m_pTaskEventResponse = (CTask *)pCVar10;
switchD_00550c94_caseD_e:
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x550c10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000538, 8)` | Load value from memory address |
| 1 | `0x550c10` | **PTRSUB** | `(unique, 0x10000538, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x550c18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 3 | `0x550c18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x550c1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000043b, 8), (const, 0x0, 8)` | Store value to memory address |
| 5 | `0x550c1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 6 | `0x550c1c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x550c1c` | **PTRSUB** | `(unique, 0x1000043b, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x550c20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000443, 8), (const, 0x0, 8)` | Store value to memory address |
| 9 | `0x550c20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 10 | `0x550c20` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x550c20` | **PTRSUB** | `(unique, 0x10000443, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x550c24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x550c24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x550c2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x550c30` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32cb00, 8), (unique, 0x23700, 8)` | Direct function call |
| 16 | `0x550c30` | **INDIRECT** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x550c30` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x550c30` | **INDIRECT** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x550c38` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 20 | `0x550c38` | **CBRANCH** | `` | `(ram, 0x550c54, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 21 | `0x550c3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000568, 8)` | Load value from memory address |
| 22 | `0x550c3c` | **PTRSUB** | `(unique, 0x10000568, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x550c40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x550c40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x550c44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x550c48` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ac20, 8), (unique, 0x23700, 8)` | Direct function call |
| 27 | `0x550c48` | **INDIRECT** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x550c48` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x550c48` | **INDIRECT** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x550c50` | **BRANCH** | `` | `(ram, 0x550c58, 1)` | Unconditional jump to target address |
| 31 | `0x550c54` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 32 | `0x550c58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000570, 8)` | Load value from memory address |
| 33 | `0x550c58` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x550c58` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (register, 0x4018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x550c58` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (register, 0x4020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x550c58` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x550c58` | **PTRSUB** | `(unique, 0x10000570, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x550c60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x550c60` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x550c64` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 41 | `0x550c64` | **INDIRECT** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x550c64` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x550c64` | **INDIRECT** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x550c68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000578, 8)` | Load value from memory address |
| 45 | `0x550c68` | **PTRSUB** | `(unique, 0x10000578, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x550c70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x550c70` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x550c74` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 49 | `0x550c74` | **INDIRECT** | `(register, 0x4008, 8)` | `(const, 0x0, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x550c74` | **INDIRECT** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x550c74` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x550c74` | **INDIRECT** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x550c94` | **BRANCHIND** | `` | `(register, 0x4000, 4)` | Indirect (computed) branch; target from register/memory |
| 54 | `0x550c98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000580, 8)` | Load value from memory address |
| 55 | `0x550c98` | **PTRSUB** | `(unique, 0x10000580, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x550c9c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000cf0, 8)` | Load value from memory address |
| 57 | `0x550c9c` | **LOAD** | `(unique, 0x10000cf8, 8)` | `(const, 0x1b1, 4), (unique, 0x100005a0, 8)` | Load value from memory address |
| 58 | `0x550c9c` | **PTRADD** | `(unique, 0x10000588, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x550c9c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000588, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x550c9c` | **PTRADD** | `(unique, 0x48500, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x550c9c` | **PTRSUB** | `(unique, 0x100005a0, 8)` | `(unique, 0x48500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x550c9c` | **CAST** | `(unique, 0x10000cf0, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 63 | `0x550c9c` | **CAST** | `(unique, 0x48700, 8)` | `(unique, 0x10000cf8, 8)` | Type cast without changing bit representation |
| 64 | `0x550ca4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 65 | `0x550ca4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x550ca8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 67 | `0x550cac` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 68 | `0x550cac` | **CBRANCH** | `` | `(ram, 0x550cb8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 69 | `0x550cb0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1b, 4)` | Integer equality comparison (==) |
| 70 | `0x550cb4` | **CBRANCH** | `` | `(ram, 0x551898, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 71 | `0x550cb8` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000d00, 8)` | Load value from memory address |
| 72 | `0x550cb8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x550cb8` | **CAST** | `(unique, 0x10000d00, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 74 | `0x550cbc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0xc8, 2)` | Integer inequality comparison (!=) |
| 75 | `0x550cc0` | **CBRANCH** | `` | `(ram, 0x551700, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 76 | `0x550cc4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0xe9, 2)` | Integer inequality comparison (!=) |
| 77 | `0x550cc8` | **CBRANCH** | `` | `(ram, 0x551898, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 78 | `0x550ccc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324ce0, 8)` | Direct function call |
| 79 | `0x550cd8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32b4d0, 8), (register, 0x4000, 8), (unique, 0x48400, 8), (uni...` | Direct function call |
| 80 | `0x550cdc` | **CBRANCH** | `` | `(ram, 0x551700, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 81 | `0x550ce4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x40, 8)` | Direct function call |
| 82 | `0x550cf4` | **CALL** | `` | `(ram, 0x319400, 8), (unique, 0x10000d08, 8), (unique, 0x48400, 8), (u...` | Direct function call |
| 83 | `0x550cf4` | **CAST** | `(unique, 0x10000d08, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 84 | `0x550cf8` | **BRANCH** | `` | `(ram, 0x551894, 1)` | Unconditional jump to target address |
| 85 | `0x550d18` | **CALL** | `` | `(ram, 0x55781c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 86 | `0x550d18` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 87 | `0x550d38` | **CALL** | `` | `(ram, 0x557708, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 88 | `0x550d38` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 89 | `0x550d58` | **CALL** | `` | `(ram, 0x558c84, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 90 | `0x550d58` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 91 | `0x550d5c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000c6f, 8)` | Load value from memory address |
| 92 | `0x550d5c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x550d5c` | **CAST** | `(unique, 0x10000c6f, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 94 | `0x550d60` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0xc8, 2)` | Integer inequality comparison (!=) |
| 95 | `0x550d64` | **CBRANCH** | `` | `(ram, 0x551700, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 96 | `0x550d68` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x201, 2)` | Integer inequality comparison (!=) |
| 97 | `0x550d6c` | **CBRANCH** | `` | `(ram, 0x551898, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 98 | `0x550d74` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 99 | `0x550d78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x550d8c` | **PIECE** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4)` | Concatenate two values into a larger one |
| 101 | `0x550d8c` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 102 | `0x550d8c` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 103 | `0x550d90` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 104 | `0x550d94` | **CALL** | `` | `(ram, 0x328330, 8), (unique, 0x10000c77, 8), (const, 0x0, 8), (const,...` | Direct function call |
| 105 | `0x550d94` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x550d94` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x550d94` | **CAST** | `(unique, 0x10000c77, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 108 | `0x550d94` | **CAST** | `(unique, 0x10000c7f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 109 | `0x550d9c` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x937f38, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x550da0` | **BRANCH** | `` | `(ram, 0x551730, 1)` | Unconditional jump to target address |
| 111 | `0x550dc4` | **CALL** | `` | `(ram, 0x551b7c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 112 | `0x550dc4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 113 | `0x550de8` | **CALL** | `` | `(ram, 0x552030, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 114 | `0x550de8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 115 | `0x550e10` | **CALL** | `` | `(ram, 0x552adc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 116 | `0x550e10` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 117 | `0x550e30` | **CALL** | `` | `(ram, 0x5532c0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 118 | `0x550e30` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 119 | `0x550e34` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 120 | `0x550e34` | **CBRANCH** | `` | `(ram, 0x551898, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 121 | `0x550e3c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31ec90, 8), (register, 0x40a8, 8)` | Direct function call |
| 122 | `0x550e44` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 123 | `0x550e44` | **CBRANCH** | `` | `(ram, 0x551898, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 124 | `0x550e48` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000e15, 8)` | Load value from memory address |
| 125 | `0x550e48` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x550e48` | **PTRSUB** | `(unique, 0x100005c8, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x550e48` | **CAST** | `(unique, 0x10000e15, 8)` | `(unique, 0x100005c8, 8)` | Type cast without changing bit representation |
| 128 | `0x550e4c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 129 | `0x550e4c` | **INT_SEXT** | `(register, 0x40b0, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 130 | `0x550e50` | **CBRANCH** | `` | `(ram, 0x551898, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 131 | `0x550e54` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x100005d0, 8)` | Load value from memory address |
| 132 | `0x550e54` | **PTRSUB** | `(unique, 0x100005d0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x550e58` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000e1d, 8)` | Load value from memory address |
| 134 | `0x550e58` | **PTRADD** | `(unique, 0x100005d8, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x550e58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005d8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x550e58` | **CAST** | `(unique, 0x10000e1d, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 137 | `0x550e60` | **CALL** | `` | `(ram, 0x32ecc0, 8), (unique, 0x10000e25, 8), (register, 0x4008, 8)` | Direct function call |
| 138 | `0x550e60` | **CAST** | `(unique, 0x10000e25, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 139 | `0x550e64` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 140 | `0x550e64` | **CBRANCH** | `` | `(ram, 0x551898, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 141 | `0x550e6c` | **PTRADD** | `(unique, 0x100005e8, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x550e6c` | **PTRSUB** | `(unique, 0x100005f0, 8)` | `(unique, 0x100005e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x550e6c` | **INT_ADD** | `(unique, 0x10000e35, 8)` | `(unique, 0x10000e2d, 8), (const, 0x4, 8)` | Integer addition |
| 144 | `0x550e6c` | **CAST** | `(unique, 0x10000e2d, 8)` | `(unique, 0x100005f0, 8)` | Type cast without changing bit representation |
| 145 | `0x550e6c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000e35, 8)` | Type cast without changing bit representation |
| 146 | `0x550e70` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x68, 8)` | Direct function call |
| 147 | `0x550e84` | **CALL** | `` | `(ram, 0x31f190, 8), (register, 0x4000, 8), (register, 0x40b0, 4), (un...` | Direct function call |
| 148 | `0x550e88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000e3d, 8)` | Store value to memory address |
| 149 | `0x550e88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x550e88` | **CAST** | `(unique, 0x10000e3d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 151 | `0x550eb4` | **CALL** | `` | `(ram, 0x553930, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 152 | `0x550eb4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 153 | `0x550ed4` | **CALL** | `` | `(ram, 0x553e4c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 154 | `0x550ed4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 155 | `0x550ef4` | **CALL** | `` | `(ram, 0x5568b4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 156 | `0x550ef4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 157 | `0x550f1c` | **CALL** | `` | `(ram, 0x5545f0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 158 | `0x550f1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 159 | `0x550f20` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e04, 8)` | Load value from memory address |
| 160 | `0x550f20` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 161 | `0x550f20` | **PTRSUB** | `(unique, 0x10000610, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x550f20` | **CAST** | `(unique, 0x10000e04, 8)` | `(unique, 0x10000610, 8)` | Type cast without changing bit representation |
| 163 | `0x550f24` | **LOAD** | `(unique, 0x10000e0c, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 164 | `0x550f24` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x550f24` | **CAST** | `(unique, 0x4a100, 1)` | `(unique, 0x10000e0c, 1)` | Type cast without changing bit representation |
| 166 | `0x550f2c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x18, 8)` | Direct function call |
| 167 | `0x550f3c` | **CALL** | `` | `(ram, 0x323100, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (uni...` | Direct function call |
| 168 | `0x550f40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000e0d, 8)` | Store value to memory address |
| 169 | `0x550f40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x550f40` | **CAST** | `(unique, 0x10000e0d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 171 | `0x550f64` | **CALL** | `` | `(ram, 0x555000, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 172 | `0x550f64` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 173 | `0x550f84` | **CALL** | `` | `(ram, 0x555220, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 174 | `0x550f84` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 175 | `0x550fa8` | **CALL** | `` | `(ram, 0x5563dc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 176 | `0x550fa8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 177 | `0x550fc8` | **CALL** | `` | `(ram, 0x555ad0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 178 | `0x550fc8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 179 | `0x550fcc` | **LOAD** | `(unique, 0x10000dec, 8)` | `(const, 0x1b1, 4), (unique, 0x10000630, 8)` | Load value from memory address |
| 180 | `0x550fcc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 181 | `0x550fcc` | **PTRSUB** | `(unique, 0x10000630, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x550fcc` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x10000dec, 8)` | Type cast without changing bit representation |
| 183 | `0x550fd0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 184 | `0x550fd0` | **CBRANCH** | `` | `(ram, 0x551898, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 185 | `0x550fd4` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000df4, 8)` | Load value from memory address |
| 186 | `0x550fd4` | **PTRADD** | `(unique, 0x10000638, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 187 | `0x550fd4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000638, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x550fd4` | **CAST** | `(unique, 0x10000df4, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 189 | `0x550fd8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 190 | `0x550fd8` | **CBRANCH** | `` | `(ram, 0x551898, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 191 | `0x550fdc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000648, 8)` | Load value from memory address |
| 192 | `0x550fdc` | **PTRSUB** | `(unique, 0x10000648, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x550fe0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 194 | `0x550fe0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x550fe4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x40a0, 8)` | Integer inequality comparison (!=) |
| 196 | `0x550fe8` | **CBRANCH** | `` | `(ram, 0x551898, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 197 | `0x550fec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 198 | `0x550fec` | **PTRSUB** | `(unique, 0x10000a40, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x550fec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000a40, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x550ff0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100004e3, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 201 | `0x550ff0` | **CBRANCH** | `` | `(ram, 0x551898, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 202 | `0x550ff0` | **INT_AND** | `(unique, 0x100004e3, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 203 | `0x550ff8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 204 | `0x551014` | **CALL** | `` | `(ram, 0x32f480, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (co...` | Direct function call |
| 205 | `0x55101c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000dfc, 8)` | Store value to memory address |
| 206 | `0x55101c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x55101c` | **CAST** | `(unique, 0x10000dfc, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 208 | `0x551020` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x40a8, 8)` | Direct function call |
| 209 | `0x551024` | **CBRANCH** | `` | `(ram, 0x551898, 1), (unique, 0x10000b38, 1)` | Conditional branch based on boolean condition |
| 210 | `0x551024` | **BOOL_NEGATE** | `(unique, 0x10000b38, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 211 | `0x551028` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 212 | `0x551028` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x55102c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 214 | `0x55102c` | **CBRANCH** | `` | `(ram, 0x5518b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 215 | `0x551030` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000660, 8)` | Load value from memory address |
| 216 | `0x551030` | **PTRSUB** | `(unique, 0x10000660, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x551034` | **BRANCH** | `` | `(ram, 0x5518b4, 1)` | Unconditional jump to target address |
| 218 | `0x551054` | **CALL** | `` | `(ram, 0x556598, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 219 | `0x551054` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 220 | `0x551070` | **CALL** | `` | `(ram, 0x555f34, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 221 | `0x551070` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 222 | `0x551074` | **LOAD** | `(unique, 0x10000dd0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000670, 8)` | Load value from memory address |
| 223 | `0x551074` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 224 | `0x551074` | **PTRSUB** | `(unique, 0x10000670, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x551074` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x10000dd0, 8)` | Type cast without changing bit representation |
| 226 | `0x551078` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 227 | `0x551078` | **CBRANCH** | `` | `(ram, 0x551094, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 228 | `0x55107c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000678, 8)` | Load value from memory address |
| 229 | `0x55107c` | **PTRSUB** | `(unique, 0x10000678, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x551080` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 231 | `0x551080` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x551088` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 233 | `0x551088` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x55108c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x4b4, 4)` | Direct function call |
| 235 | `0x551090` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 236 | `0x551090` | **CBRANCH** | `` | `(ram, 0x551818, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 237 | `0x551094` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 238 | `0x551094` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x55109c` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000db0, 8)` | Load value from memory address |
| 240 | `0x55109c` | **PTRADD** | `(unique, 0x10000690, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 241 | `0x55109c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000690, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x55109c` | **CAST** | `(unique, 0x10000db0, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 243 | `0x5510a0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 244 | `0x5510a0` | **CBRANCH** | `` | `(ram, 0x551898, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 245 | `0x5510a4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000db8, 8)` | Load value from memory address |
| 246 | `0x5510a4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x5510a4` | **CAST** | `(unique, 0x10000db8, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 248 | `0x5510a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0xc8, 2)` | Integer equality comparison (==) |
| 249 | `0x5510ac` | **CBRANCH** | `` | `(ram, 0x551700, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 250 | `0x5510b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x4bc, 2)` | Integer inequality comparison (!=) |
| 251 | `0x5510b4` | **CBRANCH** | `` | `(ram, 0x551898, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 252 | `0x5510bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x40, 8)` | Direct function call |
| 253 | `0x5510d4` | **CALL** | `` | `(ram, 0x3286a0, 8), (unique, 0x10000dc0, 8), (register, 0x40a8, 8), (...` | Direct function call |
| 254 | `0x5510d4` | **CAST** | `(unique, 0x10000dc0, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 255 | `0x5510d8` | **BRANCH** | `` | `(ram, 0x551894, 1)` | Unconditional jump to target address |
| 256 | `0x5510dc` | **LOAD** | `(unique, 0x10000da0, 8)` | `(const, 0x1b1, 4), (unique, 0x100006b0, 8)` | Load value from memory address |
| 257 | `0x5510dc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 258 | `0x5510dc` | **PTRSUB** | `(unique, 0x100006b0, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x5510dc` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x10000da0, 8)` | Type cast without changing bit representation |
| 260 | `0x5510e0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 261 | `0x5510e0` | **CBRANCH** | `` | `(ram, 0x551898, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 262 | `0x5510f4` | **CALL** | `` | `(ram, 0x329860, 8), (unique, 0x10000528, 8), (const, 0x8, 4), (regist...` | Direct function call |
| 263 | `0x5510f4` | **PTRSUB** | `(unique, 0x10000528, 8)` | `(const, 0x0, 8), (const, 0xd8c180, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x5510fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 265 | `0x551114` | **CALL** | `` | `(ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x1388, 4), (const...` | Direct function call |
| 266 | `0x551118` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0x100006b8, 8)` | Load value from memory address |
| 267 | `0x551118` | **PTRSUB** | `(unique, 0x100006b8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x55111c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000da8, 8)` | Store value to memory address |
| 269 | `0x55111c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x55111c` | **CAST** | `(unique, 0x10000da8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 271 | `0x55115c` | **CALL** | `` | `(ram, 0x31ff90, 8), (unique, 0x10000530, 8), (unique, 0x10000510, 8),...` | Direct function call |
| 272 | `0x55115c` | **COPY** | `(unique, 0x10000510, 8)` | `(const, 0x8457b0, 8)` | Direct copy/assignment of a value |
| 273 | `0x55115c` | **PTRSUB** | `(unique, 0x10000530, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x551164` | **LOAD** | `(unique, 0x10000d20, 8)` | `(const, 0x1b1, 4), (unique, 0x100006d0, 8)` | Load value from memory address |
| 275 | `0x551164` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 276 | `0x551164` | **PTRSUB** | `(unique, 0x100006d0, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x551164` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x10000d20, 8)` | Type cast without changing bit representation |
| 278 | `0x551168` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 279 | `0x551168` | **CBRANCH** | `` | `(ram, 0x551898, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 280 | `0x551170` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x60, 8)` | Direct function call |
| 281 | `0x551178` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 282 | `0x551198` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a58, 8), (unique, 0x10000d28, 8)` | Store value to memory address |
| 283 | `0x551198` | **PTRSUB** | `(unique, 0x10000518, 8)` | `(const, 0x0, 8), (const, 0x92bdc8, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x551198` | **PTRSUB** | `(unique, 0x100006d8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x551198` | **PTRSUB** | `(unique, 0x10000a58, 8)` | `(unique, 0x100006d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x551198` | **CAST** | `(unique, 0x10000d28, 8)` | `(unique, 0x10000518, 8)` | Type cast without changing bit representation |
| 287 | `0x55119c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a60, 8), (unique, 0x10000d30, 8)` | Store value to memory address |
| 288 | `0x55119c` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 289 | `0x55119c` | **PTRSUB** | `(unique, 0x100006e8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x55119c` | **PTRSUB** | `(unique, 0x10000a60, 8)` | `(unique, 0x100006e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x55119c` | **CAST** | `(unique, 0x10000d30, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 292 | `0x5511a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 293 | `0x5511a4` | **PTRADD** | `(unique, 0x100006f0, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 294 | `0x5511a4` | **PTRSUB** | `(unique, 0x100006f8, 8)` | `(unique, 0x100006f0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x5511a4` | **INT_ADD** | `(unique, 0x10000d40, 8)` | `(unique, 0x10000d38, 8), (const, 0x4, 8)` | Integer addition |
| 296 | `0x5511a4` | **CAST** | `(unique, 0x10000d38, 8)` | `(unique, 0x100006f8, 8)` | Type cast without changing bit representation |
| 297 | `0x5511a4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000d40, 8)` | Type cast without changing bit representation |
| 298 | `0x5511a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x3e800007530, 8)` | Store value to memory address |
| 299 | `0x5511a8` | **PTRADD** | `(unique, 0x10000708, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 300 | `0x5511a8` | **PTRSUB** | `(unique, 0x10000710, 8)` | `(unique, 0x10000708, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x5511a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000710, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x5511b4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf0, 1)` | Bitwise AND |
| 303 | `0x5511b8` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Bitwise OR |
| 304 | `0x5511bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 305 | `0x5511bc` | **PTRADD** | `(unique, 0x10000720, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 306 | `0x5511bc` | **PTRSUB** | `(unique, 0x10000728, 8)` | `(unique, 0x10000720, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x5511bc` | **INT_ADD** | `(unique, 0x10000d50, 8)` | `(unique, 0x10000d48, 8), (const, 0x4, 8)` | Integer addition |
| 308 | `0x5511bc` | **CAST** | `(unique, 0x10000d48, 8)` | `(unique, 0x10000728, 8)` | Type cast without changing bit representation |
| 309 | `0x5511bc` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000d50, 8)` | Type cast without changing bit representation |
| 310 | `0x5511cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000d58, 8)` | Store value to memory address |
| 311 | `0x5511cc` | **PTRSUB** | `(unique, 0x10000520, 8)` | `(const, 0x0, 8), (const, 0x92be40, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x5511cc` | **PTRADD** | `(unique, 0x10000738, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 313 | `0x5511cc` | **PTRSUB** | `(unique, 0x10000740, 8)` | `(unique, 0x10000738, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x5511cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000740, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x5511cc` | **CAST** | `(unique, 0x10000d58, 8)` | `(unique, 0x10000520, 8)` | Type cast without changing bit representation |
| 316 | `0x5511d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d60, 8), (const, 0x0, 2)` | Store value to memory address |
| 317 | `0x5511d0` | **PTRADD** | `(unique, 0x10000750, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 318 | `0x5511d0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000750, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x5511d0` | **CAST** | `(unique, 0x10000d60, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 320 | `0x5511d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 321 | `0x5511d4` | **PTRADD** | `(unique, 0x10000760, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 322 | `0x5511d4` | **PTRSUB** | `(unique, 0x10000768, 8)` | `(unique, 0x10000760, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x5511d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000768, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x5511d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 325 | `0x5511d8` | **PTRADD** | `(unique, 0x10000778, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 326 | `0x5511d8` | **PTRSUB** | `(unique, 0x10000780, 8)` | `(unique, 0x10000778, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x5511d8` | **PTRSUB** | `(unique, 0x10000a80, 8)` | `(unique, 0x10000780, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x5511d8` | **INT_ADD** | `(unique, 0x10000d70, 8)` | `(unique, 0x10000d68, 8), (const, 0x4, 8)` | Integer addition |
| 329 | `0x5511d8` | **CAST** | `(unique, 0x10000d68, 8)` | `(unique, 0x10000a80, 8)` | Type cast without changing bit representation |
| 330 | `0x5511d8` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000d70, 8)` | Type cast without changing bit representation |
| 331 | `0x5511dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 332 | `0x5511dc` | **PTRADD** | `(unique, 0x10000790, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 333 | `0x5511dc` | **PTRSUB** | `(unique, 0x10000798, 8)` | `(unique, 0x10000790, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x5511dc` | **INT_ADD** | `(unique, 0x10000d80, 8)` | `(unique, 0x10000d78, 8), (const, 0x4, 8)` | Integer addition |
| 335 | `0x5511dc` | **CAST** | `(unique, 0x10000d78, 8)` | `(unique, 0x10000798, 8)` | Type cast without changing bit representation |
| 336 | `0x5511dc` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000d80, 8)` | Type cast without changing bit representation |
| 337 | `0x5511e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a90, 8), (const, 0x400000000000000...` | Store value to memory address |
| 338 | `0x5511e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x400000003f800000, 8)` | Store value to memory address |
| 339 | `0x5511e0` | **PTRADD** | `(unique, 0x100007a8, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 340 | `0x5511e0` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100007a8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x5511e0` | **PTRSUB** | `(unique, 0x100007b8, 8)` | `(unique, 0x1000044b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x5511e0` | **PTRADD** | `(unique, 0x1000044b, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 343 | `0x5511e0` | **PTRSUB** | `(unique, 0x10000a90, 8)` | `(unique, 0x100007b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x5511e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d88, 8), (const, 0x6, 4)` | Store value to memory address |
| 345 | `0x5511e4` | **PTRADD** | `(unique, 0x100007c8, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 346 | `0x5511e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007c8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x5511e4` | **CAST** | `(unique, 0x10000d88, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 348 | `0x5511e8` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x40a0, 8), (unique, 0x10000d90, 8)` | Direct function call |
| 349 | `0x5511e8` | **CAST** | `(unique, 0x10000d90, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 350 | `0x5511ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000d98, 8)` | Store value to memory address |
| 351 | `0x5511ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x5511ec` | **PTRSUB** | `(unique, 0x10000d98, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 353 | `0x5511f4` | **LOAD** | `(unique, 0x10000d10, 8)` | `(const, 0x1b1, 4), (unique, 0x100007e8, 8)` | Load value from memory address |
| 354 | `0x5511f4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 355 | `0x5511f4` | **PTRSUB** | `(unique, 0x100007e8, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x5511f4` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x10000d10, 8)` | Type cast without changing bit representation |
| 357 | `0x5511f8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 358 | `0x5511f8` | **CBRANCH** | `` | `(ram, 0x551898, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 359 | `0x5511fc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100007f0, 8)` | Load value from memory address |
| 360 | `0x5511fc` | **PTRSUB** | `(unique, 0x100007f0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x551218` | **CALL** | `` | `(ram, 0x325d10, 8), (register, 0x4000, 8), (const, 0x45, 2), (const, ...` | Direct function call |
| 362 | `0x551220` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 363 | `0x551254` | **CALL** | `` | `(ram, 0x330600, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (co...` | Direct function call |
| 364 | `0x551258` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000d18, 8)` | Store value to memory address |
| 365 | `0x551258` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x551258` | **CAST** | `(unique, 0x10000d18, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 367 | `0x551260` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000800, 8)` | Load value from memory address |
| 368 | `0x551260` | **PTRSUB** | `(unique, 0x10000800, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x551264` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 370 | `0x551264` | **PTRSUB** | `(unique, 0x10000a98, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x551264` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000a98, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x551268` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100004e4, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 373 | `0x551268` | **CBRANCH** | `` | `(ram, 0x551898, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 374 | `0x551268` | **INT_AND** | `(unique, 0x100004e4, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 375 | `0x55126c` | **LOAD** | `(unique, 0x10000ce0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000810, 8)` | Load value from memory address |
| 376 | `0x55126c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 377 | `0x55126c` | **PTRSUB** | `(unique, 0x10000810, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x55126c` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x10000ce0, 8)` | Type cast without changing bit representation |
| 379 | `0x551270` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 380 | `0x551270` | **CBRANCH** | `` | `(ram, 0x551898, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 381 | `0x551278` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 382 | `0x551284` | **CALL** | `` | `(ram, 0x319750, 8), (register, 0x4000, 8), (register, 0x40a0, 8)` | Direct function call |
| 383 | `0x551288` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000ce8, 8)` | Store value to memory address |
| 384 | `0x551288` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x551288` | **CAST** | `(unique, 0x10000ce8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 386 | `0x5512b0` | **CALL** | `` | `(ram, 0x556f84, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 387 | `0x5512b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 388 | `0x5512d0` | **CALL** | `` | `(ram, 0x5574e4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 389 | `0x5512d0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 390 | `0x5512d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000820, 8)` | Load value from memory address |
| 391 | `0x5512d4` | **PTRSUB** | `(unique, 0x10000820, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x5512d8` | **LOAD** | `(unique, 0x10000b4b, 16)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 393 | `0x5512d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x5512dc` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000cd7, 1), (const, 0x0, 16)` | Integer inequality comparison (!=) |
| 395 | `0x5512dc` | **CBRANCH** | `` | `(ram, 0x551898, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 396 | `0x5512dc` | **INT_AND** | `(unique, 0x100004e5, 1)` | `(unique, 0x10000cc7, 16), (const, 0x1, 16)` | Bitwise AND |
| 397 | `0x5512dc` | **CAST** | `(unique, 0x10000cc7, 16)` | `(unique, 0x10000b4b, 16)` | Type cast without changing bit representation |
| 398 | `0x5512dc` | **CAST** | `(unique, 0x10000cd7, 1)` | `(unique, 0x100004e5, 1)` | Type cast without changing bit representation |
| 399 | `0x5512e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 400 | `0x5512f4` | **CALL** | `` | `(ram, 0x320490, 8), (unique, 0x10000cd8, 8), (const, 0x0, 1), (const,...` | Direct function call |
| 401 | `0x5512f4` | **CAST** | `(unique, 0x10000cd8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 402 | `0x5512f8` | **BRANCH** | `` | `(ram, 0x551894, 1)` | Unconditional jump to target address |
| 403 | `0x551318` | **CALL** | `` | `(ram, 0x557658, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 404 | `0x551318` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 405 | `0x551338` | **CALL** | `` | `(ram, 0x5590d4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 406 | `0x551338` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 407 | `0x551358` | **CALL** | `` | `(ram, 0x5593ec, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 408 | `0x551358` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 409 | `0x55135c` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000c9f, 8)` | Load value from memory address |
| 410 | `0x55135c` | **PTRADD** | `(unique, 0x10000828, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 411 | `0x55135c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000828, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x55135c` | **CAST** | `(unique, 0x10000c9f, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 413 | `0x551360` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 414 | `0x551360` | **CBRANCH** | `` | `(ram, 0x551898, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 415 | `0x551364` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000838, 8)` | Load value from memory address |
| 416 | `0x551364` | **PTRSUB** | `(unique, 0x10000838, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x551368` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 418 | `0x551368` | **PTRSUB** | `(unique, 0x10000ab0, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x551368` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000ab0, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x55136c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100004e6, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 421 | `0x55136c` | **CBRANCH** | `` | `(ram, 0x551898, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 422 | `0x55136c` | **INT_AND** | `(unique, 0x100004e6, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 423 | `0x551370` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 424 | `0x551370` | **CBRANCH** | `` | `(ram, 0x551898, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 425 | `0x551374` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ca7, 8)` | Load value from memory address |
| 426 | `0x551374` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 427 | `0x551374` | **PTRSUB** | `(unique, 0x10000848, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x551374` | **CAST** | `(unique, 0x10000ca7, 8)` | `(unique, 0x10000848, 8)` | Type cast without changing bit representation |
| 429 | `0x551378` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 430 | `0x55137c` | **CBRANCH** | `` | `(ram, 0x551898, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 431 | `0x551384` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31ec90, 8), (register, 0x40a8, 8)` | Direct function call |
| 432 | `0x55138c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 433 | `0x55138c` | **CBRANCH** | `` | `(ram, 0x551898, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 434 | `0x551394` | **PTRADD** | `(unique, 0x10000850, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 435 | `0x551394` | **PTRSUB** | `(unique, 0x10000858, 8)` | `(unique, 0x10000850, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x551394` | **INT_ADD** | `(unique, 0x10000cb7, 8)` | `(unique, 0x10000caf, 8), (const, 0x4, 8)` | Integer addition |
| 437 | `0x551394` | **CAST** | `(unique, 0x10000caf, 8)` | `(unique, 0x10000858, 8)` | Type cast without changing bit representation |
| 438 | `0x551394` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000cb7, 8)` | Type cast without changing bit representation |
| 439 | `0x551398` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x68, 8)` | Direct function call |
| 440 | `0x5513ac` | **CALL** | `` | `(ram, 0x31f190, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (uni...` | Direct function call |
| 441 | `0x5513b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000cbf, 8)` | Store value to memory address |
| 442 | `0x5513b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x5513b0` | **CAST** | `(unique, 0x10000cbf, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 444 | `0x5513b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000870, 8)` | Load value from memory address |
| 445 | `0x5513b8` | **PTRSUB** | `(unique, 0x10000870, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x5513bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 447 | `0x5513bc` | **PTRSUB** | `(unique, 0x10000ac0, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x5513bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000ac0, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x5513c0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100004e7, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 450 | `0x5513c0` | **CBRANCH** | `` | `(ram, 0x551898, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 451 | `0x5513c0` | **INT_AND** | `(unique, 0x100004e7, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 452 | `0x5513c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 453 | `0x5513c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x5513c8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 455 | `0x5513c8` | **CBRANCH** | `` | `(ram, 0x551898, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 456 | `0x5513cc` | **LOAD** | `(unique, 0x10000c8f, 8)` | `(const, 0x1b1, 4), (unique, 0x10000880, 8)` | Load value from memory address |
| 457 | `0x5513cc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 458 | `0x5513cc` | **PTRSUB** | `(unique, 0x10000880, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x5513cc` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x10000c8f, 8)` | Type cast without changing bit representation |
| 460 | `0x5513d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer inequality comparison (!=) |
| 461 | `0x5513d4` | **CBRANCH** | `` | `(ram, 0x551898, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 462 | `0x5513dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 463 | `0x5513e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000888, 8)` | Load value from memory address |
| 464 | `0x5513e0` | **PTRSUB** | `(unique, 0x10000888, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x5513e8` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 466 | `0x5513e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x5513ec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 468 | `0x551400` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 469 | `0x551404` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 470 | `0x551408` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 471 | `0x55140c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43960000, 4)` | Floating-point multiplication |
| 472 | `0x551410` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 473 | `0x551414` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x64, 4)` | Integer addition |
| 474 | `0x55142c` | **CALL** | `` | `(ram, 0x32f480, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (co...` | Direct function call |
| 475 | `0x551430` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000c97, 8)` | Store value to memory address |
| 476 | `0x551430` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x551430` | **CAST** | `(unique, 0x10000c97, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 478 | `0x551458` | **CALL** | `` | `(ram, 0x5596c4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 479 | `0x551458` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 480 | `0x55147c` | **CALL** | `` | `(ram, 0x5597e4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 481 | `0x55147c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 482 | `0x55149c` | **CALL** | `` | `(ram, 0x558358, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 483 | `0x55149c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 484 | `0x5514bc` | **CALL** | `` | `(ram, 0x558458, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 485 | `0x5514bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 486 | `0x5514e0` | **CALL** | `` | `(ram, 0x555a0c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 487 | `0x5514e0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 488 | `0x5514e4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000898, 8)` | Load value from memory address |
| 489 | `0x5514e4` | **PTRSUB** | `(unique, 0x10000898, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x5514e8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 491 | `0x5514ec` | **CBRANCH** | `` | `(ram, 0x551804, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 492 | `0x5514f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100008a0, 8)` | Load value from memory address |
| 493 | `0x5514f0` | **PTRSUB** | `(unique, 0x100008a0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x5514f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 495 | `0x5514f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 496 | `0x5514fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 497 | `0x551500` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 498 | `0x551504` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 499 | `0x551504` | **CBRANCH** | `` | `(ram, 0x551898, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 500 | `0x55150c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 501 | `0x551514` | **CALL** | `` | `(ram, 0x32f020, 8), (register, 0x4000, 8)` | Direct function call |
| 502 | `0x551518` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000c5f, 8)` | Store value to memory address |
| 503 | `0x551518` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 504 | `0x551518` | **PTRSUB** | `(unique, 0x10000c5f, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 505 | `0x551520` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000c4f, 8)` | Load value from memory address |
| 506 | `0x551520` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 507 | `0x551520` | **CAST** | `(unique, 0x10000c4f, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 508 | `0x551524` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0xc8, 2)` | Integer equality comparison (==) |
| 509 | `0x551528` | **CBRANCH** | `` | `(ram, 0x551700, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 510 | `0x55152c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x25c, 2)` | Integer inequality comparison (!=) |
| 511 | `0x551530` | **CBRANCH** | `` | `(ram, 0x551898, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 512 | `0x551538` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 513 | `0x551540` | **CALL** | `` | `(ram, 0x32d410, 8), (unique, 0x10000c57, 8)` | Direct function call |
| 514 | `0x551540` | **CAST** | `(unique, 0x10000c57, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 515 | `0x551544` | **BRANCH** | `` | `(ram, 0x551894, 1)` | Unconditional jump to target address |
| 516 | `0x551548` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100008b8, 8)` | Load value from memory address |
| 517 | `0x551548` | **PTRSUB** | `(unique, 0x100008b8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 518 | `0x551550` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 519 | `0x551550` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 520 | `0x551554` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 521 | `0x551558` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 522 | `0x551558` | **CBRANCH** | `` | `(ram, 0x551898, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 523 | `0x55155c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000c2f, 8)` | Load value from memory address |
| 524 | `0x55155c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 525 | `0x55155c` | **CAST** | `(unique, 0x10000c2f, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 526 | `0x551560` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0xc8, 2)` | Integer inequality comparison (!=) |
| 527 | `0x551564` | **CBRANCH** | `` | `(ram, 0x551860, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 528 | `0x551568` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x3a7, 2)` | Integer inequality comparison (!=) |
| 529 | `0x55156c` | **CBRANCH** | `` | `(ram, 0x551898, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 530 | `0x551574` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 531 | `0x55157c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100008d8, 8)` | Load value from memory address |
| 532 | `0x55157c` | **PTRADD** | `(unique, 0x100008c8, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 533 | `0x55157c` | **PTRSUB** | `(register, 0x40b0, 8)` | `(unique, 0x100008c8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 534 | `0x55157c` | **PTRSUB** | `(unique, 0x100008d8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 535 | `0x551588` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 536 | `0x551588` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 537 | `0x55158c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 538 | `0x55158c` | **INT_ZEXT** | `(unique, 0x10000c37, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 539 | `0x55158c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000c37, 8)` | Type cast without changing bit representation |
| 540 | `0x55159c` | **CALL** | `` | `(ram, 0x31f810, 8), (register, 0x4000, 8), (unique, 0x10000c3f, 8), (...` | Direct function call |
| 541 | `0x55159c` | **CAST** | `(unique, 0x10000c3f, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 542 | `0x5515a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000c47, 8)` | Store value to memory address |
| 543 | `0x5515a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 544 | `0x5515a0` | **CAST** | `(unique, 0x10000c47, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 545 | `0x5515a8` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000c07, 8)` | Load value from memory address |
| 546 | `0x5515a8` | **PTRADD** | `(unique, 0x100008e8, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 547 | `0x5515a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008e8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 548 | `0x5515a8` | **CAST** | `(unique, 0x10000c07, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 549 | `0x5515ac` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 550 | `0x5515ac` | **CBRANCH** | `` | `(ram, 0x551898, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 551 | `0x5515b0` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000c0f, 8)` | Load value from memory address |
| 552 | `0x5515b0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 553 | `0x5515b0` | **CAST** | `(unique, 0x10000c0f, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 554 | `0x5515b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0xc8, 2)` | Integer equality comparison (==) |
| 555 | `0x5515b8` | **CBRANCH** | `` | `(ram, 0x551700, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 556 | `0x5515bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x3a7, 2)` | Integer inequality comparison (!=) |
| 557 | `0x5515c0` | **CBRANCH** | `` | `(ram, 0x551898, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 558 | `0x5515c8` | **PTRADD** | `(unique, 0x10000900, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 559 | `0x5515c8` | **PTRSUB** | `(unique, 0x10000908, 8)` | `(unique, 0x10000900, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 560 | `0x5515c8` | **INT_ADD** | `(unique, 0x10000c1f, 8)` | `(unique, 0x10000c17, 8), (const, 0x4, 8)` | Integer addition |
| 561 | `0x5515c8` | **CAST** | `(unique, 0x10000c17, 8)` | `(unique, 0x10000908, 8)` | Type cast without changing bit representation |
| 562 | `0x5515c8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000c1f, 8)` | Type cast without changing bit representation |
| 563 | `0x5515cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 564 | `0x5515dc` | **CALL** | `` | `(ram, 0x31f810, 8), (unique, 0x10000c27, 8), (unique, 0x23700, 8), (r...` | Direct function call |
| 565 | `0x5515dc` | **CAST** | `(unique, 0x10000c27, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 566 | `0x5515e0` | **BRANCH** | `` | `(ram, 0x551894, 1)` | Unconditional jump to target address |
| 567 | `0x551600` | **CALL** | `` | `(ram, 0x5585c8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 568 | `0x551600` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 569 | `0x551620` | **CALL** | `` | `(ram, 0x559950, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 570 | `0x551620` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 571 | `0x551628` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x18, 8)` | Direct function call |
| 572 | `0x551630` | **CALL** | `` | `(ram, 0x3289d0, 8), (unique, 0x10000bff, 8)` | Direct function call |
| 573 | `0x551630` | **CAST** | `(unique, 0x10000bff, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 574 | `0x551634` | **BRANCH** | `` | `(ram, 0x551894, 1)` | Unconditional jump to target address |
| 575 | `0x551638` | **LOAD** | `(unique, 0x10000bef, 8)` | `(const, 0x1b1, 4), (unique, 0x10000920, 8)` | Load value from memory address |
| 576 | `0x551638` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 577 | `0x551638` | **PTRSUB** | `(unique, 0x10000920, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 578 | `0x551638` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x10000bef, 8)` | Type cast without changing bit representation |
| 579 | `0x55163c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 580 | `0x55163c` | **CBRANCH** | `` | `(ram, 0x551898, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 581 | `0x551644` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 582 | `0x551650` | **CALL** | `` | `(ram, 0x31da10, 8), (register, 0x4000, 8), (register, 0x40a0, 8)` | Direct function call |
| 583 | `0x551654` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000bf7, 8)` | Store value to memory address |
| 584 | `0x551654` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 585 | `0x551654` | **CAST** | `(unique, 0x10000bf7, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 586 | `0x551660` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 587 | `0x551668` | **CALL** | `` | `(ram, 0x329140, 8), (unique, 0x10000be7, 8)` | Direct function call |
| 588 | `0x551668` | **CAST** | `(unique, 0x10000be7, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 589 | `0x55166c` | **BRANCH** | `` | `(ram, 0x551894, 1)` | Unconditional jump to target address |
| 590 | `0x55168c` | **CALL** | `` | `(ram, 0x5587c8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 591 | `0x55168c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 592 | `0x551690` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000bc7, 8)` | Load value from memory address |
| 593 | `0x551690` | **PTRADD** | `(unique, 0x10000930, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 594 | `0x551690` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000930, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 595 | `0x551690` | **CAST** | `(unique, 0x10000bc7, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 596 | `0x551694` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 597 | `0x551694` | **CBRANCH** | `` | `(ram, 0x551898, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 598 | `0x551698` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000bcf, 8)` | Load value from memory address |
| 599 | `0x551698` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 600 | `0x551698` | **CAST** | `(unique, 0x10000bcf, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 601 | `0x55169c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0xc8, 2)` | Integer equality comparison (==) |
| 602 | `0x5516a0` | **CBRANCH** | `` | `(ram, 0x551700, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 603 | `0x5516a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x3e8, 2)` | Integer equality comparison (==) |
| 604 | `0x5516a8` | **CBRANCH** | `` | `(ram, 0x55186c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 605 | `0x5516ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x38f, 2)` | Integer inequality comparison (!=) |
| 606 | `0x5516b0` | **CBRANCH** | `` | `(ram, 0x551898, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 607 | `0x5516b8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 608 | `0x5516f8` | **CALL** | `` | `(ram, 0x330600, 8), (register, 0x4000, 8), (unique, 0x10000bdf, 8), (...` | Direct function call |
| 609 | `0x5516f8` | **CAST** | `(unique, 0x10000bdf, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 610 | `0x5516fc` | **BRANCH** | `` | `(ram, 0x551894, 1)` | Unconditional jump to target address |
| 611 | `0x551700` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 612 | `0x551704` | **BRANCH** | `` | `(ram, 0x551894, 1)` | Unconditional jump to target address |
| 613 | `0x55170c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 614 | `0x551724` | **CALL** | `` | `(ram, 0x3304d0, 8), (unique, 0x10000bbf, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 615 | `0x551724` | **CAST** | `(unique, 0x10000bbf, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 616 | `0x55172c` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x935a78, 8)` | Pointer subtraction or struct field offset access |
| 617 | `0x551730` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 618 | `0x551730` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 619 | `0x551730` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 620 | `0x551734` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b28, 8), (unique, 0x10000c87, 8)` | Store value to memory address |
| 621 | `0x551734` | **PTRSUB** | `(unique, 0x10000948, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 622 | `0x551734` | **PTRSUB** | `(unique, 0x10000b00, 8)` | `(unique, 0x10000948, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 623 | `0x551734` | **PTRSUB** | `(unique, 0x10000b28, 8)` | `(unique, 0x10000b00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 624 | `0x551734` | **CAST** | `(unique, 0x10000c87, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 625 | `0x551738` | **BRANCH** | `` | `(ram, 0x551894, 1)` | Unconditional jump to target address |
| 626 | `0x551758` | **CALL** | `` | `(ram, 0x559b14, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 627 | `0x551758` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 628 | `0x551778` | **CALL** | `` | `(ram, 0x5588b4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 629 | `0x551778` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 630 | `0x551780` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 631 | `0x551784` | **LOAD** | `(unique, 0x10000b8f, 8)` | `(const, 0x1b1, 4), (unique, 0x10000958, 8)` | Load value from memory address |
| 632 | `0x551784` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b97, 8)` | Load value from memory address |
| 633 | `0x551784` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 634 | `0x551784` | **PTRSUB** | `(unique, 0x10000958, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 635 | `0x551784` | **PTRADD** | `(unique, 0x10000960, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 636 | `0x551784` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x10000960, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 637 | `0x551784` | **CAST** | `(unique, 0x48400, 8)` | `(unique, 0x10000b8f, 8)` | Type cast without changing bit representation |
| 638 | `0x551784` | **CAST** | `(unique, 0x10000b97, 8)` | `(unique, 0x48500, 8)` | Type cast without changing bit representation |
| 639 | `0x551788` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b9f, 8)` | Load value from memory address |
| 640 | `0x551788` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 641 | `0x551788` | **PTRSUB** | `(unique, 0x10000978, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 642 | `0x551788` | **CAST** | `(unique, 0x10000b9f, 8)` | `(unique, 0x10000978, 8)` | Type cast without changing bit representation |
| 643 | `0x55178c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 644 | `0x55178c` | **PTRADD** | `(unique, 0x10000980, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 645 | `0x55178c` | **PTRSUB** | `(unique, 0x10000988, 8)` | `(unique, 0x10000980, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 646 | `0x55178c` | **INT_ADD** | `(unique, 0x10000baf, 8)` | `(unique, 0x10000ba7, 8), (const, 0x4, 8)` | Integer addition |
| 647 | `0x55178c` | **CAST** | `(unique, 0x10000ba7, 8)` | `(unique, 0x10000988, 8)` | Type cast without changing bit representation |
| 648 | `0x55178c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000baf, 8)` | Type cast without changing bit representation |
| 649 | `0x551794` | **CALL** | `` | `(ram, 0x32c720, 8), (unique, 0x10000bb7, 8), (unique, 0x48400, 8), (u...` | Direct function call |
| 650 | `0x551794` | **CAST** | `(unique, 0x10000bb7, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 651 | `0x551798` | **BRANCH** | `` | `(ram, 0x551894, 1)` | Unconditional jump to target address |
| 652 | `0x5517a0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 653 | `0x5517a4` | **LOAD** | `(unique, 0x10000b7f, 8)` | `(const, 0x1b1, 4), (unique, 0x100009a0, 8)` | Load value from memory address |
| 654 | `0x5517a4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 655 | `0x5517a4` | **PTRSUB** | `(unique, 0x100009a0, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 656 | `0x5517a4` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10000b7f, 8)` | Type cast without changing bit representation |
| 657 | `0x5517a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 658 | `0x5517a8` | **PTRADD** | `(unique, 0x100009a8, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 659 | `0x5517a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 660 | `0x5517ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 661 | `0x5517ac` | **PTRADD** | `(unique, 0x100009b8, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 662 | `0x5517ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100009b8, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 663 | `0x5517b4` | **CALL** | `` | `(ram, 0x31aa90, 8), (unique, 0x10000b87, 8), (register, 0x4008, 8), (...` | Direct function call |
| 664 | `0x5517b4` | **CAST** | `(unique, 0x10000b87, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 665 | `0x5517b8` | **BRANCH** | `` | `(ram, 0x551894, 1)` | Unconditional jump to target address |
| 666 | `0x5517c0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x48, 8)` | Direct function call |
| 667 | `0x5517c4` | **LOAD** | `(unique, 0x10000b6f, 8)` | `(const, 0x1b1, 4), (unique, 0x100009d0, 8)` | Load value from memory address |
| 668 | `0x5517c4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 669 | `0x5517c4` | **PTRSUB** | `(unique, 0x100009d0, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 670 | `0x5517c4` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10000b6f, 8)` | Type cast without changing bit representation |
| 671 | `0x5517c8` | **LOAD** | `(unique, 0x10000b5b, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 672 | `0x5517c8` | **PTRADD** | `(unique, 0x100009d8, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 673 | `0x5517c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100009d8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 674 | `0x5517c8` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000b5b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 675 | `0x5517d0` | **CALL** | `` | `(ram, 0x3217b0, 8), (unique, 0x10000b77, 8), (register, 0x4008, 8), (...` | Direct function call |
| 676 | `0x5517d0` | **CAST** | `(unique, 0x10000b77, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 677 | `0x5517d4` | **BRANCH** | `` | `(ram, 0x551894, 1)` | Unconditional jump to target address |
| 678 | `0x5517dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x18, 8)` | Direct function call |
| 679 | `0x5517e4` | **CALL** | `` | `(ram, 0x322a40, 8), (unique, 0x10000b67, 8)` | Direct function call |
| 680 | `0x5517e4` | **CAST** | `(unique, 0x10000b67, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 681 | `0x5517e8` | **BRANCH** | `` | `(ram, 0x551894, 1)` | Unconditional jump to target address |
| 682 | `0x5517f0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 683 | `0x5517fc` | **CALL** | `` | `(ram, 0x31e500, 8), (unique, 0x10000b5f, 8), (const, 0x0, 1)` | Direct function call |
| 684 | `0x5517fc` | **CAST** | `(unique, 0x10000b5f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 685 | `0x551800` | **BRANCH** | `` | `(ram, 0x551894, 1)` | Unconditional jump to target address |
| 686 | `0x551808` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x18, 8)` | Direct function call |
| 687 | `0x551810` | **CALL** | `` | `(ram, 0x32bcc0, 8), (unique, 0x10000c67, 8)` | Direct function call |
| 688 | `0x551810` | **CAST** | `(unique, 0x10000c67, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 689 | `0x551814` | **BRANCH** | `` | `(ram, 0x551894, 1)` | Unconditional jump to target address |
| 690 | `0x551818` | **CALL** | `` | `(ram, 0x329460, 8)` | Direct function call |
| 691 | `0x551820` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x90, 8)` | Direct function call |
| 692 | `0x551854` | **CALL** | `` | `(ram, 0x329e50, 8), (register, 0x4000, 8), (unique, 0x10000508, 8), (...` | Direct function call |
| 693 | `0x551854` | **INT_ZEXT** | `(VARIABLE, 0x0, 12)` | `(const, 0x0, 8)` | Zero-extend integer to a larger bit-width |
| 694 | `0x551854` | **COPY** | `(unique, 0x10000508, 8)` | `(const, 0x845797, 8)` | Direct copy/assignment of a value |
| 695 | `0x551854` | **CAST** | `(unique, 0x10000dd8, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |
| 696 | `0x551858` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000de4, 8)` | Store value to memory address |
| 697 | `0x551858` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 698 | `0x551858` | **CAST** | `(unique, 0x10000de4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 699 | `0x551864` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 700 | `0x551864` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 701 | `0x551870` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 702 | `0x551890` | **CALL** | `` | `(ram, 0x328040, 8), (unique, 0x10000bd7, 8), (register, 0x40a8, 8), (...` | Direct function call |
| 703 | `0x551890` | **CAST** | `(unique, 0x10000bd7, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 704 | `0x551894` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000dc8, 8)` | Store value to memory address |
| 705 | `0x551894` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 706 | `0x551894` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 707 | `0x551894` | **CAST** | `(unique, 0x10000dc8, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 708 | `0x5518ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 709 | `0x5518ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 710 | `0x5518ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 711 | `0x5518ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 712 | `0x5518ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 713 | `0x5518ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 714 | `0x5518ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 715 | `0x5518ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 716 | `0x5518ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 717 | `0x5518ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 718 | `0x5518ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 719 | `0x5518ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 720 | `0x5518ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 721 | `0x5518ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 722 | `0x5518ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 723 | `0x5518ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 724 | `0x5518ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 725 | `0x5518ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 726 | `0x5518ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 727 | `0x5518ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 728 | `0x5518ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 729 | `0x5518ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 730 | `0x5518ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 731 | `0x5518ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 732 | `0x5518ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 733 | `0x5518ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 734 | `0x5518ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 735 | `0x5518ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 736 | `0x5518ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 737 | `0x5518ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 738 | `0x5518ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 739 | `0x5518ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 740 | `0x5518ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 741 | `0x5518ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 742 | `0x5518ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 743 | `0x5518ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 744 | `0x5518ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 745 | `0x5518ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 746 | `0x5518ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 747 | `0x5518ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 748 | `0x5518ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 749 | `0x5518ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 750 | `0x5518ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 751 | `0x5518ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 752 | `0x5518ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 753 | `0x5518ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 754 | `0x5518ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 755 | `0x5518ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 756 | `0x5518ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 757 | `0x5518ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 758 | `0x5518ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 759 | `0x5518ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 760 | `0x5518b0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 761 | `0x5518b4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 762 | `0x5518cc` | **CALL** | `` | `(ram, 0x319c50, 8), (register, 0x4000, 8), (const, 0x1, 4)` | Direct function call |
| 763 | `0x5518cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |
| PIECE | Concatenate two values into a larger one |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_AND | Bitwise AND |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_OR | Bitwise OR |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar13 | (unique, 0x48700, 8) | ? | — | 955 | 9777 | 8822 |
| pCVar13 | (register, 0x40a0, 8) | ? | — | 1458 | 9780 | 8322 |
| pCVar13 | (register, 0x40a0, 8) | ? | — | 1514 | 9784 | 8270 |
| pCVar13 | (register, 0x40a0, 8) | ? | — | 1602 | 9798 | 8196 |
| pCVar13 | (register, 0x40a8, 8) | ? | — | 573 | 618 | 45 |
| pCVar13 | (register, 0x40b0, 8) | ? | — | 1136 | 1187 | 51 |
| pCVar13 | (register, 0x40b8, 8) | ? | — | 2229 | 2250 | 21 |
| puVar12 | (register, 0x4040, 8) | ? | — | 309 | 5097 | 4788 |
| puVar12 | (register, 0x4040, 8) | ? | — | 305 | 5097 | 4792 |
| puVar12 | (register, 0x4040, 8) | ? | — | 845 | 5097 | 4252 |
| pCVar14 | (register, 0x40a0, 8) | ? | — | 487 | 9744 | 9257 |
| pCVar14 | (register, 0x40a8, 8) | ? | — | 348 | 9742 | 9394 |
| pCVar14 | (register, 0x40a8, 8) | ? | — | 1668 | 1707 | 39 |
| pCVar14 | (register, 0x40a8, 8) | ? | — | 1711 | 9804 | 8093 |
| pCVar14 | (register, 0x40a8, 8) | ? | — | 1840 | 9807 | 7967 |
| this_08 | (register, 0x4000, 8) | ? | — | 493 | 9745 | 9252 |
| this_07 | (register, 0x4000, 8) | ? | — | 660 | 9755 | 9095 |
| pEvent | (register, 0x4008, 8) | ? | — | 80 | 9815 | 9735 |
| this_09 | (register, 0x4000, 8) | ? | — | 1733 | 9806 | 8073 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 159 | 9726 | 9567 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 172 | 9727 | 9555 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 179 | 9729 | 9550 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 191 | 9731 | 9540 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 208 | 9737 | 9529 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 390 | 5471 | 5081 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 430 | 9741 | 9311 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 480 | 9743 | 9263 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 505 | 9746 | 9241 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 613 | 9751 | 9138 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 712 | 9757 | 9045 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 755 | 9759 | 9004 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 1007 | 9779 | 8772 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 1358 | 9773 | 8415 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 1699 | 9802 | 8103 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 289 | 9738 | 9449 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 822 | 9761 | 8939 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 1480 | 9781 | 8301 |
| pCVar10 | (register, 0x40a0, 8) | ? | — | 5471 | 9803 | 4332 |
| pCVar10 | (register, 0x40a0, 8) | ? | — | 5471 | 9583 | 4112 |
| pCVar10 | (register, 0x40a0, 8) | ? | — | 443 | 5471 | 5028 |
| in_x3 | (register, 0x4018, 8) | ? | — | 254 | 4290 | 4036 |
| in_x3 | (register, 0x4018, 8) | ? | — | 4289 | 4290 | 1 |
| in_x3 | (register, 0x4018, 8) | ? | — | 4289 | 4407 | 118 |
| in_x3 | (register, 0x4018, 8) | ? | — | 4288 | 4407 | 119 |
| in_x3 | (register, 0x4018, 8) | ? | — | 4287 | 4407 | 120 |
| in_x3 | (register, 0x4018, 8) | ? | — | 4287 | 4287 | 0 |
| pAbortedTaskEventResponse | (register, 0x4010, 8) | ? | — | 254 | 4157 | 3903 |
| pAbortedTaskEventResponse | (register, 0x4010, 8) | ? | — | 4156 | 4157 | 1 |
| pAbortedTaskEventResponse | (register, 0x4010, 8) | ? | — | 4156 | 4274 | 118 |
| pAbortedTaskEventResponse | (register, 0x4010, 8) | ? | — | 4155 | 4274 | 119 |
| pAbortedTaskEventResponse | (register, 0x4010, 8) | ? | — | 4154 | 4274 | 120 |
| pAbortedTaskEventResponse | (register, 0x4010, 8) | ? | — | 4154 | 4154 | 0 |
| pEvent_00 | (register, 0x4008, 8) | ? | — | 1805 | 4022 | 2217 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 1057 | 1066 | 9 |
| pCVar11 | (register, 0x40a0, 8) | ? | — | 1080 | 1131 | 51 |
| pCVar11 | (register, 0x40a0, 8) | ? | — | 1442 | 9774 | 8332 |
| pCVar11 | (register, 0x40a0, 8) | ? | — | 1843 | 1882 | 39 |
| in_x4 | (register, 0x4020, 8) | ? | — | 2106 | 4422 | 2316 |
| in_x4 | (register, 0x4020, 8) | ? | — | 4421 | 4422 | 1 |
| in_x4 | (register, 0x4020, 8) | ? | — | 4421 | 4539 | 118 |
| in_x4 | (register, 0x4020, 8) | ? | — | 4420 | 4539 | 119 |
| in_x4 | (register, 0x4020, 8) | ? | — | 4419 | 4539 | 120 |
| in_x4 | (register, 0x4020, 8) | ? | — | 4419 | 4419 | 0 |
| this_02 | (register, 0x4000, 8) | ? | — | 1928 | 4000 | 2072 |
| this_02 | (register, 0x4000, 8) | ? | — | 1898 | 4000 | 2102 |
| this_02 | (register, 0x4000, 8) | ? | — | 1930 | 4000 | 2070 |
| this_01 | (register, 0x4000, 8) | ? | — | 2066 | 9812 | 7746 |
| this_04 | (register, 0x4000, 8) | ? | — | 1520 | 9797 | 8277 |
| this_03 | (register, 0x4000, 8) | ? | — | 1613 | 9799 | 8186 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 1181 | 9770 | 8589 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 2244 | 9818 | 7574 |
| this_05 | (register, 0x4000, 8) | ? | — | 1448 | 9775 | 8327 |
| this_06 | (register, 0x4000, 8) | ? | — | 744 | 9758 | 9014 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 1075 | 9765 | 8690 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 1871 | 9809 | 7938 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 1716 | 1773 | 57 |
| bVar3 | (register, 0x4000, 1) | ? | — | 1167 | 1170 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 2207 | 2210 | 3 |
| sVar2 | (unique, 0x4bb00, 2) | ? | — | 352 | 381 | 29 |
| sVar2 | (unique, 0x4bb00, 2) | ? | — | 2213 | 5482 | 3269 |
| iVar5 | (unique, 0x48f00, 4) | ? | — | 1152 | 1187 | 35 |
| iVar5 | (unique, 0x48f00, 4) | ? | — | 2057 | 2071 | 14 |
| iVar5 | (register, 0x4000, 4) | ? | — | 88 | 126 | 38 |
| iVar5 | (register, 0x4000, 4) | ? | — | 627 | 628 | 1 |
| iVar5 | (register, 0x4000, 4) | ? | — | 954 | 962 | 8 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 2071 | 9811 | 7740 |
| bVar4 | (register, 0x4000, 1) | ? | — | 720 | 725 | 5 |
| bVar4 | (register, 0x4000, 1) | ? | — | 999 | 1004 | 5 |
| bVar4 | (register, 0x4000, 1) | ? | — | 1887 | 9703 | 7816 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 8373 | 9722 | 1349 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 8373 | 8373 | 0 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 54 | 2316 | 2262 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 739 | 740 | 1 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 1722 | 1723 | 1 |
| uVar6 | (register, 0x4000, 4) | ? | — | 671 | 3917 | 3246 |
| uVar6 | (register, 0x4000, 4) | ? | — | 1082 | 1097 | 15 |
| this_00 | (register, 0x4000, 8) | ? | — | 995 | 999 | 4 |
| pTaskActiveSimplest | (register, 0x4000, 8) | ? | — | 70 | 5479 | 5409 |
| pTaskActiveSimplest | (register, 0x40a8, 8) | ? | — | 790 | 9552 | 8762 |
| pTaskActiveSimplest | (register, 0x40a8, 8) | ? | — | 156 | 5479 | 5323 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 1549 | 7880 | 6331 |
| pEffect | (unique, 0x48400, 8) | ? | — | 944 | 1012 | 68 |
| this | (register, 0x4000, 8) | ? | — | 254 | 9605 | 9351 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEvent | CEvent * | 1 |
| pAbortedTaskEventResponse | CTask * | 6 |
| this | CEventHandler * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| puVar12 | (register, 0x4040, 8) | 0x551730 | PTRADD@0x551730 |
| pCVar10 | (register, 0x40a0, 8) | 0x551894 | CAST@0x551894 |
| pCVar10 | (register, 0x40a0, 8) | 0x551730 | PTRSUB@0x551734, MULTIEQUAL@0x551894 |
| in_x3 | (register, 0x4018, 8) | 0x550c58 | INDIRECT@0x550c64 |
| pAbortedTaskEventResponse | (register, 0x4010, 8) | 0x550c58 | INDIRECT@0x550c64 |
| in_x4 | (register, 0x4020, 8) | 0x550c58 | INDIRECT@0x550c64 |
| this_02 | (register, 0x4000, 8) | 0x5518b4 | CALL@0x5518cc |
| pTaskActiveSimplest | (register, 0x40a8, 8) | 0x550c58 | CALL@0x5514e0, CALL@0x55147c, CALL@0x551458, INT_EQUAL@0x551370, CALL@0x551384, PTRADD@... |

### SSA Def-Use Graph

Nodes: 103 | Edges: 485

## Decompiler AST

Nodes: 1691 | Edges: 1690

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x550bf4 | — |
| block_1 | BlockNode | B1 | 0x550c54 | — |
| block_2 | BlockNode | B2 | 0x550c3c | — |
| block_3 | BlockNode | B3 | 0x550c58 | — |
| block_4 | BlockNode | B4 | 0x5517ec | — |
| block_5 | BlockNode | B5 | 0x5517d8 | — |
| block_6 | BlockNode | B6 | 0x5517bc | — |
| block_7 | BlockNode | B7 | 0x55179c | — |
| block_8 | BlockNode | B8 | 0x55177c | — |
| block_9 | BlockNode | B9 | 0x55175c | — |
| block_10 | BlockNode | B10 | 0x55173c | — |
| block_11 | BlockNode | B11 | 0x551708 | — |
| block_12 | BlockNode | B12 | 0x551690 | — |
| block_13 | BlockNode | B13 | 0x551898 | — |
| block_14 | BlockNode | B14 | 0x551698 | — |
| block_15 | BlockNode | B15 | 0x5516a4 | — |
| block_16 | BlockNode | B16 | 0x55186c | — |
| block_17 | BlockNode | B17 | 0x5516ac | — |
| block_18 | BlockNode | B18 | 0x551898 | — |
| block_19 | BlockNode | B19 | 0x5516b4 | — |
| block_20 | BlockNode | B20 | 0x551670 | — |
| block_21 | BlockNode | B21 | 0x55165c | — |
| block_22 | BlockNode | B22 | 0x551638 | — |
| block_23 | BlockNode | B23 | 0x551640 | — |
| block_24 | BlockNode | B24 | 0x551898 | — |
| block_25 | BlockNode | B25 | 0x551624 | — |
| block_26 | BlockNode | B26 | 0x551604 | — |
| block_27 | BlockNode | B27 | 0x5515e4 | — |
| block_28 | BlockNode | B28 | 0x5515a8 | — |
| block_29 | BlockNode | B29 | 0x551898 | — |
| block_30 | BlockNode | B30 | 0x5515b0 | — |
| block_31 | BlockNode | B31 | 0x5515bc | — |
| block_32 | BlockNode | B32 | 0x551898 | — |
| block_33 | BlockNode | B33 | 0x5515c4 | — |
| block_34 | BlockNode | B34 | 0x551548 | — |
| block_35 | BlockNode | B35 | 0x55155c | — |
| block_36 | BlockNode | B36 | 0x551860 | — |
| block_37 | BlockNode | B37 | 0x551568 | — |
| block_38 | BlockNode | B38 | 0x551570 | — |
| block_39 | BlockNode | B39 | 0x551898 | — |
| block_40 | BlockNode | B40 | 0x551898 | — |
| block_41 | BlockNode | B41 | 0x551520 | — |
| block_42 | BlockNode | B42 | 0x55152c | — |
| block_43 | BlockNode | B43 | 0x551898 | — |
| block_44 | BlockNode | B44 | 0x551534 | — |
| block_45 | BlockNode | B45 | 0x5514e4 | — |
| block_46 | BlockNode | B46 | 0x5514f0 | — |
| block_47 | BlockNode | B47 | 0x551508 | — |
| block_48 | BlockNode | B48 | 0x551898 | — |
| block_49 | BlockNode | B49 | 0x551804 | — |
| block_50 | BlockNode | B50 | 0x5514c0 | — |
| block_51 | BlockNode | B51 | 0x550d5c | — |
| block_52 | BlockNode | B52 | 0x550d68 | — |
| block_53 | BlockNode | B53 | 0x551898 | — |
| block_54 | BlockNode | B54 | 0x550d70 | — |
| block_55 | BlockNode | B55 | 0x551730 | — |
| block_56 | BlockNode | B56 | 0x5514a0 | — |
| block_57 | BlockNode | B57 | 0x551480 | — |
| block_58 | BlockNode | B58 | 0x55145c | — |
| block_59 | BlockNode | B59 | 0x551438 | — |
| block_60 | BlockNode | B60 | 0x5513b8 | — |
| block_61 | BlockNode | B61 | 0x5513c4 | — |
| block_62 | BlockNode | B62 | 0x5513cc | — |
| block_63 | BlockNode | B63 | 0x5513d8 | — |
| block_64 | BlockNode | B64 | 0x551898 | — |
| block_65 | BlockNode | B65 | 0x551898 | — |
| block_66 | BlockNode | B66 | 0x551898 | — |
| block_67 | BlockNode | B67 | 0x55135c | — |
| block_68 | BlockNode | B68 | 0x551364 | — |
| block_69 | BlockNode | B69 | 0x551370 | — |
| block_70 | BlockNode | B70 | 0x551374 | — |
| block_71 | BlockNode | B71 | 0x551380 | — |
| block_72 | BlockNode | B72 | 0x551390 | — |
| block_73 | BlockNode | B73 | 0x551898 | — |
| block_74 | BlockNode | B74 | 0x551898 | — |
| block_75 | BlockNode | B75 | 0x551898 | — |
| block_76 | BlockNode | B76 | 0x551898 | — |
| block_77 | BlockNode | B77 | 0x551898 | — |
| block_78 | BlockNode | B78 | 0x55133c | — |
| block_79 | BlockNode | B79 | 0x55131c | — |
| block_80 | BlockNode | B80 | 0x550d3c | — |
| block_81 | BlockNode | B81 | 0x550d1c | — |
| block_82 | BlockNode | B82 | 0x550cfc | — |
| block_83 | BlockNode | B83 | 0x5512fc | — |
| block_84 | BlockNode | B84 | 0x5512d4 | — |
| block_85 | BlockNode | B85 | 0x551898 | — |
| block_86 | BlockNode | B86 | 0x5512e0 | — |
| block_87 | BlockNode | B87 | 0x5512b4 | — |
| block_88 | BlockNode | B88 | 0x551290 | — |
| block_89 | BlockNode | B89 | 0x551260 | — |
| block_90 | BlockNode | B90 | 0x55126c | — |
| block_91 | BlockNode | B91 | 0x551274 | — |
| block_92 | BlockNode | B92 | 0x551898 | — |
| block_93 | BlockNode | B93 | 0x551898 | — |
| block_94 | BlockNode | B94 | 0x550c98 | — |
| block_95 | BlockNode | B95 | 0x550cb0 | — |
| block_96 | BlockNode | B96 | 0x551898 | — |
| block_97 | BlockNode | B97 | 0x550cb8 | — |
| block_98 | BlockNode | B98 | 0x550cc4 | — |
| block_99 | BlockNode | B99 | 0x551898 | — |
| block_100 | BlockNode | B100 | 0x550ccc | — |
| block_101 | BlockNode | B101 | 0x550ce0 | — |
| block_102 | BlockNode | B102 | 0x5511f4 | — |
| block_103 | BlockNode | B103 | 0x5511fc | — |
| block_104 | BlockNode | B104 | 0x551898 | — |
| block_105 | BlockNode | B105 | 0x551164 | — |
| block_106 | BlockNode | B106 | 0x55116c | — |
| block_107 | BlockNode | B107 | 0x551898 | — |
| block_108 | BlockNode | B108 | 0x5510dc | — |
| block_109 | BlockNode | B109 | 0x5510e4 | — |
| block_110 | BlockNode | B110 | 0x551898 | — |
| block_111 | BlockNode | B111 | 0x55109c | — |
| block_112 | BlockNode | B112 | 0x551898 | — |
| block_113 | BlockNode | B113 | 0x5510a4 | — |
| block_114 | BlockNode | B114 | 0x551700 | — |
| block_115 | BlockNode | B115 | 0x5510b0 | — |
| block_116 | BlockNode | B116 | 0x551898 | — |
| block_117 | BlockNode | B117 | 0x5510b8 | — |
| block_118 | BlockNode | B118 | 0x551894 | — |
| block_119 | BlockNode | B119 | 0x551074 | — |
| block_120 | BlockNode | B120 | 0x55107c | — |
| block_121 | BlockNode | B121 | 0x551818 | — |
| block_122 | BlockNode | B122 | 0x551094 | — |
| block_123 | BlockNode | B123 | 0x551058 | — |
| block_124 | BlockNode | B124 | 0x551038 | — |
| block_125 | BlockNode | B125 | 0x550fcc | — |
| block_126 | BlockNode | B126 | 0x550fd4 | — |
| block_127 | BlockNode | B127 | 0x550fdc | — |
| block_128 | BlockNode | B128 | 0x550fec | — |
| block_129 | BlockNode | B129 | 0x550ff4 | — |
| block_130 | BlockNode | B130 | 0x551028 | — |
| block_131 | BlockNode | B131 | 0x5518b0 | — |
| block_132 | BlockNode | B132 | 0x551030 | — |
| block_133 | BlockNode | B133 | 0x5518b4 | — |
| block_134 | BlockNode | B134 | 0x551898 | — |
| block_135 | BlockNode | B135 | 0x551898 | — |
| block_136 | BlockNode | B136 | 0x551898 | — |
| block_137 | BlockNode | B137 | 0x551898 | — |
| block_138 | BlockNode | B138 | 0x551898 | — |
| block_139 | BlockNode | B139 | 0x550fac | — |
| block_140 | BlockNode | B140 | 0x551898 | — |
| block_141 | BlockNode | B141 | 0x550f88 | — |
| block_142 | BlockNode | B142 | 0x550f68 | — |
| block_143 | BlockNode | B143 | 0x550f48 | — |
| block_144 | BlockNode | B144 | 0x550f20 | — |
| block_145 | BlockNode | B145 | 0x550ef8 | — |
| block_146 | BlockNode | B146 | 0x550ed8 | — |
| block_147 | BlockNode | B147 | 0x550eb8 | — |
| block_148 | BlockNode | B148 | 0x550e90 | — |
| block_149 | BlockNode | B149 | 0x550e34 | — |
| block_150 | BlockNode | B150 | 0x550e38 | — |
| block_151 | BlockNode | B151 | 0x550e48 | — |
| block_152 | BlockNode | B152 | 0x550e54 | — |
| block_153 | BlockNode | B153 | 0x550e68 | — |
| block_154 | BlockNode | B154 | 0x551898 | — |
| block_155 | BlockNode | B155 | 0x551898 | — |
| block_156 | BlockNode | B156 | 0x551898 | — |
| block_157 | BlockNode | B157 | 0x551898 | — |
| block_158 | BlockNode | B158 | 0x550e14 | — |
| block_159 | BlockNode | B159 | 0x550dec | — |
| block_160 | BlockNode | B160 | 0x550dc8 | — |
| block_161 | BlockNode | B161 | 0x550da4 | — |
| stmt_0 | StmtNode | load | 0x550c10 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000538, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x550c10 | 1 |
| expr_3 | ExprNode | (unique, 0x10000538, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | store | 0x550c18 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x550c18 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_8 | StmtNode | store | 0x550c1c | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000043b, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | store | 0x550c1c | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x550c1c | 6 |
| expr_13 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x550c1c | 7 |
| expr_15 | ExprNode | (unique, 0x1000043b, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_16 | StmtNode | store | 0x550c20 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000443, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | store | 0x550c20 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x550c20 | 10 |
| expr_21 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x550c20 | 11 |
| expr_23 | ExprNode | (unique, 0x10000443, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_24 | StmtNode | load | 0x550c24 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x550c24 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x550c2c | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | call | 0x550c30 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (ram, 0x32cb00, 8), (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x550c30 | 16 |
| expr_33 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (const, 0x36, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x550c30 | 17 |
| expr_35 | ExprNode | (register, 0x4018, 8) (register, 0x4018, 8), (const, 0x36, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x550c30 | 18 |
| expr_37 | ExprNode | (register, 0x4020, 8) (register, 0x4020, 8), (const, 0x36, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x550c38 | 19 |
| expr_39 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x550c38 | 20 |
| expr_41 | ExprNode | None (ram, 0x550c54, 1), (unique, 0x31600, 1) | — | — |
| stmt_42 | StmtNode | load | 0x550c3c | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000568, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x550c3c | 22 |
| expr_45 | ExprNode | (unique, 0x10000568, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | load | 0x550c40 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x550c40 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x550c44 | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | call | 0x550c48 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (ram, 0x31ac20, 8), (unique, 0x23700, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x550c48 | 27 |
| expr_55 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (const, 0x46, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x550c48 | 28 |
| expr_57 | ExprNode | (register, 0x4018, 8) (register, 0x4018, 8), (const, 0x46, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x550c48 | 29 |
| expr_59 | ExprNode | (register, 0x4020, 8) (register, 0x4020, 8), (const, 0x46, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x550c50 | 30 |
| expr_61 | ExprNode | None (ram, 0x550c58, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x550c54 | 31 |
| expr_63 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | load | 0x550c58 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000570, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x550c58 | 33 |
| expr_67 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (register, 0x4010, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x550c58 | 34 |
| expr_69 | ExprNode | (register, 0x4018, 8) (register, 0x4018, 8), (register, 0x4018, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x550c58 | 35 |
| expr_71 | ExprNode | (register, 0x4020, 8) (register, 0x4020, 8), (register, 0x4020, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x550c58 | 36 |
| expr_73 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (register, 0x40a8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x550c58 | 37 |
| expr_75 | ExprNode | (unique, 0x10000570, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | load | 0x550c60 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x550c60 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | call | 0x550c64 | 40 |
| expr_81 | ExprNode | None (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x550c64 | 41 |
| expr_83 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (const, 0x50, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x550c64 | 42 |
| expr_85 | ExprNode | (register, 0x4018, 8) (register, 0x4018, 8), (const, 0x50, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x550c64 | 43 |
| expr_87 | ExprNode | (register, 0x4020, 8) (register, 0x4020, 8), (const, 0x50, 4) | — | — |
| stmt_88 | StmtNode | load | 0x550c68 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000578, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x550c68 | 45 |
| expr_91 | ExprNode | (unique, 0x10000578, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | load | 0x550c70 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x550c70 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | call | 0x550c74 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x550c74 | 49 |
| expr_99 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8), (const, 0x58, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x550c74 | 50 |
| expr_101 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (const, 0x58, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x550c74 | 51 |
| expr_103 | ExprNode | (register, 0x4018, 8) (register, 0x4018, 8), (const, 0x58, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x550c74 | 52 |
| expr_105 | ExprNode | (register, 0x4020, 8) (register, 0x4020, 8), (const, 0x58, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x550c94 | 53 |
| expr_107 | ExprNode | None (register, 0x4000, 4) | — | — |
| stmt_108 | StmtNode | load | 0x550c98 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000580, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x550c98 | 55 |
| expr_111 | ExprNode | (unique, 0x10000580, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | load | 0x550c9c | 56 |
| expr_113 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000cf0, 8) | — | — |
| stmt_114 | StmtNode | load | 0x550c9c | 57 |
| expr_115 | ExprNode | (unique, 0x10000cf8, 8) (const, 0x1b1, 4), (unique, 0x100005a0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x550c9c | 58 |
| expr_117 | ExprNode | (unique, 0x10000588, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x550c9c | 59 |
| expr_119 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000588, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x550c9c | 60 |
| expr_121 | ExprNode | (unique, 0x48500, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x550c9c | 61 |
| expr_123 | ExprNode | (unique, 0x100005a0, 8) (unique, 0x48500, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x550c9c | 62 |
| expr_125 | ExprNode | (unique, 0x10000cf0, 8) (unique, 0xef00, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x550c9c | 63 |
| expr_127 | ExprNode | (unique, 0x48700, 8) (unique, 0x10000cf8, 8) | — | — |
| stmt_128 | StmtNode | load | 0x550ca4 | 64 |
| expr_129 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x550ca4 | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | call | 0x550ca8 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x550cac | 67 |
| expr_135 | ExprNode | (unique, 0x31400, 1) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x550cac | 68 |
| expr_137 | ExprNode | None (ram, 0x550cb8, 1), (unique, 0x31400, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x550cb0 | 69 |
| expr_139 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1b, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x550cb4 | 70 |
| expr_141 | ExprNode | None (ram, 0x551898, 1), (register, 0x108, 1) | — | — |
| stmt_142 | StmtNode | load | 0x550cb8 | 71 |
| expr_143 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x10000d00, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x550cb8 | 72 |
| expr_145 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0xe, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x550cb8 | 73 |
| expr_147 | ExprNode | (unique, 0x10000d00, 8) (unique, 0xbe00, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x550cbc | 74 |
| expr_149 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0xc8, 2) | — | — |
| stmt_150 | StmtNode | branch | 0x550cc0 | 75 |
| expr_151 | ExprNode | None (ram, 0x551700, 1), (register, 0x108, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x550cc4 | 76 |
| expr_153 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0xe9, 2) | — | — |
| stmt_154 | StmtNode | branch | 0x550cc8 | 77 |
| expr_155 | ExprNode | None (ram, 0x551898, 1), (register, 0x108, 1) | — | — |
| stmt_156 | StmtNode | call | 0x550ccc | 78 |
| expr_157 | ExprNode | (register, 0x4000, 8) (ram, 0x324ce0, 8) | — | — |
| stmt_158 | StmtNode | call | 0x550cd8 | 79 |
| expr_159 | ExprNode | (register, 0x4000, 1) (ram, 0x32b4d0, 8), (register, 0x4000, 8), (unique, 0x4... | — | — |
| stmt_160 | StmtNode | branch | 0x550cdc | 80 |
| expr_161 | ExprNode | None (ram, 0x551700, 1), (register, 0x4000, 1) | — | — |
| stmt_162 | StmtNode | call | 0x550ce4 | 81 |
| expr_163 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x40, 8) | — | — |
| stmt_164 | StmtNode | call | 0x550cf4 | 82 |
| expr_165 | ExprNode | None (ram, 0x319400, 8), (unique, 0x10000d08, 8), (unique, 0x48400, 8), (uniq... | — | — |
| stmt_166 | StmtNode | assignment | 0x550cf4 | 83 |
| expr_167 | ExprNode | (unique, 0x10000d08, 8) (register, 0x4000, 8) | — | — |
| stmt_168 | StmtNode | branch | 0x550cf8 | 84 |
| expr_169 | ExprNode | None (ram, 0x551894, 1) | — | — |
| stmt_170 | StmtNode | call | 0x550d18 | 85 |
| expr_171 | ExprNode | None (ram, 0x55781c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_172 | StmtNode | return | 0x550d18 | 86 |
| expr_173 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | call | 0x550d38 | 87 |
| expr_175 | ExprNode | None (ram, 0x557708, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_176 | StmtNode | return | 0x550d38 | 88 |
| expr_177 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | call | 0x550d58 | 89 |
| expr_179 | ExprNode | None (ram, 0x558c84, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_180 | StmtNode | return | 0x550d58 | 90 |
| expr_181 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | load | 0x550d5c | 91 |
| expr_183 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x10000c6f, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x550d5c | 92 |
| expr_185 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0xe, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x550d5c | 93 |
| expr_187 | ExprNode | (unique, 0x10000c6f, 8) (unique, 0xbe00, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x550d60 | 94 |
| expr_189 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0xc8, 2) | — | — |
| stmt_190 | StmtNode | branch | 0x550d64 | 95 |
| expr_191 | ExprNode | None (ram, 0x551700, 1), (register, 0x108, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x550d68 | 96 |
| expr_193 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x201, 2) | — | — |
| stmt_194 | StmtNode | branch | 0x550d6c | 97 |
| expr_195 | ExprNode | None (ram, 0x551898, 1), (register, 0x108, 1) | — | — |
| stmt_196 | StmtNode | call | 0x550d74 | 98 |
| expr_197 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x550d78 | 99 |
| expr_199 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x550d8c | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_202 | StmtNode | assignment | 0x550d8c | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffffb0, 4) (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x550d8c | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffffb4, 4) (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x550d90 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffffb8, 4) (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | call | 0x550d94 | 104 |
| expr_209 | ExprNode | None (ram, 0x328330, 8), (unique, 0x10000c77, 8), (const, 0x0, 8), (const, 0x... | — | — |
| stmt_210 | StmtNode | assignment | 0x550d94 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x34a, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x550d94 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x34a, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x550d94 | 107 |
| expr_215 | ExprNode | (unique, 0x10000c77, 8) (register, 0x4000, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x550d94 | 108 |
| expr_217 | ExprNode | (unique, 0x10000c7f, 8) (unique, 0x23700, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x550d9c | 109 |
| expr_219 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x937f38, 8) | — | — |
| stmt_220 | StmtNode | branch | 0x550da0 | 110 |
| expr_221 | ExprNode | None (ram, 0x551730, 1) | — | — |
| stmt_222 | StmtNode | call | 0x550dc4 | 111 |
| expr_223 | ExprNode | None (ram, 0x551b7c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_224 | StmtNode | return | 0x550dc4 | 112 |
| expr_225 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | call | 0x550de8 | 113 |
| expr_227 | ExprNode | None (ram, 0x552030, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_228 | StmtNode | return | 0x550de8 | 114 |
| expr_229 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | call | 0x550e10 | 115 |
| expr_231 | ExprNode | None (ram, 0x552adc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_232 | StmtNode | return | 0x550e10 | 116 |
| expr_233 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | call | 0x550e30 | 117 |
| expr_235 | ExprNode | None (ram, 0x5532c0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_236 | StmtNode | return | 0x550e30 | 118 |
| expr_237 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x550e34 | 119 |
| expr_239 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | branch | 0x550e34 | 120 |
| expr_241 | ExprNode | None (ram, 0x551898, 1), (unique, 0x31600, 1) | — | — |
| stmt_242 | StmtNode | call | 0x550e3c | 121 |
| expr_243 | ExprNode | (register, 0x4000, 1) (ram, 0x31ec90, 8), (register, 0x40a8, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x550e44 | 122 |
| expr_245 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_246 | StmtNode | branch | 0x550e44 | 123 |
| expr_247 | ExprNode | None (ram, 0x551898, 1), (unique, 0x31500, 1) | — | — |
| stmt_248 | StmtNode | load | 0x550e48 | 124 |
| expr_249 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x10000e15, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x550e48 | 125 |
| expr_251 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x550e48 | 126 |
| expr_253 | ExprNode | (unique, 0x100005c8, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x550e48 | 127 |
| expr_255 | ExprNode | (unique, 0x10000e15, 8) (unique, 0x100005c8, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x550e4c | 128 |
| expr_257 | ExprNode | (register, 0x108, 1) (register, 0x40b0, 4), (const, 0x1, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x550e4c | 129 |
| expr_259 | ExprNode | (register, 0x40b0, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_260 | StmtNode | branch | 0x550e50 | 130 |
| expr_261 | ExprNode | None (ram, 0x551898, 1), (register, 0x108, 1) | — | — |
| stmt_262 | StmtNode | load | 0x550e54 | 131 |
| expr_263 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x100005d0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x550e54 | 132 |
| expr_265 | ExprNode | (unique, 0x100005d0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | load | 0x550e58 | 133 |
| expr_267 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0x10000e1d, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x550e58 | 134 |
| expr_269 | ExprNode | (unique, 0x100005d8, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x550e58 | 135 |
| expr_271 | ExprNode | (unique, 0xc200, 8) (unique, 0x100005d8, 8), (const, 0x8, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x550e58 | 136 |
| expr_273 | ExprNode | (unique, 0x10000e1d, 8) (unique, 0xc200, 8) | — | — |
| stmt_274 | StmtNode | call | 0x550e60 | 137 |
| expr_275 | ExprNode | None (ram, 0x32ecc0, 8), (unique, 0x10000e25, 8), (register, 0x4008, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x550e60 | 138 |
| expr_277 | ExprNode | (unique, 0x10000e25, 8) (register, 0x4008, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x550e64 | 139 |
| expr_279 | ExprNode | (unique, 0x31600, 1) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | branch | 0x550e64 | 140 |
| expr_281 | ExprNode | None (ram, 0x551898, 1), (unique, 0x31600, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x550e6c | 141 |
| expr_283 | ExprNode | (unique, 0x100005e8, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x550e6c | 142 |
| expr_285 | ExprNode | (unique, 0x100005f0, 8) (unique, 0x100005e8, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x550e6c | 143 |
| expr_287 | ExprNode | (unique, 0x10000e35, 8) (unique, 0x10000e2d, 8), (const, 0x4, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x550e6c | 144 |
| expr_289 | ExprNode | (unique, 0x10000e2d, 8) (unique, 0x100005f0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x550e6c | 145 |
| expr_291 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000e35, 8) | — | — |
| stmt_292 | StmtNode | call | 0x550e70 | 146 |
| expr_293 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x68, 8) | — | — |
| stmt_294 | StmtNode | call | 0x550e84 | 147 |
| expr_295 | ExprNode | None (ram, 0x31f190, 8), (register, 0x4000, 8), (register, 0x40b0, 4), (uniqu... | — | — |
| stmt_296 | StmtNode | store | 0x550e88 | 148 |
| expr_297 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000e3d, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x550e88 | 149 |
| expr_299 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x550e88 | 150 |
| expr_301 | ExprNode | (unique, 0x10000e3d, 8) (register, 0x4000, 8) | — | — |
| stmt_302 | StmtNode | call | 0x550eb4 | 151 |
| expr_303 | ExprNode | None (ram, 0x553930, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_304 | StmtNode | return | 0x550eb4 | 152 |
| expr_305 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | call | 0x550ed4 | 153 |
| expr_307 | ExprNode | None (ram, 0x553e4c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_308 | StmtNode | return | 0x550ed4 | 154 |
| expr_309 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | call | 0x550ef4 | 155 |
| expr_311 | ExprNode | None (ram, 0x5568b4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_312 | StmtNode | return | 0x550ef4 | 156 |
| expr_313 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | call | 0x550f1c | 157 |
| expr_315 | ExprNode | None (ram, 0x5545f0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_316 | StmtNode | return | 0x550f1c | 158 |
| expr_317 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | load | 0x550f20 | 159 |
| expr_319 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000e04, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x550f20 | 160 |
| expr_321 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x550f20 | 161 |
| expr_323 | ExprNode | (unique, 0x10000610, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x550f20 | 162 |
| expr_325 | ExprNode | (unique, 0x10000e04, 8) (unique, 0x10000610, 8) | — | — |
| stmt_326 | StmtNode | load | 0x550f24 | 163 |
| expr_327 | ExprNode | (unique, 0x10000e0c, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x550f24 | 164 |
| expr_329 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0xd, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x550f24 | 165 |
| expr_331 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10000e0c, 1) | — | — |
| stmt_332 | StmtNode | call | 0x550f2c | 166 |
| expr_333 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x18, 8) | — | — |
| stmt_334 | StmtNode | call | 0x550f3c | 167 |
| expr_335 | ExprNode | None (ram, 0x323100, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (unique... | — | — |
| stmt_336 | StmtNode | store | 0x550f40 | 168 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x550c10 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000538, 8) | exact |
| 1 | 0x550c10 | (unique, 0x10000538, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000538, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x550c18 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 3 | 0x550c18 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 4 | 0x550c1c | *((unique, 0x1000043b, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000043b, 8), (const, 0x0, 8) | exact |
| 5 | 0x550c1c | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 6 | 0x550c1c | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 7 | 0x550c1c | (unique, 0x1000043b, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0x1000043b, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 8 | 0x550c20 | *((unique, 0x10000443, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000443, 8), (const, 0x0, 8) | exact |
| 9 | 0x550c20 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 10 | 0x550c20 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 11 | 0x550c20 | (unique, 0x10000443, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000443, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 12 | 0x550c24 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x550c24 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 14 | 0x550c2c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 15 | 0x550c30 | (register, 0x4000, 8) = (ram, 0x32cb00, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x32cb00, 8), (unique, 0x23700, 8) | inferred |
| 16 | 0x550c30 | (register, 0x4010, 8) = indirect((register, 0x4010, 8), (const, 0x36, 4)) | (register, 0x4010, 8) | (register, 0x4010, 8), (const, 0x36, 4) | inferred |
| 17 | 0x550c30 | (register, 0x4018, 8) = indirect((register, 0x4018, 8), (const, 0x36, 4)) | (register, 0x4018, 8) | (register, 0x4018, 8), (const, 0x36, 4) | inferred |
| 18 | 0x550c30 | (register, 0x4020, 8) = indirect((register, 0x4020, 8), (const, 0x36, 4)) | (register, 0x4020, 8) | (register, 0x4020, 8), (const, 0x36, 4) | inferred |
| 19 | 0x550c38 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x550c38 | if ((unique, 0x31600, 1)) goto (ram, 0x550c54, 1) |  | (ram, 0x550c54, 1), (unique, 0x31600, 1) | inferred |
| 21 | 0x550c3c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000568, 8) | exact |
| 22 | 0x550c3c | (unique, 0x10000568, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000568, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x550c40 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x550c40 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 25 | 0x550c44 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 26 | 0x550c48 | (register, 0x4000, 8) = (ram, 0x31ac20, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x31ac20, 8), (unique, 0x23700, 8) | inferred |
| 27 | 0x550c48 | (register, 0x4010, 8) = indirect((register, 0x4010, 8), (const, 0x46, 4)) | (register, 0x4010, 8) | (register, 0x4010, 8), (const, 0x46, 4) | inferred |
| 28 | 0x550c48 | (register, 0x4018, 8) = indirect((register, 0x4018, 8), (const, 0x46, 4)) | (register, 0x4018, 8) | (register, 0x4018, 8), (const, 0x46, 4) | inferred |
| 29 | 0x550c48 | (register, 0x4020, 8) = indirect((register, 0x4020, 8), (const, 0x46, 4)) | (register, 0x4020, 8) | (register, 0x4020, 8), (const, 0x46, 4) | inferred |
| 30 | 0x550c50 | branch((ram, 0x550c58, 1)) |  | (ram, 0x550c58, 1) | inferred |
| 31 | 0x550c54 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 32 | 0x550c58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000570, 8) | exact |
| 33 | 0x550c58 | (register, 0x4010, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4010, 8) | inferred |
| 34 | 0x550c58 | (register, 0x4018, 8) = phi((register, 0x4018, 8), (register, 0x4018, 8)) | (register, 0x4018, 8) | (register, 0x4018, 8), (register, 0x4018, 8) | inferred |
| 35 | 0x550c58 | (register, 0x4020, 8) = phi((register, 0x4020, 8), (register, 0x4020, 8)) | (register, 0x4020, 8) | (register, 0x4020, 8), (register, 0x4020, 8) | inferred |
| 36 | 0x550c58 | (register, 0x40a8, 8) = phi((register, 0x4000, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (register, 0x40a8, 8) | inferred |
| 37 | 0x550c58 | (unique, 0x10000570, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000570, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 38 | 0x550c60 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x550c60 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 40 | 0x550c64 | (register, 0x4040, 8)((register, 0x4008, 8)) |  | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 41 | 0x550c64 | (register, 0x4010, 8) = indirect((register, 0x4010, 8), (const, 0x50, 4)) | (register, 0x4010, 8) | (register, 0x4010, 8), (const, 0x50, 4) | inferred |
| 42 | 0x550c64 | (register, 0x4018, 8) = indirect((register, 0x4018, 8), (const, 0x50, 4)) | (register, 0x4018, 8) | (register, 0x4018, 8), (const, 0x50, 4) | inferred |
| 43 | 0x550c64 | (register, 0x4020, 8) = indirect((register, 0x4020, 8), (const, 0x50, 4)) | (register, 0x4020, 8) | (register, 0x4020, 8), (const, 0x50, 4) | inferred |
| 44 | 0x550c68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000578, 8) | exact |
| 45 | 0x550c68 | (unique, 0x10000578, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000578, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 46 | 0x550c70 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x550c70 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 48 | 0x550c74 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 49 | 0x550c74 | (register, 0x4008, 8) = indirect((const, 0x0, 8), (const, 0x58, 4)) | (register, 0x4008, 8) | (const, 0x0, 8), (const, 0x58, 4) | inferred |
| 50 | 0x550c74 | (register, 0x4010, 8) = indirect((register, 0x4010, 8), (const, 0x58, 4)) | (register, 0x4010, 8) | (register, 0x4010, 8), (const, 0x58, 4) | inferred |
| 51 | 0x550c74 | (register, 0x4018, 8) = indirect((register, 0x4018, 8), (const, 0x58, 4)) | (register, 0x4018, 8) | (register, 0x4018, 8), (const, 0x58, 4) | inferred |
| 52 | 0x550c74 | (register, 0x4020, 8) = indirect((register, 0x4020, 8), (const, 0x58, 4)) | (register, 0x4020, 8) | (register, 0x4020, 8), (const, 0x58, 4) | inferred |
| 53 | 0x550c94 | goto *((register, 0x4000, 4)) |  | (register, 0x4000, 4) | inferred |
| 54 | 0x550c98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000580, 8) | exact |
| 55 | 0x550c98 | (unique, 0x10000580, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000580, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 56 | 0x550c9c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000cf0, 8) | exact |
| 57 | 0x550c9c | (unique, 0x10000cf8, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000cf8, 8) | (const, 0x1b1, 4), (unique, 0x100005a0, 8) | exact |
| 58 | 0x550c9c | (unique, 0x10000588, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000588, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 59 | 0x550c9c | (unique, 0xef00, 8) = ptrsub((unique, 0x10000588, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000588, 8), (const, 0x8, 8) | inferred |
| 60 | 0x550c9c | (unique, 0x48500, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x48500, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 61 | 0x550c9c | (unique, 0x100005a0, 8) = ptrsub((unique, 0x48500, 8), (const, 0x0, 8)) | (unique, 0x100005a0, 8) | (unique, 0x48500, 8), (const, 0x0, 8) | inferred |
| 62 | 0x550c9c | (unique, 0x10000cf0, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000cf0, 8) | (unique, 0xef00, 8) | inferred |
| 63 | 0x550c9c | (unique, 0x48700, 8) = cast((unique, 0x10000cf8, 8)) | (unique, 0x48700, 8) | (unique, 0x10000cf8, 8) | inferred |
| 64 | 0x550ca4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 65 | 0x550ca4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 66 | 0x550ca8 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 67 | 0x550cac | (unique, 0x31400, 1) = int_equal((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 68 | 0x550cac | if ((unique, 0x31400, 1)) goto (ram, 0x550cb8, 1) |  | (ram, 0x550cb8, 1), (unique, 0x31400, 1) | inferred |
| 69 | 0x550cb0 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1b, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1b, 4) | inferred |
| 70 | 0x550cb4 | if ((register, 0x108, 1)) goto (ram, 0x551898, 1) |  | (ram, 0x551898, 1), (register, 0x108, 1) | inferred |
| 71 | 0x550cb8 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x10000d00, 8) | exact |
| 72 | 0x550cb8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0xe, 8) | inferred |
| 73 | 0x550cb8 | (unique, 0x10000d00, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000d00, 8) | (unique, 0xbe00, 8) | inferred |
| 74 | 0x550cbc | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0xc8, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0xc8, 2) | inferred |
| 75 | 0x550cc0 | if ((register, 0x108, 1)) goto (ram, 0x551700, 1) |  | (ram, 0x551700, 1), (register, 0x108, 1) | inferred |
| 76 | 0x550cc4 | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0xe9, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0xe9, 2) | inferred |
| 77 | 0x550cc8 | if ((register, 0x108, 1)) goto (ram, 0x551898, 1) |  | (ram, 0x551898, 1), (register, 0x108, 1) | inferred |
| 78 | 0x550ccc | (register, 0x4000, 8) = (ram, 0x324ce0, 8)() | (register, 0x4000, 8) | (ram, 0x324ce0, 8) | inferred |
| 79 | 0x550cd8 | (register, 0x4000, 1) = (ram, 0x32b4d0, 8)((register, 0x4000, 8), (unique, 0x48400, 8), (unique, 0x48700, 8)) | (register, 0x4000, 1) | (ram, 0x32b4d0, 8), (register, 0x4000, 8), (unique, 0x48400, 8), (u... | inferred |
| 80 | 0x550cdc | if ((register, 0x4000, 1)) goto (ram, 0x551700, 1) |  | (ram, 0x551700, 1), (register, 0x4000, 1) | inferred |
| 81 | 0x550ce4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x40, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x40, 8) | inferred |
| 82 | 0x550cf4 | (ram, 0x319400, 8)((unique, 0x10000d08, 8), (unique, 0x48400, 8), (unique, 0x48700, 8)) |  | (ram, 0x319400, 8), (unique, 0x10000d08, 8), (unique, 0x48400, 8), ... | inferred |
| 83 | 0x550cf4 | (unique, 0x10000d08, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000d08, 8) | (register, 0x4000, 8) | inferred |
| 84 | 0x550cf8 | branch((ram, 0x551894, 1)) |  | (ram, 0x551894, 1) | inferred |
| 85 | 0x550d18 | (ram, 0x55781c, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8)) |  | (ram, 0x55781c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 86 | 0x550d18 | return  |  | (const, 0x0, 8) | inferred |
| 87 | 0x550d38 | (ram, 0x557708, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8)) |  | (ram, 0x557708, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 88 | 0x550d38 | return  |  | (const, 0x0, 8) | inferred |
| 89 | 0x550d58 | (ram, 0x558c84, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8)) |  | (ram, 0x558c84, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 90 | 0x550d58 | return  |  | (const, 0x0, 8) | inferred |
| 91 | 0x550d5c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x10000c6f, 8) | exact |
| 92 | 0x550d5c | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0xe, 8) | inferred |
| 93 | 0x550d5c | (unique, 0x10000c6f, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000c6f, 8) | (unique, 0xbe00, 8) | inferred |
| 94 | 0x550d60 | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0xc8, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0xc8, 2) | inferred |
| 95 | 0x550d64 | if ((register, 0x108, 1)) goto (ram, 0x551700, 1) |  | (ram, 0x551700, 1), (register, 0x108, 1) | inferred |
| 96 | 0x550d68 | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0x201, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x201, 2) | inferred |
| 97 | 0x550d6c | if ((register, 0x108, 1)) goto (ram, 0x551898, 1) |  | (ram, 0x551898, 1), (register, 0x108, 1) | inferred |
| 98 | 0x550d74 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 99 | 0x550d78 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 100 | 0x550d8c | (stack, 0xffffffffffffffb0, 8) = piece((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 101 | 0x550d8c | (stack, 0xffffffffffffffb0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb0, 4) | (const, 0x0, 4) | inferred |
| 102 | 0x550d8c | (stack, 0xffffffffffffffb4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb4, 4) | (const, 0x0, 4) | inferred |
| 103 | 0x550d90 | (stack, 0xffffffffffffffb8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb8, 4) | (const, 0x0, 4) | inferred |
| 104 | 0x550d94 | (ram, 0x328330, 8)((unique, 0x10000c77, 8), (const, 0x0, 8), (const, 0x0, 4), (unique, 0x10000c7f, 8), (const, 0x1, 1)) |  | (ram, 0x328330, 8), (unique, 0x10000c77, 8), (const, 0x0, 8), (cons... | inferred |
| 105 | 0x550d94 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x34a, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x34a, 4) | inferred |
| 106 | 0x550d94 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x34a, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x34a, 4) | inferred |
| 107 | 0x550d94 | (unique, 0x10000c77, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000c77, 8) | (register, 0x4000, 8) | inferred |
| 108 | 0x550d94 | (unique, 0x10000c7f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000c7f, 8) | (unique, 0x23700, 8) | inferred |
| 109 | 0x550d9c | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x937f38, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x937f38, 8) | inferred |
| 110 | 0x550da0 | branch((ram, 0x551730, 1)) |  | (ram, 0x551730, 1) | inferred |
| 111 | 0x550dc4 | (ram, 0x551b7c, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x40a8, 8)) |  | (ram, 0x551b7c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 112 | 0x550dc4 | return  |  | (const, 0x0, 8) | inferred |
| 113 | 0x550de8 | (ram, 0x552030, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x40a8, 8)) |  | (ram, 0x552030, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 114 | 0x550de8 | return  |  | (const, 0x0, 8) | inferred |
| 115 | 0x550e10 | (ram, 0x552adc, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4000, 8), (register, 0x40a8, 8)) |  | (ram, 0x552adc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 116 | 0x550e10 | return  |  | (const, 0x0, 8) | inferred |
| 117 | 0x550e30 | (ram, 0x5532c0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8)) |  | (ram, 0x5532c0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 118 | 0x550e30 | return  |  | (const, 0x0, 8) | inferred |
| 119 | 0x550e34 | (unique, 0x31600, 1) = int_equal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 120 | 0x550e34 | if ((unique, 0x31600, 1)) goto (ram, 0x551898, 1) |  | (ram, 0x551898, 1), (unique, 0x31600, 1) | inferred |
| 121 | 0x550e3c | (register, 0x4000, 1) = (ram, 0x31ec90, 8)((register, 0x40a8, 8)) | (register, 0x4000, 1) | (ram, 0x31ec90, 8), (register, 0x40a8, 8) | inferred |
| 122 | 0x550e44 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 123 | 0x550e44 | if ((unique, 0x31500, 1)) goto (ram, 0x551898, 1) |  | (ram, 0x551898, 1), (unique, 0x31500, 1) | inferred |
| 124 | 0x550e48 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x10000e15, 8) | exact |
| 125 | 0x550e48 | (unique, 0xbe00, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 126 | 0x550e48 | (unique, 0x100005c8, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100005c8, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 127 | 0x550e48 | (unique, 0x10000e15, 8) = cast((unique, 0x100005c8, 8)) | (unique, 0x10000e15, 8) | (unique, 0x100005c8, 8) | inferred |
| 128 | 0x550e4c | (register, 0x108, 1) = int_equal((register, 0x40b0, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x40b0, 4), (const, 0x1, 4) | inferred |
| 129 | 0x550e4c | (register, 0x40b0, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x40b0, 4) | (unique, 0x4bb00, 2) | inferred |
| 130 | 0x550e50 | if ((register, 0x108, 1)) goto (ram, 0x551898, 1) |  | (ram, 0x551898, 1), (register, 0x108, 1) | inferred |
| 131 | 0x550e54 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x100005d0, 8) | exact |
| 132 | 0x550e54 | (unique, 0x100005d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005d0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 133 | 0x550e58 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0x10000e1d, 8) | exact |
| 134 | 0x550e58 | (unique, 0x100005d8, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100005d8, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 135 | 0x550e58 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005d8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100005d8, 8), (const, 0x8, 8) | inferred |
| 136 | 0x550e58 | (unique, 0x10000e1d, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000e1d, 8) | (unique, 0xc200, 8) | inferred |
| 137 | 0x550e60 | (ram, 0x32ecc0, 8)((unique, 0x10000e25, 8), (register, 0x4008, 8)) |  | (ram, 0x32ecc0, 8), (unique, 0x10000e25, 8), (register, 0x4008, 8) | inferred |
| 138 | 0x550e60 | (unique, 0x10000e25, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000e25, 8) | (register, 0x4008, 8) | inferred |
| 139 | 0x550e64 | (unique, 0x31600, 1) = int_equal((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 140 | 0x550e64 | if ((unique, 0x31600, 1)) goto (ram, 0x551898, 1) |  | (ram, 0x551898, 1), (unique, 0x31600, 1) | inferred |
| 141 | 0x550e6c | (unique, 0x100005e8, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100005e8, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 142 | 0x550e6c | (unique, 0x100005f0, 8) = ptrsub((unique, 0x100005e8, 8), (const, 0x0, 8)) | (unique, 0x100005f0, 8) | (unique, 0x100005e8, 8), (const, 0x0, 8) | inferred |
| 143 | 0x550e6c | (unique, 0x10000e35, 8) = (unique, 0x10000e2d, 8) + (const, 0x4, 8) | (unique, 0x10000e35, 8) | (unique, 0x10000e2d, 8), (const, 0x4, 8) | exact |
| 144 | 0x550e6c | (unique, 0x10000e2d, 8) = cast((unique, 0x100005f0, 8)) | (unique, 0x10000e2d, 8) | (unique, 0x100005f0, 8) | inferred |
| 145 | 0x550e6c | (unique, 0x23700, 8) = cast((unique, 0x10000e35, 8)) | (unique, 0x23700, 8) | (unique, 0x10000e35, 8) | inferred |
| 146 | 0x550e70 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x68, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x68, 8) | inferred |
| 147 | 0x550e84 | (ram, 0x31f190, 8)((register, 0x4000, 8), (register, 0x40b0, 4), (unique, 0x23700, 8), (register, 0x40b8, 8)) |  | (ram, 0x31f190, 8), (register, 0x4000, 8), (register, 0x40b0, 4), (... | inferred |
| 148 | 0x550e88 | *((unique, 0xc200, 8)) = (unique, 0x10000e3d, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000e3d, 8) | exact |
| 149 | 0x550e88 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 150 | 0x550e88 | (unique, 0x10000e3d, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000e3d, 8) | (register, 0x4000, 8) | inferred |
| 151 | 0x550eb4 | (ram, 0x553930, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4000, 8), (register, 0x40a8, 8)) |  | (ram, 0x553930, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 152 | 0x550eb4 | return  |  | (const, 0x0, 8) | inferred |
| 153 | 0x550ed4 | (ram, 0x553e4c, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8)) |  | (ram, 0x553e4c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 154 | 0x550ed4 | return  |  | (const, 0x0, 8) | inferred |
| 155 | 0x550ef4 | (ram, 0x5568b4, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8)) |  | (ram, 0x5568b4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 156 | 0x550ef4 | return  |  | (const, 0x0, 8) | inferred |
| 157 | 0x550f1c | (ram, 0x5545f0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (register, 0x4020, 8)) |  | (ram, 0x5545f0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 158 | 0x550f1c | return  |  | (const, 0x0, 8) | inferred |
| 159 | 0x550f20 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000e04, 8) | exact |
| 160 | 0x550f20 | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 161 | 0x550f20 | (unique, 0x10000610, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000610, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 162 | 0x550f20 | (unique, 0x10000e04, 8) = cast((unique, 0x10000610, 8)) | (unique, 0x10000e04, 8) | (unique, 0x10000610, 8) | inferred |
| 163 | 0x550f24 | (unique, 0x10000e0c, 1) = *((const, 0x1b1, 4)) | (unique, 0x10000e0c, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 164 | 0x550f24 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0xd, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0xd, 8) | inferred |
| 165 | 0x550f24 | (unique, 0x4a100, 1) = cast((unique, 0x10000e0c, 1)) | (unique, 0x4a100, 1) | (unique, 0x10000e0c, 1) | inferred |
| 166 | 0x550f2c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x18, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x18, 8) | inferred |
| 167 | 0x550f3c | (ram, 0x323100, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (unique, 0x4a100, 1)) |  | (ram, 0x323100, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (u... | inferred |
| 168 | 0x550f40 | *((unique, 0xc200, 8)) = (unique, 0x10000e0d, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000e0d, 8) | exact |
| 169 | 0x550f40 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 170 | 0x550f40 | (unique, 0x10000e0d, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000e0d, 8) | (register, 0x4000, 8) | inferred |
| 171 | 0x550f64 | (ram, 0x555000, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8)) |  | (ram, 0x555000, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 172 | 0x550f64 | return  |  | (const, 0x0, 8) | inferred |
| 173 | 0x550f84 | (ram, 0x555220, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8)) |  | (ram, 0x555220, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 174 | 0x550f84 | return  |  | (const, 0x0, 8) | inferred |
| 175 | 0x550fa8 | (ram, 0x5563dc, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x40a8, 8)) |  | (ram, 0x5563dc, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 176 | 0x550fa8 | return  |  | (const, 0x0, 8) | inferred |
| 177 | 0x550fc8 | (ram, 0x555ad0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8)) |  | (ram, 0x555ad0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 178 | 0x550fc8 | return  |  | (const, 0x0, 8) | inferred |
| 179 | 0x550fcc | (unique, 0x10000dec, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000dec, 8) | (const, 0x1b1, 4), (unique, 0x10000630, 8) | exact |
| 180 | 0x550fcc | (unique, 0xc200, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 181 | 0x550fcc | (unique, 0x10000630, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000630, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 182 | 0x550fcc | (register, 0x40a8, 8) = cast((unique, 0x10000dec, 8)) | (register, 0x40a8, 8) | (unique, 0x10000dec, 8) | inferred |
| 183 | 0x550fd0 | (unique, 0x31600, 1) = int_equal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 184 | 0x550fd0 | if ((unique, 0x31600, 1)) goto (ram, 0x551898, 1) |  | (ram, 0x551898, 1), (unique, 0x31600, 1) | inferred |
| 185 | 0x550fd4 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x10000df4, 8) | exact |
| 186 | 0x550fd4 | (unique, 0x10000638, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000638, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 187 | 0x550fd4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000638, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000638, 8), (const, 0x8, 8) | inferred |
| 188 | 0x550fd4 | (unique, 0x10000df4, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000df4, 8) | (unique, 0xc200, 8) | inferred |
| 189 | 0x550fd8 | (unique, 0x31600, 1) = int_equal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 190 | 0x550fd8 | if ((unique, 0x31600, 1)) goto (ram, 0x551898, 1) |  | (ram, 0x551898, 1), (unique, 0x31600, 1) | inferred |
| 191 | 0x550fdc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000648, 8) | exact |
| 192 | 0x550fdc | (unique, 0x10000648, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000648, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 193 | 0x550fe0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 194 | 0x550fe0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x708, 8) | inferred |
| 195 | 0x550fe4 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (register, 0x40a0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x40a0, 8) | inferred |
| 196 | 0x550fe8 | if ((register, 0x108, 1)) goto (ram, 0x551898, 1) |  | (ram, 0x551898, 1), (register, 0x108, 1) | inferred |
| 197 | 0x550fec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 198 | 0x550fec | (unique, 0x10000a40, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x10000a40, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 199 | 0x550fec | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000a40, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000a40, 8), (const, 0x1, 8) | inferred |
| 200 | 0x550ff0 | (unique, 0x30c00, 1) = int_equal((unique, 0x100004e3, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100004e3, 1), (const, 0x0, 1) | inferred |
| 201 | 0x550ff0 | if ((unique, 0x30c00, 1)) goto (ram, 0x551898, 1) |  | (ram, 0x551898, 1), (unique, 0x30c00, 1) | inferred |
| 202 | 0x550ff0 | (unique, 0x100004e3, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100004e3, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 203 | 0x550ff8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 204 | 0x551014 | (ram, 0x32f480, 8)((register, 0x4000, 8), (register, 0x40a0, 8), (const, 0x0, 4), (const, 0x0, 4), (const, 0x1, 1), (const, 0x0, 1)) |  | (ram, 0x32f480, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (... | inferred |
| 205 | 0x55101c | *((unique, 0xc200, 8)) = (unique, 0x10000dfc, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000dfc, 8) | exact |
| 206 | 0x55101c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 207 | 0x55101c | (unique, 0x10000dfc, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000dfc, 8) | (register, 0x4000, 8) | inferred |
| 208 | 0x551020 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x40a8, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x40a8, 8) | inferred |
| 209 | 0x551024 | if ((unique, 0x10000b38, 1)) goto (ram, 0x551898, 1) |  | (ram, 0x551898, 1), (unique, 0x10000b38, 1) | inferred |
| 210 | 0x551024 | (unique, 0x10000b38, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000b38, 1) | (register, 0x4000, 1) | inferred |
| 211 | 0x551028 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 212 | 0x551028 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x540, 8) | inferred |
| 213 | 0x55102c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 214 | 0x55102c | if ((unique, 0x31600, 1)) goto (ram, 0x5518b0, 1) |  | (ram, 0x5518b0, 1), (unique, 0x31600, 1) | inferred |
| 215 | 0x551030 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000660, 8) | exact |
| 216 | 0x551030 | (unique, 0x10000660, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000660, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 217 | 0x551034 | branch((ram, 0x5518b4, 1)) |  | (ram, 0x5518b4, 1) | inferred |
| 218 | 0x551054 | (ram, 0x556598, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8)) |  | (ram, 0x556598, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 219 | 0x551054 | return  |  | (const, 0x0, 8) | inferred |
| 220 | 0x551070 | (ram, 0x555f34, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8)) |  | (ram, 0x555f34, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 221 | 0x551070 | return  |  | (const, 0x0, 8) | inferred |
| 222 | 0x551074 | (unique, 0x10000dd0, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000dd0, 8) | (const, 0x1b1, 4), (unique, 0x10000670, 8) | exact |
| 223 | 0x551074 | (unique, 0xc200, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 224 | 0x551074 | (unique, 0x10000670, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000670, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 225 | 0x551074 | (register, 0x40a8, 8) = cast((unique, 0x10000dd0, 8)) | (register, 0x40a8, 8) | (unique, 0x10000dd0, 8) | inferred |
| 226 | 0x551078 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 227 | 0x551078 | if ((unique, 0x31600, 1)) goto (ram, 0x551094, 1) |  | (ram, 0x551094, 1), (unique, 0x31600, 1) | inferred |
| 228 | 0x55107c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000678, 8) | exact |
| 229 | 0x55107c | (unique, 0x10000678, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000678, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 230 | 0x551080 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 231 | 0x551080 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0xd, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0xd, 8) | inferred |
| 232 | 0x551088 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 233 | 0x551088 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 234 | 0x55108c | (register, 0x4000, 8) = (ram, 0x328e20, 8)((register, 0x4000, 8), (const, 0x4b4, 4)) | (register, 0x4000, 8) | (ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x4b4, 4) | inferred |
| 235 | 0x551090 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 236 | 0x551090 | if ((unique, 0x31600, 1)) goto (ram, 0x551818, 1) |  | (ram, 0x551818, 1), (unique, 0x31600, 1) | inferred |
| 237 | 0x551094 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 238 | 0x551094 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 239 | 0x55109c | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0x10000db0, 8) | exact |
| 240 | 0x55109c | (unique, 0x10000690, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000690, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 241 | 0x55109c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000690, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000690, 8), (const, 0x8, 8) | inferred |
| 242 | 0x55109c | (unique, 0x10000db0, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000db0, 8) | (unique, 0xc200, 8) | inferred |
| 243 | 0x5510a0 | (unique, 0x31600, 1) = int_equal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 244 | 0x5510a0 | if ((unique, 0x31600, 1)) goto (ram, 0x551898, 1) |  | (ram, 0x551898, 1), (unique, 0x31600, 1) | inferred |
| 245 | 0x5510a4 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x10000db8, 8) | exact |
| 246 | 0x5510a4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0xe, 8) | inferred |
| 247 | 0x5510a4 | (unique, 0x10000db8, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000db8, 8) | (unique, 0xbe00, 8) | inferred |
| 248 | 0x5510a8 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0xc8, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0xc8, 2) | inferred |
| 249 | 0x5510ac | if ((register, 0x108, 1)) goto (ram, 0x551700, 1) |  | (ram, 0x551700, 1), (register, 0x108, 1) | inferred |
| 250 | 0x5510b0 | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0x4bc, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x4bc, 2) | inferred |
| 251 | 0x5510b4 | if ((register, 0x108, 1)) goto (ram, 0x551898, 1) |  | (ram, 0x551898, 1), (register, 0x108, 1) | inferred |
| 252 | 0x5510bc | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x40, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x40, 8) | inferred |
| 253 | 0x5510d4 | (ram, 0x3286a0, 8)((unique, 0x10000dc0, 8), (register, 0x40a8, 8), (const, 0x0, 4), (const, 0x2710, 4), (const, 0x7530, 4)) |  | (ram, 0x3286a0, 8), (unique, 0x10000dc0, 8), (register, 0x40a8, 8),... | inferred |
| 254 | 0x5510d4 | (unique, 0x10000dc0, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000dc0, 8) | (register, 0x4000, 8) | inferred |
| 255 | 0x5510d8 | branch((ram, 0x551894, 1)) |  | (ram, 0x551894, 1) | inferred |
| 256 | 0x5510dc | (unique, 0x10000da0, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000da0, 8) | (const, 0x1b1, 4), (unique, 0x100006b0, 8) | exact |
| 257 | 0x5510dc | (unique, 0xc200, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 258 | 0x5510dc | (unique, 0x100006b0, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100006b0, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 259 | 0x5510dc | (register, 0x40a0, 8) = cast((unique, 0x10000da0, 8)) | (register, 0x40a0, 8) | (unique, 0x10000da0, 8) | inferred |
| 260 | 0x5510e0 | (unique, 0x31600, 1) = int_equal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 261 | 0x5510e0 | if ((unique, 0x31600, 1)) goto (ram, 0x551898, 1) |  | (ram, 0x551898, 1), (unique, 0x31600, 1) | inferred |
| 262 | 0x5510f4 | (ram, 0x329860, 8)((unique, 0x10000528, 8), (const, 0x8, 4), (register, 0x40a0, 8)) |  | (ram, 0x329860, 8), (unique, 0x10000528, 8), (const, 0x8, 4), (regi... | inferred |
| 263 | 0x5510f4 | (unique, 0x10000528, 8) = ptrsub((const, 0x0, 8), (const, 0xd8c180, 8)) | (unique, 0x10000528, 8) | (const, 0x0, 8), (const, 0xd8c180, 8) | inferred |
| 264 | 0x5510fc | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 265 | 0x551114 | (ram, 0x322130, 8)((register, 0x4000, 8), (const, 0x1388, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x1388, 4), (con... | inferred |
| 266 | 0x551118 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0x100006b8, 8) | exact |
| 267 | 0x551118 | (unique, 0x100006b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006b8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 268 | 0x55111c | *((unique, 0xc200, 8)) = (unique, 0x10000da8, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000da8, 8) | exact |
| 269 | 0x55111c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 270 | 0x55111c | (unique, 0x10000da8, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000da8, 8) | (register, 0x4000, 8) | inferred |
| 271 | 0x55115c | (ram, 0x31ff90, 8)((unique, 0x10000530, 8), (unique, 0x10000510, 8), (register, 0x4010, 8), (register, 0x40a0, 8), (const, 0x1388, 4), (const, 0xffffffff, 4), (const, 0x0, 8), (const, 0x1, 1), (const, 0x3e800000, 4), (const, 0x1f4, 4), (const, 0x3, 4), (const, 0x0, 1)) |  | (ram, 0x31ff90, 8), (unique, 0x10000530, 8), (unique, 0x10000510, 8... | inferred |
| 272 | 0x55115c | (unique, 0x10000510, 8) = copy((const, 0x8457b0, 8)) | (unique, 0x10000510, 8) | (const, 0x8457b0, 8) | inferred |
| 273 | 0x55115c | (unique, 0x10000530, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x10000530, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 274 | 0x551164 | (unique, 0x10000d20, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000d20, 8) | (const, 0x1b1, 4), (unique, 0x100006d0, 8) | exact |
| 275 | 0x551164 | (unique, 0xc200, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 276 | 0x551164 | (unique, 0x100006d0, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100006d0, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 277 | 0x551164 | (register, 0x40a0, 8) = cast((unique, 0x10000d20, 8)) | (register, 0x40a0, 8) | (unique, 0x10000d20, 8) | inferred |
| 278 | 0x551168 | (unique, 0x31600, 1) = int_equal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 279 | 0x551168 | if ((unique, 0x31600, 1)) goto (ram, 0x551898, 1) |  | (ram, 0x551898, 1), (unique, 0x31600, 1) | inferred |
| 280 | 0x551170 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x60, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x60, 8) | inferred |
| 281 | 0x551178 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 282 | 0x551198 | *((unique, 0x10000a58, 8)) = (unique, 0x10000d28, 8) |  | (const, 0x1b1, 4), (unique, 0x10000a58, 8), (unique, 0x10000d28, 8) | exact |
| 283 | 0x551198 | (unique, 0x10000518, 8) = ptrsub((const, 0x0, 8), (const, 0x92bdc8, 8)) | (unique, 0x10000518, 8) | (const, 0x0, 8), (const, 0x92bdc8, 8) | inferred |
| 284 | 0x551198 | (unique, 0x100006d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006d8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 285 | 0x551198 | (unique, 0x10000a58, 8) = ptrsub((unique, 0x100006d8, 8), (const, 0x0, 8)) | (unique, 0x10000a58, 8) | (unique, 0x100006d8, 8), (const, 0x0, 8) | inferred |
| 286 | 0x551198 | (unique, 0x10000d28, 8) = cast((unique, 0x10000518, 8)) | (unique, 0x10000d28, 8) | (unique, 0x10000518, 8) | inferred |
| 287 | 0x55119c | *((unique, 0x10000a60, 8)) = (unique, 0x10000d30, 8) |  | (const, 0x1b1, 4), (unique, 0x10000a60, 8), (unique, 0x10000d30, 8) | exact |
| 288 | 0x55119c | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 289 | 0x55119c | (unique, 0x100006e8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100006e8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 290 | 0x55119c | (unique, 0x10000a60, 8) = ptrsub((unique, 0x100006e8, 8), (const, 0x0, 8)) | (unique, 0x10000a60, 8) | (unique, 0x100006e8, 8), (const, 0x0, 8) | inferred |
| 291 | 0x55119c | (unique, 0x10000d30, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000d30, 8) | (register, 0x40a0, 8) | inferred |
| 292 | 0x5511a4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 293 | 0x5511a4 | (unique, 0x100006f0, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x100006f0, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 294 | 0x5511a4 | (unique, 0x100006f8, 8) = ptrsub((unique, 0x100006f0, 8), (const, 0x10, 8)) | (unique, 0x100006f8, 8) | (unique, 0x100006f0, 8), (const, 0x10, 8) | inferred |
| 295 | 0x5511a4 | (unique, 0x10000d40, 8) = (unique, 0x10000d38, 8) + (const, 0x4, 8) | (unique, 0x10000d40, 8) | (unique, 0x10000d38, 8), (const, 0x4, 8) | exact |
| 296 | 0x5511a4 | (unique, 0x10000d38, 8) = cast((unique, 0x100006f8, 8)) | (unique, 0x10000d38, 8) | (unique, 0x100006f8, 8) | inferred |
| 297 | 0x5511a4 | (unique, 0xbc00, 8) = cast((unique, 0x10000d40, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000d40, 8) | inferred |
| 298 | 0x5511a8 | *((unique, 0xc200, 8)) = (const, 0x3e800007530, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x3e800007530, 8) | exact |
| 299 | 0x5511a8 | (unique, 0x10000708, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000708, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 300 | 0x5511a8 | (unique, 0x10000710, 8) = ptrsub((unique, 0x10000708, 8), (const, 0x0, 8)) | (unique, 0x10000710, 8) | (unique, 0x10000708, 8), (const, 0x0, 8) | inferred |
| 301 | 0x5511a8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000710, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000710, 8), (const, 0x8, 8) | inferred |
| 302 | 0x5511b4 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf0, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf0, 1) | inferred |
| 303 | 0x5511b8 | (unique, 0x59b00, 1) = int_or((unique, 0x24300, 1), (const, 0x3, 1)) | (unique, 0x59b00, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 304 | 0x5511bc | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 305 | 0x5511bc | (unique, 0x10000720, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x10000720, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 306 | 0x5511bc | (unique, 0x10000728, 8) = ptrsub((unique, 0x10000720, 8), (const, 0x10, 8)) | (unique, 0x10000728, 8) | (unique, 0x10000720, 8), (const, 0x10, 8) | inferred |
| 307 | 0x5511bc | (unique, 0x10000d50, 8) = (unique, 0x10000d48, 8) + (const, 0x4, 8) | (unique, 0x10000d50, 8) | (unique, 0x10000d48, 8), (const, 0x4, 8) | exact |
| 308 | 0x5511bc | (unique, 0x10000d48, 8) = cast((unique, 0x10000728, 8)) | (unique, 0x10000d48, 8) | (unique, 0x10000728, 8) | inferred |
| 309 | 0x5511bc | (unique, 0xbc00, 8) = cast((unique, 0x10000d50, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000d50, 8) | inferred |
| 310 | 0x5511cc | *((unique, 0xc200, 8)) = (unique, 0x10000d58, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000d58, 8) | exact |
| 311 | 0x5511cc | (unique, 0x10000520, 8) = ptrsub((const, 0x0, 8), (const, 0x92be40, 8)) | (unique, 0x10000520, 8) | (const, 0x0, 8), (const, 0x92be40, 8) | inferred |
| 312 | 0x5511cc | (unique, 0x10000738, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x10000738, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 313 | 0x5511cc | (unique, 0x10000740, 8) = ptrsub((unique, 0x10000738, 8), (const, 0x0, 8)) | (unique, 0x10000740, 8) | (unique, 0x10000738, 8), (const, 0x0, 8) | inferred |
| 314 | 0x5511cc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000740, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000740, 8), (const, 0x8, 8) | inferred |
| 315 | 0x5511cc | (unique, 0x10000d58, 8) = cast((unique, 0x10000520, 8)) | (unique, 0x10000d58, 8) | (unique, 0x10000520, 8) | inferred |
| 316 | 0x5511d0 | *((unique, 0x10000d60, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000d60, 8), (const, 0x0, 2) | exact |
| 317 | 0x5511d0 | (unique, 0x10000750, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000750, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 318 | 0x5511d0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000750, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000750, 8), (const, 0x10, 8) | inferred |
| 319 | 0x5511d0 | (unique, 0x10000d60, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000d60, 8) | (unique, 0xbe00, 8) | inferred |
| 320 | 0x5511d4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 321 | 0x5511d4 | (unique, 0x10000760, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000760, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 322 | 0x5511d4 | (unique, 0x10000768, 8) = ptrsub((unique, 0x10000760, 8), (const, 0x0, 8)) | (unique, 0x10000768, 8) | (unique, 0x10000760, 8), (const, 0x0, 8) | inferred |
| 323 | 0x5511d4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000768, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000768, 8), (const, 0x8, 8) | inferred |
| 324 | 0x5511d8 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 325 | 0x5511d8 | (unique, 0x10000778, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x10000778, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 326 | 0x5511d8 | (unique, 0x10000780, 8) = ptrsub((unique, 0x10000778, 8), (const, 0x0, 8)) | (unique, 0x10000780, 8) | (unique, 0x10000778, 8), (const, 0x0, 8) | inferred |
| 327 | 0x5511d8 | (unique, 0x10000a80, 8) = ptrsub((unique, 0x10000780, 8), (const, 0x0, 8)) | (unique, 0x10000a80, 8) | (unique, 0x10000780, 8), (const, 0x0, 8) | inferred |
| 328 | 0x5511d8 | (unique, 0x10000d70, 8) = (unique, 0x10000d68, 8) + (const, 0x4, 8) | (unique, 0x10000d70, 8) | (unique, 0x10000d68, 8), (const, 0x4, 8) | exact |
| 329 | 0x5511d8 | (unique, 0x10000d68, 8) = cast((unique, 0x10000a80, 8)) | (unique, 0x10000d68, 8) | (unique, 0x10000a80, 8) | inferred |
| 330 | 0x5511d8 | (unique, 0xbe00, 8) = cast((unique, 0x10000d70, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000d70, 8) | inferred |
| 331 | 0x5511dc | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 332 | 0x5511dc | (unique, 0x10000790, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000790, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 333 | 0x5511dc | (unique, 0x10000798, 8) = ptrsub((unique, 0x10000790, 8), (const, 0x10, 8)) | (unique, 0x10000798, 8) | (unique, 0x10000790, 8), (const, 0x10, 8) | inferred |
| 334 | 0x5511dc | (unique, 0x10000d80, 8) = (unique, 0x10000d78, 8) + (const, 0x4, 8) | (unique, 0x10000d80, 8) | (unique, 0x10000d78, 8), (const, 0x4, 8) | exact |
| 335 | 0x5511dc | (unique, 0x10000d78, 8) = cast((unique, 0x10000798, 8)) | (unique, 0x10000d78, 8) | (unique, 0x10000798, 8) | inferred |
| 336 | 0x5511dc | (unique, 0xcb00, 8) = cast((unique, 0x10000d80, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000d80, 8) | inferred |
| 337 | 0x5511e0 | *((unique, 0x10000a90, 8)) = (const, 0x4000000000000000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000a90, 8), (const, 0x4000000000000... | exact |
| 338 | 0x5511e0 | *((unique, 0xcb00, 8)) = (const, 0x400000003f800000, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x400000003f800000, 8) | exact |
| 339 | 0x5511e0 | (unique, 0x100007a8, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100007a8, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 340 | 0x5511e0 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100007a8, 8), (const, 0x10, 8)) | (unique, 0xcb00, 8) | (unique, 0x100007a8, 8), (const, 0x10, 8) | inferred |
| 341 | 0x5511e0 | (unique, 0x100007b8, 8) = ptrsub((unique, 0x1000044b, 8), (const, 0x0, 8)) | (unique, 0x100007b8, 8) | (unique, 0x1000044b, 8), (const, 0x0, 8) | inferred |
| 342 | 0x5511e0 | (unique, 0x1000044b, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000044b, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 343 | 0x5511e0 | (unique, 0x10000a90, 8) = ptrsub((unique, 0x100007b8, 8), (const, 0x0, 8)) | (unique, 0x10000a90, 8) | (unique, 0x100007b8, 8), (const, 0x0, 8) | inferred |
| 344 | 0x5511e4 | *((unique, 0x10000d88, 8)) = (const, 0x6, 4) |  | (const, 0x1b1, 4), (unique, 0x10000d88, 8), (const, 0x6, 4) | exact |
| 345 | 0x5511e4 | (unique, 0x100007c8, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0x100007c8, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 346 | 0x5511e4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100007c8, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100007c8, 8), (const, 0x10, 8) | inferred |
| 347 | 0x5511e4 | (unique, 0x10000d88, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000d88, 8) | (unique, 0xc000, 8) | inferred |
| 348 | 0x5511e8 | (ram, 0x325aa0, 8)((register, 0x40a0, 8), (unique, 0x10000d90, 8)) |  | (ram, 0x325aa0, 8), (register, 0x40a0, 8), (unique, 0x10000d90, 8) | inferred |
| 349 | 0x5511e8 | (unique, 0x10000d90, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000d90, 8) | (register, 0x4008, 8) | inferred |
| 350 | 0x5511ec | *((unique, 0xc200, 8)) = (unique, 0x10000d98, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000d98, 8) | exact |
| 351 | 0x5511ec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 352 | 0x5511ec | (unique, 0x10000d98, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000d98, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 353 | 0x5511f4 | (unique, 0x10000d10, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000d10, 8) | (const, 0x1b1, 4), (unique, 0x100007e8, 8) | exact |
| 354 | 0x5511f4 | (unique, 0xc200, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 355 | 0x5511f4 | (unique, 0x100007e8, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100007e8, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 356 | 0x5511f4 | (register, 0x40a0, 8) = cast((unique, 0x10000d10, 8)) | (register, 0x40a0, 8) | (unique, 0x10000d10, 8) | inferred |
| 357 | 0x5511f8 | (unique, 0x31600, 1) = int_equal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 358 | 0x5511f8 | if ((unique, 0x31600, 1)) goto (ram, 0x551898, 1) |  | (ram, 0x551898, 1), (unique, 0x31600, 1) | inferred |
| 359 | 0x5511fc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100007f0, 8) | exact |
| 360 | 0x5511fc | (unique, 0x100007f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100007f0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 361 | 0x551218 | (ram, 0x325d10, 8)((register, 0x4000, 8), (const, 0x45, 2), (const, 0x0, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x325d10, 8), (register, 0x4000, 8), (const, 0x45, 2), (const... | inferred |
| 362 | 0x551220 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 363 | 0x551254 | (ram, 0x330600, 8)((register, 0x4000, 8), (register, 0x40a0, 8), (const, 0x1, 1), (const, 0x42c80000, 4), (const, 0xffffffff, 4), (const, 0x3e8, 4), (const, 0x3f800000, 4)) |  | (ram, 0x330600, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (... | inferred |
| 364 | 0x551258 | *((unique, 0xc200, 8)) = (unique, 0x10000d18, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000d18, 8) | exact |
| 365 | 0x551258 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 366 | 0x551258 | (unique, 0x10000d18, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000d18, 8) | (register, 0x4000, 8) | inferred |
| 367 | 0x551260 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000800, 8) | exact |
| 368 | 0x551260 | (unique, 0x10000800, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000800, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 369 | 0x551264 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 370 | 0x551264 | (unique, 0x10000a98, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x10000a98, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 371 | 0x551264 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000a98, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000a98, 8), (const, 0x1, 8) | inferred |
| 372 | 0x551268 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100004e4, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100004e4, 1), (const, 0x0, 1) | inferred |
| 373 | 0x551268 | if ((unique, 0x30c00, 1)) goto (ram, 0x551898, 1) |  | (ram, 0x551898, 1), (unique, 0x30c00, 1) | inferred |
| 374 | 0x551268 | (unique, 0x100004e4, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100004e4, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 375 | 0x55126c | (unique, 0x10000ce0, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000ce0, 8) | (const, 0x1b1, 4), (unique, 0x10000810, 8) | exact |
| 376 | 0x55126c | (unique, 0xc200, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 377 | 0x55126c | (unique, 0x10000810, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000810, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 378 | 0x55126c | (register, 0x40a0, 8) = cast((unique, 0x10000ce0, 8)) | (register, 0x40a0, 8) | (unique, 0x10000ce0, 8) | inferred |
| 379 | 0x551270 | (unique, 0x31600, 1) = int_equal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 380 | 0x551270 | if ((unique, 0x31600, 1)) goto (ram, 0x551898, 1) |  | (ram, 0x551898, 1), (unique, 0x31600, 1) | inferred |
| 381 | 0x551278 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 382 | 0x551284 | (ram, 0x319750, 8)((register, 0x4000, 8), (register, 0x40a0, 8)) |  | (ram, 0x319750, 8), (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 383 | 0x551288 | *((unique, 0xc200, 8)) = (unique, 0x10000ce8, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000ce8, 8) | exact |
| 384 | 0x551288 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 385 | 0x551288 | (unique, 0x10000ce8, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000ce8, 8) | (register, 0x4000, 8) | inferred |
| 386 | 0x5512b0 | (ram, 0x556f84, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4000, 8), (register, 0x4018, 8)) |  | (ram, 0x556f84, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 387 | 0x5512b0 | return  |  | (const, 0x0, 8) | inferred |
| 388 | 0x5512d0 | (ram, 0x5574e4, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8)) |  | (ram, 0x5574e4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 389 | 0x5512d0 | return  |  | (const, 0x0, 8) | inferred |
| 390 | 0x5512d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000820, 8) | exact |
| 391 | 0x5512d4 | (unique, 0x10000820, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000820, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 392 | 0x5512d8 | (unique, 0x10000b4b, 16) = *((const, 0x1b1, 4)) | (unique, 0x10000b4b, 16) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 393 | 0x5512d8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 394 | 0x5512dc | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000cd7, 1), (const, 0x0, 16)) | (unique, 0x30c00, 1) | (unique, 0x10000cd7, 1), (const, 0x0, 16) | inferred |
| 395 | 0x5512dc | if ((unique, 0x30c00, 1)) goto (ram, 0x551898, 1) |  | (ram, 0x551898, 1), (unique, 0x30c00, 1) | inferred |
| 396 | 0x5512dc | (unique, 0x100004e5, 1) = int_and((unique, 0x10000cc7, 16), (const, 0x1, 16)) | (unique, 0x100004e5, 1) | (unique, 0x10000cc7, 16), (const, 0x1, 16) | inferred |
| 397 | 0x5512dc | (unique, 0x10000cc7, 16) = cast((unique, 0x10000b4b, 16)) | (unique, 0x10000cc7, 16) | (unique, 0x10000b4b, 16) | inferred |
| 398 | 0x5512dc | (unique, 0x10000cd7, 1) = cast((unique, 0x100004e5, 1)) | (unique, 0x10000cd7, 1) | (unique, 0x100004e5, 1) | inferred |
| 399 | 0x5512e4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 400 | 0x5512f4 | (ram, 0x320490, 8)((unique, 0x10000cd8, 8), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x320490, 8), (unique, 0x10000cd8, 8), (const, 0x0, 1), (cons... | inferred |
| 401 | 0x5512f4 | (unique, 0x10000cd8, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000cd8, 8) | (register, 0x4000, 8) | inferred |
| 402 | 0x5512f8 | branch((ram, 0x551894, 1)) |  | (ram, 0x551894, 1) | inferred |
| 403 | 0x551318 | (ram, 0x557658, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8)) |  | (ram, 0x557658, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 404 | 0x551318 | return  |  | (const, 0x0, 8) | inferred |
| 405 | 0x551338 | (ram, 0x5590d4, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8)) |  | (ram, 0x5590d4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 406 | 0x551338 | return  |  | (const, 0x0, 8) | inferred |
| 407 | 0x551358 | (ram, 0x5593ec, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8)) |  | (ram, 0x5593ec, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 408 | 0x551358 | return  |  | (const, 0x0, 8) | inferred |
| 409 | 0x55135c | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0x10000c9f, 8) | exact |
| 410 | 0x55135c | (unique, 0x10000828, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000828, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 411 | 0x55135c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000828, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000828, 8), (const, 0x8, 8) | inferred |
| 412 | 0x55135c | (unique, 0x10000c9f, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000c9f, 8) | (unique, 0xc200, 8) | inferred |
| 413 | 0x551360 | (unique, 0x31600, 1) = int_equal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 414 | 0x551360 | if ((unique, 0x31600, 1)) goto (ram, 0x551898, 1) |  | (ram, 0x551898, 1), (unique, 0x31600, 1) | inferred |
| 415 | 0x551364 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000838, 8) | exact |
| 416 | 0x551364 | (unique, 0x10000838, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000838, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 417 | 0x551368 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 418 | 0x551368 | (unique, 0x10000ab0, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x10000ab0, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 419 | 0x551368 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000ab0, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000ab0, 8), (const, 0x1, 8) | inferred |
| 420 | 0x55136c | (unique, 0x30c00, 1) = int_notequal((unique, 0x100004e6, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100004e6, 1), (const, 0x0, 1) | inferred |
| 421 | 0x55136c | if ((unique, 0x30c00, 1)) goto (ram, 0x551898, 1) |  | (ram, 0x551898, 1), (unique, 0x30c00, 1) | inferred |
| 422 | 0x55136c | (unique, 0x100004e6, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100004e6, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 423 | 0x551370 | (unique, 0x31600, 1) = int_equal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 424 | 0x551370 | if ((unique, 0x31600, 1)) goto (ram, 0x551898, 1) |  | (ram, 0x551898, 1), (unique, 0x31600, 1) | inferred |
| 425 | 0x551374 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000ca7, 8) | exact |
| 426 | 0x551374 | (unique, 0xc000, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 427 | 0x551374 | (unique, 0x10000848, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000848, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 428 | 0x551374 | (unique, 0x10000ca7, 8) = cast((unique, 0x10000848, 8)) | (unique, 0x10000ca7, 8) | (unique, 0x10000848, 8) | inferred |
| 429 | 0x551378 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 430 | 0x55137c | if ((register, 0x108, 1)) goto (ram, 0x551898, 1) |  | (ram, 0x551898, 1), (register, 0x108, 1) | inferred |
| 431 | 0x551384 | (register, 0x4000, 1) = (ram, 0x31ec90, 8)((register, 0x40a8, 8)) | (register, 0x4000, 1) | (ram, 0x31ec90, 8), (register, 0x40a8, 8) | inferred |
| 432 | 0x55138c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 433 | 0x55138c | if ((unique, 0x31500, 1)) goto (ram, 0x551898, 1) |  | (ram, 0x551898, 1), (unique, 0x31500, 1) | inferred |
| 434 | 0x551394 | (unique, 0x10000850, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000850, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 435 | 0x551394 | (unique, 0x10000858, 8) = ptrsub((unique, 0x10000850, 8), (const, 0x0, 8)) | (unique, 0x10000858, 8) | (unique, 0x10000850, 8), (const, 0x0, 8) | inferred |
| 436 | 0x551394 | (unique, 0x10000cb7, 8) = (unique, 0x10000caf, 8) + (const, 0x4, 8) | (unique, 0x10000cb7, 8) | (unique, 0x10000caf, 8), (const, 0x4, 8) | exact |
| 437 | 0x551394 | (unique, 0x10000caf, 8) = cast((unique, 0x10000858, 8)) | (unique, 0x10000caf, 8) | (unique, 0x10000858, 8) | inferred |
| 438 | 0x551394 | (unique, 0x23700, 8) = cast((unique, 0x10000cb7, 8)) | (unique, 0x23700, 8) | (unique, 0x10000cb7, 8) | inferred |
| 439 | 0x551398 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x68, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x68, 8) | inferred |
| 440 | 0x5513ac | (ram, 0x31f190, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (unique, 0x23700, 8), (register, 0x40b0, 8)) |  | (ram, 0x31f190, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (u... | inferred |
| 441 | 0x5513b0 | *((unique, 0xc200, 8)) = (unique, 0x10000cbf, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000cbf, 8) | exact |
| 442 | 0x5513b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 443 | 0x5513b0 | (unique, 0x10000cbf, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000cbf, 8) | (register, 0x4000, 8) | inferred |
| 444 | 0x5513b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000870, 8) | exact |
| 445 | 0x5513b8 | (unique, 0x10000870, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000870, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 446 | 0x5513bc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 447 | 0x5513bc | (unique, 0x10000ac0, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x10000ac0, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 448 | 0x5513bc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000ac0, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000ac0, 8), (const, 0x1, 8) | inferred |
| 449 | 0x5513c0 | (unique, 0x30c00, 1) = int_equal((unique, 0x100004e7, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100004e7, 1), (const, 0x0, 1) | inferred |
| 450 | 0x5513c0 | if ((unique, 0x30c00, 1)) goto (ram, 0x551898, 1) |  | (ram, 0x551898, 1), (unique, 0x30c00, 1) | inferred |
| 451 | 0x5513c0 | (unique, 0x100004e7, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100004e7, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 452 | 0x5513c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 453 | 0x5513c4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x708, 8) | inferred |
| 454 | 0x5513c8 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 455 | 0x5513c8 | if ((unique, 0x31600, 1)) goto (ram, 0x551898, 1) |  | (ram, 0x551898, 1), (unique, 0x31600, 1) | inferred |
| 456 | 0x5513cc | (unique, 0x10000c8f, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000c8f, 8) | (const, 0x1b1, 4), (unique, 0x10000880, 8) | exact |
| 457 | 0x5513cc | (unique, 0xc200, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 458 | 0x5513cc | (unique, 0x10000880, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000880, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 459 | 0x5513cc | (register, 0x4048, 8) = cast((unique, 0x10000c8f, 8)) | (register, 0x4048, 8) | (unique, 0x10000c8f, 8) | inferred |
| 460 | 0x5513d0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 461 | 0x5513d4 | if ((register, 0x108, 1)) goto (ram, 0x551898, 1) |  | (ram, 0x551898, 1), (register, 0x108, 1) | inferred |
| 462 | 0x5513dc | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 463 | 0x5513e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000888, 8) | exact |
| 464 | 0x5513e0 | (unique, 0x10000888, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000888, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 465 | 0x5513e8 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 466 | 0x5513e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x708, 8) | inferred |
| 467 | 0x5513ec | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 468 | 0x551400 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 469 | 0x551404 | (register, 0x5040, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5040, 4) | (unique, 0x24300, 4) | inferred |
| 470 | 0x551408 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x37800000, 4) | inferred |
| 471 | 0x55140c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x43960000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43960000, 4) | inferred |
| 472 | 0x551410 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 473 | 0x551414 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x64, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x64, 4) | exact |
| 474 | 0x55142c | (ram, 0x32f480, 8)((register, 0x4000, 8), (register, 0x40a0, 8), (const, 0x0, 4), (unique, 0x22f00, 4), (const, 0x1, 1), (const, 0x0, 1)) |  | (ram, 0x32f480, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (... | inferred |
| 475 | 0x551430 | *((unique, 0xc200, 8)) = (unique, 0x10000c97, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000c97, 8) | exact |
| 476 | 0x551430 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 477 | 0x551430 | (unique, 0x10000c97, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000c97, 8) | (register, 0x4000, 8) | inferred |
| 478 | 0x551458 | (ram, 0x5596c4, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x40a8, 8)) |  | (ram, 0x5596c4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 479 | 0x551458 | return  |  | (const, 0x0, 8) | inferred |
| 480 | 0x55147c | (ram, 0x5597e4, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x40a8, 8)) |  | (ram, 0x5597e4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 481 | 0x55147c | return  |  | (const, 0x0, 8) | inferred |
| 482 | 0x55149c | (ram, 0x558358, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8)) |  | (ram, 0x558358, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 483 | 0x55149c | return  |  | (const, 0x0, 8) | inferred |
| 484 | 0x5514bc | (ram, 0x558458, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8)) |  | (ram, 0x558458, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 485 | 0x5514bc | return  |  | (const, 0x0, 8) | inferred |
| 486 | 0x5514e0 | (ram, 0x555a0c, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x40a8, 8)) |  | (ram, 0x555a0c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 487 | 0x5514e0 | return  |  | (const, 0x0, 8) | inferred |
| 488 | 0x5514e4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000898, 8) | exact |
| 489 | 0x5514e4 | (unique, 0x10000898, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000898, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 490 | 0x5514e8 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 491 | 0x5514ec | if ((register, 0x4000, 1)) goto (ram, 0x551804, 1) |  | (ram, 0x551804, 1), (register, 0x4000, 1) | inferred |
| 492 | 0x5514f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100008a0, 8) | exact |
| 493 | 0x5514f0 | (unique, 0x100008a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100008a0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 494 | 0x5514f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 495 | 0x5514f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 496 | 0x5514fc | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 497 | 0x551500 | (register, 0x4000, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x4, 4)) | (register, 0x4000, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 498 | 0x551504 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 499 | 0x551504 | if ((unique, 0x31400, 1)) goto (ram, 0x551898, 1) |  | (ram, 0x551898, 1), (unique, 0x31400, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined1 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 162 | **Edges:** 189

```mermaid
flowchart TD
    BB0["Block 0\n0x550bf4\n0x550c38"]
    BB1["Block 1\n0x550c54\n0x550c54"]
    BB2["Block 2\n0x550c3c\n0x550c50"]
    BB3["Block 3\n0x550c58\n0x550c94"]
    BB4["Block 4\n0x5517ec\n0x551800"]
    BB5["Block 5\n0x5517d8\n0x5517e8"]
    BB6["Block 6\n0x5517bc\n0x5517d4"]
    BB7["Block 7\n0x55179c\n0x5517b8"]
    BB8["Block 8\n0x55177c\n0x551798"]
    BB9["Block 9\n0x55175c\n0x551778"]
    BB10["Block 10\n0x55173c\n0x551758"]
    BB11["Block 11\n0x551708\n0x55172c"]
    BB12["Block 12\n0x551690\n0x551694"]
    BB13["Block 13\n0x551898\n0x5518ac"]
    BB14["Block 14\n0x551698\n0x5516a0"]
    BB15["Block 15\n0x5516a4\n0x5516a8"]
    BB16["Block 16\n0x55186c\n0x551890"]
    BB17["Block 17\n0x5516ac\n0x5516b0"]
    BB18["Block 18\n0x551898\n0x5518ac"]
    BB19["Block 19\n0x5516b4\n0x5516fc"]
    BB20["Block 20\n0x551670\n0x55168c"]
    BB21["Block 21\n0x55165c\n0x55166c"]
    BB22["Block 22\n0x551638\n0x55163c"]
    BB23["Block 23\n0x551640\n0x5518ac"]
    BB24["Block 24\n0x551898\n0x5518ac"]
    BB25["Block 25\n0x551624\n0x551634"]
    BB26["Block 26\n0x551604\n0x551620"]
    BB27["Block 27\n0x5515e4\n0x551600"]
    BB28["Block 28\n0x5515a8\n0x5515ac"]
    BB29["Block 29\n0x551898\n0x5518ac"]
    BB30["Block 30\n0x5515b0\n0x5515b8"]
    BB31["Block 31\n0x5515bc\n0x5515c0"]
    BB32["Block 32\n0x551898\n0x5518ac"]
    BB33["Block 33\n0x5515c4\n0x5515e0"]
    BB34["Block 34\n0x551548\n0x551558"]
    BB35["Block 35\n0x55155c\n0x551564"]
    BB36["Block 36\n0x551860\n0x5518ac"]
    BB37["Block 37\n0x551568\n0x55156c"]
    BB38["Block 38\n0x551570\n0x5518ac"]
    BB39["Block 39\n0x551898\n0x5518ac"]
    BB40["Block 40\n0x551898\n0x5518ac"]
    BB41["Block 41\n0x551520\n0x551528"]
    BB42["Block 42\n0x55152c\n0x551530"]
    BB43["Block 43\n0x551898\n0x5518ac"]
    BB44["Block 44\n0x551534\n0x551544"]
    BB45["Block 45\n0x5514e4\n0x5514ec"]
    BB46["Block 46\n0x5514f0\n0x551504"]
    BB47["Block 47\n0x551508\n0x5518ac"]
    BB48["Block 48\n0x551898\n0x5518ac"]
    BB49["Block 49\n0x551804\n0x551814"]
    BB50["Block 50\n0x5514c0\n0x5514e0"]
    BB51["Block 51\n0x550d5c\n0x550d64"]
    BB52["Block 52\n0x550d68\n0x550d6c"]
    BB53["Block 53\n0x551898\n0x5518ac"]
    BB54["Block 54\n0x550d70\n0x550da0"]
    BB55["Block 55\n0x551730\n0x551738"]
    BB56["Block 56\n0x5514a0\n0x5514bc"]
    BB57["Block 57\n0x551480\n0x55149c"]
    BB58["Block 58\n0x55145c\n0x55147c"]
    BB59["Block 59\n0x551438\n0x551458"]
    BB60["Block 60\n0x5513b8\n0x5513c0"]
    BB61["Block 61\n0x5513c4\n0x5513c8"]
    BB62["Block 62\n0x5513cc\n0x5513d4"]
    BB63["Block 63\n0x5513d8\n0x5518ac"]
    BB64["Block 64\n0x551898\n0x5518ac"]
    BB65["Block 65\n0x551898\n0x5518ac"]
    BB66["Block 66\n0x551898\n0x5518ac"]
    BB67["Block 67\n0x55135c\n0x551360"]
    BB68["Block 68\n0x551364\n0x55136c"]
    BB69["Block 69\n0x551370\n0x551370"]
    BB70["Block 70\n0x551374\n0x55137c"]
    BB71["Block 71\n0x551380\n0x55138c"]
    BB72["Block 72\n0x551390\n0x5518ac"]
    BB73["Block 73\n0x551898\n0x5518ac"]
    BB74["Block 74\n0x551898\n0x5518ac"]
    BB75["Block 75\n0x551898\n0x5518ac"]
    BB76["Block 76\n0x551898\n0x5518ac"]
    BB77["Block 77\n0x551898\n0x5518ac"]
    BB78["Block 78\n0x55133c\n0x551358"]
    BB79["Block 79\n0x55131c\n0x551338"]
    BB80["Block 80\n0x550d3c\n0x550d58"]
    BB81["Block 81\n0x550d1c\n0x550d38"]
    BB82["Block 82\n0x550cfc\n0x550d18"]
    BB83["Block 83\n0x5512fc\n0x551318"]
    BB84["Block 84\n0x5512d4\n0x5512dc"]
    BB85["Block 85\n0x551898\n0x5518ac"]
    BB86["Block 86\n0x5512e0\n0x5512f8"]
    BB87["Block 87\n0x5512b4\n0x5512d0"]
    BB88["Block 88\n0x551290\n0x5512b0"]
    BB89["Block 89\n0x551260\n0x551268"]
    BB90["Block 90\n0x55126c\n0x551270"]
    BB91["Block 91\n0x551274\n0x5518ac"]
    BB92["Block 92\n0x551898\n0x5518ac"]
    BB93["Block 93\n0x551898\n0x5518ac"]
    BB94["Block 94\n0x550c98\n0x550cac"]
    BB95["Block 95\n0x550cb0\n0x550cb4"]
    BB96["Block 96\n0x551898\n0x5518ac"]
    BB97["Block 97\n0x550cb8\n0x550cc0"]
    BB98["Block 98\n0x550cc4\n0x550cc8"]
    BB99["Block 99\n0x551898\n0x5518ac"]
    BB100["Block 100\n0x550ccc\n0x550cdc"]
    BB101["Block 101\n0x550ce0\n0x550cf8"]
    BB102["Block 102\n0x5511f4\n0x5511f8"]
    BB103["Block 103\n0x5511fc\n0x5518ac"]
    BB104["Block 104\n0x551898\n0x5518ac"]
    BB105["Block 105\n0x551164\n0x551168"]
    BB106["Block 106\n0x55116c\n0x5518ac"]
    BB107["Block 107\n0x551898\n0x5518ac"]
    BB108["Block 108\n0x5510dc\n0x5510e0"]
    BB109["Block 109\n0x5510e4\n0x5518ac"]
    BB110["Block 110\n0x551898\n0x5518ac"]
    BB111["Block 111\n0x55109c\n0x5510a0"]
    BB112["Block 112\n0x551898\n0x5518ac"]
    BB113["Block 113\n0x5510a4\n0x5510ac"]
    BB114["Block 114\n0x551700\n0x551704"]
    BB115["Block 115\n0x5510b0\n0x5510b4"]
    BB116["Block 116\n0x551898\n0x5518ac"]
    BB117["Block 117\n0x5510b8\n0x5510d8"]
    BB118["Block 118\n0x551894\n0x551894"]
    BB119["Block 119\n0x551074\n0x551078"]
    BB120["Block 120\n0x55107c\n0x551090"]
    BB121["Block 121\n0x551818\n0x5518ac"]
    BB122["Block 122\n0x551094\n0x5518ac"]
    BB123["Block 123\n0x551058\n0x551070"]
    BB124["Block 124\n0x551038\n0x551054"]
    BB125["Block 125\n0x550fcc\n0x550fd0"]
    BB126["Block 126\n0x550fd4\n0x550fd8"]
    BB127["Block 127\n0x550fdc\n0x550fe8"]
    BB128["Block 128\n0x550fec\n0x550ff0"]
    BB129["Block 129\n0x550ff4\n0x551024"]
    BB130["Block 130\n0x551028\n0x55102c"]
    BB131["Block 131\n0x5518b0\n0x5518b0"]
    BB132["Block 132\n0x551030\n0x551034"]
    BB133["Block 133\n0x5518b4\n0x5518cc"]
    BB134["Block 134\n0x551898\n0x5518ac"]
    BB135["Block 135\n0x551898\n0x5518ac"]
    BB136["Block 136\n0x551898\n0x5518ac"]
    BB137["Block 137\n0x551898\n0x5518ac"]
    BB138["Block 138\n0x551898\n0x5518ac"]
    BB139["Block 139\n0x550fac\n0x550fc8"]
    BB140["Block 140\n0x551898\n0x5518ac"]
    BB141["Block 141\n0x550f88\n0x550fa8"]
    BB142["Block 142\n0x550f68\n0x550f84"]
    BB143["Block 143\n0x550f48\n0x550f64"]
    BB144["Block 144\n0x550f20\n0x5518ac"]
    BB145["Block 145\n0x550ef8\n0x550f1c"]
    BB146["Block 146\n0x550ed8\n0x550ef4"]
    BB147["Block 147\n0x550eb8\n0x550ed4"]
    BB148["Block 148\n0x550e90\n0x550eb4"]
    BB149["Block 149\n0x550e34\n0x550e34"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"switch case"| BB149
    BB3 -->|"switch case"| BB148
    BB3 -->|"switch case"| BB147
    BB3 -->|"switch case"| BB146
    BB3 -->|"switch case"| BB145
    BB3 -->|"switch case"| BB144
    BB3 -->|"switch case"| BB143
    BB3 -->|"switch case"| BB142
    BB3 -->|"switch case"| BB141
    BB3 -->|"switch case"| BB139
    BB3 -->|"switch case"| BB125
    BB3 -->|"switch case"| BB124
    BB3 -->|"switch case"| BB123
    BB3 -->|"switch case"| BB119
    BB3 -->|"switch case"| BB111
    BB3 -->|"switch case"| BB108
    BB3 -->|"switch case"| BB105
    BB3 -->|"switch case"| BB102
    BB3 -->|"switch case"| BB94
    BB3 -->|"switch case"| BB89
    BB3 -->|"switch case"| BB88
    BB3 -->|"switch case"| BB87
    BB3 -->|"switch case"| BB84
    BB3 -->|"switch case"| BB83
    BB3 -->|"switch case"| BB82
    BB3 -->|"switch case"| BB81
    BB3 -->|"switch case"| BB80
    BB3 -->|"switch case"| BB79
    BB3 -->|"switch case"| BB78
    BB3 -->|"switch case"| BB67
    BB3 -->|"switch case"| BB60
    BB3 -->|"switch case"| BB59
    BB3 -->|"switch case"| BB58
    BB3 -->|"switch case"| BB57
    BB3 -->|"switch case"| BB56
    BB3 -->|"switch case"| BB51
    BB3 -->|"switch case"| BB50
    BB3 -->|"switch case"| BB45
    BB3 -->|"switch case"| BB41
    BB3 -->|"switch case"| BB34
    BB3 -->|"switch case"| BB28
    BB3 -->|"switch case"| BB27
    BB3 -->|"switch case"| BB26
    BB3 -->|"switch case"| BB25
    BB3 -->|"switch case"| BB22
    BB3 -->|"switch case"| BB21
    BB3 -->|"switch case"| BB20
    BB3 -->|"switch case"| BB12
    BB3 -->|"switch case"| BB11
    BB3 -->|"switch case"| BB10
    BB3 -->|"switch case"| BB9
    BB3 -->|"switch case"| BB8
    BB3 -->|"switch case"| BB7
    BB3 -->|"switch case"| BB6
    BB3 -->|"switch case"| BB5
    BB3 -->|"switch case"| BB4
    BB4 -->|"fallthrough"| BB118
    BB5 -->|"fallthrough"| BB118
    BB6 -->|"fallthrough"| BB118
    BB7 -->|"fallthrough"| BB118
    BB8 -->|"fallthrough"| BB118
    BB11 -->|"fallthrough"| BB55
    BB12 -->|"branch false"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB114
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB118
    BB17 -->|"branch false"| BB19
    BB19 -->|"fallthrough"| BB118
    BB21 -->|"fallthrough"| BB118
    BB22 -->|"branch false"| BB23
    BB25 -->|"fallthrough"| BB118
    BB28 -->|"branch false"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB114
    BB31 -->|"branch false"| BB33
    BB33 -->|"fallthrough"| BB118
    BB34 -->|"branch false"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB38
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB114
    BB42 -->|"branch false"| BB44
    BB44 -->|"fallthrough"| BB118
    BB45 -->|"branch false"| BB49
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB47
    BB49 -->|"fallthrough"| BB118
    BB51 -->|"branch false"| BB114
    BB51 -->|"branch true"| BB52
    BB52 -->|"branch false"| BB54
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"fallthrough"| BB118
    BB60 -->|"branch false"| BB61
    BB61 -->|"branch false"| BB62
    BB62 -->|"branch false"| BB63
    BB67 -->|"branch false"| BB68
    BB68 -->|"branch false"| BB69
    BB69 -->|"branch false"| BB70
    BB70 -->|"branch false"| BB71
    BB71 -->|"branch false"| BB72
    BB84 -->|"branch false"| BB86
    BB86 -->|"fallthrough"| BB118
    BB89 -->|"branch false"| BB90
    BB90 -->|"branch false"| BB91
    BB94 -->|"branch false"| BB97
    BB94 -->|"branch true"| BB95
    BB95 -->|"branch false"| BB97
    BB97 -->|"branch false"| BB114
    BB97 -->|"branch true"| BB98
    BB98 -->|"branch false"| BB100
    BB100 -->|"branch false"| BB114
    BB100 -->|"branch true"| BB101
    BB101 -->|"fallthrough"| BB118
    BB102 -->|"branch false"| BB103
    BB105 -->|"branch false"| BB106
    BB108 -->|"branch false"| BB109
    BB111 -->|"branch false"| BB113
    BB113 -->|"branch false"| BB115
    BB113 -->|"branch true"| BB114
    BB114 -->|"fallthrough"| BB118
    BB115 -->|"branch false"| BB117
    BB117 -->|"fallthrough"| BB118
    BB119 -->|"branch false"| BB122
    BB119 -->|"branch true"| BB120
    BB120 -->|"branch false"| BB122
    BB120 -->|"branch true"| BB121
    BB125 -->|"branch false"| BB126
    BB126 -->|"branch false"| BB127
    BB127 -->|"branch false"| BB128
    BB128 -->|"branch false"| BB129
    BB129 -->|"branch false"| BB130
    BB130 -->|"branch false"| BB132
    BB130 -->|"branch true"| BB131
    BB131 -->|"fallthrough"| BB133
    BB132 -->|"fallthrough"| BB133
    MORE["... 12 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x550bf4 | 0x550c38 | 0 | 2 |
| 1 | 0x550c54 | 0x550c54 | 1 | 1 |
| 2 | 0x550c3c | 0x550c50 | 1 | 1 |
| 3 | 0x550c58 | 0x550c94 | 2 | 61 |
| 4 | 0x5517ec | 0x551800 | 1 | 1 |
| 5 | 0x5517d8 | 0x5517e8 | 1 | 1 |
| 6 | 0x5517bc | 0x5517d4 | 1 | 1 |
| 7 | 0x55179c | 0x5517b8 | 1 | 1 |
| 8 | 0x55177c | 0x551798 | 1 | 1 |
| 9 | 0x55175c | 0x551778 | 1 | 0 |
| 10 | 0x55173c | 0x551758 | 1 | 0 |
| 11 | 0x551708 | 0x55172c | 1 | 1 |
| 12 | 0x551690 | 0x551694 | 1 | 2 |
| 13 | 0x551898 | 0x5518ac | 1 | 0 |
| 14 | 0x551698 | 0x5516a0 | 1 | 2 |
| 15 | 0x5516a4 | 0x5516a8 | 1 | 2 |
| 16 | 0x55186c | 0x551890 | 1 | 1 |
| 17 | 0x5516ac | 0x5516b0 | 1 | 2 |
| 18 | 0x551898 | 0x5518ac | 1 | 0 |
| 19 | 0x5516b4 | 0x5516fc | 1 | 1 |
| 20 | 0x551670 | 0x55168c | 1 | 0 |
| 21 | 0x55165c | 0x55166c | 1 | 1 |
| 22 | 0x551638 | 0x55163c | 1 | 2 |
| 23 | 0x551640 | 0x5518ac | 1 | 0 |
| 24 | 0x551898 | 0x5518ac | 1 | 0 |
| 25 | 0x551624 | 0x551634 | 1 | 1 |
| 26 | 0x551604 | 0x551620 | 1 | 0 |
| 27 | 0x5515e4 | 0x551600 | 1 | 0 |
| 28 | 0x5515a8 | 0x5515ac | 1 | 2 |
| 29 | 0x551898 | 0x5518ac | 1 | 0 |
| 30 | 0x5515b0 | 0x5515b8 | 1 | 2 |
| 31 | 0x5515bc | 0x5515c0 | 1 | 2 |
| 32 | 0x551898 | 0x5518ac | 1 | 0 |
| 33 | 0x5515c4 | 0x5515e0 | 1 | 1 |
| 34 | 0x551548 | 0x551558 | 1 | 2 |
| 35 | 0x55155c | 0x551564 | 1 | 2 |
| 36 | 0x551860 | 0x5518ac | 1 | 0 |
| 37 | 0x551568 | 0x55156c | 1 | 2 |
| 38 | 0x551570 | 0x5518ac | 1 | 0 |
| 39 | 0x551898 | 0x5518ac | 1 | 0 |
| 40 | 0x551898 | 0x5518ac | 1 | 0 |
| 41 | 0x551520 | 0x551528 | 1 | 2 |
| 42 | 0x55152c | 0x551530 | 1 | 2 |
| 43 | 0x551898 | 0x5518ac | 1 | 0 |
| 44 | 0x551534 | 0x551544 | 1 | 1 |
| 45 | 0x5514e4 | 0x5514ec | 1 | 2 |
| 46 | 0x5514f0 | 0x551504 | 1 | 2 |
| 47 | 0x551508 | 0x5518ac | 1 | 0 |
| 48 | 0x551898 | 0x5518ac | 1 | 0 |
| 49 | 0x551804 | 0x551814 | 1 | 1 |
| 50 | 0x5514c0 | 0x5514e0 | 1 | 0 |
| 51 | 0x550d5c | 0x550d64 | 1 | 2 |
| 52 | 0x550d68 | 0x550d6c | 1 | 2 |
| 53 | 0x551898 | 0x5518ac | 1 | 0 |
| 54 | 0x550d70 | 0x550da0 | 1 | 1 |
| 55 | 0x551730 | 0x551738 | 2 | 1 |
| 56 | 0x5514a0 | 0x5514bc | 1 | 0 |
| 57 | 0x551480 | 0x55149c | 1 | 0 |
| 58 | 0x55145c | 0x55147c | 1 | 0 |
| 59 | 0x551438 | 0x551458 | 1 | 0 |
| 60 | 0x5513b8 | 0x5513c0 | 1 | 2 |
| 61 | 0x5513c4 | 0x5513c8 | 1 | 2 |
| 62 | 0x5513cc | 0x5513d4 | 1 | 2 |
| 63 | 0x5513d8 | 0x5518ac | 1 | 0 |
| 64 | 0x551898 | 0x5518ac | 1 | 0 |
| 65 | 0x551898 | 0x5518ac | 1 | 0 |
| 66 | 0x551898 | 0x5518ac | 1 | 0 |
| 67 | 0x55135c | 0x551360 | 1 | 2 |
| 68 | 0x551364 | 0x55136c | 1 | 2 |
| 69 | 0x551370 | 0x551370 | 1 | 2 |
| 70 | 0x551374 | 0x55137c | 1 | 2 |
| 71 | 0x551380 | 0x55138c | 1 | 2 |
| 72 | 0x551390 | 0x5518ac | 1 | 0 |
| 73 | 0x551898 | 0x5518ac | 1 | 0 |
| 74 | 0x551898 | 0x5518ac | 1 | 0 |
| 75 | 0x551898 | 0x5518ac | 1 | 0 |
| 76 | 0x551898 | 0x5518ac | 1 | 0 |
| 77 | 0x551898 | 0x5518ac | 1 | 0 |
| 78 | 0x55133c | 0x551358 | 1 | 0 |
| 79 | 0x55131c | 0x551338 | 1 | 0 |
| 80 | 0x550d3c | 0x550d58 | 1 | 0 |
| 81 | 0x550d1c | 0x550d38 | 1 | 0 |
| 82 | 0x550cfc | 0x550d18 | 1 | 0 |
| 83 | 0x5512fc | 0x551318 | 1 | 0 |
| 84 | 0x5512d4 | 0x5512dc | 1 | 2 |
| 85 | 0x551898 | 0x5518ac | 1 | 0 |
| 86 | 0x5512e0 | 0x5512f8 | 1 | 1 |
| 87 | 0x5512b4 | 0x5512d0 | 1 | 0 |
| 88 | 0x551290 | 0x5512b0 | 1 | 0 |
| 89 | 0x551260 | 0x551268 | 1 | 2 |
| 90 | 0x55126c | 0x551270 | 1 | 2 |
| 91 | 0x551274 | 0x5518ac | 1 | 0 |
| 92 | 0x551898 | 0x5518ac | 1 | 0 |
| 93 | 0x551898 | 0x5518ac | 1 | 0 |
| 94 | 0x550c98 | 0x550cac | 1 | 2 |
| 95 | 0x550cb0 | 0x550cb4 | 1 | 2 |
| 96 | 0x551898 | 0x5518ac | 1 | 0 |
| 97 | 0x550cb8 | 0x550cc0 | 2 | 2 |
| 98 | 0x550cc4 | 0x550cc8 | 1 | 2 |
| 99 | 0x551898 | 0x5518ac | 1 | 0 |
| 100 | 0x550ccc | 0x550cdc | 1 | 2 |
| 101 | 0x550ce0 | 0x550cf8 | 1 | 1 |
| 102 | 0x5511f4 | 0x5511f8 | 1 | 2 |
| 103 | 0x5511fc | 0x5518ac | 1 | 0 |
| 104 | 0x551898 | 0x5518ac | 1 | 0 |
| 105 | 0x551164 | 0x551168 | 1 | 2 |
| 106 | 0x55116c | 0x5518ac | 1 | 0 |
| 107 | 0x551898 | 0x5518ac | 1 | 0 |
| 108 | 0x5510dc | 0x5510e0 | 1 | 2 |
| 109 | 0x5510e4 | 0x5518ac | 1 | 0 |
| 110 | 0x551898 | 0x5518ac | 1 | 0 |
| 111 | 0x55109c | 0x5510a0 | 1 | 2 |
| 112 | 0x551898 | 0x5518ac | 1 | 0 |
| 113 | 0x5510a4 | 0x5510ac | 1 | 2 |
| 114 | 0x551700 | 0x551704 | 7 | 1 |
| 115 | 0x5510b0 | 0x5510b4 | 1 | 2 |
| 116 | 0x551898 | 0x5518ac | 1 | 0 |
| 117 | 0x5510b8 | 0x5510d8 | 1 | 1 |
| 118 | 0x551894 | 0x551894 | 17 | 1 |
| 119 | 0x551074 | 0x551078 | 1 | 2 |
| 120 | 0x55107c | 0x551090 | 1 | 2 |
| 121 | 0x551818 | 0x5518ac | 1 | 0 |
| 122 | 0x551094 | 0x5518ac | 2 | 0 |
| 123 | 0x551058 | 0x551070 | 1 | 0 |
| 124 | 0x551038 | 0x551054 | 1 | 0 |
| 125 | 0x550fcc | 0x550fd0 | 1 | 2 |
| 126 | 0x550fd4 | 0x550fd8 | 1 | 2 |
| 127 | 0x550fdc | 0x550fe8 | 1 | 2 |
| 128 | 0x550fec | 0x550ff0 | 1 | 2 |
| 129 | 0x550ff4 | 0x551024 | 1 | 2 |
| 130 | 0x551028 | 0x55102c | 1 | 2 |
| 131 | 0x5518b0 | 0x5518b0 | 1 | 1 |
| 132 | 0x551030 | 0x551034 | 1 | 1 |
| 133 | 0x5518b4 | 0x5518cc | 2 | 0 |
| 134 | 0x551898 | 0x5518ac | 1 | 0 |
| 135 | 0x551898 | 0x5518ac | 1 | 0 |
| 136 | 0x551898 | 0x5518ac | 1 | 0 |
| 137 | 0x551898 | 0x5518ac | 1 | 0 |
| 138 | 0x551898 | 0x5518ac | 1 | 0 |
| 139 | 0x550fac | 0x550fc8 | 1 | 0 |
| 140 | 0x551898 | 0x5518ac | 2 | 0 |
| 141 | 0x550f88 | 0x550fa8 | 1 | 0 |
| 142 | 0x550f68 | 0x550f84 | 1 | 0 |
| 143 | 0x550f48 | 0x550f64 | 1 | 0 |
| 144 | 0x550f20 | 0x5518ac | 1 | 0 |
| 145 | 0x550ef8 | 0x550f1c | 1 | 0 |
| 146 | 0x550ed8 | 0x550ef4 | 1 | 0 |
| 147 | 0x550eb8 | 0x550ed4 | 1 | 0 |
| 148 | 0x550e90 | 0x550eb4 | 1 | 0 |
| 149 | 0x550e34 | 0x550e34 | 1 | 2 |
| 150 | 0x550e38 | 0x550e44 | 1 | 2 |
| 151 | 0x550e48 | 0x550e50 | 1 | 2 |
| 152 | 0x550e54 | 0x550e64 | 1 | 2 |
| 153 | 0x550e68 | 0x5518ac | 1 | 0 |
| 154 | 0x551898 | 0x5518ac | 1 | 0 |
| 155 | 0x551898 | 0x5518ac | 1 | 0 |
| 156 | 0x551898 | 0x5518ac | 1 | 0 |
| 157 | 0x551898 | 0x5518ac | 1 | 0 |
| 158 | 0x550e14 | 0x550e30 | 1 | 0 |
| 159 | 0x550dec | 0x550e10 | 1 | 0 |
| 160 | 0x550dc8 | 0x550de8 | 1 | 0 |
| 161 | 0x550da4 | 0x550dc4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 127 | **Edges:** 206

```mermaid
flowchart TD
    BB0["Block 0\n0x550bf4\n0x550c3b"]
    BB1["Block 1\n0x550c3c\n0x550c53"]
    BB2["Block 2\n0x550c54\n0x550c57"]
    BB3["Block 3\n0x550c58\n0x550c83"]
    BB4["Block 4\n0x550c84\n0x550c93"]
    BB5["Block 5\n0x550c94\n0x550c97"]
    BB6["Block 6\n0x550c98\n0x550caf"]
    BB7["Block 7\n0x550cb0\n0x550cb7"]
    BB8["Block 8\n0x550cb8\n0x550cc3"]
    BB9["Block 9\n0x550cc4\n0x550ccb"]
    BB10["Block 10\n0x550ccc\n0x550cdf"]
    BB11["Block 11\n0x550ce0\n0x550cfb"]
    BB12["Block 12\n0x550cfc\n0x550d1b"]
    BB13["Block 13\n0x550d1c\n0x550d3b"]
    BB14["Block 14\n0x550d3c\n0x550d5b"]
    BB15["Block 15\n0x550d5c\n0x550d67"]
    BB16["Block 16\n0x550d68\n0x550d6f"]
    BB17["Block 17\n0x550d70\n0x550da3"]
    BB18["Block 18\n0x550da4\n0x550dc7"]
    BB19["Block 19\n0x550dc8\n0x550deb"]
    BB20["Block 20\n0x550dec\n0x550e13"]
    BB21["Block 21\n0x550e14\n0x550e33"]
    BB22["Block 22\n0x550e34\n0x550e37"]
    BB23["Block 23\n0x550e38\n0x550e47"]
    BB24["Block 24\n0x550e48\n0x550e53"]
    BB25["Block 25\n0x550e54\n0x550e67"]
    BB26["Block 26\n0x550e68\n0x550e8f"]
    BB27["Block 27\n0x550e90\n0x550eb7"]
    BB28["Block 28\n0x550eb8\n0x550ed7"]
    BB29["Block 29\n0x550ed8\n0x550ef7"]
    BB30["Block 30\n0x550ef8\n0x550f1f"]
    BB31["Block 31\n0x550f20\n0x550f47"]
    BB32["Block 32\n0x550f48\n0x550f67"]
    BB33["Block 33\n0x550f68\n0x550f87"]
    BB34["Block 34\n0x550f88\n0x550fab"]
    BB35["Block 35\n0x550fac\n0x550fcb"]
    BB36["Block 36\n0x550fcc\n0x550fd3"]
    BB37["Block 37\n0x550fd4\n0x550fdb"]
    BB38["Block 38\n0x550fdc\n0x550feb"]
    BB39["Block 39\n0x550fec\n0x550ff3"]
    BB40["Block 40\n0x550ff4\n0x551027"]
    BB41["Block 41\n0x551028\n0x55102f"]
    BB42["Block 42\n0x551030\n0x551037"]
    BB43["Block 43\n0x551038\n0x551057"]
    BB44["Block 44\n0x551058\n0x551073"]
    BB45["Block 45\n0x551074\n0x55107b"]
    BB46["Block 46\n0x55107c\n0x551093"]
    BB47["Block 47\n0x551094\n0x55109b"]
    BB48["Block 48\n0x55109c\n0x5510a3"]
    BB49["Block 49\n0x5510a4\n0x5510af"]
    BB50["Block 50\n0x5510b0\n0x5510b7"]
    BB51["Block 51\n0x5510b8\n0x5510db"]
    BB52["Block 52\n0x5510dc\n0x5510e3"]
    BB53["Block 53\n0x5510e4\n0x551163"]
    BB54["Block 54\n0x551164\n0x55116b"]
    BB55["Block 55\n0x55116c\n0x5511f3"]
    BB56["Block 56\n0x5511f4\n0x5511fb"]
    BB57["Block 57\n0x5511fc\n0x55125f"]
    BB58["Block 58\n0x551260\n0x55126b"]
    BB59["Block 59\n0x55126c\n0x551273"]
    BB60["Block 60\n0x551274\n0x55128f"]
    BB61["Block 61\n0x551290\n0x5512b3"]
    BB62["Block 62\n0x5512b4\n0x5512d3"]
    BB63["Block 63\n0x5512d4\n0x5512df"]
    BB64["Block 64\n0x5512e0\n0x5512fb"]
    BB65["Block 65\n0x5512fc\n0x55131b"]
    BB66["Block 66\n0x55131c\n0x55133b"]
    BB67["Block 67\n0x55133c\n0x55135b"]
    BB68["Block 68\n0x55135c\n0x551363"]
    BB69["Block 69\n0x551364\n0x55136f"]
    BB70["Block 70\n0x551370\n0x551373"]
    BB71["Block 71\n0x551374\n0x55137f"]
    BB72["Block 72\n0x551380\n0x55138f"]
    BB73["Block 73\n0x551390\n0x5513b7"]
    BB74["Block 74\n0x5513b8\n0x5513c3"]
    BB75["Block 75\n0x5513c4\n0x5513cb"]
    BB76["Block 76\n0x5513cc\n0x5513d7"]
    BB77["Block 77\n0x5513d8\n0x551437"]
    BB78["Block 78\n0x551438\n0x55145b"]
    BB79["Block 79\n0x55145c\n0x55147f"]
    BB80["Block 80\n0x551480\n0x55149f"]
    BB81["Block 81\n0x5514a0\n0x5514bf"]
    BB82["Block 82\n0x5514c0\n0x5514e3"]
    BB83["Block 83\n0x5514e4\n0x5514ef"]
    BB84["Block 84\n0x5514f0\n0x551507"]
    BB85["Block 85\n0x551508\n0x55151f"]
    BB86["Block 86\n0x551520\n0x55152b"]
    BB87["Block 87\n0x55152c\n0x551533"]
    BB88["Block 88\n0x551534\n0x551547"]
    BB89["Block 89\n0x551548\n0x55155b"]
    BB90["Block 90\n0x55155c\n0x551567"]
    BB91["Block 91\n0x551568\n0x55156f"]
    BB92["Block 92\n0x551570\n0x5515a7"]
    BB93["Block 93\n0x5515a8\n0x5515af"]
    BB94["Block 94\n0x5515b0\n0x5515bb"]
    BB95["Block 95\n0x5515bc\n0x5515c3"]
    BB96["Block 96\n0x5515c4\n0x5515e3"]
    BB97["Block 97\n0x5515e4\n0x551603"]
    BB98["Block 98\n0x551604\n0x551623"]
    BB99["Block 99\n0x551624\n0x551637"]
    BB100["Block 100\n0x551638\n0x55163f"]
    BB101["Block 101\n0x551640\n0x55165b"]
    BB102["Block 102\n0x55165c\n0x55166f"]
    BB103["Block 103\n0x551670\n0x55168f"]
    BB104["Block 104\n0x551690\n0x551697"]
    BB105["Block 105\n0x551698\n0x5516a3"]
    BB106["Block 106\n0x5516a4\n0x5516ab"]
    BB107["Block 107\n0x5516ac\n0x5516b3"]
    BB108["Block 108\n0x5516b4\n0x5516ff"]
    BB109["Block 109\n0x551700\n0x551707"]
    BB110["Block 110\n0x551708\n0x55172f"]
    BB111["Block 111\n0x551730\n0x55173b"]
    BB112["Block 112\n0x55173c\n0x55175b"]
    BB113["Block 113\n0x55175c\n0x55177b"]
    BB114["Block 114\n0x55177c\n0x55179b"]
    BB115["Block 115\n0x55179c\n0x5517bb"]
    BB116["Block 116\n0x5517bc\n0x5517d7"]
    BB117["Block 117\n0x5517d8\n0x5517eb"]
    BB118["Block 118\n0x5517ec\n0x551803"]
    BB119["Block 119\n0x551804\n0x551817"]
    BB120["Block 120\n0x551818\n0x55185f"]
    BB121["Block 121\n0x551860\n0x55186b"]
    BB122["Block 122\n0x55186c\n0x551893"]
    BB123["Block 123\n0x551894\n0x551897"]
    BB124["Block 124\n0x551898\n0x5518af"]
    BB125["Block 125\n0x5518b0\n0x5518b3"]
    BB126["Block 126\n0x5518b4\n0x5518cf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB124
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"COMPUTED JUMP"| BB18
    BB5 -->|"COMPUTED JUMP"| BB19
    BB5 -->|"COMPUTED JUMP"| BB20
    BB5 -->|"COMPUTED JUMP"| BB21
    BB5 -->|"COMPUTED JUMP"| BB22
    BB5 -->|"COMPUTED JUMP"| BB27
    BB5 -->|"COMPUTED JUMP"| BB28
    BB5 -->|"COMPUTED JUMP"| BB29
    BB5 -->|"COMPUTED JUMP"| BB30
    BB5 -->|"COMPUTED JUMP"| BB31
    BB5 -->|"COMPUTED JUMP"| BB32
    BB5 -->|"COMPUTED JUMP"| BB33
    BB5 -->|"COMPUTED JUMP"| BB34
    BB5 -->|"COMPUTED JUMP"| BB124
    BB5 -->|"COMPUTED JUMP"| BB35
    BB5 -->|"COMPUTED JUMP"| BB36
    BB5 -->|"COMPUTED JUMP"| BB43
    BB5 -->|"COMPUTED JUMP"| BB44
    BB5 -->|"COMPUTED JUMP"| BB45
    BB5 -->|"COMPUTED JUMP"| BB48
    BB5 -->|"COMPUTED JUMP"| BB52
    BB5 -->|"COMPUTED JUMP"| BB54
    BB5 -->|"COMPUTED JUMP"| BB56
    BB5 -->|"COMPUTED JUMP"| BB6
    BB5 -->|"COMPUTED JUMP"| BB58
    BB5 -->|"COMPUTED JUMP"| BB61
    BB5 -->|"COMPUTED JUMP"| BB62
    BB5 -->|"COMPUTED JUMP"| BB63
    BB5 -->|"COMPUTED JUMP"| BB65
    BB5 -->|"COMPUTED JUMP"| BB12
    BB5 -->|"COMPUTED JUMP"| BB13
    BB5 -->|"COMPUTED JUMP"| BB14
    BB5 -->|"COMPUTED JUMP"| BB66
    BB5 -->|"COMPUTED JUMP"| BB67
    BB5 -->|"COMPUTED JUMP"| BB68
    BB5 -->|"COMPUTED JUMP"| BB74
    BB5 -->|"COMPUTED JUMP"| BB78
    BB5 -->|"COMPUTED JUMP"| BB79
    BB5 -->|"COMPUTED JUMP"| BB80
    BB5 -->|"COMPUTED JUMP"| BB81
    BB5 -->|"COMPUTED JUMP"| BB15
    BB5 -->|"COMPUTED JUMP"| BB82
    BB5 -->|"COMPUTED JUMP"| BB83
    BB5 -->|"COMPUTED JUMP"| BB86
    BB5 -->|"COMPUTED JUMP"| BB89
    BB5 -->|"COMPUTED JUMP"| BB93
    BB5 -->|"COMPUTED JUMP"| BB97
    BB5 -->|"COMPUTED JUMP"| BB98
    BB5 -->|"COMPUTED JUMP"| BB99
    BB5 -->|"COMPUTED JUMP"| BB100
    BB5 -->|"COMPUTED JUMP"| BB102
    BB5 -->|"COMPUTED JUMP"| BB103
    BB5 -->|"COMPUTED JUMP"| BB104
    BB5 -->|"COMPUTED JUMP"| BB110
    BB5 -->|"COMPUTED JUMP"| BB112
    BB5 -->|"COMPUTED JUMP"| BB113
    BB5 -->|"COMPUTED JUMP"| BB114
    BB5 -->|"COMPUTED JUMP"| BB115
    BB5 -->|"COMPUTED JUMP"| BB116
    BB5 -->|"COMPUTED JUMP"| BB117
    BB5 -->|"COMPUTED JUMP"| BB118
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB124
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB109
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB124
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB109
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB123
    BB15 -->|"CONDITIONAL JUMP"| BB109
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB124
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB111
    BB22 -->|"CONDITIONAL JUMP"| BB124
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB124
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB124
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB124
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB124
    BB31 -->|"UNCONDITIONAL JUMP"| BB124
    BB36 -->|"CONDITIONAL JUMP"| BB124
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB124
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB124
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB124
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB124
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB125
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"UNCONDITIONAL JUMP"| BB126
    BB45 -->|"CONDITIONAL JUMP"| BB47
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB120
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"UNCONDITIONAL JUMP"| BB124
    BB48 -->|"CONDITIONAL JUMP"| BB124
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB109
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB124
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"UNCONDITIONAL JUMP"| BB123
    BB52 -->|"CONDITIONAL JUMP"| BB124
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"UNCONDITIONAL JUMP"| BB124
    BB54 -->|"CONDITIONAL JUMP"| BB124
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"UNCONDITIONAL JUMP"| BB124
    BB56 -->|"CONDITIONAL JUMP"| BB124
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"UNCONDITIONAL JUMP"| BB124
    BB58 -->|"CONDITIONAL JUMP"| BB124
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB124
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"UNCONDITIONAL JUMP"| BB124
    BB63 -->|"CONDITIONAL JUMP"| BB124
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"UNCONDITIONAL JUMP"| BB123
    BB68 -->|"CONDITIONAL JUMP"| BB124
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB124
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB124
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB124
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB124
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"UNCONDITIONAL JUMP"| BB124
    BB74 -->|"CONDITIONAL JUMP"| BB124
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"CONDITIONAL JUMP"| BB124
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"CONDITIONAL JUMP"| BB124
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"UNCONDITIONAL JUMP"| BB124
    BB83 -->|"CONDITIONAL JUMP"| BB119
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"CONDITIONAL JUMP"| BB124
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"UNCONDITIONAL JUMP"| BB124
    BB86 -->|"CONDITIONAL JUMP"| BB109
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"CONDITIONAL JUMP"| BB124
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"UNCONDITIONAL JUMP"| BB123
    BB89 -->|"CONDITIONAL JUMP"| BB124
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"CONDITIONAL JUMP"| BB121
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"CONDITIONAL JUMP"| BB124
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"UNCONDITIONAL JUMP"| BB124
    BB93 -->|"CONDITIONAL JUMP"| BB124
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"CONDITIONAL JUMP"| BB109
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"CONDITIONAL JUMP"| BB124
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"UNCONDITIONAL JUMP"| BB123
    BB99 -->|"UNCONDITIONAL JUMP"| BB123
    BB100 -->|"CONDITIONAL JUMP"| BB124
    BB100 -->|"FALL THROUGH"| BB101
    BB101 -->|"UNCONDITIONAL JUMP"| BB124
    BB102 -->|"UNCONDITIONAL JUMP"| BB123
    BB104 -->|"CONDITIONAL JUMP"| BB124
    BB104 -->|"FALL THROUGH"| BB105
    BB105 -->|"CONDITIONAL JUMP"| BB109
    BB105 -->|"FALL THROUGH"| BB106
    BB106 -->|"CONDITIONAL JUMP"| BB122
    BB106 -->|"FALL THROUGH"| BB107
    BB107 -->|"CONDITIONAL JUMP"| BB124
    BB107 -->|"FALL THROUGH"| BB108
    BB108 -->|"UNCONDITIONAL JUMP"| BB123
    BB109 -->|"UNCONDITIONAL JUMP"| BB123
    BB110 -->|"FALL THROUGH"| BB111
    BB111 -->|"UNCONDITIONAL JUMP"| BB123
    BB114 -->|"UNCONDITIONAL JUMP"| BB123
    BB115 -->|"UNCONDITIONAL JUMP"| BB123
    BB116 -->|"UNCONDITIONAL JUMP"| BB123
    BB117 -->|"UNCONDITIONAL JUMP"| BB123
    BB118 -->|"UNCONDITIONAL JUMP"| BB123
    BB119 -->|"UNCONDITIONAL JUMP"| BB123
    BB120 -->|"UNCONDITIONAL JUMP"| BB124
    BB121 -->|"UNCONDITIONAL JUMP"| BB124
    BB122 -->|"FALL THROUGH"| BB123
    BB123 -->|"FALL THROUGH"| BB124
    BB125 -->|"FALL THROUGH"| BB126
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x550bf4 | 0x550c3b | 18 |
| 1 | 0x550c3c | 0x550c53 | 6 |
| 2 | 0x550c54 | 0x550c57 | 1 |
| 3 | 0x550c58 | 0x550c83 | 11 |
| 4 | 0x550c84 | 0x550c93 | 4 |
| 5 | 0x550c94 | 0x550c97 | 1 |
| 6 | 0x550c98 | 0x550caf | 6 |
| 7 | 0x550cb0 | 0x550cb7 | 2 |
| 8 | 0x550cb8 | 0x550cc3 | 3 |
| 9 | 0x550cc4 | 0x550ccb | 2 |
| 10 | 0x550ccc | 0x550cdf | 5 |
| 11 | 0x550ce0 | 0x550cfb | 7 |
| 12 | 0x550cfc | 0x550d1b | 8 |
| 13 | 0x550d1c | 0x550d3b | 8 |
| 14 | 0x550d3c | 0x550d5b | 8 |
| 15 | 0x550d5c | 0x550d67 | 3 |
| 16 | 0x550d68 | 0x550d6f | 2 |
| 17 | 0x550d70 | 0x550da3 | 13 |
| 18 | 0x550da4 | 0x550dc7 | 9 |
| 19 | 0x550dc8 | 0x550deb | 9 |
| 20 | 0x550dec | 0x550e13 | 10 |
| 21 | 0x550e14 | 0x550e33 | 8 |
| 22 | 0x550e34 | 0x550e37 | 1 |
| 23 | 0x550e38 | 0x550e47 | 4 |
| 24 | 0x550e48 | 0x550e53 | 3 |
| 25 | 0x550e54 | 0x550e67 | 5 |
| 26 | 0x550e68 | 0x550e8f | 10 |
| 27 | 0x550e90 | 0x550eb7 | 10 |
| 28 | 0x550eb8 | 0x550ed7 | 8 |
| 29 | 0x550ed8 | 0x550ef7 | 8 |
| 30 | 0x550ef8 | 0x550f1f | 10 |
| 31 | 0x550f20 | 0x550f47 | 10 |
| 32 | 0x550f48 | 0x550f67 | 8 |
| 33 | 0x550f68 | 0x550f87 | 8 |
| 34 | 0x550f88 | 0x550fab | 9 |
| 35 | 0x550fac | 0x550fcb | 8 |
| 36 | 0x550fcc | 0x550fd3 | 2 |
| 37 | 0x550fd4 | 0x550fdb | 2 |
| 38 | 0x550fdc | 0x550feb | 4 |
| 39 | 0x550fec | 0x550ff3 | 2 |
| 40 | 0x550ff4 | 0x551027 | 13 |
| 41 | 0x551028 | 0x55102f | 2 |
| 42 | 0x551030 | 0x551037 | 2 |
| 43 | 0x551038 | 0x551057 | 8 |
| 44 | 0x551058 | 0x551073 | 7 |
| 45 | 0x551074 | 0x55107b | 2 |
| 46 | 0x55107c | 0x551093 | 6 |
| 47 | 0x551094 | 0x55109b | 2 |
| 48 | 0x55109c | 0x5510a3 | 2 |
| 49 | 0x5510a4 | 0x5510af | 3 |
| 50 | 0x5510b0 | 0x5510b7 | 2 |
| 51 | 0x5510b8 | 0x5510db | 9 |
| 52 | 0x5510dc | 0x5510e3 | 2 |
| 53 | 0x5510e4 | 0x551163 | 32 |
| 54 | 0x551164 | 0x55116b | 2 |
| 55 | 0x55116c | 0x5511f3 | 34 |
| 56 | 0x5511f4 | 0x5511fb | 2 |
| 57 | 0x5511fc | 0x55125f | 25 |
| 58 | 0x551260 | 0x55126b | 3 |
| 59 | 0x55126c | 0x551273 | 2 |
| 60 | 0x551274 | 0x55128f | 7 |
| 61 | 0x551290 | 0x5512b3 | 9 |
| 62 | 0x5512b4 | 0x5512d3 | 8 |
| 63 | 0x5512d4 | 0x5512df | 3 |
| 64 | 0x5512e0 | 0x5512fb | 7 |
| 65 | 0x5512fc | 0x55131b | 8 |
| 66 | 0x55131c | 0x55133b | 8 |
| 67 | 0x55133c | 0x55135b | 8 |
| 68 | 0x55135c | 0x551363 | 2 |
| 69 | 0x551364 | 0x55136f | 3 |
| 70 | 0x551370 | 0x551373 | 1 |
| 71 | 0x551374 | 0x55137f | 3 |
| 72 | 0x551380 | 0x55138f | 4 |
| 73 | 0x551390 | 0x5513b7 | 10 |
| 74 | 0x5513b8 | 0x5513c3 | 3 |
| 75 | 0x5513c4 | 0x5513cb | 2 |
| 76 | 0x5513cc | 0x5513d7 | 3 |
| 77 | 0x5513d8 | 0x551437 | 24 |
| 78 | 0x551438 | 0x55145b | 9 |
| 79 | 0x55145c | 0x55147f | 9 |
| 80 | 0x551480 | 0x55149f | 8 |
| 81 | 0x5514a0 | 0x5514bf | 8 |
| 82 | 0x5514c0 | 0x5514e3 | 9 |
| 83 | 0x5514e4 | 0x5514ef | 3 |
| 84 | 0x5514f0 | 0x551507 | 6 |
| 85 | 0x551508 | 0x55151f | 6 |
| 86 | 0x551520 | 0x55152b | 3 |
| 87 | 0x55152c | 0x551533 | 2 |
| 88 | 0x551534 | 0x551547 | 5 |
| 89 | 0x551548 | 0x55155b | 5 |
| 90 | 0x55155c | 0x551567 | 3 |
| 91 | 0x551568 | 0x55156f | 2 |
| 92 | 0x551570 | 0x5515a7 | 14 |
| 93 | 0x5515a8 | 0x5515af | 2 |
| 94 | 0x5515b0 | 0x5515bb | 3 |
| 95 | 0x5515bc | 0x5515c3 | 2 |
| 96 | 0x5515c4 | 0x5515e3 | 8 |
| 97 | 0x5515e4 | 0x551603 | 8 |
| 98 | 0x551604 | 0x551623 | 8 |
| 99 | 0x551624 | 0x551637 | 5 |
| 100 | 0x551638 | 0x55163f | 2 |
| 101 | 0x551640 | 0x55165b | 7 |
| 102 | 0x55165c | 0x55166f | 5 |
| 103 | 0x551670 | 0x55168f | 8 |
| 104 | 0x551690 | 0x551697 | 2 |
| 105 | 0x551698 | 0x5516a3 | 3 |
| 106 | 0x5516a4 | 0x5516ab | 2 |
| 107 | 0x5516ac | 0x5516b3 | 2 |
| 108 | 0x5516b4 | 0x5516ff | 19 |
| 109 | 0x551700 | 0x551707 | 2 |
| 110 | 0x551708 | 0x55172f | 10 |
| 111 | 0x551730 | 0x55173b | 3 |
| 112 | 0x55173c | 0x55175b | 8 |
| 113 | 0x55175c | 0x55177b | 8 |
| 114 | 0x55177c | 0x55179b | 8 |
| 115 | 0x55179c | 0x5517bb | 8 |
| 116 | 0x5517bc | 0x5517d7 | 7 |
| 117 | 0x5517d8 | 0x5517eb | 5 |
| 118 | 0x5517ec | 0x551803 | 6 |
| 119 | 0x551804 | 0x551817 | 5 |
| 120 | 0x551818 | 0x55185f | 18 |
| 121 | 0x551860 | 0x55186b | 3 |
| 122 | 0x55186c | 0x551893 | 10 |
| 123 | 0x551894 | 0x551897 | 1 |
| 124 | 0x551898 | 0x5518af | 6 |
| 125 | 0x5518b0 | 0x5518b3 | 1 |
| 126 | 0x5518b4 | 0x5518cf | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 3 | 6 |
| 3 | 7 |
| 3 | 8 |
| 3 | 9 |
| 3 | 10 |
| 3 | 11 |
| 3 | 12 |
| 12 | 14 |
| 14 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 19 |
| 3 | 20 |
| 3 | 21 |
| 3 | 22 |
| 22 | 23 |
| 3 | 25 |
| 3 | 26 |
| 3 | 27 |
| 3 | 28 |
| 28 | 30 |
| 30 | 31 |
| 31 | 33 |
| 3 | 34 |
| 34 | 35 |
| 35 | 36 |
| 35 | 37 |
| 37 | 38 |
| 3 | 41 |
| 41 | 42 |
| 42 | 44 |
| 3 | 45 |
| 45 | 46 |
| 46 | 47 |
| 45 | 49 |
| 3 | 50 |
| 3 | 51 |
| 51 | 52 |
| 52 | 54 |
| 3 | 55 |
| 3 | 56 |
| 3 | 57 |
| 3 | 58 |
| 3 | 59 |
| 3 | 60 |
| 60 | 61 |
| 61 | 62 |
| 62 | 63 |
| 3 | 67 |
| 67 | 68 |
| 68 | 69 |
| 69 | 70 |
| 70 | 71 |
| 71 | 72 |
| 3 | 78 |
| 3 | 79 |
| 3 | 80 |
| 3 | 81 |
| 3 | 82 |
| 3 | 83 |
| 3 | 84 |
| 84 | 86 |
| 3 | 87 |
| 3 | 88 |
| 3 | 89 |
| 89 | 90 |
| 90 | 91 |
| 3 | 94 |
| 94 | 95 |
| 94 | 97 |
| 97 | 98 |
| 98 | 100 |
| 100 | 101 |
| 3 | 102 |
| 102 | 103 |
| 3 | 105 |
| 105 | 106 |
| 3 | 108 |
| 108 | 109 |
| 3 | 111 |
| 111 | 113 |
| 3 | 114 |
| 113 | 115 |
| 115 | 117 |
| 3 | 118 |
| 3 | 119 |
| 119 | 120 |
| 120 | 121 |
| 119 | 122 |
| 3 | 123 |
| 3 | 124 |
| 3 | 125 |
| 125 | 126 |
| 126 | 127 |
| 127 | 128 |
| 128 | 129 |
| 129 | 130 |
| 130 | 131 |
| 130 | 132 |
| 130 | 133 |
| 3 | 139 |
| 3 | 141 |
| 3 | 142 |
| 3 | 143 |
| 3 | 144 |
| 3 | 145 |
| 3 | 146 |
| 3 | 147 |
| 3 | 148 |
| 3 | 149 |
| 149 | 150 |
| 150 | 151 |
| 151 | 152 |
| 152 | 153 |
| 3 | 157 |
| 3 | 158 |
| 3 | 159 |
| 3 | 160 |
| 3 | 161 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 3 | — | 61 | 0..60 | 161, 160, 159, 158, 149, 148, 147, 146, 145, 144, 143, 142, 141, 157, 139, 12... | out_edges=61 |
| jump_table_candidate | 3 | 0x550c94 | None | unknown |  | LOAD, PTRADD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEvent | CEvent * |
| parameter | pAbortedTaskEventResponse | CTask * |
| parameter | this | CEventHandler * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000043b, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000443, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (ram, 0x32cb00, 8) |
| call_arg | callee: (ram, 0x31ac20, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x324ce0, 8) |
| call_arg | callee: (ram, 0x32b4d0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x319400, 8) |
| call_arg | callee: (ram, 0x55781c, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x557708, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x558c84, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x328330, 8) |
| call_arg | callee: (ram, 0x551b7c, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x552030, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x552adc, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x5532c0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ComputeEventResponseTask["ComputeEventResponseTask"]
    HandleEvents_caller["HandleEvents"]
    HandleEvents_caller --> ComputeEventResponseTask
    ComputeEventResponseTask_caller["ComputeEventResponseTask"]
    ComputeEventResponseTask_caller --> ComputeEventResponseTask
    GetActiveTask_callee["GetActiveTask"]
    ComputeEventResponseTask -->|"call"| GetActiveTask_callee
    GetSimplestActiveTask_callee["GetSimplestActiveTask"]
    ComputeEventResponseTask -->|"call"| GetSimplestActiveTask_callee
    None_callee[""]
    ComputeEventResponseTask --->|"indirect"| None_callee
    None_callee[""]
    ComputeEventResponseTask --->|"indirect"| None_callee
    None_callee[""]
    ComputeEventResponseTask --->|"indirect"| None_callee
    GetPedAttractorManager_callee["GetPedAttractorManager"]
    ComputeEventResponseTask -->|"call"| GetPedAttractorManager_callee
    HasEmptySlot_callee["HasEmptySlot"]
    ComputeEventResponseTask -->|"call"| HasEmptySlot_callee
    operator_new_callee["operator_new"]
    ComputeEventResponseTask -->|"call"| operator_new_callee
    CTaskComplexUseEffect_callee["CTaskComplexUseEffect"]
    ComputeEventResponseTask -->|"call"| CTaskComplexUseEffect_callee
    ComputePedThreatResponse_callee["ComputePedThreatResponse"]
    ComputeEventResponseTask -->|"call"| ComputePedThreatResponse_callee
    ComputePedFriendResponse_callee["ComputePedFriendResponse"]
    ComputeEventResponseTask -->|"call"| ComputePedFriendResponse_callee
    ComputeVehicleDamageResponse_callee["ComputeVehicleDamageResponse"]
    ComputeEventResponseTask -->|"call"| ComputeVehicleDamageResponse_callee
    operator_new_callee["operator_new"]
    ComputeEventResponseTask -->|"call"| operator_new_callee
    CTaskComplexEvasiveDiveAndGetUp_callee["CTaskComplexEvasiveDiveAndGetUp"]
    ComputeEventResponseTask -->|"call"| CTaskComplexEvasiveDiveAndGetUp_callee
    ComputeVehicleCollisionResponse_callee["ComputeVehicleCollisionResponse"]
    ComputeEventResponseTask -->|"call"| ComputeVehicleCollisionResponse_callee
    ComputePedCollisionWithPedResponse_callee["ComputePedCollisionWithPedResponse"]
    ComputeEventResponseTask -->|"call"| ComputePedCollisionWithPedResponse_callee
    ComputePedCollisionWithPlayerResponse_callee["ComputePedCollisionWithPlayerResponse"]
    ComputeEventResponseTask -->|"call"| ComputePedCollisionWithPlayerResponse_callee
    ComputePlayerCollisionWithPedResponse_callee["ComputePlayerCollisionWithPedResponse"]
    ComputeEventResponseTask -->|"call"| ComputePlayerCollisionWithPedResponse_callee
    IsGoToTask_callee["IsGoToTask"]
    ComputeEventResponseTask -->|"call"| IsGoToTask_callee
    IsHeadOnCollision_callee["IsHeadOnCollision"]
    ComputeEventResponseTask -->|"call"| IsHeadOnCollision_callee
    operator_new_callee["operator_new"]
    ComputeEventResponseTask -->|"call"| operator_new_callee
    CTaskComplexWalkRoundObject_callee["CTaskComplexWalkRoundObject"]
    ComputeEventResponseTask -->|"call"| CTaskComplexWalkRoundObject_callee
    ComputeBuildingCollisionResponse_callee["ComputeBuildingCollisionResponse"]
    ComputeEventResponseTask -->|"call"| ComputeBuildingCollisionResponse_callee
    ComputeDraggedOutCarResponse_callee["ComputeDraggedOutCarResponse"]
    ComputeEventResponseTask -->|"call"| ComputeDraggedOutCarResponse_callee
    ComputeKnockOffBikeResponse_callee["ComputeKnockOffBikeResponse"]
    ComputeEventResponseTask -->|"call"| ComputeKnockOffBikeResponse_callee
    ComputeDamageResponse_callee["ComputeDamageResponse"]
    ComputeEventResponseTask -->|"call"| ComputeDamageResponse_callee
    operator_new_callee["operator_new"]
    ComputeEventResponseTask -->|"call"| operator_new_callee
    CTaskSimpleDead_callee["CTaskSimpleDead"]
    ComputeEventResponseTask -->|"call"| CTaskSimpleDead_callee
    ComputeDeadPedResponse_callee["ComputeDeadPedResponse"]
    ComputeEventResponseTask -->|"call"| ComputeDeadPedResponse_callee
    ComputeVehiclePotentialCollisionResponse_callee["ComputeVehiclePotentialCollisionResponse"]
    ComputeEventResponseTask -->|"call"| ComputeVehiclePotentialCollisionResponse_callee
    ComputePotentialPedCollideResponse_callee["ComputePotentialPedCollideResponse"]
    ComputeEventResponseTask -->|"call"| ComputePotentialPedCollideResponse_callee
    ComputeShotFiredResponse_callee["ComputeShotFiredResponse"]
    ComputeEventResponseTask -->|"call"| ComputeShotFiredResponse_callee
    operator_new_callee["operator_new"]
    ComputeEventResponseTask -->|"call"| operator_new_callee
    CTaskComplexLeaveCar_callee["CTaskComplexLeaveCar"]
    ComputeEventResponseTask -->|"call"| CTaskComplexLeaveCar_callee
    IsPlayer_callee["IsPlayer"]
    ComputeEventResponseTask -->|"call"| IsPlayer_callee
    ComputePedEnteredVehicleResponse_callee["ComputePedEnteredVehicleResponse"]
    ComputeEventResponseTask -->|"call"| ComputePedEnteredVehicleResponse_callee
    ComputeReviveResponse_callee["ComputeReviveResponse"]
    ComputeEventResponseTask -->|"call"| ComputeReviveResponse_callee
    FindTaskByType_callee["FindTaskByType"]
    ComputeEventResponseTask -->|"call"| FindTaskByType_callee
    operator_new_callee["operator_new"]
    ComputeEventResponseTask -->|"call"| operator_new_callee
    CTaskGangHasslePed_callee["CTaskGangHasslePed"]
    ComputeEventResponseTask -->|"call"| CTaskGangHasslePed_callee
    Add_callee["Add"]
    ComputeEventResponseTask -->|"call"| Add_callee
    operator_new_callee["operator_new"]
    ComputeEventResponseTask -->|"call"| operator_new_callee
    CTaskSimpleStandStill_callee["CTaskSimpleStandStill"]
    ComputeEventResponseTask -->|"call"| CTaskSimpleStandStill_callee
    LookAt_callee["LookAt"]
    ComputeEventResponseTask -->|"call"| LookAt_callee
    operator_new_callee["operator_new"]
    ComputeEventResponseTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    ComputeEventResponseTask -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    ComputeEventResponseTask -->|"call"| RegisterReference_callee
    Say_callee["Say"]
    ComputeEventResponseTask -->|"call"| Say_callee
    operator_new_callee["operator_new"]
    ComputeEventResponseTask -->|"call"| operator_new_callee
    CTaskComplexSmartFleeEntity_callee["CTaskComplexSmartFleeEntity"]
    ComputeEventResponseTask -->|"call"| CTaskComplexSmartFleeEntity_callee
    operator_new_callee["operator_new"]
    ComputeEventResponseTask -->|"call"| operator_new_callee
    CTaskComplexStealCar_callee["CTaskComplexStealCar"]
    ComputeEventResponseTask -->|"call"| CTaskComplexStealCar_callee
    ComputeGunAimedAtResponse_callee["ComputeGunAimedAtResponse"]
    ComputeEventResponseTask -->|"call"| ComputeGunAimedAtResponse_callee
    ComputeScriptCommandResponse_callee["ComputeScriptCommandResponse"]
    ComputeEventResponseTask -->|"call"| ComputeScriptCommandResponse_callee
    operator_new_callee["operator_new"]
    ComputeEventResponseTask -->|"call"| operator_new_callee
    CTaskComplexInAirAndLand_callee["CTaskComplexInAirAndLand"]
    ComputeEventResponseTask -->|"call"| CTaskComplexInAirAndLand_callee
    ComputeVehicleDiedResponse_callee["ComputeVehicleDiedResponse"]
    ComputeEventResponseTask -->|"call"| ComputeVehicleDiedResponse_callee
    ComputeSpecialResponse_callee["ComputeSpecialResponse"]
    ComputeEventResponseTask -->|"call"| ComputeSpecialResponse_callee
    ComputeGotKnockedOverByCarResponse_callee["ComputeGotKnockedOverByCarResponse"]
    ComputeEventResponseTask -->|"call"| ComputeGotKnockedOverByCarResponse_callee
    IsGoToTask_callee["IsGoToTask"]
    ComputeEventResponseTask -->|"call"| IsGoToTask_callee
    operator_new_callee["operator_new"]
    ComputeEventResponseTask -->|"call"| operator_new_callee
    CTaskComplexWalkRoundObject_callee["CTaskComplexWalkRoundObject"]
    ComputeEventResponseTask -->|"call"| CTaskComplexWalkRoundObject_callee
    operator_new_callee["operator_new"]
    ComputeEventResponseTask -->|"call"| operator_new_callee
    rand_callee["rand"]
    ComputeEventResponseTask -->|"call"| rand_callee
    CTaskComplexLeaveCar_callee["CTaskComplexLeaveCar"]
    ComputeEventResponseTask -->|"call"| CTaskComplexLeaveCar_callee
    ComputePotentialWalkIntoFireResponse_callee["ComputePotentialWalkIntoFireResponse"]
    ComputeEventResponseTask -->|"call"| ComputePotentialWalkIntoFireResponse_callee
    ComputeShotFiredWhizzedByResponse_callee["ComputeShotFiredWhizzedByResponse"]
    ComputeEventResponseTask -->|"call"| ComputeShotFiredWhizzedByResponse_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `HandleEvents` | `CEventHandler` | `0x55084c` |
| `ComputeEventResponseTask` | `CEventHandler` | `0x5518d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetActiveTask` | `CTaskManager` | `0x32cb00` | `0x550c30` | No | Yes | GetActiveTask |
| `GetSimplestActiveTask` | `CTaskManager` | `0x31ac20` | `0x550c48` | No | Yes | GetSimplestActiveTask |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x550c64` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x550c74` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x550ca8` | Yes | No |  |
| `GetPedAttractorManager` | `—` | `0x324ce0` | `0x550ccc` | No | Yes | GetPedAttractorManager |
| `HasEmptySlot` | `CPedAttractorManager` | `0x32b4d0` | `0x550cd8` | No | Yes | HasEmptySlot |
| `operator_new` | `CTask` | `0x32c460` | `0x550ce4` | No | Yes | operator_new |
| `CTaskComplexUseEffect` | `CTaskComplexUseEffect` | `0x319400` | `0x550cf4` | No | Yes | CTaskComplexUseEffect |
| `ComputePedThreatResponse` | `CEventHandler` | `0x55781c` | `0x550d18` | No | No |  |
| `ComputePedFriendResponse` | `CEventHandler` | `0x557708` | `0x550d38` | No | No |  |
| `ComputeVehicleDamageResponse` | `CEventHandler` | `0x558c84` | `0x550d58` | No | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x550d74` | No | Yes | operator_new |
| `CTaskComplexEvasiveDiveAndGetUp` | `CTaskComplexEvasiveDiveAndGetUp` | `0x328330` | `0x550d94` | No | Yes | CTaskComplexEvasiveDiveAndGetUp |
| `ComputeVehicleCollisionResponse` | `CEventHandler` | `0x551b7c` | `0x550dc4` | No | No |  |
| `ComputePedCollisionWithPedResponse` | `CEventHandler` | `0x552030` | `0x550de8` | No | No |  |
| `ComputePedCollisionWithPlayerResponse` | `CEventHandler` | `0x552adc` | `0x550e10` | No | No |  |
| `ComputePlayerCollisionWithPedResponse` | `CEventHandler` | `0x5532c0` | `0x550e30` | No | No |  |
| `IsGoToTask` | `CTask` | `0x31ec90` | `0x550e3c` | No | Yes | IsGoToTask |
| `IsHeadOnCollision` | `CEventObjectCollision` | `0x32ecc0` | `0x550e60` | No | Yes | IsHeadOnCollision |
| `operator_new` | `CTask` | `0x32c460` | `0x550e70` | No | Yes | operator_new |
| `CTaskComplexWalkRoundObject` | `CTaskComplexWalkRoundObject` | `0x31f190` | `0x550e84` | No | Yes | CTaskComplexWalkRoundObject |
| `ComputeBuildingCollisionResponse` | `CEventHandler` | `0x553930` | `0x550eb4` | No | No |  |
| `ComputeDraggedOutCarResponse` | `CEventHandler` | `0x553e4c` | `0x550ed4` | No | No |  |
| `ComputeKnockOffBikeResponse` | `CEventHandler` | `0x5568b4` | `0x550ef4` | No | No |  |
| `ComputeDamageResponse` | `CEventHandler` | `0x5545f0` | `0x550f1c` | No | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x550f2c` | No | Yes | operator_new |
| `CTaskSimpleDead` | `CTaskSimpleDead` | `0x323100` | `0x550f3c` | No | Yes | CTaskSimpleDead |
| `ComputeDeadPedResponse` | `CEventHandler` | `0x555000` | `0x550f64` | No | No |  |
| `ComputeVehiclePotentialCollisionResponse` | `CEventHandler` | `0x555220` | `0x550f84` | No | No |  |
| `ComputePotentialPedCollideResponse` | `CEventHandler` | `0x5563dc` | `0x550fa8` | No | No |  |
| `ComputeShotFiredResponse` | `CEventHandler` | `0x555ad0` | `0x550fc8` | No | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x550ff8` | No | Yes | operator_new |
| `CTaskComplexLeaveCar` | `CTaskComplexLeaveCar` | `0x32f480` | `0x551014` | No | Yes | CTaskComplexLeaveCar |
| `IsPlayer` | `CPed` | `0x328750` | `0x551020` | No | Yes | IsPlayer |
| `ComputePedEnteredVehicleResponse` | `CEventHandler` | `0x556598` | `0x551054` | No | No |  |
| `ComputeReviveResponse` | `CEventHandler` | `0x555f34` | `0x551070` | No | No |  |
| `FindTaskByType` | `CPedIntelligence` | `0x328e20` | `0x55108c` | No | Yes | FindTaskByType |
| `operator_new` | `CTask` | `0x32c460` | `0x5510bc` | No | Yes | operator_new |
| `CTaskGangHasslePed` | `CTaskGangHasslePed` | `0x3286a0` | `0x5510d4` | No | Yes | CTaskGangHasslePed |
| `Add` | `CInterestingEvents` | `0x329860` | `0x5510f4` | No | Yes | Add |
| `operator_new` | `CTask` | `0x32c460` | `0x5510fc` | No | Yes | operator_new |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x551114` | No | Yes | CTaskSimpleStandStill |
| `LookAt` | `IKChainManager_c` | `0x31ff90` | `0x55115c` | No | Yes | LookAt |
| `operator_new` | `CTask` | `0x32c460` | `0x551170` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x551178` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x5511e8` | No | Yes | RegisterReference |
| `Say` | `CPed` | `0x325d10` | `0x551218` | No | Yes | Say |
| `operator_new` | `CTask` | `0x32c460` | `0x551220` | No | Yes | operator_new |
| `CTaskComplexSmartFleeEntity` | `CTaskComplexSmartFleeEntity` | `0x330600` | `0x551254` | No | Yes | CTaskComplexSmartFleeEntity |
| `operator_new` | `CTask` | `0x32c460` | `0x551278` | No | Yes | operator_new |
| `CTaskComplexStealCar` | `CTaskComplexStealCar` | `0x319750` | `0x551284` | No | Yes | CTaskComplexStealCar |
| `ComputeGunAimedAtResponse` | `CEventHandler` | `0x556f84` | `0x5512b0` | No | No |  |
| `ComputeScriptCommandResponse` | `CEventHandler` | `0x5574e4` | `0x5512d0` | No | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x5512e4` | No | Yes | operator_new |
| `CTaskComplexInAirAndLand` | `CTaskComplexInAirAndLand` | `0x320490` | `0x5512f4` | No | Yes | CTaskComplexInAirAndLand |
| `ComputeVehicleDiedResponse` | `CEventHandler` | `0x557658` | `0x551318` | No | No |  |
| `ComputeSpecialResponse` | `CEventHandler` | `0x5590d4` | `0x551338` | No | No |  |
| `ComputeGotKnockedOverByCarResponse` | `CEventHandler` | `0x5593ec` | `0x551358` | No | No |  |
| `IsGoToTask` | `CTask` | `0x31ec90` | `0x551384` | No | Yes | IsGoToTask |
| `operator_new` | `CTask` | `0x32c460` | `0x551398` | No | Yes | operator_new |
| `CTaskComplexWalkRoundObject` | `CTaskComplexWalkRoundObject` | `0x31f190` | `0x5513ac` | No | Yes | CTaskComplexWalkRoundObject |
| `operator_new` | `CTask` | `0x32c460` | `0x5513dc` | No | Yes | operator_new |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x5513ec` | No | Yes | rand |
| `CTaskComplexLeaveCar` | `CTaskComplexLeaveCar` | `0x32f480` | `0x55142c` | No | Yes | CTaskComplexLeaveCar |
| `ComputePotentialWalkIntoFireResponse` | `CEventHandler` | `0x5596c4` | `0x551458` | No | No |  |
| `ComputeShotFiredWhizzedByResponse` | `CEventHandler` | `0x5597e4` | `0x55147c` | No | No |  |
| `ComputeLowAngerAtPlayerResponse` | `CEventHandler` | `0x558358` | `0x55149c` | No | No |  |
| `ComputeHighAngerAtPlayerResponse` | `CEventHandler` | `0x558458` | `0x5514bc` | No | No |  |
| `ComputeVehiclePotentialPassiveCollisionResponse` | `CEventHandler` | `0x555a0c` | `0x5514e0` | No | No |  |
| `IsPlayer` | `CPed` | `0x328750` | `0x5514e8` | No | Yes | IsPlayer |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x551500` | No | Yes | GetTaskSecondary |
| `operator_new` | `CTask` | `0x32c460` | `0x55150c` | No | Yes | operator_new |
| `CTaskSimplePlayerOnFire` | `CTaskSimplePlayerOnFire` | `0x32f020` | `0x551514` | No | Yes | CTaskSimplePlayerOnFire |
| `operator_new` | `CTask` | `0x32c460` | `0x551538` | No | Yes | operator_new |
| `CTaskComplexExtinguishFires` | `CTaskComplexExtinguishFires` | `0x32d410` | `0x551540` | No | Yes | CTaskComplexExtinguishFires |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x551554` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x551574` | No | Yes | operator_new |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x55158c` | Yes | No |  |
| `CTaskComplexInvestigateDisturbance` | `CTaskComplexInvestigateDisturbance` | `0x31f810` | `0x55159c` | No | Yes | CTaskComplexInvestigateDisturbance |
| `operator_new` | `CTask` | `0x32c460` | `0x5515cc` | No | Yes | operator_new |
| `CTaskComplexInvestigateDisturbance` | `CTaskComplexInvestigateDisturbance` | `0x31f810` | `0x5515dc` | No | Yes | CTaskComplexInvestigateDisturbance |
| `ComputeWaterCannonResponse` | `CEventHandler` | `0x5585c8` | `0x551600` | No | No |  |
| `ComputeSeenPanickedPedResponse` | `CEventHandler` | `0x559950` | `0x551620` | No | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x551628` | No | Yes | operator_new |
| `CTaskComplexInWater` | `CTaskComplexInWater` | `0x3289d0` | `0x551630` | No | Yes | CTaskComplexInWater |
| `operator_new` | `CTask` | `0x32c460` | `0x551644` | No | Yes | operator_new |
| `CTaskSimpleWaitUntilAreaCodesMatch` | `CTaskSimpleWaitUntilAreaCodesMatch` | `0x31da10` | `0x551650` | No | Yes | CTaskSimpleWaitUntilAreaCodesMatch |
| `operator_new` | `CTask` | `0x32c460` | `0x551660` | No | Yes | operator_new |
| `CTaskComplexPolicePursuit` | `CTaskComplexPolicePursuit` | `0x329140` | `0x551668` | No | Yes | CTaskComplexPolicePursuit |
| `ComputeCreatePartnerTaskResponse` | `CEventHandler` | `0x5587c8` | `0x55168c` | No | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x5516b8` | No | Yes | operator_new |
| `CTaskComplexSmartFleeEntity` | `CTaskComplexSmartFleeEntity` | `0x330600` | `0x5516f8` | No | Yes | CTaskComplexSmartFleeEntity |
| `operator_new` | `CTask` | `0x32c460` | `0x55170c` | No | Yes | operator_new |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x3304d0` | `0x551724` | No | Yes | CTaskSimpleStandStill |
| `ComputeDangerResponse` | `CEventHandler` | `0x559b14` | `0x551758` | No | No |  |
| `ComputeVehicleOnFireResponse` | `CEventHandler` | `0x5588b4` | `0x551778` | No | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x551780` | No | Yes | operator_new |
| `CTaskInteriorUseInfo` | `CTaskInteriorUseInfo` | `0x32c720` | `0x551794` | No | Yes | CTaskInteriorUseInfo |
| `operator_new` | `CTask` | `0x32c460` | `0x5517a0` | No | Yes | operator_new |
| `CTaskComplexSignalAtPed` | `CTaskComplexSignalAtPed` | `0x31aa90` | `0x5517b4` | No | Yes | CTaskComplexSignalAtPed |
| `operator_new` | `CTask` | `0x32c460` | `0x5517c0` | No | Yes | operator_new |
| `CTaskComplexPassObject` | `CTaskComplexPassObject` | `0x3217b0` | `0x5517d0` | No | Yes | CTaskComplexPassObject |
| `operator_new` | `CTask` | `0x32c460` | `0x5517dc` | No | Yes | operator_new |
| `CTaskComplexStuckInAir` | `CTaskComplexStuckInAir` | `0x322a40` | `0x5517e4` | No | Yes | CTaskComplexStuckInAir |
| `operator_new` | `CTask` | `0x32c460` | `0x5517f0` | No | Yes | operator_new |
| `CTaskComplexGangJoinRespond` | `CTaskComplexGangJoinRespond` | `0x31e500` | `0x5517fc` | No | Yes | CTaskComplexGangJoinRespond |
| `operator_new` | `CTask` | `0x32c460` | `0x551808` | No | Yes | operator_new |
| `CTaskComplexOnFire` | `CTaskComplexOnFire` | `0x32bcc0` | `0x551810` | No | Yes | CTaskComplexOnFire |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x551818` | No | Yes | rand |
| `operator_new` | `CTask` | `0x32c460` | `0x551820` | No | Yes | operator_new |
| `CTaskComplexPartnerChat` | `CTaskComplexPartnerChat` | `0x329e50` | `0x551854` | No | Yes | CTaskComplexPartnerChat |
| `operator_new` | `CTask` | `0x32c460` | `0x551870` | No | Yes | operator_new |
| `CTaskComplexKillPedOnFoot` | `CTaskComplexKillPedOnFoot` | `0x328040` | `0x551890` | No | Yes | CTaskComplexKillPedOnFoot |
| `SetWantedLevelNoDrop` | `CWanted` | `0x319c50` | `0x5518cc` | No | Yes | SetWantedLevelNoDrop |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875178` | — | — | INDIRECTION | No | Yes |
| `0x8c2420` | — | — | DATA | No | Yes |
| `0x550b74` | CEventHandler::HandleEvents | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x550b20` | CEventHandler::HandleEvents | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x551908` | CEventHandler::ComputeEventResponseTask | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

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

