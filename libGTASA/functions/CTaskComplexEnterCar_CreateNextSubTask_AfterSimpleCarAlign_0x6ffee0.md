# Function: `CreateNextSubTask_AfterSimpleCarAlign`

> **Qualified Name:** `CTaskComplexEnterCar::CreateNextSubTask_AfterSimpleCarAlign`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ffee0` |
| **Signature** | `CTask * CreateNextSubTask_AfterSimpleCarAlign(CTaskComplexEnterCar * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexEnterCar` |
| **Class** | `CTaskComplexEnterCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 576 |
| **Body Range** | `0x6ffee0` .. `0x7007df` |

## Function Metadata

**Comment:**

TaskCar.cpp:3074
DWARF DIE: effe0b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateNextSubTask_AfterSimpleCarAlign(CTaskComplexEnterCar * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ffee0
 * Qualified namespace: CTaskComplexEnterCar
 * Class / struct (namespace): CTaskComplexEnterCar
 * Signature: CTask * CreateNextSubTask_AfterSimpleCarAlign(CTaskComplexEnterCar * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: IsCarQuickJackPossible @ 0x319cc0 | CCarEnterExit
 * CALLEE: CarHasDoorToOpen @ 0x31dfa0 | CCarEnterExit
 * CALLEE: CarHasOpenableDoor @ 0x3217a0 | CCarEnterExit
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleCarOpenDoorFromOutside @ 0x322dc0 | CTaskSimpleCarOpenDoorFromOutside
 * CALLEE: IsCarSlowJackRequired @ 0x3283c0 | CCarEnterExit
 * CALLEE: ComputeSlowJackedPed @ 0x323f30 | CCarEnterExit
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: CreateSubTask @ 0x6fe320 | CTaskComplexEnterCar
 * CALLEE: GetPedsGroup @ 0x31a3b0 | CPedGroups
 * CALLEE: IsLeader @ 0x32c650 | CPedGroupMembership
 * CALLEE: operator_new @ 0x327c00 | CEvent
 * CALLEE: CEvent @ 0x32e540 | CEvent
 * CALLEE: CEventGroupEvent @ 0x329410 | CEventGroupEvent
 * CALLEE: AddEvent @ 0x32f6c0 | CPedGroupIntelligence
 * CALLEE: ~CEventGroupEvent @ 0x32d150 | CEventGroupEvent
 * CALLEE: CTaskSimpleCarGetIn @ 0x32d3d0 | CTaskSimpleCarGetIn
 * CALLEE: CTaskSimpleBikeJacked @ 0x32cbc0 | CTaskSimpleBikeJacked
 * CALLEE: AddTaskPrimaryMaybeInGroup @ 0x31e670 | CPedIntelligence
 * CALLEE: CEventEditableResponse @ 0x319300 | CEventEditableResponse
 * CALLEE: CTaskSimpleCarOpenLockedDoorFromOutside @ 0x326460 | CTaskSimpleCarOpenLockedDoorFromOutside
 * CALLEE: IsFriendlyWith @ 0x326fb0 | CPedIntelligence
 * CALLEE: AreInSameGroup @ 0x329000 | CPedGroups
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: LookAt @ 0x31ff90 | IKChainManager_c
 * CALLEE: CTaskComplexCarSlowBeDraggedOutAndStandUp @ 0x324a00 | CTaskComplexCarSlowBeDraggedOutAndStandUp
 * CALLEE: CEventDraggedOutCar @ 0x3284d0 | CEventDraggedOutCar
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: ~CEventDraggedOutCar @ 0x32e050 | CEventDraggedOutCar
 * CALLEE: CTaskSimplePickUpBike @ 0x321830 | CTaskSimplePickUpBike
 * CALLEE: IsDriver @ 0x323c90 | CVehicle
 * TYPE: CEvent * | CEvent
 * TYPE: CTaskSimpleBikeJacked * | CTaskSimpleBikeJacked
 * TYPE: CTask * | CTask
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: byte | byte
 * TYPE: bool | bool
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: CMatrix * | CMatrix
 * TYPE: undefined1 * | undefined1
 * TYPE: CTaskComplexCarSlowBeDraggedOutAndStandUp * | CTaskComplexCarSlowBeDraggedOutAndStandUp
 * TYPE: CEventEditableResponse * | CEventEditableResponse
 * TYPE: CTaskSimpleCarGetIn * | CTaskSimpleCarGetIn
 * TYPE: float | float
 * TYPE: long | long
 * TYPE: CTaskComplexEnterCar * | CTaskComplexEnterCar
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* TaskCar.cpp:3074
   DWARF DIE: effe0b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateNextSubTask_AfterSimpleCarAlign(CTaskComplexEnterCar *
   this, CPed * pPed) */

CTask * __thiscall
CTaskComplexEnterCar::CreateNextSubTask_AfterSimpleCarAlign(CTaskComplexEnterCar *this,CPed *pPed)

{
  CPed **ppCVar1;
  byte bVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  CTask *pCVar6;
  CPedGroup *pCVar7;
  CEvent *this_00;
  CTaskSimpleBikeJacked *pCVar8;
  CEventEditableResponse *pCVar9;
  CTaskSimpleCarGetIn *this_01;
  CTaskComplexCarSlowBeDraggedOutAndStandUp *this_02;
  CPed *pCVar10;
  CMatrix *pCVar11;
  undefined1 *puVar12;
  CVehicle *pCVar13;
  CPedIntelligence *pCVar14;
  long lVar15;
  float fVar16;
  float fVar17;
  CEventGroupEvent CStack_e0;
  CEventDraggedOutCar CStack_c0;
  
                    /* Unresolved local var: CTask * pNextSubTask@[???] */
  bVar3 = CPed::IsPlayer(pPed);
                    /* Begin: inline float Magnitude2D(CVector * this) */
                    /* Begin: inline float Magnitude2D(CVector * this) */
  if (((!bVar3) &&
      (fVar17 = (this->m_pTargetVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x,
      fVar16 = (this->m_pTargetVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y,
      0.1 < SQRT(fVar16 * fVar16 + fVar17 * fVar17))) ||
     ((bVar3 = CPed::IsPlayer(pPed), bVar3 &&
      (fVar17 = (this->m_pTargetVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x,
      fVar16 = (this->m_pTargetVehicle->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y,
      0.2 < SQRT(fVar16 * fVar16 + fVar17 * fVar17))))) {
                    /* Begin: inline void SetUsesCollision(CEntity * this, bool bUsesCollision) */
    (pPed->super_CPhysical).super_CEntity.m_nFlags =
         (CFlags)((ulong)(pPed->super_CPhysical).super_CEntity.m_nFlags | 1);
    bVar3 = CPed::IsPlayer(pPed);
    if (bVar3) goto LAB_00700418;
    iVar5 = 0xd0;
  }
  else {
    if (((byte)this->field_0x20 >> 1 & 1) == 0) {
      if ((((byte)this->field_0x20 >> 2 & 1) == 0) &&
         (bVar3 = CCarEnterExit::IsCarQuickJackPossible
                            (this->m_pTargetVehicle,this->m_iTargetDoor,pPed), bVar3)) {
        this_01 = (CTaskSimpleCarGetIn *)0x0;
        goto LAB_0070042c;
      }
      pCVar13 = this->m_pTargetVehicle;
      if ((pCVar13->m_baseVehicleType == 9) || (pCVar13->m_vehicleType == 2)) {
        bVar3 = CCarEnterExit::IsCarSlowJackRequired(pCVar13,this->m_iTargetDoor,pPed);
        if (bVar3) {
                    /* Begin: lexical_block_5 - Disjoint
                       Unresolved local var: int nExitDoor@[???]
                       Unresolved local var: int iDownTimeOffset@[???] */
          pCVar10 = CCarEnterExit::ComputeSlowJackedPed(this->m_pTargetVehicle,this->m_iTargetDoor);
          ppCVar1 = &this->m_pDraggedPed;
          this->m_pDraggedPed = pCVar10;
          if (pCVar10 != (CPed *)0x0) {
            CEntity::RegisterReference((CEntity *)pCVar10,(CEntity **)ppCVar1);
            if (((*ppCVar1 != (CPed *)0x0) && (bVar3 = CPed::IsPlayer(*ppCVar1), bVar3)) &&
               (CGameLogic::SkipState == 2)) {
                    /* Begin: lexical_block_5_0
                       Unresolved local var: CPedGroup * pPedGroup@[???] */
              pCVar6 = CreateSubTask(this,0x516,pPed);
              pCVar7 = CPedGroups::GetPedsGroup(this->m_pDraggedPed);
              if (pCVar7 == (CPedGroup *)0x0) {
                return pCVar6;
              }
              bVar3 = CPedGroupMembership::IsLeader(&pCVar7->m_membership,*ppCVar1);
              if (!bVar3) {
                return pCVar6;
              }
                    /* Begin: lexical_block_5_0_1
                       Unresolved local var: CEventLeaderQuitEnteringCarAsDriver *
                       pEventLeaderExitedCarAsDriver@[???]
                       Unresolved local var: CEventGroupEvent eventGroupEvent@[???] */
              this_00 = CEvent::operator_new(0x10);
                    /* Begin: inline void
                       CEventLeaderQuitEnteringCarAsDriver(CEventLeaderQuitEnteringCarAsDriver *
                       this) */
              CEvent::CEvent(this_00);
              this_00->_vptr_CEvent = (_func_int **)&PTR__CEvent_00936b88;
              CEventGroupEvent::CEventGroupEvent((CEventGroupEvent *)&CStack_c0,*ppCVar1,this_00);
              CPedGroupIntelligence::AddEvent(&pCVar7->m_intelligence,(CEvent *)&CStack_c0);
              CEventGroupEvent::~CEventGroupEvent((CEventGroupEvent *)&CStack_c0);
              return pCVar6;
            }
          }
          iVar5 = 0x334;
          if ((((byte)this->field_0x20 >> 2 & 1) == 0) &&
             (iVar5 = 0x327, this->m_iTargetDoor != 0x12)) {
            iVar5 = 0x334;
          }
          this_01 = (CTaskSimpleCarGetIn *)CreateSubTask(this,iVar5,pPed);
          if ((this->m_iTargetDoor == 0x12) &&
             (this->m_pTargetVehicle->pPassengers[0] == (CPed *)0x0)) {
            iVar5 = 0xb;
          }
          else {
            iVar5 = 10;
          }
          pCVar14 = this->m_pDraggedPed->m_pPedIntelligence;
          pCVar8 = CTask::operator_new(0x50);
          CTaskSimpleBikeJacked::CTaskSimpleBikeJacked
                    (pCVar8,this->m_pTargetVehicle,iVar5,this->m_iDraggedPedDownTime,pPed,true);
          CPedIntelligence::AddTaskPrimaryMaybeInGroup(pCVar14,(CTask *)pCVar8,true);
          if ((this->m_pDraggedPed != this->m_pTargetVehicle->pDriver) ||
             (pCVar10 = this->m_pTargetVehicle->pPassengers[0], pCVar10 == (CPed *)0x0))
          goto LAB_0070042c;
          pCVar14 = pCVar10->m_pPedIntelligence;
          pCVar8 = CTask::operator_new(0x50);
          CTaskSimpleBikeJacked::CTaskSimpleBikeJacked
                    (pCVar8,this->m_pTargetVehicle,0xb,this->m_iDraggedPedDownTime + 200,pPed,false)
          ;
          CPedIntelligence::AddTaskPrimaryMaybeInGroup(pCVar14,(CTask *)pCVar8,true);
          pCVar10 = this->m_pTargetVehicle->pDriver;
                    /* Begin: lexical_block_5_3 - Disjoint
                       Unresolved local var: CPedGroup * pPedGroup@[???] */
          if ((pCVar10 != this->m_pDraggedPed) ||
             ((pCVar7 = CPedGroups::GetPedsGroup(pCVar10), pCVar7 == (CPedGroup *)0x0 ||
              (bVar3 = CPedGroupMembership::IsLeader(&pCVar7->m_membership,*ppCVar1), !bVar3))))
          goto LAB_0070042c;
                    /* Begin: lexical_block_5_3_1 - Disjoint
                       Unresolved local var: CEventLeaderExitedCarAsDriver *
                       pEventLeaderExitedCarAsDriver@[???]
                       Unresolved local var: CEventGroupEvent eventGroupEvent@[???] */
          pCVar9 = CEvent::operator_new(0x18);
                    /* Begin: inline void
                       CEventLeaderExitedCarAsDriver(CEventLeaderExitedCarAsDriver * this) */
          CEventEditableResponse::CEventEditableResponse(pCVar9);
          puVar12 = &CEventLeaderExitedCarAsDriver::vtable;
LAB_007003e0:
          (pCVar9->super_CEvent)._vptr_CEvent = (_func_int **)(puVar12 + 0x10);
          CEventGroupEvent::CEventGroupEvent
                    ((CEventGroupEvent *)&CStack_c0,this->m_pDraggedPed,&pCVar9->super_CEvent);
                    /* Begin: inline CPedGroupIntelligence * GetGroupIntelligence(CPedGroup * this)
                        */
          CPedGroupIntelligence::AddEvent(&pCVar7->m_intelligence,(CEvent *)&CStack_c0);
          CEventGroupEvent::~CEventGroupEvent((CEventGroupEvent *)&CStack_c0);
          goto LAB_0070042c;
        }
        if (((byte)this->field_0x20 >> 2 & 1) != 0) goto LAB_00700418;
        pCVar13 = this->m_pTargetVehicle;
        if ((((byte)(pCVar13->super_CPhysical).super_CEntity.m_info & 0xf8) == 0x20) &&
           (pCVar13->m_baseVehicleType == 9)) {
          pCVar11 = (pCVar13->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
          fVar16 = pCVar11->zx;
          if ((0.5 <= fVar16) || ((fVar16 <= -0.5 || (pCVar11->zz <= 0.0)))) {
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexEnterCar * this, int
                       iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
            this_01 = CTask::operator_new(0x38);
            CTaskSimplePickUpBike::CTaskSimplePickUpBike
                      ((CTaskSimplePickUpBike *)this_01,this->m_pTargetVehicle,this->m_iTargetDoor,
                       this->m_pTaskUtilityLineUpPedWithCar);
          }
          else {
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexEnterCar * this, int
                       iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
            this_01 = CTask::operator_new(0x48);
            CTaskSimpleCarGetIn::CTaskSimpleCarGetIn
                      (this_01,this->m_pTargetVehicle,this->m_iTargetDoor,
                       this->m_pTaskUtilityLineUpPedWithCar);
            *(byte *)&this->m_pTargetVehicle[1].super_CPhysical.m_vecAverageTurnSpeed.super_RwV3d.y
                 = *(byte *)&this->m_pTargetVehicle[1].super_CPhysical.m_vecAverageTurnSpeed.
                             super_RwV3d.y | 8;
          }
          goto LAB_0070042c;
        }
      }
      else {
        bVar3 = CCarEnterExit::CarHasDoorToOpen(pCVar13,this->m_iTargetDoor);
        if (bVar3) {
          bVar3 = CCarEnterExit::CarHasOpenableDoor(this->m_pTargetVehicle,this->m_iTargetDoor,pPed)
          ;
          if (!bVar3) goto LAB_0070031c;
          if (((((this->field_0x20 & 6) != 0) ||
               (this->m_pTargetVehicle->pHandling->AnimGroup != '\x13')) ||
              (this->m_iTargetDoor != 10)) || (this->m_pTargetVehicle->pDriver != (CPed *)0x0))
          goto LAB_006fffe8;
        }
        else {
          bVar3 = CCarEnterExit::IsCarSlowJackRequired
                            (this->m_pTargetVehicle,this->m_iTargetDoor,pPed);
          if (bVar3) {
            pCVar10 = CCarEnterExit::ComputeSlowJackedPed
                                (this->m_pTargetVehicle,this->m_iTargetDoor);
            ppCVar1 = &this->m_pDraggedPed;
            this->m_pDraggedPed = pCVar10;
            if (pCVar10 != (CPed *)0x0) {
              CEntity::RegisterReference((CEntity *)pCVar10,(CEntity **)ppCVar1);
              if (((*ppCVar1 != (CPed *)0x0) && (bVar3 = CPed::IsPlayer(*ppCVar1), bVar3)) &&
                 (CGameLogic::SkipState == 2)) {
                    /* Begin: lexical_block_11
                       Unresolved local var: CPedGroup * pPedGroup@[???] */
                this_01 = (CTaskSimpleCarGetIn *)CreateSubTask(this,0x516,pPed);
                pCVar7 = CPedGroups::GetPedsGroup(this->m_pDraggedPed);
                if ((pCVar7 == (CPedGroup *)0x0) ||
                   (bVar3 = CPedGroupMembership::IsLeader(&pCVar7->m_membership,*ppCVar1), !bVar3))
                goto LAB_0070042c;
                    /* Begin: lexical_block_11_1
                       Unresolved local var: CEventLeaderQuitEnteringCarAsDriver *
                       pEventLeaderExitedCarAsDriver@[???]
                       Unresolved local var: CEventGroupEvent eventGroupEvent@[???] */
                pCVar9 = CEvent::operator_new(0x10);
                    /* Begin: inline void
                       CEventLeaderQuitEnteringCarAsDriver(CEventLeaderQuitEnteringCarAsDriver *
                       this) */
                CEvent::CEvent(&pCVar9->super_CEvent);
                puVar12 = &CEventLeaderQuitEnteringCarAsDriver::vtable;
                goto LAB_007003e0;
              }
            }
            bVar2 = this->field_0x20;
            if ((bVar2 >> 2 & 1) != 0) {
LAB_00700618:
              if (((bVar2 >> 2 & 1) == 0) || (*ppCVar1 != (CPed *)0x0)) {
                    /* Begin: lexical_block_12 - Disjoint
                       Unresolved local var: CEventDraggedOutCar event@[???] */
                this_01 = (CTaskSimpleCarGetIn *)CreateSubTask(this,0x334,pPed);
                pCVar14 = this->m_pDraggedPed->m_pPedIntelligence;
                this_02 = CTask::operator_new(0x28);
                CTaskComplexCarSlowBeDraggedOutAndStandUp::CTaskComplexCarSlowBeDraggedOutAndStandUp
                          (this_02,this->m_pTargetVehicle,this->m_iTargetDoor);
                CPedIntelligence::AddTaskPrimaryMaybeInGroup(pCVar14,(CTask *)this_02,true);
                CEventDraggedOutCar::CEventDraggedOutCar
                          (&CStack_c0,this->m_pTargetVehicle,pPed,
                           this->m_pTargetVehicle->pDriver == this->m_pDraggedPed);
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
                CEventGroup::Add(&this->m_pDraggedPed->m_pPedIntelligence->m_eventGroup,
                                 (CEvent *)&CStack_c0,true);
                pCVar10 = this->m_pTargetVehicle->pDriver;
                    /* Begin: lexical_block_12_3
                       Unresolved local var: CPedGroup * pPedGroup@[???] */
                if ((pCVar10 == this->m_pDraggedPed) &&
                   ((pCVar7 = CPedGroups::GetPedsGroup(pCVar10), pCVar7 != (CPedGroup *)0x0 &&
                    (bVar3 = CPedGroupMembership::IsLeader(&pCVar7->m_membership,*ppCVar1), bVar3)))
                   ) {
                    /* Begin: lexical_block_12_3_1
                       Unresolved local var: CEventLeaderExitedCarAsDriver *
                       pEventLeaderExitedCarAsDriver@[???]
                       Unresolved local var: CEventGroupEvent eventGroupEvent@[???] */
                  pCVar9 = CEvent::operator_new(0x18);
                    /* Begin: inline void
                       CEventLeaderExitedCarAsDriver(CEventLeaderExitedCarAsDriver * this) */
                  CEventEditableResponse::CEventEditableResponse(pCVar9);
                  (pCVar9->super_CEvent)._vptr_CEvent = (_func_int **)&PTR__CEvent_0092eac8;
                  CEventGroupEvent::CEventGroupEvent(&CStack_e0,*ppCVar1,&pCVar9->super_CEvent);
                  CPedGroupIntelligence::AddEvent(&pCVar7->m_intelligence,&CStack_e0.super_CEvent);
                  CEventGroupEvent::~CEventGroupEvent(&CStack_e0);
                }
                CEventDraggedOutCar::~CEventDraggedOutCar(&CStack_c0);
                goto LAB_0070042c;
              }
              goto LAB_00700418;
            }
            if (*ppCVar1 == (CPed *)0x0) goto LAB_0070072c;
            bVar3 = CPedGroups::AreInSameGroup(*ppCVar1,pPed);
            pCVar10 = *ppCVar1;
            if ((!bVar3) && (((byte)(pCVar10->m_nPedFlags).field_0x3 >> 5 & 1) == 0)) {
              bVar2 = this->field_0x20;
              goto LAB_00700618;
            }
            if (pCVar10 == (CPed *)0x0) goto LAB_0070072c;
            if ((this->field_0x20 & 1) == 0) {
LAB_00700704:
              if (((this->field_0x20 & 1) != 0) ||
                 (pCVar13 = this->m_pTargetVehicle,
                 iVar5 = CCarEnterExit::ComputePassengerIndexFromCarDoor
                                   (pCVar13,this->m_iTargetDoor),
                 pCVar10 != pCVar13->pPassengers[iVar5])) goto LAB_0070072c;
            }
            else {
              bVar3 = CVehicle::IsDriver(this->m_pTargetVehicle,pCVar10);
              if (!bVar3) {
                pCVar10 = *ppCVar1;
                if (pCVar10 == (CPed *)0x0) goto LAB_0070072c;
                goto LAB_00700704;
              }
            }
            bVar3 = CCarEnterExit::CarHasDoorToClose(this->m_pTargetVehicle,this->m_iTargetDoor);
            if (bVar3) {
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexEnterCar * this, int
                       iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
              this_01 = CTask::operator_new(0x38);
              CTaskSimpleCarCloseDoorFromOutside::CTaskSimpleCarCloseDoorFromOutside
                        ((CTaskSimpleCarCloseDoorFromOutside *)this_01,this->m_pTargetVehicle,
                         this->m_iTargetDoor,this->m_pTaskUtilityLineUpPedWithCar);
              goto LAB_0070042c;
            }
            goto LAB_00700418;
          }
          if (((byte)this->field_0x20 >> 2 & 1) != 0) goto LAB_00700418;
        }
      }
LAB_0070072c:
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexEnterCar * this, int
                       iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
      this_01 = CTask::operator_new(0x48);
      CTaskSimpleCarGetIn::CTaskSimpleCarGetIn
                (this_01,this->m_pTargetVehicle,this->m_iTargetDoor,
                 this->m_pTaskUtilityLineUpPedWithCar);
      goto LAB_0070042c;
    }
    bVar3 = CCarEnterExit::CarHasDoorToOpen(this->m_pTargetVehicle,this->m_iTargetDoor);
    if (bVar3) {
      bVar3 = CCarEnterExit::CarHasOpenableDoor(this->m_pTargetVehicle,this->m_iTargetDoor,pPed);
      if (bVar3) {
LAB_006fffe8:
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexEnterCar * this, int
                       iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
        this_01 = CTask::operator_new(0x40);
        CTaskSimpleCarOpenDoorFromOutside::CTaskSimpleCarOpenDoorFromOutside
                  ((CTaskSimpleCarOpenDoorFromOutside *)this_01,this->m_pTargetVehicle,
                   this->m_iTargetDoor,this->m_pTaskUtilityLineUpPedWithCar,
                   (bool)((byte)this->field_0x20 >> 1 & 1));
        goto LAB_0070042c;
      }
LAB_0070031c:
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexEnterCar * this, int
                       iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
      this_01 = CTask::operator_new(0x38);
      CTaskSimpleCarOpenLockedDoorFromOutside::CTaskSimpleCarOpenLockedDoorFromOutside
                ((CTaskSimpleCarOpenLockedDoorFromOutside *)this_01,this->m_pTargetVehicle,
                 this->m_iTargetDoor,this->m_pTaskUtilityLineUpPedWithCar);
      goto LAB_0070042c;
    }
    this->field_0x20 = this->field_0x20 & 0xfd;
LAB_00700418:
    iVar5 = 0x516;
  }
  this_01 = (CTaskSimpleCarGetIn *)CreateSubTask(this,iVar5,pPed);
LAB_0070042c:
  pCVar13 = this->m_pTargetVehicle;
  if (((byte)(pCVar13->m_nVehicleFlags).field_0x1 >> 1 & 1) == 0) {
    lVar15 = 0x5a8;
    do {
                    /* Begin: lexical_block_17
                       Unresolved local var: int32 time@[???]
                       Begin: lexical_block_17_0
                       Unresolved local var: int32 i@[???] */
      pCVar10 = *(CPed **)((long)&(pCVar13->super_CPhysical).super_CEntity.super_CPlaceable.
                                  _vptr_CPlaceable + lVar15);
      if (pCVar10 != (CPed *)0x0) {
        bVar3 = CPedIntelligence::IsFriendlyWith(pPed->m_pPedIntelligence,pCVar10);
        if ((bVar3) ||
           (bVar3 = CPedGroups::AreInSameGroup
                              (pPed,*(CPed **)((long)&(this->m_pTargetVehicle->super_CPhysical).
                                                      super_CEntity.super_CPlaceable.
                                                      _vptr_CPlaceable + lVar15)), bVar3)) {
          iVar5 = 2000;
          fVar16 = 1000.0;
        }
        else {
          iVar5 = 6000;
          fVar16 = 2000.0;
        }
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Begin: inline int32 GetRandomNumber16(void) */
        uVar4 = rand();
        IKChainManager_c::LookAt
                  (&g_ikChainMan,"TaskEnterCar",
                   *(CPed **)((long)&(this->m_pTargetVehicle->super_CPhysical).super_CEntity.
                                     super_CPlaceable._vptr_CPlaceable + lVar15),(CEntity *)pPed,
                   iVar5 + (int)(fVar16 * (float)(uVar4 & 0xffff) * 1.5258789e-05),5,(RwV3d *)0x0,
                   '\0',0.5,0x15e,3,'\0');
        pCVar13 = this->m_pTargetVehicle;
      }
      lVar15 = lVar15 + 8;
    } while (lVar15 != 0x5e8);
    if (pCVar13->pDriver != (CPed *)0x0) {
      bVar3 = CPedIntelligence::IsFriendlyWith(pPed->m_pPedIntelligence,pCVar13->pDriver);
      if ((bVar3) ||
         (bVar3 = CPedGroups::AreInSameGroup(pPed,this->m_pTargetVehicle->pDriver), bVar3)) {
        fVar16 = 1000.0;
        iVar5 = 2000;
      }
      else {
        fVar16 = 2000.0;
        iVar5 = 6000;
      }
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Begin: inline int32 GetRandomNumber16(void) */
      uVar4 = rand();
      IKChainManager_c::LookAt
                (&g_ikChainMan,"TaskEnterCar",this->m_pTargetVehicle->pDriver,(CEntity *)pPed,
                 iVar5 + (int)(fVar16 * (float)(uVar4 & 0xffff) * 1.5258789e-05),5,(RwV3d *)0x0,'\0'
                 ,0.5,0x15e,3,'\0');
    }
  }
  return (CTask *)this_01;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6fff18` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x6fff18` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x6fff1c` | **CBRANCH** | `` | `(ram, 0x6fff48, 1), (unique, 0x10000a84, 1)` | Conditional branch based on boolean condition |
| 3 | `0x6fff1c` | **BOOL_NEGATE** | `(unique, 0x10000a84, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 4 | `0x6fff20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x6fff20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6fff24` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000098c, 8)` | Load value from memory address |
| 7 | `0x6fff24` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 8 | `0x6fff24` | **PTRSUB** | `(unique, 0x1000042c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6fff24` | **PTRSUB** | `(unique, 0x1000043c, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6fff24` | **PTRSUB** | `(unique, 0x10000444, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6fff24` | **PTRSUB** | `(unique, 0x1000098c, 8)` | `(unique, 0x1000043c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6fff24` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000042c, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6fff24` | **PTRSUB** | `(unique, 0x1000099c, 8)` | `(unique, 0x10000444, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6fff24` | **PTRSUB** | `(unique, 0x10000a89, 8)` | `(unique, 0x1000099c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6fff24` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000a89, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6fff30` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 17 | `0x6fff34` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 18 | `0x6fff34` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 19 | `0x6fff3c` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 20 | `0x6fff44` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3dcccccd, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 21 | `0x6fff44` | **CBRANCH** | `` | `(ram, 0x6fff7c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 22 | `0x6fff4c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 23 | `0x6fff4c` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x6fff50` | **CBRANCH** | `` | `(ram, 0x6fff9c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 25 | `0x6fff54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x6fff54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6fff58` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100009ac, 8)` | Load value from memory address |
| 28 | `0x6fff58` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 29 | `0x6fff58` | **PTRSUB** | `(unique, 0x1000045c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6fff58` | **PTRSUB** | `(unique, 0x1000046c, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6fff58` | **PTRSUB** | `(unique, 0x10000474, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6fff58` | **PTRSUB** | `(unique, 0x100009ac, 8)` | `(unique, 0x1000046c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6fff58` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000045c, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6fff58` | **PTRSUB** | `(unique, 0x100009bc, 8)` | `(unique, 0x10000474, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6fff58` | **PTRSUB** | `(unique, 0x10000a99, 8)` | `(unique, 0x100009bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6fff58` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000a99, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6fff64` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 38 | `0x6fff68` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 39 | `0x6fff68` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 40 | `0x6fff70` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 41 | `0x6fff78` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3e4ccccd, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 42 | `0x6fff78` | **CBRANCH** | `` | `(ram, 0x6fff9c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 43 | `0x6fff7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x6fff7c` | **MULTIEQUAL** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (ram, 0xa8212c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x6fff7c` | **PTRSUB** | `(unique, 0x10000484, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6fff7c` | **PTRSUB** | `(unique, 0x100009cc, 8)` | `(unique, 0x10000484, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6fff7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009cc, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6fff84` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x10000b95, 8), (const, 0x1, 8)` | Bitwise OR |
| 49 | `0x6fff84` | **CAST** | `(unique, 0x10000b95, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 50 | `0x6fff88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000b9d, 8)` | Store value to memory address |
| 51 | `0x6fff88` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x6fff88` | **PTRSUB** | `(unique, 0x10000494, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6fff88` | **PTRSUB** | `(unique, 0x100009dc, 8)` | `(unique, 0x10000494, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6fff88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009dc, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6fff88` | **CAST** | `(unique, 0x10000b9d, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 56 | `0x6fff8c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 57 | `0x6fff8c` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x6fff90` | **CBRANCH** | `` | `(ram, 0x700418, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 59 | `0x6fff94` | **COPY** | `(register, 0x4008, 4)` | `(const, 0xd0, 4)` | Direct copy/assignment of a value |
| 60 | `0x6fff98` | **BRANCH** | `` | `(ram, 0x70041c, 1)` | Unconditional jump to target address |
| 61 | `0x6fff9c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 62 | `0x6fff9c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6fffa0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100003a4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 64 | `0x6fffa0` | **CBRANCH** | `` | `(ram, 0x6fffc4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 65 | `0x6fffa0` | **INT_RIGHT** | `(unique, 0x100003a3, 1)` | `(unique, 0x10000ba5, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 66 | `0x6fffa0` | **INT_AND** | `(unique, 0x100003a4, 1)` | `(unique, 0x100003a3, 1), (const, 0x1, 1)` | Bitwise AND |
| 67 | `0x6fffa0` | **CAST** | `(unique, 0x10000ba5, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 68 | `0x6fffa4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000327, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 69 | `0x6fffa4` | **CBRANCH** | `` | `(ram, 0x700010, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 70 | `0x6fffa4` | **INT_RIGHT** | `(unique, 0x10000326, 1)` | `(unique, 0x10000ba6, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 71 | `0x6fffa4` | **INT_AND** | `(unique, 0x10000327, 1)` | `(unique, 0x10000326, 1), (const, 0x1, 1)` | Bitwise AND |
| 72 | `0x6fffa4` | **CAST** | `(unique, 0x10000ba6, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 73 | `0x6fffa8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 74 | `0x6fffa8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6fffac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 76 | `0x6fffac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x6fffb4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x319cc0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (reg...` | Direct function call |
| 78 | `0x6fffb4` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x6fffb8` | **CBRANCH** | `` | `(ram, 0x700010, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 80 | `0x6fffbc` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 81 | `0x6fffc0` | **BRANCH** | `` | `(ram, 0x70042c, 1)` | Unconditional jump to target address |
| 82 | `0x6fffc4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 83 | `0x6fffc4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x6fffc8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 85 | `0x6fffc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x6fffcc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31dfa0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Direct function call |
| 87 | `0x6fffcc` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x689, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x6fffd0` | **CBRANCH** | `` | `(ram, 0x700100, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 89 | `0x6fffd4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 90 | `0x6fffd4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x6fffd8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 92 | `0x6fffd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x6fffe0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3217a0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (reg...` | Direct function call |
| 94 | `0x6fffe0` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x6fffe4` | **CBRANCH** | `` | `(ram, 0x70031c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 96 | `0x6fffe8` | **MULTIEQUAL** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x6fffec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x40, 8)` | Direct function call |
| 98 | `0x6fffec` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x6ffff0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 100 | `0x6ffff0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x6ffff4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 102 | `0x6ffff4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x6ffff8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 104 | `0x6ffff8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x6ffffc` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 106 | `0x6ffffc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x700000` | **INT_RIGHT** | `(unique, 0x100003a5, 1)` | `(unique, 0x10000c9c, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 108 | `0x700000` | **INT_AND** | `(unique, 0x100003c0, 1)` | `(unique, 0x100003a5, 1), (const, 0x1, 1)` | Bitwise AND |
| 109 | `0x700000` | **CAST** | `(unique, 0x10000c9c, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 110 | `0x700008` | **CALL** | `` | `(ram, 0x322dc0, 8), (unique, 0x10000c9d, 8), (register, 0x4008, 8), (...` | Direct function call |
| 111 | `0x700008` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x700008` | **CAST** | `(unique, 0x10000c9d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 113 | `0x700008` | **CAST** | `(unique, 0x10000ca5, 1)` | `(unique, 0x100003c0, 1)` | Type cast without changing bit representation |
| 114 | `0x70000c` | **BRANCH** | `` | `(ram, 0x70042c, 1)` | Unconditional jump to target address |
| 115 | `0x700010` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 116 | `0x700010` | **MULTIEQUAL** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (ram, 0xa8212c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x700010` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x700014` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 119 | `0x700014` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x700018` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 121 | `0x70001c` | **CBRANCH** | `` | `(ram, 0x70002c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 122 | `0x700020` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 123 | `0x700020` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x700024` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 125 | `0x700028` | **CBRANCH** | `` | `(ram, 0x7002c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 126 | `0x70002c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 127 | `0x70002c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x700034` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3283c0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (reg...` | Direct function call |
| 129 | `0x700034` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x700038` | **CBRANCH** | `` | `(ram, 0x700114, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 131 | `0x70003c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 132 | `0x70003c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x700040` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 134 | `0x700040` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x700044` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323f30, 8), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Direct function call |
| 136 | `0x700044` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x700048` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x70004c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 139 | `0x70004c` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x70004c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x700050` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 142 | `0x700050` | **CBRANCH** | `` | `(ram, 0x700198, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 143 | `0x700058` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000bc1, 8), (unique, 0x10000bc9, 8)` | Direct function call |
| 144 | `0x700058` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x700058` | **CAST** | `(unique, 0x10000bc1, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 146 | `0x700058` | **CAST** | `(unique, 0x10000bc9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 147 | `0x70005c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 148 | `0x700060` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 149 | `0x700060` | **CBRANCH** | `` | `(ram, 0x700198, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 150 | `0x700064` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 151 | `0x700064` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x700068` | **CBRANCH** | `` | `(ram, 0x700198, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 153 | `0x700078` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa8212c, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 154 | `0x70007c` | **CBRANCH** | `` | `(ram, 0x700198, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 155 | `0x70008c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6fe320, 8), (register, 0x4000, 8), (const, 0x516, 4), (regist...` | Direct function call |
| 156 | `0x70008c` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x700090` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 158 | `0x700090` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x70009c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a3b0, 8), (register, 0x4040, 8)` | Direct function call |
| 160 | `0x70009c` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x7000a4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 162 | `0x7000a4` | **CBRANCH** | `` | `(ram, 0x7005b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 163 | `0x7000a8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 164 | `0x7000ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x7000b0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c650, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 166 | `0x7000b0` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x7000b4` | **CBRANCH** | `` | `(ram, 0x7005b4, 1), (unique, 0x10000b80, 1)` | Conditional branch based on boolean condition |
| 168 | `0x7000b4` | **BOOL_NEGATE** | `(unique, 0x10000b80, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 169 | `0x7000bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327c00, 8), (const, 0x10, 8)` | Direct function call |
| 170 | `0x7000bc` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x7000c4` | **CALL** | `` | `(ram, 0x32e540, 8), (register, 0x4000, 8)` | Direct function call |
| 172 | `0x7000c4` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x7000d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x7000dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000554, 8), (unique, 0x10000bd1, 8)` | Store value to memory address |
| 175 | `0x7000dc` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x7000dc` | **PTRSUB** | `(unique, 0x1000040c, 8)` | `(const, 0x0, 8), (const, 0x936b88, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x7000dc` | **PTRSUB** | `(unique, 0x10000554, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x7000dc` | **CAST** | `(unique, 0x10000bd1, 8)` | `(unique, 0x1000040c, 8)` | Type cast without changing bit representation |
| 179 | `0x7000e0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 180 | `0x7000e4` | **CALL** | `` | `(ram, 0x329410, 8), (unique, 0x10000bd9, 8), (register, 0x4008, 8), (...` | Direct function call |
| 181 | `0x7000e4` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x7000e4` | **CAST** | `(unique, 0x10000bd9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 183 | `0x7000e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x7000ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x7000f0` | **CALL** | `` | `(ram, 0x32f6c0, 8), (unique, 0x23700, 8), (unique, 0x10000be1, 8)` | Direct function call |
| 186 | `0x7000f0` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x7000f0` | **CAST** | `(unique, 0x10000be1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 188 | `0x7000f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x7000f8` | **CALL** | `` | `(ram, 0x32d150, 8), (unique, 0x10000be9, 8)` | Direct function call |
| 190 | `0x7000f8` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x7000f8` | **CAST** | `(unique, 0x10000be9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 192 | `0x700100` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 193 | `0x700100` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x700108` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0xfd, 1)` | Bitwise AND |
| 195 | `0x70010c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1)` | Store value to memory address |
| 196 | `0x70010c` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x70010c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x700110` | **BRANCH** | `` | `(ram, 0x700418, 1)` | Unconditional jump to target address |
| 199 | `0x700114` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 200 | `0x700114` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x700118` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100003ac, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 202 | `0x700118` | **CBRANCH** | `` | `(ram, 0x700418, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 203 | `0x700118` | **INT_RIGHT** | `(unique, 0x100003ab, 1)` | `(unique, 0x10000ba7, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 204 | `0x700118` | **INT_AND** | `(unique, 0x100003ac, 1)` | `(unique, 0x100003ab, 1), (const, 0x1, 1)` | Bitwise AND |
| 205 | `0x700118` | **CAST** | `(unique, 0x10000ba7, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 206 | `0x70011c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 207 | `0x70011c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x700120` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 209 | `0x700120` | **PTRSUB** | `(unique, 0x10000594, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x700120` | **PTRSUB** | `(unique, 0x100009ec, 8)` | `(unique, 0x10000594, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x700120` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100009ec, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x700124` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000ba8, 1), (const, 0xf8, 1)` | Bitwise AND |
| 213 | `0x700124` | **CAST** | `(unique, 0x10000ba8, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 214 | `0x700128` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x20, 1)` | Integer equality comparison (==) |
| 215 | `0x70012c` | **CBRANCH** | `` | `(ram, 0x70072c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 216 | `0x700130` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 217 | `0x700130` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x700134` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 219 | `0x700138` | **CBRANCH** | `` | `(ram, 0x70072c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 220 | `0x70013c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 221 | `0x70013c` | **PTRSUB** | `(unique, 0x100005ac, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x70013c` | **PTRSUB** | `(unique, 0x100009fc, 8)` | `(unique, 0x100005ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x70013c` | **PTRSUB** | `(unique, 0x10000ac1, 8)` | `(unique, 0x100009fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x70013c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000ac1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x700144` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 226 | `0x700144` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x700148` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f000000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 228 | `0x70014c` | **CBRANCH** | `` | `(ram, 0x7006c0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 229 | `0x700158` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0xbf000000, 4)` | Floating-point less-than-or-equal |
| 230 | `0x700158` | **CBRANCH** | `` | `(ram, 0x7006c0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 231 | `0x70015c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 232 | `0x70015c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x700164` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 234 | `0x700164` | **CBRANCH** | `` | `(ram, 0x7006c0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 235 | `0x70016c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x48, 8)` | Direct function call |
| 236 | `0x70016c` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x700170` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 238 | `0x700170` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x700174` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 240 | `0x700174` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x700178` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 242 | `0x700178` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x700180` | **CALL** | `` | `(ram, 0x32d3d0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 244 | `0x700180` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x700184` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 246 | `0x700184` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x700188` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000bb1, 8)` | Load value from memory address |
| 248 | `0x700188` | **PTRADD** | `(unique, 0x100005ec, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 249 | `0x700188` | **PTRSUB** | `(unique, 0x100005f4, 8)` | `(unique, 0x100005ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x700188` | **PTRSUB** | `(unique, 0x10000a0c, 8)` | `(unique, 0x100005f4, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x700188` | **PTRSUB** | `(unique, 0x10000ad1, 8)` | `(unique, 0x10000a0c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x700188` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000ad1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x700188` | **CAST** | `(unique, 0x10000bb1, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 254 | `0x70018c` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x8, 1)` | Bitwise OR |
| 255 | `0x700190` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bb9, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 256 | `0x700190` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x700190` | **PTRADD** | `(unique, 0x10000604, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 258 | `0x700190` | **PTRSUB** | `(unique, 0x1000060c, 8)` | `(unique, 0x10000604, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x700190` | **PTRSUB** | `(unique, 0x10000a1c, 8)` | `(unique, 0x1000060c, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x700190` | **PTRSUB** | `(unique, 0x10000ae1, 8)` | `(unique, 0x10000a1c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x700190` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000ae1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x700190` | **CAST** | `(unique, 0x10000bb9, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 263 | `0x700194` | **BRANCH** | `` | `(ram, 0x70042c, 1)` | Unconditional jump to target address |
| 264 | `0x700198` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 265 | `0x700198` | **MULTIEQUAL** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x700198` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x70019c` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x334, 4)` | Direct copy/assignment of a value |
| 268 | `0x7001a0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100003ae, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 269 | `0x7001a0` | **CBRANCH** | `` | `(ram, 0x7001b4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 270 | `0x7001a0` | **INT_RIGHT** | `(unique, 0x100003ad, 1)` | `(unique, 0x10000bf1, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 271 | `0x7001a0` | **INT_AND** | `(unique, 0x100003ae, 1)` | `(unique, 0x100003ad, 1), (const, 0x1, 1)` | Bitwise AND |
| 272 | `0x7001a0` | **CAST** | `(unique, 0x10000bf1, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 273 | `0x7001a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 274 | `0x7001a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x7001a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x12, 4)` | Integer inequality comparison (!=) |
| 276 | `0x7001b0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 277 | `0x7001b0` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x334, 4)` | Direct copy/assignment of a value |
| 278 | `0x7001b0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x327, 4)` | Direct copy/assignment of a value |
| 279 | `0x7001b4` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4040, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x7001bc` | **CALL** | `(unique, 0x10000bf2, 8)` | `(ram, 0x6fe320, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 281 | `0x7001bc` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x7001bc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000bf2, 8)` | Type cast without changing bit representation |
| 283 | `0x7001c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 284 | `0x7001c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x7001c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x12, 4)` | Integer equality comparison (==) |
| 286 | `0x7001cc` | **CBRANCH** | `` | `(ram, 0x7001dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 287 | `0x7001d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 288 | `0x7001d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x7001d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 290 | `0x7001d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x7001d8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 292 | `0x7001d8` | **CBRANCH** | `` | `(ram, 0x7005e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 293 | `0x7001dc` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| 294 | `0x7001e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 295 | `0x7001e0` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (register, 0x40b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x7001e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x7001e8` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 298 | `0x7001e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x7001ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 300 | `0x7001ec` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x7001f0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 302 | `0x7001f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x7001f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 304 | `0x7001f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x700208` | **CALL** | `` | `(ram, 0x32cbc0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 306 | `0x700208` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x700218` | **CALL** | `` | `(ram, 0x31e670, 8), (register, 0x40c0, 8), (unique, 0x10000bfa, 8), (...` | Direct function call |
| 308 | `0x700218` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x700218` | **CAST** | `(unique, 0x10000bfa, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 310 | `0x70021c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 311 | `0x70021c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x700220` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 313 | `0x700220` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x700224` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 315 | `0x700224` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x700228` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4050, 8)` | Integer inequality comparison (!=) |
| 317 | `0x70022c` | **CBRANCH** | `` | `(ram, 0x70042c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 318 | `0x700230` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 319 | `0x700230` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x700234` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 321 | `0x700234` | **CBRANCH** | `` | `(ram, 0x70042c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 322 | `0x700238` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 323 | `0x700238` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x700240` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 325 | `0x700240` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x700244` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 327 | `0x700244` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x700248` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 329 | `0x700248` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x700254` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0xc8, 4)` | Integer addition |
| 331 | `0x700260` | **CALL** | `` | `(ram, 0x32cbc0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 332 | `0x700260` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x700270` | **CALL** | `` | `(ram, 0x31e670, 8), (register, 0x40b8, 8), (unique, 0x10000c02, 8), (...` | Direct function call |
| 334 | `0x700270` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x700270` | **CAST** | `(unique, 0x10000c02, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 336 | `0x700274` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 337 | `0x700274` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x700278` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 339 | `0x700278` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x70027c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 341 | `0x70027c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x700280` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 343 | `0x700284` | **CBRANCH** | `` | `(ram, 0x70042c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 344 | `0x700288` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a3b0, 8), (register, 0x4000, 8)` | Direct function call |
| 345 | `0x700288` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x700290` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 347 | `0x700290` | **CBRANCH** | `` | `(ram, 0x70042c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 348 | `0x700294` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 349 | `0x700298` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x70029c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c650, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 351 | `0x70029c` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x7002a0` | **CBRANCH** | `` | `(ram, 0x70042c, 1), (unique, 0x10000b87, 1)` | Conditional branch based on boolean condition |
| 353 | `0x7002a0` | **BOOL_NEGATE** | `(unique, 0x10000b87, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 354 | `0x7002a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327c00, 8), (const, 0x18, 8)` | Direct function call |
| 355 | `0x7002a8` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x7002b0` | **CALL** | `` | `(ram, 0x319300, 8), (register, 0x4000, 8)` | Direct function call |
| 357 | `0x7002b0` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x7002b8` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x92eab8, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x7002bc` | **BRANCH** | `` | `(ram, 0x7003e0, 1)` | Unconditional jump to target address |
| 360 | `0x7002c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 361 | `0x7002c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x7002c4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31dfa0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Direct function call |
| 363 | `0x7002c4` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x7002c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 365 | `0x7002c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x7002cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 367 | `0x7002cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x7002d0` | **CBRANCH** | `` | `(ram, 0x70033c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 369 | `0x7002dc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3217a0, 8), (register, 0x4040, 8), (unique, 0x48f00, 4), (reg...` | Direct function call |
| 370 | `0x7002dc` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x7002e0` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 372 | `0x7002e0` | **CBRANCH** | `` | `(ram, 0x70031c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 373 | `0x7002e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 374 | `0x7002e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x7002e8` | **INT_AND** | `(unique, 0x100003b9, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 1)` | Bitwise AND |
| 376 | `0x7002ec` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x100003b9, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 377 | `0x7002ec` | **CBRANCH** | `` | `(ram, 0x6fffe8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 378 | `0x7002f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 379 | `0x7002f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x7002f4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 381 | `0x7002f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x7002f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 383 | `0x7002f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0xde, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x7002fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x13, 1)` | Integer inequality comparison (!=) |
| 385 | `0x700300` | **CBRANCH** | `` | `(ram, 0x6fffe8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 386 | `0x700304` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 387 | `0x700304` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x700308` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xa, 4)` | Integer inequality comparison (!=) |
| 389 | `0x70030c` | **CBRANCH** | `` | `(ram, 0x6fffe8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 390 | `0x700310` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 391 | `0x700310` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x700314` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 393 | `0x700314` | **CBRANCH** | `` | `(ram, 0x6fffe8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 394 | `0x70031c` | **MULTIEQUAL** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (ram, 0xa8212c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x700320` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 396 | `0x700320` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x700324` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 398 | `0x700324` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x700328` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 400 | `0x700328` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x70032c` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 402 | `0x70032c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x700334` | **CALL** | `` | `(ram, 0x326460, 8), (unique, 0x10000c94, 8), (register, 0x4008, 8), (...` | Direct function call |
| 404 | `0x700334` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x700334` | **CAST** | `(unique, 0x10000c94, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 406 | `0x700338` | **BRANCH** | `` | `(ram, 0x70042c, 1)` | Unconditional jump to target address |
| 407 | `0x700344` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3283c0, 8), (register, 0x4040, 8), (unique, 0x48f00, 4), (reg...` | Direct function call |
| 408 | `0x700344` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x700348` | **CBRANCH** | `` | `(ram, 0x700410, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 410 | `0x70034c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 411 | `0x70034c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x700350` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 413 | `0x700350` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x700354` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323f30, 8), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Direct function call |
| 415 | `0x700354` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x700358` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x70035c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 418 | `0x70035c` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x70035c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x700360` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 421 | `0x700360` | **CBRANCH** | `` | `(ram, 0x7005ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 422 | `0x700368` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000c0a, 8), (unique, 0x10000c12, 8)` | Direct function call |
| 423 | `0x700368` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x700368` | **CAST** | `(unique, 0x10000c0a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 425 | `0x700368` | **CAST** | `(unique, 0x10000c12, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 426 | `0x70036c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 427 | `0x700370` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 428 | `0x700370` | **CBRANCH** | `` | `(ram, 0x7005ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 429 | `0x700374` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 430 | `0x700374` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x700378` | **CBRANCH** | `` | `(ram, 0x7005ec, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 432 | `0x700388` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa8212c, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 433 | `0x70038c` | **CBRANCH** | `` | `(ram, 0x7005ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 434 | `0x70039c` | **CALL** | `(unique, 0x10000c1a, 8)` | `(ram, 0x6fe320, 8), (register, 0x4000, 8), (const, 0x516, 4), (regist...` | Direct function call |
| 435 | `0x70039c` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x522, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x70039c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000c1a, 8)` | Type cast without changing bit representation |
| 437 | `0x7003a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 438 | `0x7003a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x7003ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a3b0, 8), (register, 0x4040, 8)` | Direct function call |
| 440 | `0x7003ac` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x528, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x7003b4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 442 | `0x7003b4` | **CBRANCH** | `` | `(ram, 0x70042c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 443 | `0x7003b8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 444 | `0x7003bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x7003c0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c650, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 446 | `0x7003c0` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x7003c4` | **CBRANCH** | `` | `(ram, 0x70042c, 1), (unique, 0x10000b89, 1)` | Conditional branch based on boolean condition |
| 448 | `0x7003c4` | **BOOL_NEGATE** | `(unique, 0x10000b89, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 449 | `0x7003cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327c00, 8), (const, 0x10, 8)` | Direct function call |
| 450 | `0x7003cc` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x7003d4` | **CALL** | `` | `(ram, 0x32e540, 8), (unique, 0x10000c22, 8)` | Direct function call |
| 452 | `0x7003d4` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x7003d4` | **PTRSUB** | `(unique, 0x10000c22, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 454 | `0x7003dc` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x936b78, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x7003e0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 456 | `0x7003e0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x7003e0` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x7003e0` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x7003e0` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x7003e0` | **MULTIEQUAL** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (ram, 0xa8212c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x7003e0` | **PTRSUB** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x7003e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a2c, 8), (unique, 0x10000c2a, 8)` | Store value to memory address |
| 463 | `0x7003e4` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x7003e4` | **PTRSUB** | `(unique, 0x10000754, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x7003e4` | **PTRSUB** | `(unique, 0x10000a2c, 8)` | `(unique, 0x10000754, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x7003e4` | **CAST** | `(unique, 0x10000c2a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 467 | `0x7003e8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 468 | `0x7003ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x7003f4` | **CALL** | `` | `(ram, 0x329410, 8), (unique, 0x10000c32, 8), (register, 0x4008, 8), (...` | Direct function call |
| 470 | `0x7003f4` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x7003f4` | **CAST** | `(unique, 0x10000c32, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 472 | `0x7003f4` | **PTRSUB** | `(unique, 0x10000c3a, 8)` | `(register, 0x40c0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 473 | `0x7003f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 474 | `0x7003fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 475 | `0x700400` | **CALL** | `` | `(ram, 0x32f6c0, 8), (unique, 0x23700, 8), (unique, 0x10000c42, 8)` | Direct function call |
| 476 | `0x700400` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x700400` | **CAST** | `(unique, 0x10000c42, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 478 | `0x700404` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x700408` | **CALL** | `` | `(ram, 0x32d150, 8), (unique, 0x10000c4a, 8)` | Direct function call |
| 480 | `0x700408` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x700408` | **CAST** | `(unique, 0x10000c4a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 482 | `0x70040c` | **BRANCH** | `` | `(ram, 0x70042c, 1)` | Unconditional jump to target address |
| 483 | `0x700410` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 484 | `0x700410` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 485 | `0x700414` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100003b0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 486 | `0x700414` | **CBRANCH** | `` | `(ram, 0x70072c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 487 | `0x700414` | **INT_RIGHT** | `(unique, 0x100003af, 1)` | `(unique, 0x10000c8b, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 488 | `0x700414` | **INT_AND** | `(unique, 0x100003b0, 1)` | `(unique, 0x100003af, 1), (const, 0x1, 1)` | Bitwise AND |
| 489 | `0x700414` | **CAST** | `(unique, 0x10000c8b, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 490 | `0x700418` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x516, 4)` | Direct copy/assignment of a value |
| 491 | `0x700418` | **MULTIEQUAL** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x70041c` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 493 | `0x70041c` | **MULTIEQUAL** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (ram, 0xa8212c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 494 | `0x700424` | **CALL** | `(unique, 0x10000c8c, 8)` | `(ram, 0x6fe320, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 495 | `0x700424` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x700424` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000c8c, 8)` | Type cast without changing bit representation |
| 497 | `0x70042c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 498 | `0x70042c` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4000, 8), (register, 0x40d0, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 499 | `0x70042c` | **MULTIEQUAL** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 500 | `0x70042c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x700430` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 502 | `0x700430` | **PTRSUB** | `(unique, 0x1000078c, 8)` | `(register, 0x4040, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 503 | `0x700430` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000078c, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 504 | `0x700434` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100003b2, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 505 | `0x700434` | **CBRANCH** | `` | `(ram, 0x7005b4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 506 | `0x700434` | **INT_RIGHT** | `(unique, 0x100003b1, 1)` | `(unique, 0x10000ca6, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 507 | `0x700434` | **INT_AND** | `(unique, 0x100003b2, 1)` | `(unique, 0x100003b1, 1), (const, 0x1, 1)` | Bitwise AND |
| 508 | `0x700434` | **CAST** | `(unique, 0x10000ca6, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 509 | `0x700448` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x447a0000, 4)` | Direct copy/assignment of a value |
| 510 | `0x700450` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x44fa0000, 4)` | Direct copy/assignment of a value |
| 511 | `0x700460` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0x5a8, 8)` | Direct copy/assignment of a value |
| 512 | `0x700474` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 513 | `0x700474` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x700474` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 515 | `0x700474` | **MULTIEQUAL** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (ram, 0xa8212c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 516 | `0x700474` | **PTRSUB** | `(unique, 0x1000079c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 517 | `0x700474` | **PTRSUB** | `(unique, 0x10000a3c, 8)` | `(unique, 0x1000079c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 518 | `0x700474` | **PTRSUB** | `(unique, 0x10000af1, 8)` | `(unique, 0x10000a3c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x700474` | **PTRSUB** | `(unique, 0x10000b49, 8)` | `(unique, 0x10000af1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x700474` | **INT_ADD** | `(unique, 0x10000caf, 8)` | `(unique, 0x10000ca7, 8), (register, 0x40d0, 8)` | Integer addition |
| 521 | `0x700474` | **CAST** | `(unique, 0x10000ca7, 8)` | `(unique, 0x10000b49, 8)` | Type cast without changing bit representation |
| 522 | `0x700474` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000caf, 8)` | Type cast without changing bit representation |
| 523 | `0x700478` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 524 | `0x700478` | **CBRANCH** | `` | `(ram, 0x700504, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 525 | `0x70047c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 526 | `0x70047c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x700480` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326fb0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 528 | `0x700480` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x700484` | **CBRANCH** | `` | `(ram, 0x70049c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 530 | `0x700488` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 531 | `0x700488` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x700490` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 533 | `0x700490` | **PTRSUB** | `(unique, 0x100007bc, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 534 | `0x700490` | **PTRSUB** | `(unique, 0x10000a4c, 8)` | `(unique, 0x100007bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 535 | `0x700490` | **PTRSUB** | `(unique, 0x10000b01, 8)` | `(unique, 0x10000a4c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 536 | `0x700490` | **PTRSUB** | `(unique, 0x10000b59, 8)` | `(unique, 0x10000b01, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 537 | `0x700490` | **INT_ADD** | `(unique, 0x10000cbf, 8)` | `(unique, 0x10000cb7, 8), (register, 0x40d0, 8)` | Integer addition |
| 538 | `0x700490` | **CAST** | `(unique, 0x10000cb7, 8)` | `(unique, 0x10000b59, 8)` | Type cast without changing bit representation |
| 539 | `0x700490` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000cbf, 8)` | Type cast without changing bit representation |
| 540 | `0x700494` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x329000, 8), (register, 0x4008, 8), (register, 0x4008, 8)` | Direct function call |
| 541 | `0x700494` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x700498` | **CBRANCH** | `` | `(ram, 0x7004a8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 543 | `0x70049c` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x7d0, 4)` | Direct copy/assignment of a value |
| 544 | `0x70049c` | **MULTIEQUAL** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (ram, 0xa8212c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 545 | `0x7004a4` | **BRANCH** | `` | `(ram, 0x7004b0, 1)` | Unconditional jump to target address |
| 546 | `0x7004a4` | **COPY** | `(unique, 0x10000b8d, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 547 | `0x7004a8` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x1770, 4)` | Direct copy/assignment of a value |
| 548 | `0x7004ac` | **COPY** | `(unique, 0x10000b91, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 549 | `0x7004b0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 550 | `0x7004b0` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(unique, 0x10000b8d, 4), (unique, 0x10000b91, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x7004b0` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 552 | `0x7004b0` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x7004b0` | **MULTIEQUAL** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (ram, 0xa8212c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x7004b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 555 | `0x7004b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 556 | `0x7004b8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 557 | `0x7004bc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 558 | `0x7004c0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 559 | `0x7004c4` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 560 | `0x7004c4` | **PTRSUB** | `(unique, 0x100007d4, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 561 | `0x7004c4` | **PTRSUB** | `(unique, 0x10000a5c, 8)` | `(unique, 0x100007d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 562 | `0x7004c4` | **PTRSUB** | `(unique, 0x10000b11, 8)` | `(unique, 0x10000a5c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 563 | `0x7004c4` | **PTRSUB** | `(unique, 0x10000b69, 8)` | `(unique, 0x10000b11, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 564 | `0x7004c4` | **INT_ADD** | `(unique, 0x10000ccf, 8)` | `(unique, 0x10000cc7, 8), (register, 0x40d0, 8)` | Integer addition |
| 565 | `0x7004c4` | **CAST** | `(unique, 0x10000cc7, 8)` | `(unique, 0x10000b69, 8)` | Type cast without changing bit representation |
| 566 | `0x7004c4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000ccf, 8)` | Type cast without changing bit representation |
| 567 | `0x7004c8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 568 | `0x7004cc` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 569 | `0x7004d0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40a8, 4), (register, 0x4040, 4)` | Integer addition |
| 570 | `0x7004fc` | **CALL** | `` | `(ram, 0x31ff90, 8), (unique, 0x10000414, 8), (unique, 0x100003f4, 8),...` | Direct function call |
| 571 | `0x7004fc` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x7004fc` | **COPY** | `(unique, 0x100003f4, 8)` | `(const, 0x85fb74, 8)` | Direct copy/assignment of a value |
| 573 | `0x7004fc` | **PTRSUB** | `(unique, 0x10000414, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 574 | `0x7004fc` | **CAST** | `(unique, 0x10000cd7, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 575 | `0x700500` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 576 | `0x700500` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 577 | `0x700504` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x8, 8)` | Integer addition |
| 578 | `0x700504` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 579 | `0x700504` | **MULTIEQUAL** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (ram, 0xa8212c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 580 | `0x700508` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x5e8, 8)` | Integer inequality comparison (!=) |
| 581 | `0x70050c` | **CBRANCH** | `` | `(ram, 0x700474, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 582 | `0x700510` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 583 | `0x700510` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 584 | `0x700518` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 585 | `0x700518` | **CBRANCH** | `` | `(ram, 0x7005b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 586 | `0x70051c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 587 | `0x70051c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 588 | `0x700520` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326fb0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 589 | `0x700520` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x700524` | **CBRANCH** | `` | `(ram, 0x70053c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 591 | `0x700528` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 592 | `0x700528` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 593 | `0x700530` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 594 | `0x700530` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 595 | `0x700534` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x329000, 8), (register, 0x4008, 8), (register, 0x4008, 8)` | Direct function call |
| 596 | `0x700534` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x700538` | **CBRANCH** | `` | `(ram, 0x700548, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 598 | `0x70053c` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x447a0000, 4)` | Direct copy/assignment of a value |
| 599 | `0x70053c` | **MULTIEQUAL** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (ram, 0xa8212c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 600 | `0x700540` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x7d0, 4)` | Direct copy/assignment of a value |
| 601 | `0x700544` | **BRANCH** | `` | `(ram, 0x700554, 1)` | Unconditional jump to target address |
| 602 | `0x70054c` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x44fa0000, 4)` | Direct copy/assignment of a value |
| 603 | `0x700550` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x1770, 4)` | Direct copy/assignment of a value |
| 604 | `0x700554` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 605 | `0x700554` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 606 | `0x700554` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 607 | `0x700554` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x700554` | **MULTIEQUAL** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (ram, 0xa8212c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 609 | `0x700558` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 610 | `0x700558` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 611 | `0x70055c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 612 | `0x700560` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 613 | `0x700568` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 614 | `0x700568` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 615 | `0x700570` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 616 | `0x700578` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 617 | `0x70057c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 618 | `0x700584` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40a8, 4), (register, 0x4040, 4)` | Integer addition |
| 619 | `0x7005b0` | **CALL** | `` | `(ram, 0x31ff90, 8), (unique, 0x1000041c, 8), (unique, 0x100003fc, 8),...` | Direct function call |
| 620 | `0x7005b0` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x7005b0` | **COPY** | `(unique, 0x100003fc, 8)` | `(const, 0x85fb74, 8)` | Direct copy/assignment of a value |
| 622 | `0x7005b0` | **PTRSUB** | `(unique, 0x1000041c, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 623 | `0x7005b0` | **CAST** | `(unique, 0x10000cdf, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 624 | `0x7005b4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 625 | `0x7005b4` | **MULTIEQUAL** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 626 | `0x7005b4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 627 | `0x7005b4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 628 | `0x7005b4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 629 | `0x7005e0` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000ce7, 8)` | Return from current function |
| 630 | `0x7005e0` | **COPY** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4)` | Direct copy/assignment of a value |
| 631 | `0x7005e0` | **COPY** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4)` | Direct copy/assignment of a value |
| 632 | `0x7005e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 633 | `0x7005e0` | **COPY** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4)` | Direct copy/assignment of a value |
| 634 | `0x7005e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 635 | `0x7005e0` | **COPY** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4)` | Direct copy/assignment of a value |
| 636 | `0x7005e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 637 | `0x7005e0` | **CAST** | `(unique, 0x10000ce7, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 638 | `0x7005e4` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| 639 | `0x7005e8` | **BRANCH** | `` | `(ram, 0x7001e0, 1)` | Unconditional jump to target address |
| 640 | `0x7005ec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 641 | `0x7005ec` | **MULTIEQUAL** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 642 | `0x7005ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 643 | `0x7005f0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100003b4, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 644 | `0x7005f0` | **CBRANCH** | `` | `(ram, 0x700618, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 645 | `0x7005f0` | **INT_RIGHT** | `(unique, 0x100003b3, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 646 | `0x7005f0` | **INT_AND** | `(unique, 0x100003b4, 1)` | `(unique, 0x100003b3, 1), (const, 0x1, 1)` | Bitwise AND |
| 647 | `0x7005f4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 648 | `0x7005f8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 649 | `0x7005f8` | **CBRANCH** | `` | `(ram, 0x70072c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 650 | `0x700600` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x329000, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 651 | `0x700600` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x700604` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 653 | `0x700608` | **CBRANCH** | `` | `(ram, 0x7006e0, 1), (unique, 0x100003ed, 1)` | Conditional branch based on boolean condition |
| 654 | `0x700608` | **BOOL_NEGATE** | `(unique, 0x100003ed, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 655 | `0x70060c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 656 | `0x70060c` | **PTRSUB** | `(unique, 0x10000824, 8)` | `(register, 0x40a8, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 657 | `0x70060c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000824, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 658 | `0x700610` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100003b6, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 659 | `0x700610` | **CBRANCH** | `` | `(ram, 0x7006e0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 660 | `0x700610` | **INT_RIGHT** | `(unique, 0x100003b5, 1)` | `(unique, 0x10000c52, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 661 | `0x700610` | **INT_AND** | `(unique, 0x100003b6, 1)` | `(unique, 0x100003b5, 1), (const, 0x1, 1)` | Bitwise AND |
| 662 | `0x700610` | **CAST** | `(unique, 0x10000c52, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 663 | `0x700614` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 664 | `0x700614` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 665 | `0x700618` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100003bb, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 666 | `0x700618` | **CBRANCH** | `` | `(ram, 0x700624, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 667 | `0x700618` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 668 | `0x700618` | **INT_RIGHT** | `(unique, 0x100003ba, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 669 | `0x700618` | **INT_AND** | `(unique, 0x100003bb, 1)` | `(unique, 0x100003ba, 1), (const, 0x1, 1)` | Bitwise AND |
| 670 | `0x700618` | **MULTIEQUAL** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (ram, 0xa8212c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 671 | `0x70061c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 672 | `0x700620` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 673 | `0x700620` | **CBRANCH** | `` | `(ram, 0x700418, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 674 | `0x700630` | **CALL** | `(unique, 0x10000c53, 8)` | `(ram, 0x6fe320, 8), (register, 0x4000, 8), (const, 0x334, 4), (regist...` | Direct function call |
| 675 | `0x700630` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x700630` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000c53, 8)` | Type cast without changing bit representation |
| 677 | `0x700634` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 678 | `0x700634` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 679 | `0x700640` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 680 | `0x700640` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 681 | `0x700644` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 682 | `0x700644` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x700648` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 684 | `0x700648` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 685 | `0x70064c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 686 | `0x70064c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 687 | `0x700654` | **CALL** | `` | `(ram, 0x324a00, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 688 | `0x700654` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x700664` | **CALL** | `` | `(ram, 0x31e670, 8), (register, 0x40b8, 8), (unique, 0x10000c5b, 8), (...` | Direct function call |
| 690 | `0x700664` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x700664` | **CAST** | `(unique, 0x10000c5b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 692 | `0x700668` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 693 | `0x700668` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 694 | `0x70066c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 695 | `0x70066c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 696 | `0x700670` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 697 | `0x700678` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 698 | `0x700678` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 699 | `0x70067c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer equality comparison (==) |
| 700 | `0x700684` | **CALL** | `` | `(ram, 0x3284d0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (reg...` | Direct function call |
| 701 | `0x700684` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x700688` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 703 | `0x700688` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 704 | `0x70068c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 705 | `0x700694` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 706 | `0x700694` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 707 | `0x700698` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 708 | `0x70069c` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x10000c63, 8), (c...` | Direct function call |
| 709 | `0x70069c` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x70069c` | **CAST** | `(unique, 0x10000c63, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 711 | `0x7006a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 712 | `0x7006a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 713 | `0x7006a4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 714 | `0x7006a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 715 | `0x7006a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 716 | `0x7006a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 717 | `0x7006ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 718 | `0x7006b0` | **CBRANCH** | `` | `(ram, 0x70074c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 719 | `0x7006b4` | **MULTIEQUAL** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 720 | `0x7006b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 721 | `0x7006b8` | **CALL** | `` | `(ram, 0x32e050, 8), (unique, 0x23700, 8)` | Direct function call |
| 722 | `0x7006b8` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x7006bc` | **BRANCH** | `` | `(ram, 0x70042c, 1)` | Unconditional jump to target address |
| 724 | `0x7006c4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 725 | `0x7006c4` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x7006c8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 727 | `0x7006c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 728 | `0x7006cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 729 | `0x7006cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 730 | `0x7006d0` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 731 | `0x7006d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 732 | `0x7006d8` | **CALL** | `` | `(ram, 0x321830, 8), (unique, 0x10000ba9, 8), (register, 0x4008, 8), (...` | Direct function call |
| 733 | `0x7006d8` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x464, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x7006d8` | **CAST** | `(unique, 0x10000ba9, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 735 | `0x7006dc` | **BRANCH** | `` | `(ram, 0x70042c, 1)` | Unconditional jump to target address |
| 736 | `0x7006e0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 737 | `0x7006e0` | **CBRANCH** | `` | `(ram, 0x70072c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 738 | `0x7006e4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 739 | `0x7006e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 740 | `0x7006e8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100003b7, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 741 | `0x7006e8` | **CBRANCH** | `` | `(ram, 0x700704, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 742 | `0x7006e8` | **INT_AND** | `(unique, 0x100003b7, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 743 | `0x7006ec` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 744 | `0x7006ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 745 | `0x7006f4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x323c90, 8), (register, 0x4000, 8), (register, 0x40a8, 8)` | Direct function call |
| 746 | `0x7006f4` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x7006f8` | **CBRANCH** | `` | `(ram, 0x7007b0, 1), (unique, 0x100003f0, 1)` | Conditional branch based on boolean condition |
| 748 | `0x7006f8` | **BOOL_NEGATE** | `(unique, 0x100003f0, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 749 | `0x7006fc` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 750 | `0x700700` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 751 | `0x700700` | **CBRANCH** | `` | `(ram, 0x70072c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 752 | `0x700704` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 753 | `0x700704` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 754 | `0x700704` | **MULTIEQUAL** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (ram, 0xa8212c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 755 | `0x700704` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 756 | `0x700708` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100003b8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 757 | `0x700708` | **CBRANCH** | `` | `(ram, 0x70072c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 758 | `0x700708` | **INT_AND** | `(unique, 0x100003b8, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 759 | `0x70070c` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 760 | `0x70070c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 761 | `0x700710` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 762 | `0x700710` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 763 | `0x700718` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324ac0, 8), (register, 0x40b0, 8), (unique, 0x48f00, 4)` | Direct function call |
| 764 | `0x700718` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x648, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x70071c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 766 | `0x700720` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 767 | `0x700720` | **PTRSUB** | `(unique, 0x1000090c, 8)` | `(register, 0x40b0, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 768 | `0x700720` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000090c, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 769 | `0x700724` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 770 | `0x700728` | **CBRANCH** | `` | `(ram, 0x7007b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 771 | `0x70072c` | **MULTIEQUAL** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 772 | `0x700730` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x48, 8)` | Direct function call |
| 773 | `0x700730` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x700734` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 775 | `0x700734` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 776 | `0x700738` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 777 | `0x700738` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 778 | `0x70073c` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 779 | `0x70073c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 780 | `0x700744` | **CALL** | `` | `(ram, 0x32d3d0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 781 | `0x700744` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x700748` | **BRANCH** | `` | `(ram, 0x70042c, 1)` | Unconditional jump to target address |
| 783 | `0x70074c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a3b0, 8), (register, 0x4000, 8)` | Direct function call |
| 784 | `0x70074c` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x700754` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 786 | `0x700754` | **CBRANCH** | `` | `(ram, 0x7006b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 787 | `0x700758` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 788 | `0x70075c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 789 | `0x700760` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c650, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 790 | `0x700760` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x700764` | **CBRANCH** | `` | `(ram, 0x7006b4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 792 | `0x70076c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327c00, 8), (const, 0x18, 8)` | Direct function call |
| 793 | `0x70076c` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x5eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x700774` | **CALL** | `` | `(ram, 0x319300, 8), (register, 0x4000, 8)` | Direct function call |
| 795 | `0x700774` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x5ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x700780` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 797 | `0x70078c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a7c, 8), (unique, 0x10000c6b, 8)` | Store value to memory address |
| 798 | `0x70078c` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x70078c` | **PTRSUB** | `(unique, 0x10000404, 8)` | `(const, 0x0, 8), (const, 0x92eac8, 8)` | Pointer subtraction or struct field offset access |
| 800 | `0x70078c` | **PTRSUB** | `(unique, 0x10000944, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 801 | `0x70078c` | **PTRSUB** | `(unique, 0x10000a7c, 8)` | `(unique, 0x10000944, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 802 | `0x70078c` | **CAST** | `(unique, 0x10000c6b, 8)` | `(unique, 0x10000404, 8)` | Type cast without changing bit representation |
| 803 | `0x700790` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 804 | `0x700794` | **CALL** | `` | `(ram, 0x329410, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (uni...` | Direct function call |
| 805 | `0x700794` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x606, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x700794` | **PTRSUB** | `(unique, 0x10000c73, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 807 | `0x700798` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 808 | `0x70079c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 809 | `0x7007a0` | **CALL** | `` | `(ram, 0x32f6c0, 8), (unique, 0x23700, 8), (unique, 0x10000c7b, 8)` | Direct function call |
| 810 | `0x7007a0` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x7007a0` | **PTRSUB** | `(unique, 0x10000c7b, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 812 | `0x7007a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 813 | `0x7007a8` | **CALL** | `` | `(ram, 0x32d150, 8), (unique, 0x23700, 8)` | Direct function call |
| 814 | `0x7007a8` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x61f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x7007ac` | **BRANCH** | `` | `(ram, 0x7006b4, 1)` | Unconditional jump to target address |
| 816 | `0x7007b0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 817 | `0x7007b0` | **MULTIEQUAL** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (ram, 0xa8212c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 818 | `0x7007b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 819 | `0x7007b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 820 | `0x7007b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 821 | `0x7007b8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x331380, 8), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Direct function call |
| 822 | `0x7007b8` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x665, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x7007bc` | **CBRANCH** | `` | `(ram, 0x700418, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 824 | `0x7007c4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 825 | `0x7007c4` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x7007c8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 827 | `0x7007c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 828 | `0x7007cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 829 | `0x7007cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 830 | `0x7007d0` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 831 | `0x7007d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 832 | `0x7007d8` | **CALL** | `` | `(ram, 0x321ac0, 8), (unique, 0x10000c83, 8), (register, 0x4008, 8), (...` | Direct function call |
| 833 | `0x7007d8` | **INDIRECT** | `(ram, 0xa8212c, 4)` | `(ram, 0xa8212c, 4), (const, 0x679, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x7007d8` | **CAST** | `(unique, 0x10000c83, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 835 | `0x7007dc` | **BRANCH** | `` | `(ram, 0x70042c, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_OR | Bitwise OR |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_EQUAL | Integer equality comparison (==) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT2FLOAT | P-code operation |
| TRUNC | P-code operation |
| RETURN | Return from current function |
| INT_SEXT | Sign-extend integer to a larger bit-width |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | ? | — | 695 | 10486 | 9791 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 809 | 10741 | 9932 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 851 | 10742 | 9891 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 667 | 10699 | 10032 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 673 | 10487 | 9814 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 894 | 10530 | 9636 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 1320 | 10548 | 9228 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 1491 | 10613 | 9122 |
| pCVar7 | (register, 0x40b8, 8) | ? | — | 4744 | 10552 | 5808 |
| uVar4 | (register, 0x4000, 4) | ? | — | 283 | 286 | 3 |
| uVar4 | (register, 0x4000, 4) | ? | — | 393 | 396 | 3 |
| iVar5 | (unique, 0x3b200, 4) | ? | — | 774 | 8069 | 7295 |
| iVar5 | (register, 0x4000, 4) | ? | — | 1608 | 1609 | 1 |
| iVar5 | (register, 0x4008, 4) | ? | — | 191 | 8095 | 7904 |
| iVar5 | (register, 0x4008, 4) | ? | — | 8093 | 8095 | 2 |
| iVar5 | (register, 0x4008, 4) | ? | — | 8094 | 8095 | 1 |
| iVar5 | (register, 0x4008, 4) | ? | — | 779 | 8069 | 7290 |
| iVar5 | (register, 0x4008, 4) | ? | — | 8069 | 8070 | 1 |
| iVar5 | (register, 0x4040, 4) | ? | — | 4344 | 8069 | 3725 |
| iVar5 | (register, 0x40a8, 4) | ? | — | 313 | 8122 | 7809 |
| iVar5 | (register, 0x40a8, 4) | ? | — | 8120 | 8122 | 2 |
| iVar5 | (register, 0x40a8, 4) | ? | — | 8121 | 8122 | 1 |
| iVar5 | (register, 0x40a8, 4) | ? | — | 428 | 8144 | 7716 |
| iVar5 | (register, 0x40a8, 4) | ? | — | 8142 | 8144 | 2 |
| iVar5 | (register, 0x40a8, 4) | ? | — | 8143 | 8144 | 1 |
| iVar5 | (register, 0x40b8, 4) | ? | — | 820 | 8074 | 7254 |
| iVar5 | (register, 0x40b8, 4) | ? | — | 8074 | 8077 | 3 |
| iVar5 | (register, 0x40b8, 4) | ? | — | 8074 | 8076 | 2 |
| pPed | (register, 0x4008, 8) | ? | — | 58 | 10774 | 10716 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 8185 | 8189 | 4 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 1350 | 8185 | 6835 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 1380 | 8185 | 6805 |
| bVar3 | (register, 0x4000, 1) | ? | — | 58 | 10652 | 10594 |
| bVar3 | (register, 0x4000, 1) | ? | — | 117 | 122 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 180 | 185 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 1673 | 1678 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 1686 | 1691 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 563 | 568 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 607 | 612 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 639 | 644 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 687 | 10709 | 10022 |
| bVar3 | (register, 0x4000, 1) | ? | — | 908 | 10716 | 9808 |
| bVar3 | (register, 0x4000, 1) | ? | — | 1144 | 1154 | 10 |
| bVar3 | (register, 0x4000, 1) | ? | — | 1254 | 1259 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 1286 | 1291 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 1334 | 10718 | 9384 |
| bVar3 | (register, 0x4000, 1) | ? | — | 1363 | 10322 | 8959 |
| bVar3 | (register, 0x4000, 1) | ? | — | 1505 | 1510 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 1583 | 10325 | 8742 |
| bVar3 | (register, 0x4000, 1) | ? | — | 1637 | 1642 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 1158 | 1161 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 256 | 261 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 271 | 276 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 366 | 371 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 378 | 383 | 5 |
| pCVar13 | (register, 0x4000, 8) | ? | — | 572 | 10477 | 9905 |
| pCVar13 | (register, 0x4040, 8) | ? | — | 984 | 10497 | 9513 |
| pCVar13 | (register, 0x4040, 8) | ? | — | 4479 | 10569 | 6090 |
| pCVar13 | (register, 0x4040, 8) | ? | — | 4479 | 10559 | 6080 |
| pCVar13 | (register, 0x4040, 8) | ? | — | 338 | 4479 | 4141 |
| pCVar13 | (register, 0x4040, 8) | ? | — | 194 | 10557 | 10363 |
| pCVar13 | (register, 0x40b0, 8) | ? | — | 1602 | 10605 | 9003 |
| pCVar14 | (register, 0x40b8, 8) | ? | — | 848 | 875 | 27 |
| pCVar14 | (register, 0x40b8, 8) | ? | — | 1401 | 1416 | 15 |
| pCVar14 | (register, 0x40c0, 8) | ? | — | 807 | 825 | 18 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 1018 | 10500 | 9482 |
| puVar12 | (register, 0x4040, 8) | ? | — | 929 | 4462 | 3533 |
| puVar12 | (register, 0x4040, 8) | ? | — | 924 | 4462 | 3538 |
| puVar12 | (register, 0x4040, 8) | ? | — | 1348 | 4462 | 3114 |
| this_02 | (register, 0x4000, 8) | ? | — | 1403 | 10754 | 9351 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 619 | 10733 | 10114 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 879 | 894 | 15 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 1266 | 10743 | 9477 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 1467 | 1491 | 24 |
| pCVar10 | (register, 0x4008, 8) | ? | — | 250 | 256 | 6 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 844 | 10524 | 9680 |
| pCVar10 | (register, 0x40a8, 8) | ? | — | 1625 | 4723 | 3098 |
| pCVar10 | (register, 0x40a8, 8) | ? | — | 1365 | 10576 | 9211 |
| pCVar10 | (register, 0x40a8, 8) | ? | — | 1590 | 4723 | 3133 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 918 | 4748 | 3830 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 1342 | 10746 | 9404 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 1515 | 10757 | 9242 |
| pCVar9 | (register, 0x40c0, 8) | ? | — | 4748 | 10749 | 6001 |
| this_01 | (register, 0x4000, 8) | ? | — | 4754 | 10761 | 6007 |
| this_01 | (register, 0x4000, 8) | ? | — | 4754 | 10740 | 5986 |
| this_01 | (register, 0x4000, 8) | ? | — | 1088 | 4754 | 3666 |
| this_01 | (register, 0x4000, 8) | ? | — | 1114 | 10730 | 9616 |
| this_01 | (register, 0x4000, 8) | ? | — | 1128 | 4754 | 3626 |
| this_01 | (register, 0x4000, 8) | ? | — | 1212 | 10764 | 9552 |
| this_01 | (register, 0x4000, 8) | ? | — | 1239 | 10762 | 9523 |
| this_01 | (register, 0x4000, 8) | ? | — | 4754 | 10745 | 5991 |
| this_01 | (register, 0x4000, 8) | ? | — | 4754 | 10753 | 5999 |
| this_01 | (register, 0x4000, 8) | ? | — | 1647 | 10759 | 9112 |
| this_01 | (register, 0x40d0, 8) | ? | — | 459 | 4754 | 4295 |
| this_01 | (register, 0x40d0, 8) | ? | — | 569 | 4754 | 4185 |
| this_01 | (register, 0x40d0, 8) | ? | — | 4754 | 4755 | 1 |
| fVar17 | (register, 0x5020, 4) | ? | — | 67 | 86 | 19 |
| fVar17 | (register, 0x5020, 4) | ? | — | 126 | 145 | 19 |
| lVar15 | (unique, 0x23700, 8) | ? | — | 342 | 4757 | 4415 |
| lVar15 | (register, 0x40d0, 8) | ? | — | 342 | 10686 | 10344 |
| lVar15 | (register, 0x40d0, 8) | ? | — | 229 | 4757 | 4528 |
| this | (register, 0x4000, 8) | ? | — | 191 | 10620 | 10429 |
| fVar16 | (unique, 0x10000b8d, 4) | ? | — | 8099 | 10722 | 2623 |
| fVar16 | (unique, 0x10000b91, 4) | ? | — | 8099 | 10723 | 2624 |
| fVar16 | (register, 0x5000, 4) | ? | — | 73 | 81 | 8 |
| fVar16 | (register, 0x5000, 4) | ? | — | 132 | 140 | 8 |
| fVar16 | (register, 0x5000, 4) | ? | — | 1025 | 8037 | 7012 |
| fVar16 | (register, 0x5100, 4) | ? | — | 417 | 8127 | 7710 |
| fVar16 | (register, 0x5100, 4) | ? | — | 385 | 8127 | 7742 |
| fVar16 | (register, 0x5100, 4) | ? | — | 532 | 8127 | 7595 |
| fVar16 | (register, 0x5180, 4) | ? | — | 303 | 8099 | 7796 |
| ppCVar1 | (unique, 0x23700, 8) | ? | — | 635 | 10734 | 10099 |
| ppCVar1 | (unique, 0x23700, 8) | ? | — | 1282 | 10744 | 9462 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexEnterCar * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this_00 | CEvent * | (register, 0x4000, 8) |
| pCVar8 | CTaskSimpleBikeJacked * | (register, 0x4000, 8) |
| pCVar8 | CTaskSimpleBikeJacked * | (register, 0x4000, 8) |
| pCVar6 | CTask * | (register, 0x4000, 8) |
| pCVar7 | CPedGroup * | (register, 0x4000, 8) |
| pCVar7 | CPedGroup * | (register, 0x4000, 8) |
| pCVar7 | CPedGroup * | (register, 0x4000, 8) |
| pCVar7 | CPedGroup * | (register, 0x4000, 8) |
| pCVar13 | CVehicle * | (register, 0x4000, 8) |
| this_02 | CTaskComplexCarSlowBeDraggedOutAndStandUp * | (register, 0x4000, 8) |
| pCVar10 | CPed * | (register, 0x4000, 8) |
| pCVar10 | CPed * | (register, 0x4000, 8) |
| pCVar10 | CPed * | (register, 0x4000, 8) |
| pCVar10 | CPed * | (register, 0x4000, 8) |
| pCVar9 | CEventEditableResponse * | (register, 0x4000, 8) |
| pCVar9 | CEventEditableResponse * | (register, 0x4000, 8) |
| pCVar9 | CEventEditableResponse * | (register, 0x4000, 8) |
| this_01 | CTaskSimpleCarGetIn * | (register, 0x4000, 8) |
| this_01 | CTaskSimpleCarGetIn * | (register, 0x4000, 8) |
| this_01 | CTaskSimpleCarGetIn * | (register, 0x4000, 8) |
| this_01 | CTaskSimpleCarGetIn * | (register, 0x4000, 8) |
| this_01 | CTaskSimpleCarGetIn * | (register, 0x4000, 8) |
| this_01 | CTaskSimpleCarGetIn * | (register, 0x4000, 8) |
| this_01 | CTaskSimpleCarGetIn * | (register, 0x4000, 8) |
| this_01 | CTaskSimpleCarGetIn * | (register, 0x4000, 8) |
| this_01 | CTaskSimpleCarGetIn * | (register, 0x4000, 8) |
| this_01 | CTaskSimpleCarGetIn * | (register, 0x4000, 8) |
| this | CTaskComplexEnterCar * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar7 | (register, 0x40b8, 8) | 0x7003e0 | PTRSUB@0x7003f8 |
| iVar5 | (register, 0x4008, 4) | 0x70041c | CALL@0x700424 |
| iVar5 | (register, 0x4008, 4) | 0x7001b4 | CALL@0x7001bc |
| iVar5 | (register, 0x40a8, 4) | 0x7004b0 | INT_ADD@0x7004d0 |
| iVar5 | (register, 0x40a8, 4) | 0x700554 | INT_ADD@0x700584 |
| iVar5 | (register, 0x40b8, 4) | 0x7001e0 | CALL@0x700208 |
| bVar2 | (unique, 0x4a100, 1) | 0x700618 | INT_RIGHT@0x700618 |
| pCVar13 | (register, 0x4040, 8) | 0x700504 | MULTIEQUAL@0x700474, PTRSUB@0x700510 |
| pCVar13 | (register, 0x4040, 8) | 0x700474 | PTRSUB@0x700474, MULTIEQUAL@0x700504 |
| puVar12 | (register, 0x4040, 8) | 0x7003e0 | PTRADD@0x7003e0 |
| pCVar10 | (register, 0x40a8, 8) | 0x700704 | INT_NOTEQUAL@0x700724 |
| pCVar9 | (register, 0x40c0, 8) | 0x7003e0 | PTRSUB@0x7003e4, PTRSUB@0x7003f4 |
| this_01 | (register, 0x40d0, 8) | 0x70042c | COPY@0x7005b4 |
| this_01 | (register, 0x40d0, 8) | 0x7003e0 | MULTIEQUAL@0x70042c |
| lVar15 | (register, 0x40d0, 8) | 0x700474 | INT_ADD@0x700474, INT_ADD@0x700490, INT_ADD@0x7004c4, INT_ADD@0x700504 |
| fVar16 | (register, 0x5100, 4) | 0x700554 | FLOAT_MULT@0x700578 |
| fVar16 | (register, 0x5180, 4) | 0x7004b0 | FLOAT_MULT@0x7004c8 |

### SSA Def-Use Graph

Nodes: 113 | Edges: 418

## Decompiler AST

Nodes: 1776 | Edges: 1775

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ffee0 | — |
| block_1 | BlockNode | B1 | 0x6fff20 | — |
| block_2 | BlockNode | B2 | 0x6fff48 | — |
| block_3 | BlockNode | B3 | 0x6fff54 | — |
| block_4 | BlockNode | B4 | 0x6fff7c | — |
| block_5 | BlockNode | B5 | 0x6fff94 | — |
| block_6 | BlockNode | B6 | 0x6fff9c | — |
| block_7 | BlockNode | B7 | 0x6fffc4 | — |
| block_8 | BlockNode | B8 | 0x700100 | — |
| block_9 | BlockNode | B9 | 0x6fffd4 | — |
| block_10 | BlockNode | B10 | 0x6fffa4 | — |
| block_11 | BlockNode | B11 | 0x6fffa8 | — |
| block_12 | BlockNode | B12 | 0x700010 | — |
| block_13 | BlockNode | B13 | 0x700020 | — |
| block_14 | BlockNode | B14 | 0x70002c | — |
| block_15 | BlockNode | B15 | 0x700114 | — |
| block_16 | BlockNode | B16 | 0x70011c | — |
| block_17 | BlockNode | B17 | 0x700130 | — |
| block_18 | BlockNode | B18 | 0x70013c | — |
| block_19 | BlockNode | B19 | 0x700150 | — |
| block_20 | BlockNode | B20 | 0x70015c | — |
| block_21 | BlockNode | B21 | 0x7006c0 | — |
| block_22 | BlockNode | B22 | 0x700168 | — |
| block_23 | BlockNode | B23 | 0x70003c | — |
| block_24 | BlockNode | B24 | 0x700054 | — |
| block_25 | BlockNode | B25 | 0x700064 | — |
| block_26 | BlockNode | B26 | 0x70006c | — |
| block_27 | BlockNode | B27 | 0x700080 | — |
| block_28 | BlockNode | B28 | 0x7000a8 | — |
| block_29 | BlockNode | B29 | 0x7000b8 | — |
| block_30 | BlockNode | B30 | 0x7005b4 | — |
| block_31 | BlockNode | B31 | 0x7005b4 | — |
| block_32 | BlockNode | B32 | 0x700198 | — |
| block_33 | BlockNode | B33 | 0x7001a4 | — |
| block_34 | BlockNode | B34 | 0x7001b0 | — |
| block_35 | BlockNode | B35 | 0x7001b4 | — |
| block_36 | BlockNode | B36 | 0x7001d0 | — |
| block_37 | BlockNode | B37 | 0x7001dc | — |
| block_38 | BlockNode | B38 | 0x7005e4 | — |
| block_39 | BlockNode | B39 | 0x7001e0 | — |
| block_40 | BlockNode | B40 | 0x700230 | — |
| block_41 | BlockNode | B41 | 0x700238 | — |
| block_42 | BlockNode | B42 | 0x700288 | — |
| block_43 | BlockNode | B43 | 0x700294 | — |
| block_44 | BlockNode | B44 | 0x7002a4 | — |
| block_45 | BlockNode | B45 | 0x7002c0 | — |
| block_46 | BlockNode | B46 | 0x70033c | — |
| block_47 | BlockNode | B47 | 0x70034c | — |
| block_48 | BlockNode | B48 | 0x700364 | — |
| block_49 | BlockNode | B49 | 0x700374 | — |
| block_50 | BlockNode | B50 | 0x70037c | — |
| block_51 | BlockNode | B51 | 0x700390 | — |
| block_52 | BlockNode | B52 | 0x7003b8 | — |
| block_53 | BlockNode | B53 | 0x7003c8 | — |
| block_54 | BlockNode | B54 | 0x7003e0 | — |
| block_55 | BlockNode | B55 | 0x7005ec | — |
| block_56 | BlockNode | B56 | 0x7005f4 | — |
| block_57 | BlockNode | B57 | 0x7005fc | — |
| block_58 | BlockNode | B58 | 0x70060c | — |
| block_59 | BlockNode | B59 | 0x700614 | — |
| block_60 | BlockNode | B60 | 0x700618 | — |
| block_61 | BlockNode | B61 | 0x70061c | — |
| block_62 | BlockNode | B62 | 0x700624 | — |
| block_63 | BlockNode | B63 | 0x70074c | — |
| block_64 | BlockNode | B64 | 0x700758 | — |
| block_65 | BlockNode | B65 | 0x700768 | — |
| block_66 | BlockNode | B66 | 0x7006b4 | — |
| block_67 | BlockNode | B67 | 0x7006e0 | — |
| block_68 | BlockNode | B68 | 0x7006e4 | — |
| block_69 | BlockNode | B69 | 0x7006ec | — |
| block_70 | BlockNode | B70 | 0x7006fc | — |
| block_71 | BlockNode | B71 | 0x700704 | — |
| block_72 | BlockNode | B72 | 0x70070c | — |
| block_73 | BlockNode | B73 | 0x7007b0 | — |
| block_74 | BlockNode | B74 | 0x7007c0 | — |
| block_75 | BlockNode | B75 | 0x700410 | — |
| block_76 | BlockNode | B76 | 0x700418 | — |
| block_77 | BlockNode | B77 | 0x70041c | — |
| block_78 | BlockNode | B78 | 0x7002d4 | — |
| block_79 | BlockNode | B79 | 0x70031c | — |
| block_80 | BlockNode | B80 | 0x7002e4 | — |
| block_81 | BlockNode | B81 | 0x7002f0 | — |
| block_82 | BlockNode | B82 | 0x700304 | — |
| block_83 | BlockNode | B83 | 0x700310 | — |
| block_84 | BlockNode | B84 | 0x6fffe8 | — |
| block_85 | BlockNode | B85 | 0x70072c | — |
| block_86 | BlockNode | B86 | 0x6fffbc | — |
| block_87 | BlockNode | B87 | 0x70042c | — |
| block_88 | BlockNode | B88 | 0x700438 | — |
| block_89 | BlockNode | B89 | 0x700474 | — |
| block_90 | BlockNode | B90 | 0x70047c | — |
| block_91 | BlockNode | B91 | 0x700488 | — |
| block_92 | BlockNode | B92 | 0x70049c | — |
| block_93 | BlockNode | B93 | 0x7004a8 | — |
| block_94 | BlockNode | B94 | 0x7004b0 | — |
| block_95 | BlockNode | B95 | 0x700504 | — |
| block_96 | BlockNode | B96 | 0x700510 | — |
| block_97 | BlockNode | B97 | 0x70051c | — |
| block_98 | BlockNode | B98 | 0x700528 | — |
| block_99 | BlockNode | B99 | 0x70053c | — |
| block_100 | BlockNode | B100 | 0x700548 | — |
| block_101 | BlockNode | B101 | 0x700554 | — |
| block_102 | BlockNode | B102 | 0x7005b4 | — |
| stmt_0 | StmtNode | call | 0x6fff18 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6fff18 | 1 |
| expr_3 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4), (const, 0x3a, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x6fff1c | 2 |
| expr_5 | ExprNode | None (ram, 0x6fff48, 1), (unique, 0x10000a84, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x6fff1c | 3 |
| expr_7 | ExprNode | (unique, 0x10000a84, 1) (register, 0x4000, 1) | — | — |
| stmt_8 | StmtNode | load | 0x6fff20 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6fff20 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_12 | StmtNode | load | 0x6fff24 | 6 |
| expr_13 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000098c, 8) | — | — |
| stmt_14 | StmtNode | load | 0x6fff24 | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6fff24 | 8 |
| expr_17 | ExprNode | (unique, 0x1000042c, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6fff24 | 9 |
| expr_19 | ExprNode | (unique, 0x1000043c, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6fff24 | 10 |
| expr_21 | ExprNode | (unique, 0x10000444, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6fff24 | 11 |
| expr_23 | ExprNode | (unique, 0x1000098c, 8) (unique, 0x1000043c, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6fff24 | 12 |
| expr_25 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000042c, 8), (const, 0x68, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6fff24 | 13 |
| expr_27 | ExprNode | (unique, 0x1000099c, 8) (unique, 0x10000444, 8), (const, 0x68, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6fff24 | 14 |
| expr_29 | ExprNode | (unique, 0x10000a89, 8) (unique, 0x1000099c, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6fff24 | 15 |
| expr_31 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000a89, 8), (const, 0x4, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6fff30 | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6fff34 | 17 |
| expr_35 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6fff34 | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6fff3c | 19 |
| expr_39 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6fff44 | 20 |
| expr_41 | ExprNode | (unique, 0x2800, 1) (const, 0x3dcccccd, 4), (register, 0x5000, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x6fff44 | 21 |
| expr_43 | ExprNode | None (ram, 0x6fff7c, 1), (unique, 0x2800, 1) | — | — |
| stmt_44 | StmtNode | call | 0x6fff4c | 22 |
| expr_45 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6fff4c | 23 |
| expr_47 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4), (const, 0x75, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x6fff50 | 24 |
| expr_49 | ExprNode | None (ram, 0x6fff9c, 1), (register, 0x4000, 1) | — | — |
| stmt_50 | StmtNode | load | 0x6fff54 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6fff54 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_54 | StmtNode | load | 0x6fff58 | 27 |
| expr_55 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100009ac, 8) | — | — |
| stmt_56 | StmtNode | load | 0x6fff58 | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6fff58 | 29 |
| expr_59 | ExprNode | (unique, 0x1000045c, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6fff58 | 30 |
| expr_61 | ExprNode | (unique, 0x1000046c, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6fff58 | 31 |
| expr_63 | ExprNode | (unique, 0x10000474, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6fff58 | 32 |
| expr_65 | ExprNode | (unique, 0x100009ac, 8) (unique, 0x1000046c, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6fff58 | 33 |
| expr_67 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000045c, 8), (const, 0x68, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6fff58 | 34 |
| expr_69 | ExprNode | (unique, 0x100009bc, 8) (unique, 0x10000474, 8), (const, 0x68, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6fff58 | 35 |
| expr_71 | ExprNode | (unique, 0x10000a99, 8) (unique, 0x100009bc, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6fff58 | 36 |
| expr_73 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000a99, 8), (const, 0x4, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6fff64 | 37 |
| expr_75 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6fff68 | 38 |
| expr_77 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6fff68 | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6fff70 | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6fff78 | 41 |
| expr_83 | ExprNode | (unique, 0x2b00, 1) (const, 0x3e4ccccd, 4), (register, 0x5000, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x6fff78 | 42 |
| expr_85 | ExprNode | None (ram, 0x6fff9c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_86 | StmtNode | load | 0x6fff7c | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6fff7c | 44 |
| expr_89 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4), (ram, 0xa8212c, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6fff7c | 45 |
| expr_91 | ExprNode | (unique, 0x10000484, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6fff7c | 46 |
| expr_93 | ExprNode | (unique, 0x100009cc, 8) (unique, 0x10000484, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6fff7c | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (unique, 0x100009cc, 8), (const, 0x28, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6fff84 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (unique, 0x10000b95, 8), (const, 0x1, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6fff84 | 49 |
| expr_99 | ExprNode | (unique, 0x10000b95, 8) (register, 0x4040, 8) | — | — |
| stmt_100 | StmtNode | store | 0x6fff88 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000b9d, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6fff88 | 51 |
| expr_103 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4), (const, 0xb2, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6fff88 | 52 |
| expr_105 | ExprNode | (unique, 0x10000494, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6fff88 | 53 |
| expr_107 | ExprNode | (unique, 0x100009dc, 8) (unique, 0x10000494, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6fff88 | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (unique, 0x100009dc, 8), (const, 0x28, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6fff88 | 55 |
| expr_111 | ExprNode | (unique, 0x10000b9d, 8) (register, 0x4040, 8) | — | — |
| stmt_112 | StmtNode | call | 0x6fff8c | 56 |
| expr_113 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6fff8c | 57 |
| expr_115 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4), (const, 0xb4, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x6fff90 | 58 |
| expr_117 | ExprNode | None (ram, 0x700418, 1), (register, 0x4000, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x6fff94 | 59 |
| expr_119 | ExprNode | (register, 0x4008, 4) (const, 0xd0, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x6fff98 | 60 |
| expr_121 | ExprNode | None (ram, 0x70041c, 1) | — | — |
| stmt_122 | StmtNode | load | 0x6fff9c | 61 |
| expr_123 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6fff9c | 62 |
| expr_125 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6fffa0 | 63 |
| expr_127 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100003a4, 1), (const, 0x0, 1) | — | — |
| stmt_128 | StmtNode | branch | 0x6fffa0 | 64 |
| expr_129 | ExprNode | None (ram, 0x6fffc4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x6fffa0 | 65 |
| expr_131 | ExprNode | (unique, 0x100003a3, 1) (unique, 0x10000ba5, 1), (const, 0x1, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6fffa0 | 66 |
| expr_133 | ExprNode | (unique, 0x100003a4, 1) (unique, 0x100003a3, 1), (const, 0x1, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x6fffa0 | 67 |
| expr_135 | ExprNode | (unique, 0x10000ba5, 1) (unique, 0x4a100, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x6fffa4 | 68 |
| expr_137 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000327, 1), (const, 0x0, 1) | — | — |
| stmt_138 | StmtNode | branch | 0x6fffa4 | 69 |
| expr_139 | ExprNode | None (ram, 0x700010, 1), (unique, 0x30c00, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x6fffa4 | 70 |
| expr_141 | ExprNode | (unique, 0x10000326, 1) (unique, 0x10000ba6, 1), (const, 0x2, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6fffa4 | 71 |
| expr_143 | ExprNode | (unique, 0x10000327, 1) (unique, 0x10000326, 1), (const, 0x1, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x6fffa4 | 72 |
| expr_145 | ExprNode | (unique, 0x10000ba6, 1) (unique, 0x4a100, 1) | — | — |
| stmt_146 | StmtNode | load | 0x6fffa8 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6fffa8 | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_150 | StmtNode | load | 0x6fffac | 75 |
| expr_151 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6fffac | 76 |
| expr_153 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_154 | StmtNode | call | 0x6fffb4 | 77 |
| expr_155 | ExprNode | (register, 0x4000, 1) (ram, 0x319cc0, 8), (register, 0x4000, 8), (unique, 0x4... | — | — |
| stmt_156 | StmtNode | assignment | 0x6fffb4 | 78 |
| expr_157 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4), (const, 0x233, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x6fffb8 | 79 |
| expr_159 | ExprNode | None (ram, 0x700010, 1), (register, 0x4000, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x6fffbc | 80 |
| expr_161 | ExprNode | (register, 0x40d0, 8) (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | branch | 0x6fffc0 | 81 |
| expr_163 | ExprNode | None (ram, 0x70042c, 1) | — | — |
| stmt_164 | StmtNode | load | 0x6fffc4 | 82 |
| expr_165 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6fffc4 | 83 |
| expr_167 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_168 | StmtNode | load | 0x6fffc8 | 84 |
| expr_169 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6fffc8 | 85 |
| expr_171 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_172 | StmtNode | call | 0x6fffcc | 86 |
| expr_173 | ExprNode | (register, 0x4000, 1) (ram, 0x31dfa0, 8), (register, 0x4000, 8), (unique, 0x4... | — | — |
| stmt_174 | StmtNode | assignment | 0x6fffcc | 87 |
| expr_175 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4), (const, 0x689, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x6fffd0 | 88 |
| expr_177 | ExprNode | None (ram, 0x700100, 1), (register, 0x4000, 1) | — | — |
| stmt_178 | StmtNode | load | 0x6fffd4 | 89 |
| expr_179 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6fffd4 | 90 |
| expr_181 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_182 | StmtNode | load | 0x6fffd8 | 91 |
| expr_183 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6fffd8 | 92 |
| expr_185 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_186 | StmtNode | call | 0x6fffe0 | 93 |
| expr_187 | ExprNode | (register, 0x4000, 1) (ram, 0x3217a0, 8), (register, 0x4000, 8), (unique, 0x4... | — | — |
| stmt_188 | StmtNode | assignment | 0x6fffe0 | 94 |
| expr_189 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4), (const, 0x696, 4) | — | — |
| stmt_190 | StmtNode | branch | 0x6fffe4 | 95 |
| expr_191 | ExprNode | None (ram, 0x70031c, 1), (register, 0x4000, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x6fffe8 | 96 |
| expr_193 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4)... | — | — |
| stmt_194 | StmtNode | call | 0x6fffec | 97 |
| expr_195 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x40, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6fffec | 98 |
| expr_197 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4), (const, 0x4bc, 4) | — | — |
| stmt_198 | StmtNode | load | 0x6ffff0 | 99 |
| expr_199 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6ffff0 | 100 |
| expr_201 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_202 | StmtNode | load | 0x6ffff4 | 101 |
| expr_203 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6ffff4 | 102 |
| expr_205 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_206 | StmtNode | load | 0x6ffff8 | 103 |
| expr_207 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6ffff8 | 104 |
| expr_209 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_210 | StmtNode | load | 0x6ffffc | 105 |
| expr_211 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6ffffc | 106 |
| expr_213 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x700000 | 107 |
| expr_215 | ExprNode | (unique, 0x100003a5, 1) (unique, 0x10000c9c, 1), (const, 0x1, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x700000 | 108 |
| expr_217 | ExprNode | (unique, 0x100003c0, 1) (unique, 0x100003a5, 1), (const, 0x1, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x700000 | 109 |
| expr_219 | ExprNode | (unique, 0x10000c9c, 1) (unique, 0x4a100, 1) | — | — |
| stmt_220 | StmtNode | call | 0x700008 | 110 |
| expr_221 | ExprNode | None (ram, 0x322dc0, 8), (unique, 0x10000c9d, 8), (register, 0x4008, 8), (uni... | — | — |
| stmt_222 | StmtNode | assignment | 0x700008 | 111 |
| expr_223 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4), (const, 0x4d1, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x700008 | 112 |
| expr_225 | ExprNode | (unique, 0x10000c9d, 8) (register, 0x4000, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x700008 | 113 |
| expr_227 | ExprNode | (unique, 0x10000ca5, 1) (unique, 0x100003c0, 1) | — | — |
| stmt_228 | StmtNode | branch | 0x70000c | 114 |
| expr_229 | ExprNode | None (ram, 0x70042c, 1) | — | — |
| stmt_230 | StmtNode | load | 0x700010 | 115 |
| expr_231 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x700010 | 116 |
| expr_233 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4), (ram, 0xa8212c, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x700010 | 117 |
| expr_235 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_236 | StmtNode | load | 0x700014 | 118 |
| expr_237 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x700014 | 119 |
| expr_239 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x734, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x700018 | 120 |
| expr_241 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_242 | StmtNode | branch | 0x70001c | 121 |
| expr_243 | ExprNode | None (ram, 0x70002c, 1), (register, 0x108, 1) | — | — |
| stmt_244 | StmtNode | load | 0x700020 | 122 |
| expr_245 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x700020 | 123 |
| expr_247 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x738, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x700024 | 124 |
| expr_249 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_250 | StmtNode | branch | 0x700028 | 125 |
| expr_251 | ExprNode | None (ram, 0x7002c0, 1), (register, 0x108, 1) | — | — |
| stmt_252 | StmtNode | load | 0x70002c | 126 |
| expr_253 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x70002c | 127 |
| expr_255 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_256 | StmtNode | call | 0x700034 | 128 |
| expr_257 | ExprNode | (register, 0x4000, 1) (ram, 0x3283c0, 8), (register, 0x4000, 8), (unique, 0x4... | — | — |
| stmt_258 | StmtNode | assignment | 0x700034 | 129 |
| expr_259 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4), (const, 0x25f, 4) | — | — |
| stmt_260 | StmtNode | branch | 0x700038 | 130 |
| expr_261 | ExprNode | None (ram, 0x700114, 1), (register, 0x4000, 1) | — | — |
| stmt_262 | StmtNode | load | 0x70003c | 131 |
| expr_263 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x70003c | 132 |
| expr_265 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_266 | StmtNode | load | 0x700040 | 133 |
| expr_267 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x700040 | 134 |
| expr_269 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_270 | StmtNode | call | 0x700044 | 135 |
| expr_271 | ExprNode | (register, 0x4000, 8) (ram, 0x323f30, 8), (register, 0x4000, 8), (unique, 0x4... | — | — |
| stmt_272 | StmtNode | assignment | 0x700044 | 136 |
| expr_273 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4), (const, 0x26b, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x700048 | 137 |
| expr_275 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_276 | StmtNode | store | 0x70004c | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x70004c | 139 |
| expr_279 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4), (const, 0x274, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x70004c | 140 |
| expr_281 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x700050 | 141 |
| expr_283 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | branch | 0x700050 | 142 |
| expr_285 | ExprNode | None (ram, 0x700198, 1), (unique, 0x31600, 1) | — | — |
| stmt_286 | StmtNode | call | 0x700058 | 143 |
| expr_287 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000bc1, 8), (unique, 0x10000bc9, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x700058 | 144 |
| expr_289 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4), (const, 0x279, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x700058 | 145 |
| expr_291 | ExprNode | (unique, 0x10000bc1, 8) (register, 0x4000, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x700058 | 146 |
| expr_293 | ExprNode | (unique, 0x10000bc9, 8) (unique, 0x23700, 8) | — | — |
| stmt_294 | StmtNode | load | 0x70005c | 147 |
| expr_295 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x700060 | 148 |
| expr_297 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | branch | 0x700060 | 149 |
| expr_299 | ExprNode | None (ram, 0x700198, 1), (unique, 0x31600, 1) | — | — |
| stmt_300 | StmtNode | call | 0x700064 | 150 |
| expr_301 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4000, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x700064 | 151 |
| expr_303 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4), (const, 0x27f, 4) | — | — |
| stmt_304 | StmtNode | branch | 0x700068 | 152 |
| expr_305 | ExprNode | None (ram, 0x700198, 1), (register, 0x4000, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x700078 | 153 |
| expr_307 | ExprNode | (register, 0x108, 1) (ram, 0xa8212c, 4), (const, 0x2, 4) | — | — |
| stmt_308 | StmtNode | branch | 0x70007c | 154 |
| expr_309 | ExprNode | None (ram, 0x700198, 1), (register, 0x108, 1) | — | — |
| stmt_310 | StmtNode | call | 0x70008c | 155 |
| expr_311 | ExprNode | (register, 0x4000, 8) (ram, 0x6fe320, 8), (register, 0x4000, 8), (const, 0x51... | — | — |
| stmt_312 | StmtNode | assignment | 0x70008c | 156 |
| expr_313 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4), (const, 0x29b, 4) | — | — |
| stmt_314 | StmtNode | load | 0x700090 | 157 |
| expr_315 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x700090 | 158 |
| expr_317 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_318 | StmtNode | call | 0x70009c | 159 |
| expr_319 | ExprNode | (register, 0x4000, 8) (ram, 0x31a3b0, 8), (register, 0x4040, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x70009c | 160 |
| expr_321 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4), (const, 0x2a1, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7000a4 | 161 |
| expr_323 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | branch | 0x7000a4 | 162 |
| expr_325 | ExprNode | None (ram, 0x7005b4, 1), (unique, 0x31600, 1) | — | — |
| stmt_326 | StmtNode | load | 0x7000a8 | 163 |
| expr_327 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x7000ac | 164 |
| expr_329 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_330 | StmtNode | call | 0x7000b0 | 165 |
| expr_331 | ExprNode | (register, 0x4000, 1) (ram, 0x32c650, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_332 | StmtNode | assignment | 0x7000b0 | 166 |
| expr_333 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4), (const, 0x2af, 4) | — | — |
| stmt_334 | StmtNode | branch | 0x7000b4 | 167 |
| expr_335 | ExprNode | None (ram, 0x7005b4, 1), (unique, 0x10000b80, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x7000b4 | 168 |
| expr_337 | ExprNode | (unique, 0x10000b80, 1) (register, 0x4000, 1) | — | — |
| stmt_338 | StmtNode | call | 0x7000bc | 169 |
| expr_339 | ExprNode | (register, 0x4000, 8) (ram, 0x327c00, 8), (const, 0x10, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x7000bc | 170 |
| expr_341 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4), (const, 0x2b7, 4) | — | — |
| stmt_342 | StmtNode | call | 0x7000c4 | 171 |
| expr_343 | ExprNode | None (ram, 0x32e540, 8), (register, 0x4000, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x7000c4 | 172 |
| expr_345 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4), (const, 0x2ba, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7000d0 | 173 |
| expr_347 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_348 | StmtNode | store | 0x7000dc | 174 |
| expr_349 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000554, 8), (unique, 0x10000bd1, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x7000dc | 175 |
| expr_351 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4), (const, 0x2ce, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7000dc | 176 |
| expr_353 | ExprNode | (unique, 0x1000040c, 8) (const, 0x0, 8), (const, 0x936b88, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x7000dc | 177 |
| expr_355 | ExprNode | (unique, 0x10000554, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x7000dc | 178 |
| expr_357 | ExprNode | (unique, 0x10000bd1, 8) (unique, 0x1000040c, 8) | — | — |
| stmt_358 | StmtNode | load | 0x7000e0 | 179 |
| expr_359 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_360 | StmtNode | call | 0x7000e4 | 180 |
| expr_361 | ExprNode | None (ram, 0x329410, 8), (unique, 0x10000bd9, 8), (register, 0x4008, 8), (reg... | — | — |
| stmt_362 | StmtNode | assignment | 0x7000e4 | 181 |
| expr_363 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4), (const, 0x2d2, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7000e4 | 182 |
| expr_365 | ExprNode | (unique, 0x10000bd9, 8) (unique, 0x23700, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x7000e8 | 183 |
| expr_367 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x7000ec | 184 |
| expr_369 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_370 | StmtNode | call | 0x7000f0 | 185 |
| expr_371 | ExprNode | None (ram, 0x32f6c0, 8), (unique, 0x23700, 8), (unique, 0x10000be1, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x7000f0 | 186 |
| expr_373 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4), (const, 0x2e2, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7000f0 | 187 |
| expr_375 | ExprNode | (unique, 0x10000be1, 8) (unique, 0x23700, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x7000f4 | 188 |
| expr_377 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_378 | StmtNode | call | 0x7000f8 | 189 |
| expr_379 | ExprNode | None (ram, 0x32d150, 8), (unique, 0x10000be9, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x7000f8 | 190 |
| expr_381 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4), (const, 0x2eb, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7000f8 | 191 |
| expr_383 | ExprNode | (unique, 0x10000be9, 8) (unique, 0x23700, 8) | — | — |
| stmt_384 | StmtNode | load | 0x700100 | 192 |
| expr_385 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x700100 | 193 |
| expr_387 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x700108 | 194 |
| expr_389 | ExprNode | (unique, 0x24900, 1) (unique, 0x4a100, 1), (const, 0xfd, 1) | — | — |
| stmt_390 | StmtNode | store | 0x70010c | 195 |
| expr_391 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x70010c | 196 |
| expr_393 | ExprNode | (ram, 0xa8212c, 4) (ram, 0xa8212c, 4), (const, 0x6a4, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x70010c | 197 |
| expr_395 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6fff18 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x6fff18 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x3a, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x3a, 4) | inferred |
| 2 | 0x6fff1c | if ((unique, 0x10000a84, 1)) goto (ram, 0x6fff48, 1) |  | (ram, 0x6fff48, 1), (unique, 0x10000a84, 1) | inferred |
| 3 | 0x6fff1c | (unique, 0x10000a84, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000a84, 1) | (register, 0x4000, 1) | inferred |
| 4 | 0x6fff20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x6fff20 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 6 | 0x6fff24 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000098c, 8) | exact |
| 7 | 0x6fff24 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 8 | 0x6fff24 | (unique, 0x1000042c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000042c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6fff24 | (unique, 0x1000043c, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000043c, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6fff24 | (unique, 0x10000444, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000444, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6fff24 | (unique, 0x1000098c, 8) = ptrsub((unique, 0x1000043c, 8), (const, 0x0, 8)) | (unique, 0x1000098c, 8) | (unique, 0x1000043c, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6fff24 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000042c, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x1000042c, 8), (const, 0x68, 8) | inferred |
| 13 | 0x6fff24 | (unique, 0x1000099c, 8) = ptrsub((unique, 0x10000444, 8), (const, 0x68, 8)) | (unique, 0x1000099c, 8) | (unique, 0x10000444, 8), (const, 0x68, 8) | inferred |
| 14 | 0x6fff24 | (unique, 0x10000a89, 8) = ptrsub((unique, 0x1000099c, 8), (const, 0x0, 8)) | (unique, 0x10000a89, 8) | (unique, 0x1000099c, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6fff24 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000a89, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000a89, 8), (const, 0x4, 8) | inferred |
| 16 | 0x6fff30 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 17 | 0x6fff34 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 18 | 0x6fff34 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 19 | 0x6fff3c | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 20 | 0x6fff44 | (unique, 0x2800, 1) = float_less((const, 0x3dcccccd, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x3dcccccd, 4), (register, 0x5000, 4) | inferred |
| 21 | 0x6fff44 | if ((unique, 0x2800, 1)) goto (ram, 0x6fff7c, 1) |  | (ram, 0x6fff7c, 1), (unique, 0x2800, 1) | inferred |
| 22 | 0x6fff4c | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 23 | 0x6fff4c | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x75, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x75, 4) | inferred |
| 24 | 0x6fff50 | if ((register, 0x4000, 1)) goto (ram, 0x6fff9c, 1) |  | (ram, 0x6fff9c, 1), (register, 0x4000, 1) | inferred |
| 25 | 0x6fff54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x6fff54 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 27 | 0x6fff58 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100009ac, 8) | exact |
| 28 | 0x6fff58 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 29 | 0x6fff58 | (unique, 0x1000045c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000045c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 30 | 0x6fff58 | (unique, 0x1000046c, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000046c, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 31 | 0x6fff58 | (unique, 0x10000474, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000474, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 32 | 0x6fff58 | (unique, 0x100009ac, 8) = ptrsub((unique, 0x1000046c, 8), (const, 0x0, 8)) | (unique, 0x100009ac, 8) | (unique, 0x1000046c, 8), (const, 0x0, 8) | inferred |
| 33 | 0x6fff58 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000045c, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x1000045c, 8), (const, 0x68, 8) | inferred |
| 34 | 0x6fff58 | (unique, 0x100009bc, 8) = ptrsub((unique, 0x10000474, 8), (const, 0x68, 8)) | (unique, 0x100009bc, 8) | (unique, 0x10000474, 8), (const, 0x68, 8) | inferred |
| 35 | 0x6fff58 | (unique, 0x10000a99, 8) = ptrsub((unique, 0x100009bc, 8), (const, 0x0, 8)) | (unique, 0x10000a99, 8) | (unique, 0x100009bc, 8), (const, 0x0, 8) | inferred |
| 36 | 0x6fff58 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000a99, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000a99, 8), (const, 0x4, 8) | inferred |
| 37 | 0x6fff64 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 38 | 0x6fff68 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 39 | 0x6fff68 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 40 | 0x6fff70 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 41 | 0x6fff78 | (unique, 0x2b00, 1) = float_less((const, 0x3e4ccccd, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x3e4ccccd, 4), (register, 0x5000, 4) | inferred |
| 42 | 0x6fff78 | if ((unique, 0x2b00, 1)) goto (ram, 0x6fff9c, 1) |  | (ram, 0x6fff9c, 1), (unique, 0x2b00, 1) | inferred |
| 43 | 0x6fff7c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x6fff7c | (ram, 0xa8212c, 4) = phi((ram, 0xa8212c, 4), (ram, 0xa8212c, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (ram, 0xa8212c, 4) | inferred |
| 45 | 0x6fff7c | (unique, 0x10000484, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000484, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 46 | 0x6fff7c | (unique, 0x100009cc, 8) = ptrsub((unique, 0x10000484, 8), (const, 0x0, 8)) | (unique, 0x100009cc, 8) | (unique, 0x10000484, 8), (const, 0x0, 8) | inferred |
| 47 | 0x6fff7c | (unique, 0xc200, 8) = ptrsub((unique, 0x100009cc, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100009cc, 8), (const, 0x28, 8) | inferred |
| 48 | 0x6fff84 | (register, 0x4040, 8) = int_or((unique, 0x10000b95, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (unique, 0x10000b95, 8), (const, 0x1, 8) | inferred |
| 49 | 0x6fff84 | (unique, 0x10000b95, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000b95, 8) | (register, 0x4040, 8) | inferred |
| 50 | 0x6fff88 | *((unique, 0xc200, 8)) = (unique, 0x10000b9d, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000b9d, 8) | exact |
| 51 | 0x6fff88 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0xb2, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0xb2, 4) | inferred |
| 52 | 0x6fff88 | (unique, 0x10000494, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000494, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 53 | 0x6fff88 | (unique, 0x100009dc, 8) = ptrsub((unique, 0x10000494, 8), (const, 0x0, 8)) | (unique, 0x100009dc, 8) | (unique, 0x10000494, 8), (const, 0x0, 8) | inferred |
| 54 | 0x6fff88 | (unique, 0xc200, 8) = ptrsub((unique, 0x100009dc, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100009dc, 8), (const, 0x28, 8) | inferred |
| 55 | 0x6fff88 | (unique, 0x10000b9d, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000b9d, 8) | (register, 0x4040, 8) | inferred |
| 56 | 0x6fff8c | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 57 | 0x6fff8c | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0xb4, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0xb4, 4) | inferred |
| 58 | 0x6fff90 | if ((register, 0x4000, 1)) goto (ram, 0x700418, 1) |  | (ram, 0x700418, 1), (register, 0x4000, 1) | inferred |
| 59 | 0x6fff94 | (register, 0x4008, 4) = copy((const, 0xd0, 4)) | (register, 0x4008, 4) | (const, 0xd0, 4) | inferred |
| 60 | 0x6fff98 | branch((ram, 0x70041c, 1)) |  | (ram, 0x70041c, 1) | inferred |
| 61 | 0x6fff9c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 62 | 0x6fff9c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 63 | 0x6fffa0 | (unique, 0x30c00, 1) = int_equal((unique, 0x100003a4, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100003a4, 1), (const, 0x0, 1) | inferred |
| 64 | 0x6fffa0 | if ((unique, 0x30c00, 1)) goto (ram, 0x6fffc4, 1) |  | (ram, 0x6fffc4, 1), (unique, 0x30c00, 1) | inferred |
| 65 | 0x6fffa0 | (unique, 0x100003a3, 1) = int_right((unique, 0x10000ba5, 1), (const, 0x1, 4)) | (unique, 0x100003a3, 1) | (unique, 0x10000ba5, 1), (const, 0x1, 4) | inferred |
| 66 | 0x6fffa0 | (unique, 0x100003a4, 1) = int_and((unique, 0x100003a3, 1), (const, 0x1, 1)) | (unique, 0x100003a4, 1) | (unique, 0x100003a3, 1), (const, 0x1, 1) | inferred |
| 67 | 0x6fffa0 | (unique, 0x10000ba5, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000ba5, 1) | (unique, 0x4a100, 1) | inferred |
| 68 | 0x6fffa4 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000327, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000327, 1), (const, 0x0, 1) | inferred |
| 69 | 0x6fffa4 | if ((unique, 0x30c00, 1)) goto (ram, 0x700010, 1) |  | (ram, 0x700010, 1), (unique, 0x30c00, 1) | inferred |
| 70 | 0x6fffa4 | (unique, 0x10000326, 1) = int_right((unique, 0x10000ba6, 1), (const, 0x2, 4)) | (unique, 0x10000326, 1) | (unique, 0x10000ba6, 1), (const, 0x2, 4) | inferred |
| 71 | 0x6fffa4 | (unique, 0x10000327, 1) = int_and((unique, 0x10000326, 1), (const, 0x1, 1)) | (unique, 0x10000327, 1) | (unique, 0x10000326, 1), (const, 0x1, 1) | inferred |
| 72 | 0x6fffa4 | (unique, 0x10000ba6, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000ba6, 1) | (unique, 0x4a100, 1) | inferred |
| 73 | 0x6fffa8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 74 | 0x6fffa8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 75 | 0x6fffac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 76 | 0x6fffac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 77 | 0x6fffb4 | (register, 0x4000, 1) = (ram, 0x319cc0, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x319cc0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (r... | inferred |
| 78 | 0x6fffb4 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x233, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x233, 4) | inferred |
| 79 | 0x6fffb8 | if ((register, 0x4000, 1)) goto (ram, 0x700010, 1) |  | (ram, 0x700010, 1), (register, 0x4000, 1) | inferred |
| 80 | 0x6fffbc | (register, 0x40d0, 8) = copy((const, 0x0, 8)) | (register, 0x40d0, 8) | (const, 0x0, 8) | inferred |
| 81 | 0x6fffc0 | branch((ram, 0x70042c, 1)) |  | (ram, 0x70042c, 1) | inferred |
| 82 | 0x6fffc4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 83 | 0x6fffc4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 84 | 0x6fffc8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 85 | 0x6fffc8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 86 | 0x6fffcc | (register, 0x4000, 1) = (ram, 0x31dfa0, 8)((register, 0x4000, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 1) | (ram, 0x31dfa0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4) | inferred |
| 87 | 0x6fffcc | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x689, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x689, 4) | inferred |
| 88 | 0x6fffd0 | if ((register, 0x4000, 1)) goto (ram, 0x700100, 1) |  | (ram, 0x700100, 1), (register, 0x4000, 1) | inferred |
| 89 | 0x6fffd4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 90 | 0x6fffd4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 91 | 0x6fffd8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 92 | 0x6fffd8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 93 | 0x6fffe0 | (register, 0x4000, 1) = (ram, 0x3217a0, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x3217a0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (r... | inferred |
| 94 | 0x6fffe0 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x696, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x696, 4) | inferred |
| 95 | 0x6fffe4 | if ((register, 0x4000, 1)) goto (ram, 0x70031c, 1) |  | (ram, 0x70031c, 1), (register, 0x4000, 1) | inferred |
| 96 | 0x6fffe8 | (ram, 0xa8212c, 4) = phi((ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0... | inferred |
| 97 | 0x6fffec | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x40, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x40, 8) | inferred |
| 98 | 0x6fffec | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x4bc, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x4bc, 4) | inferred |
| 99 | 0x6ffff0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 100 | 0x6ffff0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 101 | 0x6ffff4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 102 | 0x6ffff4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 103 | 0x6ffff8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 104 | 0x6ffff8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 105 | 0x6ffffc | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 106 | 0x6ffffc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 107 | 0x700000 | (unique, 0x100003a5, 1) = int_right((unique, 0x10000c9c, 1), (const, 0x1, 4)) | (unique, 0x100003a5, 1) | (unique, 0x10000c9c, 1), (const, 0x1, 4) | inferred |
| 108 | 0x700000 | (unique, 0x100003c0, 1) = int_and((unique, 0x100003a5, 1), (const, 0x1, 1)) | (unique, 0x100003c0, 1) | (unique, 0x100003a5, 1), (const, 0x1, 1) | inferred |
| 109 | 0x700000 | (unique, 0x10000c9c, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000c9c, 1) | (unique, 0x4a100, 1) | inferred |
| 110 | 0x700008 | (ram, 0x322dc0, 8)((unique, 0x10000c9d, 8), (register, 0x4008, 8), (unique, 0x48f00, 4), (register, 0x4018, 8), (unique, 0x10000ca5, 1)) |  | (ram, 0x322dc0, 8), (unique, 0x10000c9d, 8), (register, 0x4008, 8),... | inferred |
| 111 | 0x700008 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x4d1, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x4d1, 4) | inferred |
| 112 | 0x700008 | (unique, 0x10000c9d, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000c9d, 8) | (register, 0x4000, 8) | inferred |
| 113 | 0x700008 | (unique, 0x10000ca5, 1) = cast((unique, 0x100003c0, 1)) | (unique, 0x10000ca5, 1) | (unique, 0x100003c0, 1) | inferred |
| 114 | 0x70000c | branch((ram, 0x70042c, 1)) |  | (ram, 0x70042c, 1) | inferred |
| 115 | 0x700010 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 116 | 0x700010 | (ram, 0xa8212c, 4) = phi((ram, 0xa8212c, 4), (ram, 0xa8212c, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (ram, 0xa8212c, 4) | inferred |
| 117 | 0x700010 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 118 | 0x700014 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 119 | 0x700014 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x734, 8) | inferred |
| 120 | 0x700018 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 121 | 0x70001c | if ((register, 0x108, 1)) goto (ram, 0x70002c, 1) |  | (ram, 0x70002c, 1), (register, 0x108, 1) | inferred |
| 122 | 0x700020 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 123 | 0x700020 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x738, 8) | inferred |
| 124 | 0x700024 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 125 | 0x700028 | if ((register, 0x108, 1)) goto (ram, 0x7002c0, 1) |  | (ram, 0x7002c0, 1), (register, 0x108, 1) | inferred |
| 126 | 0x70002c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 127 | 0x70002c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 128 | 0x700034 | (register, 0x4000, 1) = (ram, 0x3283c0, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x3283c0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (r... | inferred |
| 129 | 0x700034 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x25f, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x25f, 4) | inferred |
| 130 | 0x700038 | if ((register, 0x4000, 1)) goto (ram, 0x700114, 1) |  | (ram, 0x700114, 1), (register, 0x4000, 1) | inferred |
| 131 | 0x70003c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 132 | 0x70003c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 133 | 0x700040 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 134 | 0x700040 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 135 | 0x700044 | (register, 0x4000, 8) = (ram, 0x323f30, 8)((register, 0x4000, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 8) | (ram, 0x323f30, 8), (register, 0x4000, 8), (unique, 0x48f00, 4) | inferred |
| 136 | 0x700044 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x26b, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x26b, 4) | inferred |
| 137 | 0x700048 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 138 | 0x70004c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 139 | 0x70004c | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x274, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x274, 4) | inferred |
| 140 | 0x70004c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 141 | 0x700050 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 142 | 0x700050 | if ((unique, 0x31600, 1)) goto (ram, 0x700198, 1) |  | (ram, 0x700198, 1), (unique, 0x31600, 1) | inferred |
| 143 | 0x700058 | (ram, 0x325aa0, 8)((unique, 0x10000bc1, 8), (unique, 0x10000bc9, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000bc1, 8), (unique, 0x10000bc9, 8) | inferred |
| 144 | 0x700058 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x279, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x279, 4) | inferred |
| 145 | 0x700058 | (unique, 0x10000bc1, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000bc1, 8) | (register, 0x4000, 8) | inferred |
| 146 | 0x700058 | (unique, 0x10000bc9, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000bc9, 8) | (unique, 0x23700, 8) | inferred |
| 147 | 0x70005c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 148 | 0x700060 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 149 | 0x700060 | if ((unique, 0x31600, 1)) goto (ram, 0x700198, 1) |  | (ram, 0x700198, 1), (unique, 0x31600, 1) | inferred |
| 150 | 0x700064 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 151 | 0x700064 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x27f, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x27f, 4) | inferred |
| 152 | 0x700068 | if ((register, 0x4000, 1)) goto (ram, 0x700198, 1) |  | (ram, 0x700198, 1), (register, 0x4000, 1) | inferred |
| 153 | 0x700078 | (register, 0x108, 1) = int_equal((ram, 0xa8212c, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (ram, 0xa8212c, 4), (const, 0x2, 4) | inferred |
| 154 | 0x70007c | if ((register, 0x108, 1)) goto (ram, 0x700198, 1) |  | (ram, 0x700198, 1), (register, 0x108, 1) | inferred |
| 155 | 0x70008c | (register, 0x4000, 8) = (ram, 0x6fe320, 8)((register, 0x4000, 8), (const, 0x516, 4), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x6fe320, 8), (register, 0x4000, 8), (const, 0x516, 4), (regi... | inferred |
| 156 | 0x70008c | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x29b, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x29b, 4) | inferred |
| 157 | 0x700090 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 158 | 0x700090 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 159 | 0x70009c | (register, 0x4000, 8) = (ram, 0x31a3b0, 8)((register, 0x4040, 8)) | (register, 0x4000, 8) | (ram, 0x31a3b0, 8), (register, 0x4040, 8) | inferred |
| 160 | 0x70009c | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x2a1, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x2a1, 4) | inferred |
| 161 | 0x7000a4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 162 | 0x7000a4 | if ((unique, 0x31600, 1)) goto (ram, 0x7005b4, 1) |  | (ram, 0x7005b4, 1), (unique, 0x31600, 1) | inferred |
| 163 | 0x7000a8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 164 | 0x7000ac | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 165 | 0x7000b0 | (register, 0x4000, 1) = (ram, 0x32c650, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x32c650, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 166 | 0x7000b0 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x2af, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x2af, 4) | inferred |
| 167 | 0x7000b4 | if ((unique, 0x10000b80, 1)) goto (ram, 0x7005b4, 1) |  | (ram, 0x7005b4, 1), (unique, 0x10000b80, 1) | inferred |
| 168 | 0x7000b4 | (unique, 0x10000b80, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000b80, 1) | (register, 0x4000, 1) | inferred |
| 169 | 0x7000bc | (register, 0x4000, 8) = (ram, 0x327c00, 8)((const, 0x10, 8)) | (register, 0x4000, 8) | (ram, 0x327c00, 8), (const, 0x10, 8) | inferred |
| 170 | 0x7000bc | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x2b7, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x2b7, 4) | inferred |
| 171 | 0x7000c4 | (ram, 0x32e540, 8)((register, 0x4000, 8)) |  | (ram, 0x32e540, 8), (register, 0x4000, 8) | inferred |
| 172 | 0x7000c4 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x2ba, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x2ba, 4) | inferred |
| 173 | 0x7000d0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 174 | 0x7000dc | *((unique, 0x10000554, 8)) = (unique, 0x10000bd1, 8) |  | (const, 0x1b1, 4), (unique, 0x10000554, 8), (unique, 0x10000bd1, 8) | exact |
| 175 | 0x7000dc | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x2ce, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x2ce, 4) | inferred |
| 176 | 0x7000dc | (unique, 0x1000040c, 8) = ptrsub((const, 0x0, 8), (const, 0x936b88, 8)) | (unique, 0x1000040c, 8) | (const, 0x0, 8), (const, 0x936b88, 8) | inferred |
| 177 | 0x7000dc | (unique, 0x10000554, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000554, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 178 | 0x7000dc | (unique, 0x10000bd1, 8) = cast((unique, 0x1000040c, 8)) | (unique, 0x10000bd1, 8) | (unique, 0x1000040c, 8) | inferred |
| 179 | 0x7000e0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 180 | 0x7000e4 | (ram, 0x329410, 8)((unique, 0x10000bd9, 8), (register, 0x4008, 8), (register, 0x4000, 8)) |  | (ram, 0x329410, 8), (unique, 0x10000bd9, 8), (register, 0x4008, 8),... | inferred |
| 181 | 0x7000e4 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x2d2, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x2d2, 4) | inferred |
| 182 | 0x7000e4 | (unique, 0x10000bd9, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000bd9, 8) | (unique, 0x23700, 8) | inferred |
| 183 | 0x7000e8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 184 | 0x7000ec | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 185 | 0x7000f0 | (ram, 0x32f6c0, 8)((unique, 0x23700, 8), (unique, 0x10000be1, 8)) |  | (ram, 0x32f6c0, 8), (unique, 0x23700, 8), (unique, 0x10000be1, 8) | inferred |
| 186 | 0x7000f0 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x2e2, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x2e2, 4) | inferred |
| 187 | 0x7000f0 | (unique, 0x10000be1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000be1, 8) | (unique, 0x23700, 8) | inferred |
| 188 | 0x7000f4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 189 | 0x7000f8 | (ram, 0x32d150, 8)((unique, 0x10000be9, 8)) |  | (ram, 0x32d150, 8), (unique, 0x10000be9, 8) | inferred |
| 190 | 0x7000f8 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x2eb, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x2eb, 4) | inferred |
| 191 | 0x7000f8 | (unique, 0x10000be9, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000be9, 8) | (unique, 0x23700, 8) | inferred |
| 192 | 0x700100 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 193 | 0x700100 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 194 | 0x700108 | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (const, 0xfd, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (const, 0xfd, 1) | inferred |
| 195 | 0x70010c | *((unique, 0xbc00, 8)) = (unique, 0x24900, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1) | exact |
| 196 | 0x70010c | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x6a4, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x6a4, 4) | inferred |
| 197 | 0x70010c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 198 | 0x700110 | branch((ram, 0x700418, 1)) |  | (ram, 0x700418, 1) | inferred |
| 199 | 0x700114 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 200 | 0x700114 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 201 | 0x700118 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100003ac, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100003ac, 1), (const, 0x0, 1) | inferred |
| 202 | 0x700118 | if ((unique, 0x30c00, 1)) goto (ram, 0x700418, 1) |  | (ram, 0x700418, 1), (unique, 0x30c00, 1) | inferred |
| 203 | 0x700118 | (unique, 0x100003ab, 1) = int_right((unique, 0x10000ba7, 1), (const, 0x2, 4)) | (unique, 0x100003ab, 1) | (unique, 0x10000ba7, 1), (const, 0x2, 4) | inferred |
| 204 | 0x700118 | (unique, 0x100003ac, 1) = int_and((unique, 0x100003ab, 1), (const, 0x1, 1)) | (unique, 0x100003ac, 1) | (unique, 0x100003ab, 1), (const, 0x1, 1) | inferred |
| 205 | 0x700118 | (unique, 0x10000ba7, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000ba7, 1) | (unique, 0x4a100, 1) | inferred |
| 206 | 0x70011c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 207 | 0x70011c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 208 | 0x700120 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 209 | 0x700120 | (unique, 0x10000594, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000594, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 210 | 0x700120 | (unique, 0x100009ec, 8) = ptrsub((unique, 0x10000594, 8), (const, 0x0, 8)) | (unique, 0x100009ec, 8) | (unique, 0x10000594, 8), (const, 0x0, 8) | inferred |
| 211 | 0x700120 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100009ec, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100009ec, 8), (const, 0x5a, 8) | inferred |
| 212 | 0x700124 | (unique, 0x24300, 1) = int_and((unique, 0x10000ba8, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x10000ba8, 1), (const, 0xf8, 1) | inferred |
| 213 | 0x700124 | (unique, 0x10000ba8, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000ba8, 1) | (unique, 0x4a100, 1) | inferred |
| 214 | 0x700128 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x20, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x20, 1) | inferred |
| 215 | 0x70012c | if ((register, 0x108, 1)) goto (ram, 0x70072c, 1) |  | (ram, 0x70072c, 1), (register, 0x108, 1) | inferred |
| 216 | 0x700130 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 217 | 0x700130 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x734, 8) | inferred |
| 218 | 0x700134 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 219 | 0x700138 | if ((register, 0x108, 1)) goto (ram, 0x70072c, 1) |  | (ram, 0x70072c, 1), (register, 0x108, 1) | inferred |
| 220 | 0x70013c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 221 | 0x70013c | (unique, 0x100005ac, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100005ac, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 222 | 0x70013c | (unique, 0x100009fc, 8) = ptrsub((unique, 0x100005ac, 8), (const, 0x0, 8)) | (unique, 0x100009fc, 8) | (unique, 0x100005ac, 8), (const, 0x0, 8) | inferred |
| 223 | 0x70013c | (unique, 0x10000ac1, 8) = ptrsub((unique, 0x100009fc, 8), (const, 0x0, 8)) | (unique, 0x10000ac1, 8) | (unique, 0x100009fc, 8), (const, 0x0, 8) | inferred |
| 224 | 0x70013c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000ac1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000ac1, 8), (const, 0x18, 8) | inferred |
| 225 | 0x700144 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 226 | 0x700144 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 227 | 0x700148 | (register, 0x100, 1) = float_lessequal((const, 0x3f000000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3f000000, 4), (register, 0x5000, 4) | inferred |
| 228 | 0x70014c | if ((register, 0x100, 1)) goto (ram, 0x7006c0, 1) |  | (ram, 0x7006c0, 1), (register, 0x100, 1) | inferred |
| 229 | 0x700158 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0xbf000000, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0xbf000000, 4) | inferred |
| 230 | 0x700158 | if ((unique, 0x2b00, 1)) goto (ram, 0x7006c0, 1) |  | (ram, 0x7006c0, 1), (unique, 0x2b00, 1) | inferred |
| 231 | 0x70015c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 232 | 0x70015c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 233 | 0x700164 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 234 | 0x700164 | if ((unique, 0x2b00, 1)) goto (ram, 0x7006c0, 1) |  | (ram, 0x7006c0, 1), (unique, 0x2b00, 1) | inferred |
| 235 | 0x70016c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x48, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x48, 8) | inferred |
| 236 | 0x70016c | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x440, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x440, 4) | inferred |
| 237 | 0x700170 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 238 | 0x700170 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 239 | 0x700174 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 240 | 0x700174 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 241 | 0x700178 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 242 | 0x700178 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 243 | 0x700180 | (ram, 0x32d3d0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x48f00, 4), (register, 0x4018, 8)) |  | (ram, 0x32d3d0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 244 | 0x700180 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x44a, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x44a, 4) | inferred |
| 245 | 0x700184 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 246 | 0x700184 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 247 | 0x700188 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000bb1, 8) | exact |
| 248 | 0x700188 | (unique, 0x100005ec, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x100005ec, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 249 | 0x700188 | (unique, 0x100005f4, 8) = ptrsub((unique, 0x100005ec, 8), (const, 0x0, 8)) | (unique, 0x100005f4, 8) | (unique, 0x100005ec, 8), (const, 0x0, 8) | inferred |
| 250 | 0x700188 | (unique, 0x10000a0c, 8) = ptrsub((unique, 0x100005f4, 8), (const, 0xa4, 8)) | (unique, 0x10000a0c, 8) | (unique, 0x100005f4, 8), (const, 0xa4, 8) | inferred |
| 251 | 0x700188 | (unique, 0x10000ad1, 8) = ptrsub((unique, 0x10000a0c, 8), (const, 0x0, 8)) | (unique, 0x10000ad1, 8) | (unique, 0x10000a0c, 8), (const, 0x0, 8) | inferred |
| 252 | 0x700188 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000ad1, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000ad1, 8), (const, 0x4, 8) | inferred |
| 253 | 0x700188 | (unique, 0x10000bb1, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000bb1, 8) | (unique, 0xbc00, 8) | inferred |
| 254 | 0x70018c | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x8, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x8, 1) | inferred |
| 255 | 0x700190 | *((unique, 0x10000bb9, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0x10000bb9, 8), (unique, 0x59b00, 1) | exact |
| 256 | 0x700190 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x454, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x454, 4) | inferred |
| 257 | 0x700190 | (unique, 0x10000604, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x10000604, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 258 | 0x700190 | (unique, 0x1000060c, 8) = ptrsub((unique, 0x10000604, 8), (const, 0x0, 8)) | (unique, 0x1000060c, 8) | (unique, 0x10000604, 8), (const, 0x0, 8) | inferred |
| 259 | 0x700190 | (unique, 0x10000a1c, 8) = ptrsub((unique, 0x1000060c, 8), (const, 0xa4, 8)) | (unique, 0x10000a1c, 8) | (unique, 0x1000060c, 8), (const, 0xa4, 8) | inferred |
| 260 | 0x700190 | (unique, 0x10000ae1, 8) = ptrsub((unique, 0x10000a1c, 8), (const, 0x0, 8)) | (unique, 0x10000ae1, 8) | (unique, 0x10000a1c, 8), (const, 0x0, 8) | inferred |
| 261 | 0x700190 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000ae1, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000ae1, 8), (const, 0x4, 8) | inferred |
| 262 | 0x700190 | (unique, 0x10000bb9, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000bb9, 8) | (unique, 0xbc00, 8) | inferred |
| 263 | 0x700194 | branch((ram, 0x70042c, 1)) |  | (ram, 0x70042c, 1) | inferred |
| 264 | 0x700198 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 265 | 0x700198 | (ram, 0xa8212c, 4) = phi((ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0... | inferred |
| 266 | 0x700198 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 267 | 0x70019c | (register, 0x4008, 4) = copy((const, 0x334, 4)) | (register, 0x4008, 4) | (const, 0x334, 4) | inferred |
| 268 | 0x7001a0 | (unique, 0x30c00, 1) = int_equal((unique, 0x100003ae, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100003ae, 1), (const, 0x0, 1) | inferred |
| 269 | 0x7001a0 | if ((unique, 0x30c00, 1)) goto (ram, 0x7001b4, 1) |  | (ram, 0x7001b4, 1), (unique, 0x30c00, 1) | inferred |
| 270 | 0x7001a0 | (unique, 0x100003ad, 1) = int_right((unique, 0x10000bf1, 1), (const, 0x2, 4)) | (unique, 0x100003ad, 1) | (unique, 0x10000bf1, 1), (const, 0x2, 4) | inferred |
| 271 | 0x7001a0 | (unique, 0x100003ae, 1) = int_and((unique, 0x100003ad, 1), (const, 0x1, 1)) | (unique, 0x100003ae, 1) | (unique, 0x100003ad, 1), (const, 0x1, 1) | inferred |
| 272 | 0x7001a0 | (unique, 0x10000bf1, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000bf1, 1) | (unique, 0x4a100, 1) | inferred |
| 273 | 0x7001a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 274 | 0x7001a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 275 | 0x7001a8 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x12, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x12, 4) | inferred |
| 276 | 0x7001b0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 277 | 0x7001b0 | (unique, 0x3b200, 4) = copy((const, 0x334, 4)) | (unique, 0x3b200, 4) | (const, 0x334, 4) | inferred |
| 278 | 0x7001b0 | (register, 0x4040, 4) = copy((const, 0x327, 4)) | (register, 0x4040, 4) | (const, 0x327, 4) | inferred |
| 279 | 0x7001b4 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4040, 4), (unique, 0x3b200, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4040, 4), (unique, 0x3b200, 4) | inferred |
| 280 | 0x7001bc | (unique, 0x10000bf2, 8) = (ram, 0x6fe320, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4008, 8)) | (unique, 0x10000bf2, 8) | (ram, 0x6fe320, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 281 | 0x7001bc | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x30b, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x30b, 4) | inferred |
| 282 | 0x7001bc | (register, 0x4000, 8) = cast((unique, 0x10000bf2, 8)) | (register, 0x4000, 8) | (unique, 0x10000bf2, 8) | inferred |
| 283 | 0x7001c0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 284 | 0x7001c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 285 | 0x7001c8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x12, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x12, 4) | inferred |
| 286 | 0x7001cc | if ((register, 0x108, 1)) goto (ram, 0x7001dc, 1) |  | (ram, 0x7001dc, 1), (register, 0x108, 1) | inferred |
| 287 | 0x7001d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 288 | 0x7001d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 289 | 0x7001d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 290 | 0x7001d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5a8, 8) | inferred |
| 291 | 0x7001d8 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 292 | 0x7001d8 | if ((unique, 0x31600, 1)) goto (ram, 0x7005e4, 1) |  | (ram, 0x7005e4, 1), (unique, 0x31600, 1) | inferred |
| 293 | 0x7001dc | (register, 0x40b8, 4) = copy((const, 0xa, 4)) | (register, 0x40b8, 4) | (const, 0xa, 4) | inferred |
| 294 | 0x7001e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 295 | 0x7001e0 | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (register, 0x40b8, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (register, 0x40b8, 4) | inferred |
| 296 | 0x7001e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 297 | 0x7001e8 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 298 | 0x7001e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 299 | 0x7001ec | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 300 | 0x7001ec | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x329, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x329, 4) | inferred |
| 301 | 0x7001f0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 302 | 0x7001f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 303 | 0x7001f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 304 | 0x7001f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 305 | 0x700208 | (ram, 0x32cbc0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x40b8, 4), (unique, 0x48f00, 4), (register, 0x4008, 8), (const, 0x1, 1)) |  | (ram, 0x32cbc0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 306 | 0x700208 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x334, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x334, 4) | inferred |
| 307 | 0x700218 | (ram, 0x31e670, 8)((register, 0x40c0, 8), (unique, 0x10000bfa, 8), (const, 0x1, 1)) |  | (ram, 0x31e670, 8), (register, 0x40c0, 8), (unique, 0x10000bfa, 8),... | inferred |
| 308 | 0x700218 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x339, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x339, 4) | inferred |
| 309 | 0x700218 | (unique, 0x10000bfa, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000bfa, 8) | (register, 0x4000, 8) | inferred |
| 310 | 0x70021c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 311 | 0x70021c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 312 | 0x700220 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 313 | 0x700220 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 314 | 0x700224 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 315 | 0x700224 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5a0, 8) | inferred |
| 316 | 0x700228 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (register, 0x4050, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4050, 8) | inferred |
| 317 | 0x70022c | if ((register, 0x108, 1)) goto (ram, 0x70042c, 1) |  | (ram, 0x70042c, 1), (register, 0x108, 1) | inferred |
| 318 | 0x700230 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 319 | 0x700230 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5a8, 8) | inferred |
| 320 | 0x700234 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 321 | 0x700234 | if ((unique, 0x31600, 1)) goto (ram, 0x70042c, 1) |  | (ram, 0x70042c, 1), (unique, 0x31600, 1) | inferred |
| 322 | 0x700238 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 323 | 0x700238 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 324 | 0x700240 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 325 | 0x700240 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x353, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x353, 4) | inferred |
| 326 | 0x700244 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 327 | 0x700244 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 328 | 0x700248 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 329 | 0x700248 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 330 | 0x700254 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0xc8, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0xc8, 4) | exact |
| 331 | 0x700260 | (ram, 0x32cbc0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0xb, 4), (unique, 0x22f00, 4), (register, 0x4008, 8), (const, 0x0, 1)) |  | (ram, 0x32cbc0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 332 | 0x700260 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x366, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x366, 4) | inferred |
| 333 | 0x700270 | (ram, 0x31e670, 8)((register, 0x40b8, 8), (unique, 0x10000c02, 8), (const, 0x1, 1)) |  | (ram, 0x31e670, 8), (register, 0x40b8, 8), (unique, 0x10000c02, 8),... | inferred |
| 334 | 0x700270 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x36b, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x36b, 4) | inferred |
| 335 | 0x700270 | (unique, 0x10000c02, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000c02, 8) | (register, 0x4000, 8) | inferred |
| 336 | 0x700274 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 337 | 0x700274 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 338 | 0x700278 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 339 | 0x700278 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5a0, 8) | inferred |
| 340 | 0x70027c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 341 | 0x70027c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 342 | 0x700280 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4040, 8) | inferred |
| 343 | 0x700284 | if ((register, 0x108, 1)) goto (ram, 0x70042c, 1) |  | (ram, 0x70042c, 1), (register, 0x108, 1) | inferred |
| 344 | 0x700288 | (register, 0x4000, 8) = (ram, 0x31a3b0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31a3b0, 8), (register, 0x4000, 8) | inferred |
| 345 | 0x700288 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x37e, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x37e, 4) | inferred |
| 346 | 0x700290 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 347 | 0x700290 | if ((unique, 0x31600, 1)) goto (ram, 0x70042c, 1) |  | (ram, 0x70042c, 1), (unique, 0x31600, 1) | inferred |
| 348 | 0x700294 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 349 | 0x700298 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 350 | 0x70029c | (register, 0x4000, 1) = (ram, 0x32c650, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x32c650, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 351 | 0x70029c | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x38c, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x38c, 4) | inferred |
| 352 | 0x7002a0 | if ((unique, 0x10000b87, 1)) goto (ram, 0x70042c, 1) |  | (ram, 0x70042c, 1), (unique, 0x10000b87, 1) | inferred |
| 353 | 0x7002a0 | (unique, 0x10000b87, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000b87, 1) | (register, 0x4000, 1) | inferred |
| 354 | 0x7002a8 | (register, 0x4000, 8) = (ram, 0x327c00, 8)((const, 0x18, 8)) | (register, 0x4000, 8) | (ram, 0x327c00, 8), (const, 0x18, 8) | inferred |
| 355 | 0x7002a8 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x396, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x396, 4) | inferred |
| 356 | 0x7002b0 | (ram, 0x319300, 8)((register, 0x4000, 8)) |  | (ram, 0x319300, 8), (register, 0x4000, 8) | inferred |
| 357 | 0x7002b0 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x399, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x399, 4) | inferred |
| 358 | 0x7002b8 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x92eab8, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x92eab8, 8) | inferred |
| 359 | 0x7002bc | branch((ram, 0x7003e0, 1)) |  | (ram, 0x7003e0, 1) | inferred |
| 360 | 0x7002c0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 361 | 0x7002c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 362 | 0x7002c4 | (register, 0x4000, 1) = (ram, 0x31dfa0, 8)((register, 0x4000, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 1) | (ram, 0x31dfa0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4) | inferred |
| 363 | 0x7002c4 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x478, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x478, 4) | inferred |
| 364 | 0x7002c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 365 | 0x7002c8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 366 | 0x7002cc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 367 | 0x7002cc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 368 | 0x7002d0 | if ((register, 0x4000, 1)) goto (ram, 0x70033c, 1) |  | (ram, 0x70033c, 1), (register, 0x4000, 1) | inferred |
| 369 | 0x7002dc | (register, 0x4000, 1) = (ram, 0x3217a0, 8)((register, 0x4040, 8), (unique, 0x48f00, 4), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x3217a0, 8), (register, 0x4040, 8), (unique, 0x48f00, 4), (r... | inferred |
| 370 | 0x7002dc | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x486, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x486, 4) | inferred |
| 371 | 0x7002e0 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 372 | 0x7002e0 | if ((unique, 0x30c00, 1)) goto (ram, 0x70031c, 1) |  | (ram, 0x70031c, 1), (unique, 0x30c00, 1) | inferred |
| 373 | 0x7002e4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 374 | 0x7002e4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 375 | 0x7002e8 | (unique, 0x100003b9, 1) = int_and((unique, 0x4a100, 1), (const, 0x6, 1)) | (unique, 0x100003b9, 1) | (unique, 0x4a100, 1), (const, 0x6, 1) | inferred |
| 376 | 0x7002ec | (unique, 0x31300, 1) = int_notequal((unique, 0x100003b9, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x100003b9, 1), (const, 0x0, 1) | inferred |
| 377 | 0x7002ec | if ((unique, 0x31300, 1)) goto (ram, 0x6fffe8, 1) |  | (ram, 0x6fffe8, 1), (unique, 0x31300, 1) | inferred |
| 378 | 0x7002f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 379 | 0x7002f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 380 | 0x7002f4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 381 | 0x7002f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x4a8, 8) | inferred |
| 382 | 0x7002f8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 383 | 0x7002f8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0xde, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0xde, 8) | inferred |
| 384 | 0x7002fc | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x13, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x13, 1) | inferred |
| 385 | 0x700300 | if ((register, 0x108, 1)) goto (ram, 0x6fffe8, 1) |  | (ram, 0x6fffe8, 1), (register, 0x108, 1) | inferred |
| 386 | 0x700304 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 387 | 0x700304 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 388 | 0x700308 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0xa, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xa, 4) | inferred |
| 389 | 0x70030c | if ((register, 0x108, 1)) goto (ram, 0x6fffe8, 1) |  | (ram, 0x6fffe8, 1), (register, 0x108, 1) | inferred |
| 390 | 0x700310 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 391 | 0x700310 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5a0, 8) | inferred |
| 392 | 0x700314 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 393 | 0x700314 | if ((unique, 0x31400, 1)) goto (ram, 0x6fffe8, 1) |  | (ram, 0x6fffe8, 1), (unique, 0x31400, 1) | inferred |
| 394 | 0x70031c | (ram, 0xa8212c, 4) = phi((ram, 0xa8212c, 4), (ram, 0xa8212c, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (ram, 0xa8212c, 4) | inferred |
| 395 | 0x700320 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 396 | 0x700320 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x4d7, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x4d7, 4) | inferred |
| 397 | 0x700324 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 398 | 0x700324 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 399 | 0x700328 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 400 | 0x700328 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 401 | 0x70032c | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 402 | 0x70032c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 403 | 0x700334 | (ram, 0x326460, 8)((unique, 0x10000c94, 8), (register, 0x4008, 8), (unique, 0x48f00, 4), (register, 0x4018, 8)) |  | (ram, 0x326460, 8), (unique, 0x10000c94, 8), (register, 0x4008, 8),... | inferred |
| 404 | 0x700334 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x4e1, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x4e1, 4) | inferred |
| 405 | 0x700334 | (unique, 0x10000c94, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000c94, 8) | (register, 0x4000, 8) | inferred |
| 406 | 0x700338 | branch((ram, 0x70042c, 1)) |  | (ram, 0x70042c, 1) | inferred |
| 407 | 0x700344 | (register, 0x4000, 1) = (ram, 0x3283c0, 8)((register, 0x4040, 8), (unique, 0x48f00, 4), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x3283c0, 8), (register, 0x4040, 8), (unique, 0x48f00, 4), (r... | inferred |
| 408 | 0x700344 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x4e6, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x4e6, 4) | inferred |
| 409 | 0x700348 | if ((register, 0x4000, 1)) goto (ram, 0x700410, 1) |  | (ram, 0x700410, 1), (register, 0x4000, 1) | inferred |
| 410 | 0x70034c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 411 | 0x70034c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 412 | 0x700350 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 413 | 0x700350 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 414 | 0x700354 | (register, 0x4000, 8) = (ram, 0x323f30, 8)((register, 0x4000, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 8) | (ram, 0x323f30, 8), (register, 0x4000, 8), (unique, 0x48f00, 4) | inferred |
| 415 | 0x700354 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x4f2, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x4f2, 4) | inferred |
| 416 | 0x700358 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 417 | 0x70035c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 418 | 0x70035c | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x4fb, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x4fb, 4) | inferred |
| 419 | 0x70035c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 420 | 0x700360 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 421 | 0x700360 | if ((unique, 0x31600, 1)) goto (ram, 0x7005ec, 1) |  | (ram, 0x7005ec, 1), (unique, 0x31600, 1) | inferred |
| 422 | 0x700368 | (ram, 0x325aa0, 8)((unique, 0x10000c0a, 8), (unique, 0x10000c12, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000c0a, 8), (unique, 0x10000c12, 8) | inferred |
| 423 | 0x700368 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x500, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x500, 4) | inferred |
| 424 | 0x700368 | (unique, 0x10000c0a, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000c0a, 8) | (register, 0x4000, 8) | inferred |
| 425 | 0x700368 | (unique, 0x10000c12, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000c12, 8) | (unique, 0x23700, 8) | inferred |
| 426 | 0x70036c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 427 | 0x700370 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 428 | 0x700370 | if ((unique, 0x31600, 1)) goto (ram, 0x7005ec, 1) |  | (ram, 0x7005ec, 1), (unique, 0x31600, 1) | inferred |
| 429 | 0x700374 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 430 | 0x700374 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x506, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x506, 4) | inferred |
| 431 | 0x700378 | if ((register, 0x4000, 1)) goto (ram, 0x7005ec, 1) |  | (ram, 0x7005ec, 1), (register, 0x4000, 1) | inferred |
| 432 | 0x700388 | (register, 0x108, 1) = int_equal((ram, 0xa8212c, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (ram, 0xa8212c, 4), (const, 0x2, 4) | inferred |
| 433 | 0x70038c | if ((register, 0x108, 1)) goto (ram, 0x7005ec, 1) |  | (ram, 0x7005ec, 1), (register, 0x108, 1) | inferred |
| 434 | 0x70039c | (unique, 0x10000c1a, 8) = (ram, 0x6fe320, 8)((register, 0x4000, 8), (const, 0x516, 4), (register, 0x4008, 8)) | (unique, 0x10000c1a, 8) | (ram, 0x6fe320, 8), (register, 0x4000, 8), (const, 0x516, 4), (regi... | inferred |
| 435 | 0x70039c | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x522, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x522, 4) | inferred |
| 436 | 0x70039c | (register, 0x4000, 8) = cast((unique, 0x10000c1a, 8)) | (register, 0x4000, 8) | (unique, 0x10000c1a, 8) | inferred |
| 437 | 0x7003a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 438 | 0x7003a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 439 | 0x7003ac | (register, 0x4000, 8) = (ram, 0x31a3b0, 8)((register, 0x4040, 8)) | (register, 0x4000, 8) | (ram, 0x31a3b0, 8), (register, 0x4040, 8) | inferred |
| 440 | 0x7003ac | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x528, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x528, 4) | inferred |
| 441 | 0x7003b4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 442 | 0x7003b4 | if ((unique, 0x31600, 1)) goto (ram, 0x70042c, 1) |  | (ram, 0x70042c, 1), (unique, 0x31600, 1) | inferred |
| 443 | 0x7003b8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 444 | 0x7003bc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 445 | 0x7003c0 | (register, 0x4000, 1) = (ram, 0x32c650, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x32c650, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 446 | 0x7003c0 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x536, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x536, 4) | inferred |
| 447 | 0x7003c4 | if ((unique, 0x10000b89, 1)) goto (ram, 0x70042c, 1) |  | (ram, 0x70042c, 1), (unique, 0x10000b89, 1) | inferred |
| 448 | 0x7003c4 | (unique, 0x10000b89, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000b89, 1) | (register, 0x4000, 1) | inferred |
| 449 | 0x7003cc | (register, 0x4000, 8) = (ram, 0x327c00, 8)((const, 0x10, 8)) | (register, 0x4000, 8) | (ram, 0x327c00, 8), (const, 0x10, 8) | inferred |
| 450 | 0x7003cc | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x53e, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x53e, 4) | inferred |
| 451 | 0x7003d4 | (ram, 0x32e540, 8)((unique, 0x10000c22, 8)) |  | (ram, 0x32e540, 8), (unique, 0x10000c22, 8) | inferred |
| 452 | 0x7003d4 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x541, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x541, 4) | inferred |
| 453 | 0x7003d4 | (unique, 0x10000c22, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000c22, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 454 | 0x7003dc | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x936b78, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x936b78, 8) | inferred |
| 455 | 0x7003e0 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 456 | 0x7003e0 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 457 | 0x7003e0 | (register, 0x40b8, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40b8, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 458 | 0x7003e0 | (register, 0x40c0, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40c0, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 459 | 0x7003e0 | (register, 0x40d0, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40d0, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 460 | 0x7003e0 | (ram, 0xa8212c, 4) = phi((ram, 0xa8212c, 4), (ram, 0xa8212c, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (ram, 0xa8212c, 4) | inferred |
| 461 | 0x7003e0 | (register, 0x40b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (register, 0x40b0, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 462 | 0x7003e4 | *((unique, 0x10000a2c, 8)) = (unique, 0x10000c2a, 8) |  | (const, 0x1b1, 4), (unique, 0x10000a2c, 8), (unique, 0x10000c2a, 8) | exact |
| 463 | 0x7003e4 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x3a6, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x3a6, 4) | inferred |
| 464 | 0x7003e4 | (unique, 0x10000754, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x10000754, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 465 | 0x7003e4 | (unique, 0x10000a2c, 8) = ptrsub((unique, 0x10000754, 8), (const, 0x0, 8)) | (unique, 0x10000a2c, 8) | (unique, 0x10000754, 8), (const, 0x0, 8) | inferred |
| 466 | 0x7003e4 | (unique, 0x10000c2a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000c2a, 8) | (unique, 0x23700, 8) | inferred |
| 467 | 0x7003e8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 468 | 0x7003ec | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 469 | 0x7003f4 | (ram, 0x329410, 8)((unique, 0x10000c32, 8), (register, 0x4008, 8), (unique, 0x10000c3a, 8)) |  | (ram, 0x329410, 8), (unique, 0x10000c32, 8), (register, 0x4008, 8),... | inferred |
| 470 | 0x7003f4 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x3b2, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x3b2, 4) | inferred |
| 471 | 0x7003f4 | (unique, 0x10000c32, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000c32, 8) | (unique, 0x23700, 8) | inferred |
| 472 | 0x7003f4 | (unique, 0x10000c3a, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 4)) | (unique, 0x10000c3a, 8) | (register, 0x40c0, 8), (const, 0x0, 4) | inferred |
| 473 | 0x7003f8 | (unique, 0x23700, 8) = ptrsub((register, 0x40b8, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x60, 8) | inferred |
| 474 | 0x7003fc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 475 | 0x700400 | (ram, 0x32f6c0, 8)((unique, 0x23700, 8), (unique, 0x10000c42, 8)) |  | (ram, 0x32f6c0, 8), (unique, 0x23700, 8), (unique, 0x10000c42, 8) | inferred |
| 476 | 0x700400 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x3c2, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x3c2, 4) | inferred |
| 477 | 0x700400 | (unique, 0x10000c42, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000c42, 8) | (unique, 0x23700, 8) | inferred |
| 478 | 0x700404 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 479 | 0x700408 | (ram, 0x32d150, 8)((unique, 0x10000c4a, 8)) |  | (ram, 0x32d150, 8), (unique, 0x10000c4a, 8) | inferred |
| 480 | 0x700408 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0x3cb, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0x3cb, 4) | inferred |
| 481 | 0x700408 | (unique, 0x10000c4a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000c4a, 8) | (unique, 0x23700, 8) | inferred |
| 482 | 0x70040c | branch((ram, 0x70042c, 1)) |  | (ram, 0x70042c, 1) | inferred |
| 483 | 0x700410 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 484 | 0x700410 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 485 | 0x700414 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100003b0, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100003b0, 1), (const, 0x0, 1) | inferred |
| 486 | 0x700414 | if ((unique, 0x30c00, 1)) goto (ram, 0x70072c, 1) |  | (ram, 0x70072c, 1), (unique, 0x30c00, 1) | inferred |
| 487 | 0x700414 | (unique, 0x100003af, 1) = int_right((unique, 0x10000c8b, 1), (const, 0x2, 4)) | (unique, 0x100003af, 1) | (unique, 0x10000c8b, 1), (const, 0x2, 4) | inferred |
| 488 | 0x700414 | (unique, 0x100003b0, 1) = int_and((unique, 0x100003af, 1), (const, 0x1, 1)) | (unique, 0x100003b0, 1) | (unique, 0x100003af, 1), (const, 0x1, 1) | inferred |
| 489 | 0x700414 | (unique, 0x10000c8b, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000c8b, 1) | (unique, 0x4a100, 1) | inferred |
| 490 | 0x700418 | (register, 0x4008, 4) = copy((const, 0x516, 4)) | (register, 0x4008, 4) | (const, 0x516, 4) | inferred |
| 491 | 0x700418 | (ram, 0xa8212c, 4) = phi((ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0... | inferred |
| 492 | 0x70041c | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 493 | 0x70041c | (ram, 0xa8212c, 4) = phi((ram, 0xa8212c, 4), (ram, 0xa8212c, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (ram, 0xa8212c, 4) | inferred |
| 494 | 0x700424 | (unique, 0x10000c8c, 8) = (ram, 0x6fe320, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4008, 8)) | (unique, 0x10000c8c, 8) | (ram, 0x6fe320, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 495 | 0x700424 | (ram, 0xa8212c, 4) = indirect((ram, 0xa8212c, 4), (const, 0xbf, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (const, 0xbf, 4) | inferred |
| 496 | 0x700424 | (register, 0x4000, 8) = cast((unique, 0x10000c8c, 8)) | (register, 0x4000, 8) | (unique, 0x10000c8c, 8) | inferred |
| 497 | 0x70042c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 498 | 0x70042c | (register, 0x40d0, 8) = phi((register, 0x4000, 8), (register, 0x40d0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x40d0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40d0, 8) | (register, 0x4000, 8), (register, 0x40d0, 8), (register, 0x4000, 8)... | inferred |
| 499 | 0x70042c | (ram, 0xa8212c, 4) = phi((ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4)) | (ram, 0xa8212c, 4) | (ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0xa8212c, 4), (ram, 0... | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -256 | local_100 | undefined4 | local | 0 | 0 | 0 |
| -248 | local_f8 | undefined4 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined1 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 103 | **Edges:** 171

```mermaid
flowchart TD
    BB0["Block 0\n0x6ffee0\n0x6fff1c"]
    BB1["Block 1\n0x6fff20\n0x6fff44"]
    BB2["Block 2\n0x6fff48\n0x6fff50"]
    BB3["Block 3\n0x6fff54\n0x6fff78"]
    BB4["Block 4\n0x6fff7c\n0x6fff90"]
    BB5["Block 5\n0x6fff94\n0x6fff98"]
    BB6["Block 6\n0x6fff9c\n0x6fffa0"]
    BB7["Block 7\n0x6fffc4\n0x6fffd0"]
    BB8["Block 8\n0x700100\n0x700110"]
    BB9["Block 9\n0x6fffd4\n0x6fffe4"]
    BB10["Block 10\n0x6fffa4\n0x6fffa4"]
    BB11["Block 11\n0x6fffa8\n0x6fffb8"]
    BB12["Block 12\n0x700010\n0x70001c"]
    BB13["Block 13\n0x700020\n0x700028"]
    BB14["Block 14\n0x70002c\n0x700038"]
    BB15["Block 15\n0x700114\n0x700118"]
    BB16["Block 16\n0x70011c\n0x70012c"]
    BB17["Block 17\n0x700130\n0x700138"]
    BB18["Block 18\n0x70013c\n0x70014c"]
    BB19["Block 19\n0x700150\n0x700158"]
    BB20["Block 20\n0x70015c\n0x700164"]
    BB21["Block 21\n0x7006c0\n0x7006dc"]
    BB22["Block 22\n0x700168\n0x700194"]
    BB23["Block 23\n0x70003c\n0x700050"]
    BB24["Block 24\n0x700054\n0x700060"]
    BB25["Block 25\n0x700064\n0x700068"]
    BB26["Block 26\n0x70006c\n0x70007c"]
    BB27["Block 27\n0x700080\n0x7000a4"]
    BB28["Block 28\n0x7000a8\n0x7000b4"]
    BB29["Block 29\n0x7000b8\n0x7005e0"]
    BB30["Block 30\n0x7005b4\n0x7005e0"]
    BB31["Block 31\n0x7005b4\n0x7005e0"]
    BB32["Block 32\n0x700198\n0x7001a0"]
    BB33["Block 33\n0x7001a4\n0x7001b0"]
    BB34["Block 34\n0x7001b0\n0x7001b0"]
    BB35["Block 35\n0x7001b4\n0x7001cc"]
    BB36["Block 36\n0x7001d0\n0x7001d8"]
    BB37["Block 37\n0x7001dc\n0x7001dc"]
    BB38["Block 38\n0x7005e4\n0x7005e8"]
    BB39["Block 39\n0x7001e0\n0x70022c"]
    BB40["Block 40\n0x700230\n0x700234"]
    BB41["Block 41\n0x700238\n0x700284"]
    BB42["Block 42\n0x700288\n0x700290"]
    BB43["Block 43\n0x700294\n0x7002a0"]
    BB44["Block 44\n0x7002a4\n0x7002bc"]
    BB45["Block 45\n0x7002c0\n0x7002d0"]
    BB46["Block 46\n0x70033c\n0x700348"]
    BB47["Block 47\n0x70034c\n0x700360"]
    BB48["Block 48\n0x700364\n0x700370"]
    BB49["Block 49\n0x700374\n0x700378"]
    BB50["Block 50\n0x70037c\n0x70038c"]
    BB51["Block 51\n0x700390\n0x7003b4"]
    BB52["Block 52\n0x7003b8\n0x7003c4"]
    BB53["Block 53\n0x7003c8\n0x7003dc"]
    BB54["Block 54\n0x7003e0\n0x70040c"]
    BB55["Block 55\n0x7005ec\n0x7005f0"]
    BB56["Block 56\n0x7005f4\n0x7005f8"]
    BB57["Block 57\n0x7005fc\n0x700608"]
    BB58["Block 58\n0x70060c\n0x700610"]
    BB59["Block 59\n0x700614\n0x700614"]
    BB60["Block 60\n0x700618\n0x700618"]
    BB61["Block 61\n0x70061c\n0x700620"]
    BB62["Block 62\n0x700624\n0x7006b0"]
    BB63["Block 63\n0x70074c\n0x700754"]
    BB64["Block 64\n0x700758\n0x700764"]
    BB65["Block 65\n0x700768\n0x7007ac"]
    BB66["Block 66\n0x7006b4\n0x7006bc"]
    BB67["Block 67\n0x7006e0\n0x7006e0"]
    BB68["Block 68\n0x7006e4\n0x7006e8"]
    BB69["Block 69\n0x7006ec\n0x7006f8"]
    BB70["Block 70\n0x7006fc\n0x700700"]
    BB71["Block 71\n0x700704\n0x700708"]
    BB72["Block 72\n0x70070c\n0x700728"]
    BB73["Block 73\n0x7007b0\n0x7007bc"]
    BB74["Block 74\n0x7007c0\n0x7007dc"]
    BB75["Block 75\n0x700410\n0x700414"]
    BB76["Block 76\n0x700418\n0x700418"]
    BB77["Block 77\n0x70041c\n0x700428"]
    BB78["Block 78\n0x7002d4\n0x7002e0"]
    BB79["Block 79\n0x70031c\n0x700338"]
    BB80["Block 80\n0x7002e4\n0x7002ec"]
    BB81["Block 81\n0x7002f0\n0x700300"]
    BB82["Block 82\n0x700304\n0x70030c"]
    BB83["Block 83\n0x700310\n0x700314"]
    BB84["Block 84\n0x6fffe8\n0x70000c"]
    BB85["Block 85\n0x70072c\n0x700748"]
    BB86["Block 86\n0x6fffbc\n0x6fffc0"]
    BB87["Block 87\n0x70042c\n0x700434"]
    BB88["Block 88\n0x700438\n0x700470"]
    BB89["Block 89\n0x700474\n0x700478"]
    BB90["Block 90\n0x70047c\n0x700484"]
    BB91["Block 91\n0x700488\n0x700498"]
    BB92["Block 92\n0x70049c\n0x7004a4"]
    BB93["Block 93\n0x7004a8\n0x7004ac"]
    BB94["Block 94\n0x7004b0\n0x700500"]
    BB95["Block 95\n0x700504\n0x70050c"]
    BB96["Block 96\n0x700510\n0x700518"]
    BB97["Block 97\n0x70051c\n0x700524"]
    BB98["Block 98\n0x700528\n0x700538"]
    BB99["Block 99\n0x70053c\n0x700544"]
    BB100["Block 100\n0x700548\n0x700550"]
    BB101["Block 101\n0x700554\n0x7005b0"]
    BB102["Block 102\n0x7005b4\n0x7005e0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB76
    BB5 -->|"fallthrough"| BB77
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB10
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB76
    BB9 -->|"branch false"| BB79
    BB9 -->|"branch true"| BB84
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB86
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB45
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB23
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB76
    BB16 -->|"branch false"| BB85
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB85
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB21
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB87
    BB22 -->|"fallthrough"| BB87
    BB23 -->|"branch false"| BB32
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB32
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB32
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB32
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB102
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB102
    BB32 -->|"branch false"| BB35
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB38
    BB37 -->|"fallthrough"| BB39
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB87
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB87
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB87
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB87
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB87
    BB44 -->|"fallthrough"| BB54
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB78
    BB46 -->|"branch false"| BB75
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB55
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB55
    BB48 -->|"branch true"| BB49
    BB49 -->|"branch false"| BB55
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB55
    BB50 -->|"branch true"| BB51
    BB51 -->|"branch false"| BB52
    BB51 -->|"branch true"| BB87
    BB52 -->|"branch false"| BB53
    BB52 -->|"branch true"| BB87
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"fallthrough"| BB87
    BB55 -->|"branch false"| BB56
    BB55 -->|"branch true"| BB60
    BB56 -->|"branch false"| BB57
    BB56 -->|"branch true"| BB85
    BB57 -->|"branch false"| BB67
    BB57 -->|"branch true"| BB58
    BB58 -->|"branch false"| BB67
    BB58 -->|"branch true"| BB59
    BB59 -->|"fallthrough"| BB60
    BB60 -->|"branch false"| BB61
    BB60 -->|"branch true"| BB62
    BB61 -->|"branch false"| BB76
    BB61 -->|"branch true"| BB62
    BB62 -->|"branch false"| BB66
    BB62 -->|"branch true"| BB63
    BB63 -->|"branch false"| BB66
    BB63 -->|"branch true"| BB64
    BB64 -->|"branch false"| BB66
    BB64 -->|"branch true"| BB65
    BB65 -->|"fallthrough"| BB66
    BB66 -->|"fallthrough"| BB87
    BB67 -->|"branch false"| BB68
    BB67 -->|"branch true"| BB85
    BB68 -->|"branch false"| BB69
    BB68 -->|"branch true"| BB71
    BB69 -->|"branch false"| BB73
    BB69 -->|"branch true"| BB70
    BB70 -->|"branch false"| BB71
    BB70 -->|"branch true"| BB85
    BB71 -->|"branch false"| BB72
    BB71 -->|"branch true"| BB85
    BB72 -->|"branch false"| BB73
    BB72 -->|"branch true"| BB85
    BB73 -->|"branch false"| BB76
    BB73 -->|"branch true"| BB74
    BB74 -->|"fallthrough"| BB87
    BB75 -->|"branch false"| BB85
    BB75 -->|"branch true"| BB76
    BB76 -->|"fallthrough"| BB77
    BB77 -->|"fallthrough"| BB87
    BB78 -->|"branch false"| BB80
    BB78 -->|"branch true"| BB79
    BB79 -->|"fallthrough"| BB87
    BB80 -->|"branch false"| BB81
    BB80 -->|"branch true"| BB84
    BB81 -->|"branch false"| BB82
    BB81 -->|"branch true"| BB84
    BB82 -->|"branch false"| BB83
    BB82 -->|"branch true"| BB84
    BB83 -->|"branch false"| BB85
    BB83 -->|"branch true"| BB84
    BB84 -->|"fallthrough"| BB87
    BB85 -->|"fallthrough"| BB87
    BB86 -->|"fallthrough"| BB87
    BB87 -->|"branch false"| BB102
    BB87 -->|"branch true"| BB88
    BB88 -->|"fallthrough"| BB89
    BB89 -->|"branch false"| BB95
    BB89 -->|"branch true"| BB90
    BB90 -->|"branch false"| BB91
    BB90 -->|"branch true"| BB92
    BB91 -->|"branch false"| BB93
    BB91 -->|"branch true"| BB92
    BB92 -->|"fallthrough"| BB94
    BB93 -->|"fallthrough"| BB94
    BB94 -->|"fallthrough"| BB95
    BB95 -->|"branch false"| BB96
    BB95 -->|"branch true"| BB89
    BB96 -->|"branch false"| BB102
    BB96 -->|"branch true"| BB97
    BB97 -->|"branch false"| BB98
    BB97 -->|"branch true"| BB99
    BB98 -->|"branch false"| BB100
    BB98 -->|"branch true"| BB99
    BB99 -->|"fallthrough"| BB101
    BB100 -->|"fallthrough"| BB101
    BB101 -->|"fallthrough"| BB102
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ffee0 | 0x6fff1c | 0 | 2 |
| 1 | 0x6fff20 | 0x6fff44 | 1 | 2 |
| 2 | 0x6fff48 | 0x6fff50 | 2 | 2 |
| 3 | 0x6fff54 | 0x6fff78 | 1 | 2 |
| 4 | 0x6fff7c | 0x6fff90 | 2 | 2 |
| 5 | 0x6fff94 | 0x6fff98 | 1 | 1 |
| 6 | 0x6fff9c | 0x6fffa0 | 2 | 2 |
| 7 | 0x6fffc4 | 0x6fffd0 | 1 | 2 |
| 8 | 0x700100 | 0x700110 | 1 | 1 |
| 9 | 0x6fffd4 | 0x6fffe4 | 1 | 2 |
| 10 | 0x6fffa4 | 0x6fffa4 | 1 | 2 |
| 11 | 0x6fffa8 | 0x6fffb8 | 1 | 2 |
| 12 | 0x700010 | 0x70001c | 2 | 2 |
| 13 | 0x700020 | 0x700028 | 1 | 2 |
| 14 | 0x70002c | 0x700038 | 2 | 2 |
| 15 | 0x700114 | 0x700118 | 1 | 2 |
| 16 | 0x70011c | 0x70012c | 1 | 2 |
| 17 | 0x700130 | 0x700138 | 1 | 2 |
| 18 | 0x70013c | 0x70014c | 1 | 2 |
| 19 | 0x700150 | 0x700158 | 1 | 2 |
| 20 | 0x70015c | 0x700164 | 1 | 2 |
| 21 | 0x7006c0 | 0x7006dc | 3 | 1 |
| 22 | 0x700168 | 0x700194 | 1 | 1 |
| 23 | 0x70003c | 0x700050 | 1 | 2 |
| 24 | 0x700054 | 0x700060 | 1 | 2 |
| 25 | 0x700064 | 0x700068 | 1 | 2 |
| 26 | 0x70006c | 0x70007c | 1 | 2 |
| 27 | 0x700080 | 0x7000a4 | 1 | 2 |
| 28 | 0x7000a8 | 0x7000b4 | 1 | 2 |
| 29 | 0x7000b8 | 0x7005e0 | 1 | 0 |
| 30 | 0x7005b4 | 0x7005e0 | 1 | 0 |
| 31 | 0x7005b4 | 0x7005e0 | 1 | 0 |
| 32 | 0x700198 | 0x7001a0 | 4 | 2 |
| 33 | 0x7001a4 | 0x7001b0 | 1 | 2 |
| 34 | 0x7001b0 | 0x7001b0 | 1 | 1 |
| 35 | 0x7001b4 | 0x7001cc | 3 | 2 |
| 36 | 0x7001d0 | 0x7001d8 | 1 | 2 |
| 37 | 0x7001dc | 0x7001dc | 2 | 1 |
| 38 | 0x7005e4 | 0x7005e8 | 1 | 1 |
| 39 | 0x7001e0 | 0x70022c | 2 | 2 |
| 40 | 0x700230 | 0x700234 | 1 | 2 |
| 41 | 0x700238 | 0x700284 | 1 | 2 |
| 42 | 0x700288 | 0x700290 | 1 | 2 |
| 43 | 0x700294 | 0x7002a0 | 1 | 2 |
| 44 | 0x7002a4 | 0x7002bc | 1 | 1 |
| 45 | 0x7002c0 | 0x7002d0 | 1 | 2 |
| 46 | 0x70033c | 0x700348 | 1 | 2 |
| 47 | 0x70034c | 0x700360 | 1 | 2 |
| 48 | 0x700364 | 0x700370 | 1 | 2 |
| 49 | 0x700374 | 0x700378 | 1 | 2 |
| 50 | 0x70037c | 0x70038c | 1 | 2 |
| 51 | 0x700390 | 0x7003b4 | 1 | 2 |
| 52 | 0x7003b8 | 0x7003c4 | 1 | 2 |
| 53 | 0x7003c8 | 0x7003dc | 1 | 1 |
| 54 | 0x7003e0 | 0x70040c | 2 | 1 |
| 55 | 0x7005ec | 0x7005f0 | 4 | 2 |
| 56 | 0x7005f4 | 0x7005f8 | 1 | 2 |
| 57 | 0x7005fc | 0x700608 | 1 | 2 |
| 58 | 0x70060c | 0x700610 | 1 | 2 |
| 59 | 0x700614 | 0x700614 | 1 | 1 |
| 60 | 0x700618 | 0x700618 | 2 | 2 |
| 61 | 0x70061c | 0x700620 | 1 | 2 |
| 62 | 0x700624 | 0x7006b0 | 2 | 2 |
| 63 | 0x70074c | 0x700754 | 1 | 2 |
| 64 | 0x700758 | 0x700764 | 1 | 2 |
| 65 | 0x700768 | 0x7007ac | 1 | 1 |
| 66 | 0x7006b4 | 0x7006bc | 4 | 1 |
| 67 | 0x7006e0 | 0x7006e0 | 2 | 2 |
| 68 | 0x7006e4 | 0x7006e8 | 1 | 2 |
| 69 | 0x7006ec | 0x7006f8 | 1 | 2 |
| 70 | 0x7006fc | 0x700700 | 1 | 2 |
| 71 | 0x700704 | 0x700708 | 2 | 2 |
| 72 | 0x70070c | 0x700728 | 1 | 2 |
| 73 | 0x7007b0 | 0x7007bc | 2 | 2 |
| 74 | 0x7007c0 | 0x7007dc | 1 | 1 |
| 75 | 0x700410 | 0x700414 | 1 | 2 |
| 76 | 0x700418 | 0x700418 | 6 | 1 |
| 77 | 0x70041c | 0x700428 | 2 | 1 |
| 78 | 0x7002d4 | 0x7002e0 | 1 | 2 |
| 79 | 0x70031c | 0x700338 | 2 | 1 |
| 80 | 0x7002e4 | 0x7002ec | 1 | 2 |
| 81 | 0x7002f0 | 0x700300 | 1 | 2 |
| 82 | 0x700304 | 0x70030c | 1 | 2 |
| 83 | 0x700310 | 0x700314 | 1 | 2 |
| 84 | 0x6fffe8 | 0x70000c | 5 | 1 |
| 85 | 0x70072c | 0x700748 | 9 | 1 |
| 86 | 0x6fffbc | 0x6fffc0 | 1 | 1 |
| 87 | 0x70042c | 0x700434 | 17 | 2 |
| 88 | 0x700438 | 0x700470 | 1 | 1 |
| 89 | 0x700474 | 0x700478 | 2 | 2 |
| 90 | 0x70047c | 0x700484 | 1 | 2 |
| 91 | 0x700488 | 0x700498 | 1 | 2 |
| 92 | 0x70049c | 0x7004a4 | 2 | 1 |
| 93 | 0x7004a8 | 0x7004ac | 1 | 1 |
| 94 | 0x7004b0 | 0x700500 | 2 | 1 |
| 95 | 0x700504 | 0x70050c | 2 | 2 |
| 96 | 0x700510 | 0x700518 | 1 | 2 |
| 97 | 0x70051c | 0x700524 | 1 | 2 |
| 98 | 0x700528 | 0x700538 | 1 | 2 |
| 99 | 0x70053c | 0x700544 | 2 | 1 |
| 100 | 0x700548 | 0x700550 | 1 | 1 |
| 101 | 0x700554 | 0x7005b0 | 2 | 1 |
| 102 | 0x7005b4 | 0x7005e0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 101 | **Edges:** 171

```mermaid
flowchart TD
    BB0["Block 0\n0x6ffee0\n0x6fff1f"]
    BB1["Block 1\n0x6fff20\n0x6fff47"]
    BB2["Block 2\n0x6fff48\n0x6fff53"]
    BB3["Block 3\n0x6fff54\n0x6fff7b"]
    BB4["Block 4\n0x6fff7c\n0x6fff93"]
    BB5["Block 5\n0x6fff94\n0x6fff9b"]
    BB6["Block 6\n0x6fff9c\n0x6fffa3"]
    BB7["Block 7\n0x6fffa4\n0x6fffa7"]
    BB8["Block 8\n0x6fffa8\n0x6fffbb"]
    BB9["Block 9\n0x6fffbc\n0x6fffc3"]
    BB10["Block 10\n0x6fffc4\n0x6fffd3"]
    BB11["Block 11\n0x6fffd4\n0x6fffe7"]
    BB12["Block 12\n0x6fffe8\n0x70000f"]
    BB13["Block 13\n0x700010\n0x70001f"]
    BB14["Block 14\n0x700020\n0x70002b"]
    BB15["Block 15\n0x70002c\n0x70003b"]
    BB16["Block 16\n0x70003c\n0x700053"]
    BB17["Block 17\n0x700054\n0x700063"]
    BB18["Block 18\n0x700064\n0x70006b"]
    BB19["Block 19\n0x70006c\n0x70007f"]
    BB20["Block 20\n0x700080\n0x7000a7"]
    BB21["Block 21\n0x7000a8\n0x7000b7"]
    BB22["Block 22\n0x7000b8\n0x7000ff"]
    BB23["Block 23\n0x700100\n0x700113"]
    BB24["Block 24\n0x700114\n0x70011b"]
    BB25["Block 25\n0x70011c\n0x70012f"]
    BB26["Block 26\n0x700130\n0x70013b"]
    BB27["Block 27\n0x70013c\n0x70014f"]
    BB28["Block 28\n0x700150\n0x70015b"]
    BB29["Block 29\n0x70015c\n0x700167"]
    BB30["Block 30\n0x700168\n0x700197"]
    BB31["Block 31\n0x700198\n0x7001a3"]
    BB32["Block 32\n0x7001a4\n0x7001b3"]
    BB33["Block 33\n0x7001b4\n0x7001cf"]
    BB34["Block 34\n0x7001d0\n0x7001db"]
    BB35["Block 35\n0x7001dc\n0x7001df"]
    BB36["Block 36\n0x7001e0\n0x70022f"]
    BB37["Block 37\n0x700230\n0x700237"]
    BB38["Block 38\n0x700238\n0x700287"]
    BB39["Block 39\n0x700288\n0x700293"]
    BB40["Block 40\n0x700294\n0x7002a3"]
    BB41["Block 41\n0x7002a4\n0x7002bf"]
    BB42["Block 42\n0x7002c0\n0x7002d3"]
    BB43["Block 43\n0x7002d4\n0x7002e3"]
    BB44["Block 44\n0x7002e4\n0x7002ef"]
    BB45["Block 45\n0x7002f0\n0x700303"]
    BB46["Block 46\n0x700304\n0x70030f"]
    BB47["Block 47\n0x700310\n0x700317"]
    BB48["Block 48\n0x700318\n0x70031b"]
    BB49["Block 49\n0x70031c\n0x70033b"]
    BB50["Block 50\n0x70033c\n0x70034b"]
    BB51["Block 51\n0x70034c\n0x700363"]
    BB52["Block 52\n0x700364\n0x700373"]
    BB53["Block 53\n0x700374\n0x70037b"]
    BB54["Block 54\n0x70037c\n0x70038f"]
    BB55["Block 55\n0x700390\n0x7003b7"]
    BB56["Block 56\n0x7003b8\n0x7003c7"]
    BB57["Block 57\n0x7003c8\n0x7003df"]
    BB58["Block 58\n0x7003e0\n0x70040f"]
    BB59["Block 59\n0x700410\n0x700417"]
    BB60["Block 60\n0x700418\n0x70041b"]
    BB61["Block 61\n0x70041c\n0x70042b"]
    BB62["Block 62\n0x70042c\n0x700437"]
    BB63["Block 63\n0x700438\n0x700473"]
    BB64["Block 64\n0x700474\n0x70047b"]
    BB65["Block 65\n0x70047c\n0x700487"]
    BB66["Block 66\n0x700488\n0x70049b"]
    BB67["Block 67\n0x70049c\n0x7004a7"]
    BB68["Block 68\n0x7004a8\n0x7004af"]
    BB69["Block 69\n0x7004b0\n0x700503"]
    BB70["Block 70\n0x700504\n0x70050f"]
    BB71["Block 71\n0x700510\n0x70051b"]
    BB72["Block 72\n0x70051c\n0x700527"]
    BB73["Block 73\n0x700528\n0x70053b"]
    BB74["Block 74\n0x70053c\n0x700547"]
    BB75["Block 75\n0x700548\n0x700553"]
    BB76["Block 76\n0x700554\n0x7005b3"]
    BB77["Block 77\n0x7005b4\n0x7005e3"]
    BB78["Block 78\n0x7005e4\n0x7005eb"]
    BB79["Block 79\n0x7005ec\n0x7005f3"]
    BB80["Block 80\n0x7005f4\n0x7005fb"]
    BB81["Block 81\n0x7005fc\n0x70060b"]
    BB82["Block 82\n0x70060c\n0x700613"]
    BB83["Block 83\n0x700614\n0x700617"]
    BB84["Block 84\n0x700618\n0x70061b"]
    BB85["Block 85\n0x70061c\n0x700623"]
    BB86["Block 86\n0x700624\n0x7006b3"]
    BB87["Block 87\n0x7006b4\n0x7006bf"]
    BB88["Block 88\n0x7006c0\n0x7006df"]
    BB89["Block 89\n0x7006e0\n0x7006e3"]
    BB90["Block 90\n0x7006e4\n0x7006eb"]
    BB91["Block 91\n0x7006ec\n0x7006fb"]
    BB92["Block 92\n0x7006fc\n0x700703"]
    BB93["Block 93\n0x700704\n0x70070b"]
    BB94["Block 94\n0x70070c\n0x70072b"]
    BB95["Block 95\n0x70072c\n0x70074b"]
    BB96["Block 96\n0x70074c\n0x700757"]
    BB97["Block 97\n0x700758\n0x700767"]
    BB98["Block 98\n0x700768\n0x7007af"]
    BB99["Block 99\n0x7007b0\n0x7007bf"]
    BB100["Block 100\n0x7007c0\n0x7007df"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB60
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB61
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB13
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB62
    BB10 -->|"CONDITIONAL JUMP"| BB23
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB49
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB62
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB42
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB24
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB31
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB31
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB31
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB31
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB77
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB77
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB77
    BB23 -->|"UNCONDITIONAL JUMP"| BB60
    BB24 -->|"CONDITIONAL JUMP"| BB60
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB95
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB95
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB88
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB88
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB88
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB62
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB78
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB62
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB62
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB62
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB62
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB62
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"UNCONDITIONAL JUMP"| BB58
    BB42 -->|"CONDITIONAL JUMP"| BB50
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB49
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB12
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB12
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB12
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB12
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"UNCONDITIONAL JUMP"| BB95
    BB49 -->|"UNCONDITIONAL JUMP"| BB62
    BB50 -->|"CONDITIONAL JUMP"| BB59
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB79
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB79
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB79
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB79
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB62
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB62
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"UNCONDITIONAL JUMP"| BB62
    BB59 -->|"CONDITIONAL JUMP"| BB95
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB77
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB70
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB67
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB68
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"UNCONDITIONAL JUMP"| BB69
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB64
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB77
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB74
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"CONDITIONAL JUMP"| BB75
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"UNCONDITIONAL JUMP"| BB76
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"FALL THROUGH"| BB77
    BB78 -->|"UNCONDITIONAL JUMP"| BB36
    BB79 -->|"CONDITIONAL JUMP"| BB84
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"CONDITIONAL JUMP"| BB95
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"CONDITIONAL JUMP"| BB89
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"CONDITIONAL JUMP"| BB89
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"CONDITIONAL JUMP"| BB86
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"CONDITIONAL JUMP"| BB60
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"CONDITIONAL JUMP"| BB96
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"UNCONDITIONAL JUMP"| BB62
    BB88 -->|"UNCONDITIONAL JUMP"| BB62
    BB89 -->|"CONDITIONAL JUMP"| BB95
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"CONDITIONAL JUMP"| BB93
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"CONDITIONAL JUMP"| BB99
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"CONDITIONAL JUMP"| BB95
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"CONDITIONAL JUMP"| BB95
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"CONDITIONAL JUMP"| BB99
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"UNCONDITIONAL JUMP"| BB62
    BB96 -->|"CONDITIONAL JUMP"| BB87
    BB96 -->|"FALL THROUGH"| BB97
    BB97 -->|"CONDITIONAL JUMP"| BB87
    BB97 -->|"FALL THROUGH"| BB98
    BB98 -->|"UNCONDITIONAL JUMP"| BB87
    BB99 -->|"CONDITIONAL JUMP"| BB60
    BB99 -->|"FALL THROUGH"| BB100
    BB100 -->|"UNCONDITIONAL JUMP"| BB62
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ffee0 | 0x6fff1f | 16 |
| 1 | 0x6fff20 | 0x6fff47 | 10 |
| 2 | 0x6fff48 | 0x6fff53 | 3 |
| 3 | 0x6fff54 | 0x6fff7b | 10 |
| 4 | 0x6fff7c | 0x6fff93 | 6 |
| 5 | 0x6fff94 | 0x6fff9b | 2 |
| 6 | 0x6fff9c | 0x6fffa3 | 2 |
| 7 | 0x6fffa4 | 0x6fffa7 | 1 |
| 8 | 0x6fffa8 | 0x6fffbb | 5 |
| 9 | 0x6fffbc | 0x6fffc3 | 2 |
| 10 | 0x6fffc4 | 0x6fffd3 | 4 |
| 11 | 0x6fffd4 | 0x6fffe7 | 5 |
| 12 | 0x6fffe8 | 0x70000f | 10 |
| 13 | 0x700010 | 0x70001f | 4 |
| 14 | 0x700020 | 0x70002b | 3 |
| 15 | 0x70002c | 0x70003b | 4 |
| 16 | 0x70003c | 0x700053 | 6 |
| 17 | 0x700054 | 0x700063 | 4 |
| 18 | 0x700064 | 0x70006b | 2 |
| 19 | 0x70006c | 0x70007f | 5 |
| 20 | 0x700080 | 0x7000a7 | 10 |
| 21 | 0x7000a8 | 0x7000b7 | 4 |
| 22 | 0x7000b8 | 0x7000ff | 18 |
| 23 | 0x700100 | 0x700113 | 5 |
| 24 | 0x700114 | 0x70011b | 2 |
| 25 | 0x70011c | 0x70012f | 5 |
| 26 | 0x700130 | 0x70013b | 3 |
| 27 | 0x70013c | 0x70014f | 5 |
| 28 | 0x700150 | 0x70015b | 3 |
| 29 | 0x70015c | 0x700167 | 3 |
| 30 | 0x700168 | 0x700197 | 12 |
| 31 | 0x700198 | 0x7001a3 | 3 |
| 32 | 0x7001a4 | 0x7001b3 | 4 |
| 33 | 0x7001b4 | 0x7001cf | 7 |
| 34 | 0x7001d0 | 0x7001db | 3 |
| 35 | 0x7001dc | 0x7001df | 1 |
| 36 | 0x7001e0 | 0x70022f | 20 |
| 37 | 0x700230 | 0x700237 | 2 |
| 38 | 0x700238 | 0x700287 | 20 |
| 39 | 0x700288 | 0x700293 | 3 |
| 40 | 0x700294 | 0x7002a3 | 4 |
| 41 | 0x7002a4 | 0x7002bf | 7 |
| 42 | 0x7002c0 | 0x7002d3 | 5 |
| 43 | 0x7002d4 | 0x7002e3 | 4 |
| 44 | 0x7002e4 | 0x7002ef | 3 |
| 45 | 0x7002f0 | 0x700303 | 5 |
| 46 | 0x700304 | 0x70030f | 3 |
| 47 | 0x700310 | 0x700317 | 2 |
| 48 | 0x700318 | 0x70031b | 1 |
| 49 | 0x70031c | 0x70033b | 8 |
| 50 | 0x70033c | 0x70034b | 4 |
| 51 | 0x70034c | 0x700363 | 6 |
| 52 | 0x700364 | 0x700373 | 4 |
| 53 | 0x700374 | 0x70037b | 2 |
| 54 | 0x70037c | 0x70038f | 5 |
| 55 | 0x700390 | 0x7003b7 | 10 |
| 56 | 0x7003b8 | 0x7003c7 | 4 |
| 57 | 0x7003c8 | 0x7003df | 6 |
| 58 | 0x7003e0 | 0x70040f | 12 |
| 59 | 0x700410 | 0x700417 | 2 |
| 60 | 0x700418 | 0x70041b | 1 |
| 61 | 0x70041c | 0x70042b | 4 |
| 62 | 0x70042c | 0x700437 | 3 |
| 63 | 0x700438 | 0x700473 | 15 |
| 64 | 0x700474 | 0x70047b | 2 |
| 65 | 0x70047c | 0x700487 | 3 |
| 66 | 0x700488 | 0x70049b | 5 |
| 67 | 0x70049c | 0x7004a7 | 3 |
| 68 | 0x7004a8 | 0x7004af | 2 |
| 69 | 0x7004b0 | 0x700503 | 21 |
| 70 | 0x700504 | 0x70050f | 3 |
| 71 | 0x700510 | 0x70051b | 3 |
| 72 | 0x70051c | 0x700527 | 3 |
| 73 | 0x700528 | 0x70053b | 5 |
| 74 | 0x70053c | 0x700547 | 3 |
| 75 | 0x700548 | 0x700553 | 3 |
| 76 | 0x700554 | 0x7005b3 | 24 |
| 77 | 0x7005b4 | 0x7005e3 | 12 |
| 78 | 0x7005e4 | 0x7005eb | 2 |
| 79 | 0x7005ec | 0x7005f3 | 2 |
| 80 | 0x7005f4 | 0x7005fb | 2 |
| 81 | 0x7005fc | 0x70060b | 4 |
| 82 | 0x70060c | 0x700613 | 2 |
| 83 | 0x700614 | 0x700617 | 1 |
| 84 | 0x700618 | 0x70061b | 1 |
| 85 | 0x70061c | 0x700623 | 2 |
| 86 | 0x700624 | 0x7006b3 | 36 |
| 87 | 0x7006b4 | 0x7006bf | 3 |
| 88 | 0x7006c0 | 0x7006df | 8 |
| 89 | 0x7006e0 | 0x7006e3 | 1 |
| 90 | 0x7006e4 | 0x7006eb | 2 |
| 91 | 0x7006ec | 0x7006fb | 4 |
| 92 | 0x7006fc | 0x700703 | 2 |
| 93 | 0x700704 | 0x70070b | 2 |
| 94 | 0x70070c | 0x70072b | 8 |
| 95 | 0x70072c | 0x70074b | 8 |
| 96 | 0x70074c | 0x700757 | 3 |
| 97 | 0x700758 | 0x700767 | 4 |
| 98 | 0x700768 | 0x7007af | 18 |
| 99 | 0x7007b0 | 0x7007bf | 4 |
| 100 | 0x7007c0 | 0x7007df | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 0 | 4 |
| 4 | 5 |
| 2 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 6 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 18 | 21 |
| 20 | 22 |
| 14 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 23 | 32 |
| 32 | 33 |
| 33 | 34 |
| 32 | 35 |
| 35 | 36 |
| 35 | 37 |
| 36 | 38 |
| 35 | 39 |
| 39 | 40 |
| 40 | 41 |
| 41 | 42 |
| 42 | 43 |
| 43 | 44 |
| 13 | 45 |
| 45 | 46 |
| 46 | 47 |
| 47 | 48 |
| 48 | 49 |
| 49 | 50 |
| 50 | 51 |
| 51 | 52 |
| 52 | 53 |
| 12 | 54 |
| 47 | 55 |
| 55 | 56 |
| 56 | 57 |
| 57 | 58 |
| 58 | 59 |
| 55 | 60 |
| 60 | 61 |
| 60 | 62 |
| 62 | 63 |
| 63 | 64 |
| 64 | 65 |
| 62 | 66 |
| 57 | 67 |
| 67 | 68 |
| 68 | 69 |
| 69 | 70 |
| 68 | 71 |
| 71 | 72 |
| 68 | 73 |
| 73 | 74 |
| 46 | 75 |
| 0 | 76 |
| 0 | 77 |
| 45 | 78 |
| 6 | 79 |
| 78 | 80 |
| 80 | 81 |
| 81 | 82 |
| 82 | 83 |
| 6 | 84 |
| 12 | 85 |
| 11 | 86 |
| 0 | 87 |
| 87 | 88 |
| 88 | 89 |
| 89 | 90 |
| 90 | 91 |
| 90 | 92 |
| 91 | 93 |
| 90 | 94 |
| 89 | 95 |
| 95 | 96 |
| 96 | 97 |
| 97 | 98 |
| 97 | 99 |
| 98 | 100 |
| 97 | 101 |
| 0 | 102 |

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
| call_arg | callee: (ram, 0x328750, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x319cc0, 8) |
| call_arg | callee: (ram, 0x31dfa0, 8) |
| call_arg | callee: (ram, 0x3217a0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x322dc0, 8) |
| call_arg | callee: (ram, 0x3283c0, 8) |
| call_arg | callee: (ram, 0x323f30, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x6fe320, 8) |
| call_arg | callee: (ram, 0x31a3b0, 8) |
| call_arg | callee: (ram, 0x32c650, 8) |
| call_arg | callee: (ram, 0x327c00, 8) |
| call_arg | callee: (ram, 0x32e540, 8) |
| global_write | addr: (unique, 0x10000554, 8) |
| call_arg | callee: (ram, 0x329410, 8) |
| call_arg | callee: (ram, 0x32f6c0, 8) |
| call_arg | callee: (ram, 0x32d150, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32d3d0, 8) |
| global_write | addr: (unique, 0x10000bb9, 8) |
| call_arg | callee: (ram, 0x6fe320, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32cbc0, 8) |

## Call Graph

```mermaid
flowchart LR
    CreateNextSubTask_AfterSimpleCarAlign["CreateNextSubTask_AfterSimpleCarAlign"]
    IsPlayer_callee["IsPlayer"]
    CreateNextSubTask_AfterSimpleCarAlign -->|"call"| IsPlayer_callee
    IsPlayer_callee["IsPlayer"]
    CreateNextSubTask_AfterSimpleCarAlign -->|"call"| IsPlayer_callee
    IsPlayer_callee["IsPlayer"]
    CreateNextSubTask_AfterSimpleCarAlign -->|"call"| IsPlayer_callee
    IsCarQuickJackPossible_callee["IsCarQuickJackPossible"]
    CreateNextSubTask_AfterSimpleCarAlign -->|"call"| IsCarQuickJackPossible_callee
    CarHasDoorToOpen_callee["CarHasDoorToOpen"]
    CreateNextSubTask_AfterSimpleCarAlign -->|"call"| CarHasDoorToOpen_callee
    CarHasOpenableDoor_callee["CarHasOpenableDoor"]
    CreateNextSubTask_AfterSimpleCarAlign -->|"call"| CarHasOpenableDoor_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask_AfterSimpleCarAlign -->|"call"| operator_new_callee
    CTaskSimpleCarOpenDoorFromOutside_callee["CTaskSimpleCarOpenDoorFromOutside"]
    CreateNextSubTask_AfterSimpleCarAlign -->|"call"| CTaskSimpleCarOpenDoorFromOutside_callee
    IsCarSlowJackRequired_callee["IsCarSlowJackRequired"]
    CreateNextSubTask_AfterSimpleCarAlign -->|"call"| IsCarSlowJackRequired_callee
    ComputeSlowJackedPed_callee["ComputeSlowJackedPed"]
    CreateNextSubTask_AfterSimpleCarAlign -->|"call"| ComputeSlowJackedPed_callee
    RegisterReference_callee["RegisterReference"]
    CreateNextSubTask_AfterSimpleCarAlign -->|"call"| RegisterReference_callee
    IsPlayer_callee["IsPlayer"]
    CreateNextSubTask_AfterSimpleCarAlign -->|"call"| IsPlayer_callee
    CreateSubTask_callee["CreateSubTask"]
    CreateNextSubTask_AfterSimpleCarAlign -->|"call"| CreateSubTask_callee
    GetPedsGroup_callee["GetPedsGroup"]
    CreateNextSubTask_AfterSimpleCarAlign -->|"call"| GetPedsGroup_callee
    IsLeader_callee["IsLeader"]
    CreateNextSubTask_AfterSimpleCarAlign -->|"call"| IsLeader_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask_AfterSimpleCarAlign -->|"call"| operator_new_callee
    CEvent_callee["CEvent"]
    CreateNextSubTask_AfterSimpleCarAlign -->|"call"| CEvent_callee
    CEventGroupEvent_callee["CEventGroupEvent"]
    CreateNextSubTask_AfterSimpleCarAlign -->|"call"| CEventGroupEvent_callee
    AddEvent_callee["AddEvent"]
    CreateNextSubTask_AfterSimpleCarAlign -->|"call"| AddEvent_callee
    _CEventGroupEvent_callee["~CEventGroupEvent"]
    CreateNextSubTask_AfterSimpleCarAlign -->|"call"| _CEventGroupEvent_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask_AfterSimpleCarAlign -->|"call"| operator_new_callee
    CTaskSimpleCarGetIn_callee["CTaskSimpleCarGetIn"]
    CreateNextSubTask_AfterSimpleCarAlign -->|"call"| CTaskSimpleCarGetIn_callee
    CreateSubTask_callee["CreateSubTask"]
    CreateNextSubTask_AfterSimpleCarAlign -->|"call"| CreateSubTask_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask_AfterSimpleCarAlign -->|"call"| operator_new_callee
    CTaskSimpleBikeJacked_callee["CTaskSimpleBikeJacked"]
    CreateNextSubTask_AfterSimpleCarAlign -->|"call"| CTaskSimpleBikeJacked_callee
    AddTaskPrimaryMaybeInGroup_callee["AddTaskPrimaryMaybeInGroup"]
    CreateNextSubTask_AfterSimpleCarAlign -->|"call"| AddTaskPrimaryMaybeInGroup_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask_AfterSimpleCarAlign -->|"call"| operator_new_callee
    CTaskSimpleBikeJacked_callee["CTaskSimpleBikeJacked"]
    CreateNextSubTask_AfterSimpleCarAlign -->|"call"| CTaskSimpleBikeJacked_callee
    AddTaskPrimaryMaybeInGroup_callee["AddTaskPrimaryMaybeInGroup"]
    CreateNextSubTask_AfterSimpleCarAlign -->|"call"| AddTaskPrimaryMaybeInGroup_callee
    GetPedsGroup_callee["GetPedsGroup"]
    CreateNextSubTask_AfterSimpleCarAlign -->|"call"| GetPedsGroup_callee
    IsLeader_callee["IsLeader"]
    CreateNextSubTask_AfterSimpleCarAlign -->|"call"| IsLeader_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask_AfterSimpleCarAlign -->|"call"| operator_new_callee
    CEventEditableResponse_callee["CEventEditableResponse"]
    CreateNextSubTask_AfterSimpleCarAlign -->|"call"| CEventEditableResponse_callee
    CarHasDoorToOpen_callee["CarHasDoorToOpen"]
    CreateNextSubTask_AfterSimpleCarAlign -->|"call"| CarHasDoorToOpen_callee
    CarHasOpenableDoor_callee["CarHasOpenableDoor"]
    CreateNextSubTask_AfterSimpleCarAlign -->|"call"| CarHasOpenableDoor_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask_AfterSimpleCarAlign -->|"call"| operator_new_callee
    CTaskSimpleCarOpenLockedDoorFromOutside_callee["CTaskSimpleCarOpenLockedDoorFromOutside"]
    CreateNextSubTask_AfterSimpleCarAlign -->|"call"| CTaskSimpleCarOpenLockedDoorFromOutside_callee
    IsCarSlowJackRequired_callee["IsCarSlowJackRequired"]
    CreateNextSubTask_AfterSimpleCarAlign -->|"call"| IsCarSlowJackRequired_callee
    ComputeSlowJackedPed_callee["ComputeSlowJackedPed"]
    CreateNextSubTask_AfterSimpleCarAlign -->|"call"| ComputeSlowJackedPed_callee
    RegisterReference_callee["RegisterReference"]
    CreateNextSubTask_AfterSimpleCarAlign -->|"call"| RegisterReference_callee
    IsPlayer_callee["IsPlayer"]
    CreateNextSubTask_AfterSimpleCarAlign -->|"call"| IsPlayer_callee
    CreateSubTask_callee["CreateSubTask"]
    CreateNextSubTask_AfterSimpleCarAlign -->|"call"| CreateSubTask_callee
    GetPedsGroup_callee["GetPedsGroup"]
    CreateNextSubTask_AfterSimpleCarAlign -->|"call"| GetPedsGroup_callee
    IsLeader_callee["IsLeader"]
    CreateNextSubTask_AfterSimpleCarAlign -->|"call"| IsLeader_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask_AfterSimpleCarAlign -->|"call"| operator_new_callee
    CEvent_callee["CEvent"]
    CreateNextSubTask_AfterSimpleCarAlign -->|"call"| CEvent_callee
    CEventGroupEvent_callee["CEventGroupEvent"]
    CreateNextSubTask_AfterSimpleCarAlign -->|"call"| CEventGroupEvent_callee
    AddEvent_callee["AddEvent"]
    CreateNextSubTask_AfterSimpleCarAlign -->|"call"| AddEvent_callee
    _CEventGroupEvent_callee["~CEventGroupEvent"]
    CreateNextSubTask_AfterSimpleCarAlign -->|"call"| _CEventGroupEvent_callee
    CreateSubTask_callee["CreateSubTask"]
    CreateNextSubTask_AfterSimpleCarAlign -->|"call"| CreateSubTask_callee
    IsFriendlyWith_callee["IsFriendlyWith"]
    CreateNextSubTask_AfterSimpleCarAlign -->|"call"| IsFriendlyWith_callee
    AreInSameGroup_callee["AreInSameGroup"]
    CreateNextSubTask_AfterSimpleCarAlign -->|"call"| AreInSameGroup_callee
    rand_callee["rand"]
    CreateNextSubTask_AfterSimpleCarAlign -->|"call"| rand_callee
    LookAt_callee["LookAt"]
    CreateNextSubTask_AfterSimpleCarAlign -->|"call"| LookAt_callee
    IsFriendlyWith_callee["IsFriendlyWith"]
    CreateNextSubTask_AfterSimpleCarAlign -->|"call"| IsFriendlyWith_callee
    AreInSameGroup_callee["AreInSameGroup"]
    CreateNextSubTask_AfterSimpleCarAlign -->|"call"| AreInSameGroup_callee
    rand_callee["rand"]
    CreateNextSubTask_AfterSimpleCarAlign -->|"call"| rand_callee
    LookAt_callee["LookAt"]
    CreateNextSubTask_AfterSimpleCarAlign -->|"call"| LookAt_callee
    AreInSameGroup_callee["AreInSameGroup"]
    CreateNextSubTask_AfterSimpleCarAlign -->|"call"| AreInSameGroup_callee
    CreateSubTask_callee["CreateSubTask"]
    CreateNextSubTask_AfterSimpleCarAlign -->|"call"| CreateSubTask_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask_AfterSimpleCarAlign -->|"call"| operator_new_callee
    CTaskComplexCarSlowBeDraggedOutAndStandUp_callee["CTaskComplexCarSlowBeDraggedOutAndStandUp"]
    CreateNextSubTask_AfterSimpleCarAlign -->|"call"| CTaskComplexCarSlowBeDraggedOutAndStandUp_callee
    AddTaskPrimaryMaybeInGroup_callee["AddTaskPrimaryMaybeInGroup"]
    CreateNextSubTask_AfterSimpleCarAlign -->|"call"| AddTaskPrimaryMaybeInGroup_callee
    CEventDraggedOutCar_callee["CEventDraggedOutCar"]
    CreateNextSubTask_AfterSimpleCarAlign -->|"call"| CEventDraggedOutCar_callee
    Add_callee["Add"]
    CreateNextSubTask_AfterSimpleCarAlign -->|"call"| Add_callee
    _CEventDraggedOutCar_callee["~CEventDraggedOutCar"]
    CreateNextSubTask_AfterSimpleCarAlign -->|"call"| _CEventDraggedOutCar_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask_AfterSimpleCarAlign -->|"call"| operator_new_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPlayer` | `CPed` | `0x328750` | `0x6fff18` | No | Yes | IsPlayer |
| `IsPlayer` | `CPed` | `0x328750` | `0x6fff4c` | No | Yes | IsPlayer |
| `IsPlayer` | `CPed` | `0x328750` | `0x6fff8c` | No | Yes | IsPlayer |
| `IsCarQuickJackPossible` | `CCarEnterExit` | `0x319cc0` | `0x6fffb4` | No | Yes | IsCarQuickJackPossible |
| `CarHasDoorToOpen` | `CCarEnterExit` | `0x31dfa0` | `0x6fffcc` | No | Yes | CarHasDoorToOpen |
| `CarHasOpenableDoor` | `CCarEnterExit` | `0x3217a0` | `0x6fffe0` | No | Yes | CarHasOpenableDoor |
| `operator_new` | `CTask` | `0x32c460` | `0x6fffec` | No | Yes | operator_new |
| `CTaskSimpleCarOpenDoorFromOutside` | `CTaskSimpleCarOpenDoorFromOutside` | `0x322dc0` | `0x700008` | No | Yes | CTaskSimpleCarOpenDoorFromOutside |
| `IsCarSlowJackRequired` | `CCarEnterExit` | `0x3283c0` | `0x700034` | No | Yes | IsCarSlowJackRequired |
| `ComputeSlowJackedPed` | `CCarEnterExit` | `0x323f30` | `0x700044` | No | Yes | ComputeSlowJackedPed |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x700058` | No | Yes | RegisterReference |
| `IsPlayer` | `CPed` | `0x328750` | `0x700064` | No | Yes | IsPlayer |
| `CreateSubTask` | `CTaskComplexEnterCar` | `0x6fe320` | `0x70008c` | No | No |  |
| `GetPedsGroup` | `CPedGroups` | `0x31a3b0` | `0x70009c` | No | Yes | GetPedsGroup |
| `IsLeader` | `CPedGroupMembership` | `0x32c650` | `0x7000b0` | No | Yes | IsLeader |
| `operator_new` | `CEvent` | `0x327c00` | `0x7000bc` | No | Yes | operator_new |
| `CEvent` | `CEvent` | `0x32e540` | `0x7000c4` | No | Yes | CEvent |
| `CEventGroupEvent` | `CEventGroupEvent` | `0x329410` | `0x7000e4` | No | Yes | CEventGroupEvent |
| `AddEvent` | `CPedGroupIntelligence` | `0x32f6c0` | `0x7000f0` | No | Yes | AddEvent |
| `~CEventGroupEvent` | `CEventGroupEvent` | `0x32d150` | `0x7000f8` | No | Yes | ~CEventGroupEvent |
| `operator_new` | `CTask` | `0x32c460` | `0x70016c` | No | Yes | operator_new |
| `CTaskSimpleCarGetIn` | `CTaskSimpleCarGetIn` | `0x32d3d0` | `0x700180` | No | Yes | CTaskSimpleCarGetIn |
| `CreateSubTask` | `CTaskComplexEnterCar` | `0x6fe320` | `0x7001bc` | No | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x7001ec` | No | Yes | operator_new |
| `CTaskSimpleBikeJacked` | `CTaskSimpleBikeJacked` | `0x32cbc0` | `0x700208` | No | Yes | CTaskSimpleBikeJacked |
| `AddTaskPrimaryMaybeInGroup` | `CPedIntelligence` | `0x31e670` | `0x700218` | No | Yes | AddTaskPrimaryMaybeInGroup |
| `operator_new` | `CTask` | `0x32c460` | `0x700240` | No | Yes | operator_new |
| `CTaskSimpleBikeJacked` | `CTaskSimpleBikeJacked` | `0x32cbc0` | `0x700260` | No | Yes | CTaskSimpleBikeJacked |
| `AddTaskPrimaryMaybeInGroup` | `CPedIntelligence` | `0x31e670` | `0x700270` | No | Yes | AddTaskPrimaryMaybeInGroup |
| `GetPedsGroup` | `CPedGroups` | `0x31a3b0` | `0x700288` | No | Yes | GetPedsGroup |
| `IsLeader` | `CPedGroupMembership` | `0x32c650` | `0x70029c` | No | Yes | IsLeader |
| `operator_new` | `CEvent` | `0x327c00` | `0x7002a8` | No | Yes | operator_new |
| `CEventEditableResponse` | `CEventEditableResponse` | `0x319300` | `0x7002b0` | No | Yes | CEventEditableResponse |
| `CarHasDoorToOpen` | `CCarEnterExit` | `0x31dfa0` | `0x7002c4` | No | Yes | CarHasDoorToOpen |
| `CarHasOpenableDoor` | `CCarEnterExit` | `0x3217a0` | `0x7002dc` | No | Yes | CarHasOpenableDoor |
| `operator_new` | `CTask` | `0x32c460` | `0x700320` | No | Yes | operator_new |
| `CTaskSimpleCarOpenLockedDoorFromOutside` | `CTaskSimpleCarOpenLockedDoorFromOutside` | `0x326460` | `0x700334` | No | Yes | CTaskSimpleCarOpenLockedDoorFromOutside |
| `IsCarSlowJackRequired` | `CCarEnterExit` | `0x3283c0` | `0x700344` | No | Yes | IsCarSlowJackRequired |
| `ComputeSlowJackedPed` | `CCarEnterExit` | `0x323f30` | `0x700354` | No | Yes | ComputeSlowJackedPed |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x700368` | No | Yes | RegisterReference |
| `IsPlayer` | `CPed` | `0x328750` | `0x700374` | No | Yes | IsPlayer |
| `CreateSubTask` | `CTaskComplexEnterCar` | `0x6fe320` | `0x70039c` | No | No |  |
| `GetPedsGroup` | `CPedGroups` | `0x31a3b0` | `0x7003ac` | No | Yes | GetPedsGroup |
| `IsLeader` | `CPedGroupMembership` | `0x32c650` | `0x7003c0` | No | Yes | IsLeader |
| `operator_new` | `CEvent` | `0x327c00` | `0x7003cc` | No | Yes | operator_new |
| `CEvent` | `CEvent` | `0x32e540` | `0x7003d4` | No | Yes | CEvent |
| `CEventGroupEvent` | `CEventGroupEvent` | `0x329410` | `0x7003f4` | No | Yes | CEventGroupEvent |
| `AddEvent` | `CPedGroupIntelligence` | `0x32f6c0` | `0x700400` | No | Yes | AddEvent |
| `~CEventGroupEvent` | `CEventGroupEvent` | `0x32d150` | `0x700408` | No | Yes | ~CEventGroupEvent |
| `CreateSubTask` | `CTaskComplexEnterCar` | `0x6fe320` | `0x700424` | No | No |  |
| `IsFriendlyWith` | `CPedIntelligence` | `0x326fb0` | `0x700480` | No | Yes | IsFriendlyWith |
| `AreInSameGroup` | `CPedGroups` | `0x329000` | `0x700494` | No | Yes | AreInSameGroup |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7004b0` | No | Yes | rand |
| `LookAt` | `IKChainManager_c` | `0x31ff90` | `0x7004fc` | No | Yes | LookAt |
| `IsFriendlyWith` | `CPedIntelligence` | `0x326fb0` | `0x700520` | No | Yes | IsFriendlyWith |
| `AreInSameGroup` | `CPedGroups` | `0x329000` | `0x700534` | No | Yes | AreInSameGroup |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x700554` | No | Yes | rand |
| `LookAt` | `IKChainManager_c` | `0x31ff90` | `0x7005b0` | No | Yes | LookAt |
| `AreInSameGroup` | `CPedGroups` | `0x329000` | `0x700600` | No | Yes | AreInSameGroup |
| `CreateSubTask` | `CTaskComplexEnterCar` | `0x6fe320` | `0x700630` | No | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x700644` | No | Yes | operator_new |
| `CTaskComplexCarSlowBeDraggedOutAndStandUp` | `CTaskComplexCarSlowBeDraggedOutAndStandUp` | `0x324a00` | `0x700654` | No | Yes | CTaskComplexCarSlowBeDraggedOutAndStandUp |
| `AddTaskPrimaryMaybeInGroup` | `CPedIntelligence` | `0x31e670` | `0x700664` | No | Yes | AddTaskPrimaryMaybeInGroup |
| `CEventDraggedOutCar` | `CEventDraggedOutCar` | `0x3284d0` | `0x700684` | No | Yes | CEventDraggedOutCar |
| `Add` | `CEventGroup` | `0x3196e0` | `0x70069c` | No | Yes | Add |
| `~CEventDraggedOutCar` | `CEventDraggedOutCar` | `0x32e050` | `0x7006b8` | No | Yes | ~CEventDraggedOutCar |
| `operator_new` | `CTask` | `0x32c460` | `0x7006c4` | No | Yes | operator_new |
| `CTaskSimplePickUpBike` | `CTaskSimplePickUpBike` | `0x321830` | `0x7006d8` | No | Yes | CTaskSimplePickUpBike |
| `IsDriver` | `CVehicle` | `0x323c90` | `0x7006f4` | No | Yes | IsDriver |
| `ComputePassengerIndexFromCarDoor` | `CCarEnterExit` | `0x324ac0` | `0x700718` | No | Yes | ComputePassengerIndexFromCarDoor |
| `operator_new` | `CTask` | `0x32c460` | `0x700730` | No | Yes | operator_new |
| `CTaskSimpleCarGetIn` | `CTaskSimpleCarGetIn` | `0x32d3d0` | `0x700744` | No | Yes | CTaskSimpleCarGetIn |
| `GetPedsGroup` | `CPedGroups` | `0x31a3b0` | `0x70074c` | No | Yes | GetPedsGroup |
| `IsLeader` | `CPedGroupMembership` | `0x32c650` | `0x700760` | No | Yes | IsLeader |
| `operator_new` | `CEvent` | `0x327c00` | `0x70076c` | No | Yes | operator_new |
| `CEventEditableResponse` | `CEventEditableResponse` | `0x319300` | `0x700774` | No | Yes | CEventEditableResponse |
| `CEventGroupEvent` | `CEventGroupEvent` | `0x329410` | `0x700794` | No | Yes | CEventGroupEvent |
| `AddEvent` | `CPedGroupIntelligence` | `0x32f6c0` | `0x7007a0` | No | Yes | AddEvent |
| `~CEventGroupEvent` | `CEventGroupEvent` | `0x32d150` | `0x7007a8` | No | Yes | ~CEventGroupEvent |
| `CarHasDoorToClose` | `CCarEnterExit` | `0x331380` | `0x7007b8` | No | Yes | CarHasDoorToClose |
| `operator_new` | `CTask` | `0x32c460` | `0x7007c4` | No | Yes | operator_new |
| `CTaskSimpleCarCloseDoorFromOutside` | `CTaskSimpleCarCloseDoorFromOutside` | `0x321ac0` | `0x7007d8` | No | Yes | CTaskSimpleCarCloseDoorFromOutside |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880610` | — | — | INDIRECTION | No | Yes |
| `0x8f1230` | — | — | DATA | No | Yes |
| `0x935e60` | — | — | DATA | No | Yes |
| `0x935ee0` | — | — | DATA | No | Yes |
| `0x935f60` | — | — | DATA | No | Yes |
| `0x935fe0` | — | — | DATA | No | Yes |
| `0x936060` | — | — | DATA | No | Yes |
| `0x9360e0` | — | — | DATA | No | Yes |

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
