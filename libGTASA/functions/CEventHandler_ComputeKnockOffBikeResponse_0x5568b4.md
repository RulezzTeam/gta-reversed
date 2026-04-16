# Function: `ComputeKnockOffBikeResponse`

> **Qualified Name:** `CEventHandler::ComputeKnockOffBikeResponse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5568b4` |
| **Signature** | `void ComputeKnockOffBikeResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)` |
| **Return Type** | `void` |
| **Namespace** | `CEventHandler` |
| **Class** | `CEventHandler` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 436 |
| **Body Range** | `0x5568b4` .. `0x556f83` |

## Function Metadata

**Comment:**

EventHandler.cpp:5372
DWARF DIE: 7ea49f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ComputeKnockOffBikeResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5568b4
 * Qualified namespace: CEventHandler
 * Class / struct (namespace): CEventHandler
 * Signature: void ComputeKnockOffBikeResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CEventKnockOffBike @ 0x328410 | CEventKnockOffBike
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: CEventDamage @ 0x328480 | CEventDamage
 * CALLEE: AffectsPed @ 0x32b660 | CEventDamage
 * CALLEE: CPedDamageResponseCalculator @ 0x330c00 | CPedDamageResponseCalculator
 * CALLEE: ComputeDamageResponse @ 0x31b5f0 | CPedDamageResponseCalculator
 * CALLEE: ~CPedDamageResponseCalculator @ 0x3299b0 | CPedDamageResponseCalculator
 * CALLEE: ~CEventDamage @ 0x326790 | CEventDamage
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: CEventKnockOffBike @ 0x322ed0 | CEventKnockOffBike
 * CALLEE: operator= @ 0x3311a0 | CEventKnockOffBike
 * CALLEE: ~CEventKnockOffBike @ 0x322d20 | CEventKnockOffBike
 * CALLEE: Add @ 0x329860 | CInterestingEvents
 * CALLEE: SetPedSafePosition @ 0x321780 | CEventKnockOffBike
 * CALLEE: SetPedOutCar @ 0x319860 | CEventKnockOffBike
 * CALLEE: CalcForcesAndAnims @ 0x322700 | CEventKnockOffBike
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexInAirAndLand @ 0x320490 | CTaskComplexInAirAndLand
 * CALLEE: CTaskComplexFallAndGetUp @ 0x32a020 | CTaskComplexFallAndGetUp
 * CALLEE: GetPedsGroup @ 0x31a3b0 | CPedGroups
 * CALLEE: IsLeader @ 0x32c650 | CPedGroupMembership
 * CALLEE: GetLeader @ 0x31a9c0 | CPedGroupMembership
 * CALLEE: GetEventOfType @ 0x320af0 | CEventGroup
 * CALLEE: CTaskComplexSequence @ 0x32ed90 | CTaskComplexSequence
 * CALLEE: AddTask @ 0x319f60 | CTaskComplexSequence
 * CALLEE: CTaskComplexEnterCarAsPassenger @ 0x31e580 | CTaskComplexEnterCarAsPassenger
 * CALLEE: CTaskComplexDie @ 0x31e260 | CTaskComplexDie
 * CALLEE: CEventDraggedOutCar @ 0x3284d0 | CEventDraggedOutCar
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: ~CEventDraggedOutCar @ 0x32e050 | CEventDraggedOutCar
 * CALLEE: operator_new @ 0x327c00 | CEvent
 * CALLEE: CEventEditableResponse @ 0x319300 | CEventEditableResponse
 * TYPE: CEventHandler * | CEventHandler
 * TYPE: undefined1[8] | undefined1[8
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
 * TYPE: CPedGroupMembership * | CPedGroupMembership
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: CEvent * | CEvent
 * TYPE: AnimationId | AnimationId
 * TYPE: CTask * | CTask
 * TYPE: /DWARF/Events.h/CEventKnockOffBike
pack()
Structure CEventKnockOffBike {
   0   CEvent   16   super_ | /DWARF/Events.h/CEventKnockOffBike
pack()
Structure CEventKnockOffBike {
   0   CEvent   16   super_CEvent   ""
   16   CVector   12   m_vecColSpeed   ""
   28   CVector   12   m_vecColNormal   ""
   40   float   4   m_fCollisionImpulse   ""
   44   float   4   m_fPedDamage   ""
   48   int   4   m_nDownTime   ""
   56   CPed *   8   m_pDraggingPed   ""
   64   int8   1   m_nDirn   ""
   65   uint8:1(0)   1   m_bWasDriver   ""
   65   uint8:1(1)   1   m_bForce   ""
   66   int8   1   m_eWeaponUsed   ""
   67   int8   1   m_nExitDoor   ""
   72   CVehicle *   8   m_pVehicle   ""
}
Length: 80 Alignment: 8
 * TYPE: CPedFlags * | CPedFlags
 * TYPE: undefined1 * | undefined1
 * TYPE: ulong | ulong
 * TYPE: undefined8 | undefined8
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPed * | CPed
 * TYPE: eWeaponType | eWeaponType
 * TYPE: uint | uint
 * TYPE: CMatrix * | CMatrix
 * TYPE: CTaskComplexSequence * | CTaskComplexSequence
 * TYPE: CTaskComplexDie * | CTaskComplexDie
 * TYPE: CEventEditableResponse * | CEventEditableResponse
 * TYPE: CTaskComplexInAirAndLand * | CTaskComplexInAirAndLand
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* EventHandler.cpp:5372
   DWARF DIE: 7ea49f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ComputeKnockOffBikeResponse(CEventHandler * this, CEvent * pEvent,
   CTask * pTaskActive, CTask * pTaskActiveSimplest) */

void __thiscall
CEventHandler::ComputeKnockOffBikeResponse
          (CEventHandler *this,CEvent *pEvent,CTask *pTaskActive,CTask *pTaskActiveSimplest)

{
  CPedFlags *pCVar1;
  undefined1 *puVar2;
  CPedGroupMembership *this_00;
  bool bVar3;
  int iVar4;
  AnimationId animID;
  CTaskComplexInAirAndLand *this_01;
  CTaskComplexFallAndGetUp *this_02;
  CPedGroup *pCVar5;
  CEvent *pCVar6;
  CTaskComplexSequence *this_03;
  CTask *pTask;
  CTaskComplexDie *pCVar7;
  CEventEditableResponse *this_04;
  CPed *pCVar8;
  eWeaponType nWeaponType;
  uint uVar9;
  CMatrix *pCVar10;
  ulong uVar11;
  undefined8 uVar12;
  CVehicle *pCVar13;
  float fVar14;
  float fVar15;
  RwV3d local_118;
  undefined1[8] local_108 [8];
  float local_100;
  undefined1[80] auStack_f0 [80];
  CEventKnockOffBike CStack_a0;
  
                    /* Unresolved local var: CEventKnockOffBike event@[???]
                       Unresolved local var: CVehicle * pVehicle@[???]
                       Unresolved local var: CEventKnockOffBike * pEventKnockOffBike@[???]
                       Unresolved local var: int iDownTime@[???]
                       Unresolved local var: bool bAddEventDraggedOutCar@[???]
                       Unresolved local var: AnimationId nAnim@[???] */
  CEventKnockOffBike::CEventKnockOffBike(&CStack_a0);
  iVar4 = (*pEvent->_vptr_CEvent[2])(pEvent);
  if (iVar4 == 8) {
                    /* Begin: lexical_block_0
                       Unresolved local var: CEventDamage event@[???]
                       Begin: inline uint32 GetTimeInMilliseconds(void) */
    CEventDamage::CEventDamage
              ((CEventDamage *)auStack_f0,*(CEntity **)&pEvent[4].m_iAccumulatedTime,
               CTimer::m_snTimeInMilliseconds,WEAPONTYPE_FALL,PED_SPHERE_CHEST,'\x02',true,false);
    bVar3 = CEventDamage::AffectsPed((CEventDamage *)auStack_f0,this->m_pPed);
    if (bVar3) {
                    /* Begin: lexical_block_0_2
                       Unresolved local var: CPedDamageResponseCalculator
                       damageResponseCalculator@[???] */
      CPedDamageResponseCalculator::CPedDamageResponseCalculator
                ((CPedDamageResponseCalculator *)local_108,
                 *(CEntity **)&pEvent[4].m_iAccumulatedTime,*(float *)&pEvent[2].m_bIsPersistent,
                 WEAPONTYPE_FALL,PED_SPHERE_CHEST,true);
      CPedDamageResponseCalculator::ComputeDamageResponse
                ((CPedDamageResponseCalculator *)local_108,this->m_pPed,
                 (CPedDamageResponse *)(auStack_f0 + 0x40),true);
      CPedDamageResponseCalculator::~CPedDamageResponseCalculator
                ((CPedDamageResponseCalculator *)local_108);
    }
    CEventDamage::~CEventDamage((CEventDamage *)auStack_f0);
                    /* Begin: inline CVehicle * GetVehicle(CEventKnockOffBike * this) */
    pCVar13 = *(CVehicle **)&pEvent[4].m_iAccumulatedTime;
  }
  else {
    iVar4 = (*pEvent->_vptr_CEvent[2])(pEvent);
    if (iVar4 == 9) {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: CVector vecNorm@[???]
                       Unresolved local var: CVector vecSpeed@[???]
                       Unresolved local var: CEventDamage * pEventDamage@[???] */
      pCVar8 = this->m_pPed;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
      pCVar13 = pCVar8->m_pMyVehicle;
      local_108._0_4_ = (pCVar13->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x * 0.75;
      local_108._4_4_ = (pCVar13->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y * 0.75;
      local_100 = (pCVar13->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z * 0.75;
      bVar3 = pEvent[2].m_bIsPersistent;
      uVar9 = (uint)bVar3;
      if (bVar3 == true) {
        pCVar10 = (pCVar8->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        local_118.z = pCVar10->zx;
        local_118.x = pCVar10->xx;
        local_118.y = pCVar10->yx;
      }
      else {
        if (bVar3 == false) {
          pCVar10 = (pCVar8->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
          fVar14 = pCVar10->xy;
          fVar15 = pCVar10->yy;
          local_118.z = pCVar10->zy;
        }
        else {
          pCVar10 = (pCVar8->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
          if (uVar9 == 2) {
            local_118.z = pCVar10->zy;
            local_118.x = pCVar10->xy;
            local_118.y = pCVar10->yy;
            goto LAB_00556b50;
          }
                    /* Begin: inline CVector operator*(float f, CVector * v) */
          fVar14 = pCVar10->xx;
          fVar15 = pCVar10->yx;
          local_118.z = pCVar10->zx;
        }
        local_118.z = -local_118.z;
        local_118.y = -fVar15;
        local_118.x = -fVar14;
      }
LAB_00556b50:
      nWeaponType = *(eWeaponType *)((long)&pEvent[2]._vptr_CEvent + 4);
    }
    else {
      iVar4 = (*pEvent->_vptr_CEvent[2])(pEvent);
      if (iVar4 != 0x23) {
        (*pEvent->_vptr_CEvent[2])(pEvent);
      }
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: int iDir@[???]
                       Unresolved local var: CVector vecNorm@[???]
                       Unresolved local var: CVector vecSpeed@[???] */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
      pCVar13 = this->m_pPed->m_pMyVehicle;
      local_108._0_4_ = (pCVar13->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x * 0.75;
      local_108._4_4_ = (pCVar13->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y * 0.75;
      local_100 = (pCVar13->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z * 0.75;
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
      uVar9 = rand();
      uVar9 = (uint)((float)(uVar9 & 0xffff) * 1.5258789e-05 * 4.0);
      if (uVar9 == 2) {
        pCVar8 = this->m_pPed;
        pCVar10 = (pCVar8->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        local_118.z = pCVar10->zy;
        local_118.x = pCVar10->xy;
        local_118.y = pCVar10->yy;
      }
      else if (uVar9 == 1) {
        pCVar8 = this->m_pPed;
        pCVar10 = (pCVar8->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        local_118.z = pCVar10->zx;
        local_118.x = pCVar10->xx;
        local_118.y = pCVar10->yx;
      }
      else {
        if (uVar9 == 0) {
          pCVar8 = this->m_pPed;
          pCVar10 = (pCVar8->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
          fVar14 = pCVar10->xy;
          fVar15 = pCVar10->yy;
          local_118.z = pCVar10->zy;
        }
        else {
          pCVar8 = this->m_pPed;
          pCVar10 = (pCVar8->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
          fVar14 = pCVar10->xx;
          fVar15 = pCVar10->yx;
          local_118.z = pCVar10->zx;
        }
        local_118.z = -local_118.z;
        local_118.y = -fVar15;
        local_118.x = -fVar14;
      }
      pCVar13 = pCVar8->m_pMyVehicle;
      nWeaponType = WEAPONTYPE_EXPLOSION;
    }
    CEventKnockOffBike::CEventKnockOffBike
              ((CEventKnockOffBike *)auStack_f0,pCVar13,(CVector *)local_108,(CVector *)&local_118,
               50.0,0.0,nWeaponType,(int8)uVar9,0,(CPed *)0x0,false,false);
    pEvent = &CStack_a0.super_CEvent;
    CEventKnockOffBike::operator=(&CStack_a0,(CEventKnockOffBike *)auStack_f0);
    CEventKnockOffBike::~CEventKnockOffBike((CEventKnockOffBike *)auStack_f0);
    pCVar13 = CStack_a0.m_pVehicle;
  }
  if (pCVar13 == (CVehicle *)0x0) goto LAB_00556f60;
  pCVar8 = this->m_pPed;
  iVar4 = ((CEventKnockOffBike *)pEvent)->m_nDownTime;
  if ((((pCVar13->pDriver != pCVar8) && (pCVar13->pPassengers[0] != pCVar8)) &&
      (pCVar13->pPassengers[1] != pCVar8)) && (pCVar13->pPassengers[2] != pCVar8))
  goto LAB_00556f60;
  CInterestingEvents::Add(&g_InterestingEvents,EPedKnockedOffBike,(CEntity *)pCVar8);
  bVar3 = CEventKnockOffBike::SetPedSafePosition((CEventKnockOffBike *)pEvent,this->m_pPed);
  pCVar8 = this->m_pPed;
  if (!bVar3) {
    if (((pCVar8->m_nPedFlags).field_0x1 & 1) != 0) {
                    /* Begin: inline void SetUsesCollision(CEntity * this, bool bUsesCollision) */
      (pCVar8->super_CPhysical).super_CEntity.m_nFlags =
           (CFlags)((ulong)(pCVar8->super_CPhysical).super_CEntity.m_nFlags & 0xfffffffffffffffe);
    }
    goto LAB_00556f60;
  }
  CEventKnockOffBike::SetPedOutCar((CEventKnockOffBike *)pEvent,pCVar8);
  animID = CEventKnockOffBike::CalcForcesAndAnims((CEventKnockOffBike *)pEvent,this->m_pPed);
                    /* Begin: inline eWeaponType GetWeaponUsed(CEventKnockOffBike * this) */
  if (((CEventKnockOffBike *)pEvent)->m_eWeaponUsed == '5') {
                    /* Begin: inline void SetIsStanding(CPed * this, bool bIsStanding) */
    pCVar1 = &this->m_pPed->m_nPedFlags;
    *(ulong *)pCVar1 = *(ulong *)pCVar1 & 0xfffffffffffffffe;
                    /* Begin: inline void SetWasStanding(CPed * this, bool bWasStanding) */
    pCVar1 = &this->m_pPed->m_nPedFlags;
    puVar2 = &(this->m_pPed->m_nPedFlags).field_0x8;
    uVar11 = *(ulong *)pCVar1;
    *(undefined8 *)puVar2 = *(undefined8 *)puVar2;
    *(ulong *)pCVar1 = uVar11 & 0xfffffffffffffffd;
    pCVar1 = &this->m_pPed->m_nPedFlags;
    puVar2 = &(this->m_pPed->m_nPedFlags).field_0x8;
    uVar12 = *(undefined8 *)puVar2;
    *(ulong *)pCVar1 = *(ulong *)pCVar1 | 0x200;
    *(undefined8 *)puVar2 = uVar12;
    (this->m_pPed->super_CPhysical).m_nPhysicalFlags =
         (CPhysicalFlags)((uint)(this->m_pPed->super_CPhysical).m_nPhysicalFlags | 0x100);
    (this->m_pPed->super_CPhysical).m_nPhysicalFlags =
         (CPhysicalFlags)((uint)(this->m_pPed->super_CPhysical).m_nPhysicalFlags | 0x8000000);
    if (this->m_pPed->m_nHealth <= 0.0) {
      pCVar7 = CTask::operator_new(0x38);
      CTaskComplexDie::CTaskComplexDie
                (pCVar7,(int)((CEventKnockOffBike *)pEvent)->m_eWeaponUsed,ANIM_STD_PED,animID,4.0,
                 0.0,false,false,0,false);
      this->m_pTaskEventResponse = (CTask *)pCVar7;
LAB_00556dec:
      pCVar8 = ((CEventKnockOffBike *)pEvent)->m_pDraggingPed;
    }
    else {
      this_01 = CTask::operator_new(0x20);
      CTaskComplexInAirAndLand::CTaskComplexInAirAndLand(this_01,false,false);
      this->m_pTaskEventResponse = (CTask *)this_01;
                    /* Begin: inline CPed * GetDraggingPed(CEventKnockOffBike * this) */
      pCVar8 = ((CEventKnockOffBike *)pEvent)->m_pDraggingPed;
    }
joined_r0x00556df0:
    if (pCVar8 != (CPed *)0x0) {
                    /* Begin: lexical_block_14
                       Unresolved local var: CEventDraggedOutCar event@[???] */
      CEventDraggedOutCar::CEventDraggedOutCar
                ((CEventDraggedOutCar *)auStack_f0,pCVar13,pCVar8,
                 (bool)(((CEventKnockOffBike *)pEvent)->field_0x41 & 1));
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
      CEventGroup::Add(&this->m_pPed->m_pPedIntelligence->m_eventGroup,(CEvent *)auStack_f0,true);
      if (pCVar13->m_baseVehicleType == 9) {
        *(byte *)&pCVar13[1].super_CPhysical.m_vecAverageTurnSpeed.super_RwV3d.y =
             *(byte *)&pCVar13[1].super_CPhysical.m_vecAverageTurnSpeed.super_RwV3d.y | 0x10;
      }
      CEventDraggedOutCar::~CEventDraggedOutCar((CEventDraggedOutCar *)auStack_f0);
      goto LAB_00556f60;
    }
  }
  else {
    if (0.0 < this->m_pPed->m_nHealth) {
      if (((CEventKnockOffBike *)pEvent)->m_eWeaponUsed == '\0') goto LAB_00556dec;
                    /* Begin: lexical_block_10 - Disjoint
                       Unresolved local var: CPedGroup * pPedGroup@[???] */
      this_02 = CTask::operator_new(0x28);
      CTaskComplexFallAndGetUp::CTaskComplexFallAndGetUp(this_02,animID,ANIM_STD_PED,iVar4);
      this->m_pTaskEventResponse = (CTask *)this_02;
      pCVar5 = CPedGroups::GetPedsGroup(this->m_pPed);
      if (pCVar5 != (CPedGroup *)0x0) {
        this_00 = &pCVar5->m_membership;
        bVar3 = CPedGroupMembership::IsLeader(this_00,this->m_pPed);
        if ((bVar3) || ((((CEventKnockOffBike *)pEvent)->field_0x41 & 1) != 0)) {
          bVar3 = CPedGroupMembership::IsLeader(this_00,this->m_pPed);
          if (bVar3) {
                    /* Begin: lexical_block_10_3
                       Unresolved local var: CEventLeaderExitedCarAsDriver * pEventExit@[???]
                       Unresolved local var: CEventGroupEvent eventGroupEvent@[???] */
            this_04 = CEvent::operator_new(0x18);
                    /* Begin: inline void
                       CEventLeaderExitedCarAsDriver(CEventLeaderExitedCarAsDriver * this) */
            CEventEditableResponse::CEventEditableResponse(this_04);
            (this_04->super_CEvent)._vptr_CEvent = (_func_int **)&PTR__CEvent_0092eac8;
            CEventGroupEvent::CEventGroupEvent
                      ((CEventGroupEvent *)auStack_f0,this->m_pPed,&this_04->super_CEvent);
            CPedGroupIntelligence::AddEvent(&pCVar5->m_intelligence,(CEvent *)auStack_f0);
            CEventGroupEvent::~CEventGroupEvent((CEventGroupEvent *)auStack_f0);
          }
        }
        else {
                    /* Begin: lexical_block_10_2
                       Unresolved local var: CPed * pLeader@[???] */
          pCVar8 = CPedGroupMembership::GetLeader(this_00);
                    /* Begin: inline CEvent * GetEventOfType(CPedIntelligence * this, int
                       iEventType) */
          if (((pCVar8 != (CPed *)0x0) && (((pCVar8->m_nPedFlags).field_0x1 & 1) != 0)) &&
             (pCVar6 = CEventGroup::GetEventOfType(&pCVar8->m_pPedIntelligence->m_eventGroup,8),
             pCVar6 == (CEvent *)0x0)) {
                    /* Begin: lexical_block_10_2_2
                       Unresolved local var: CTaskComplexSequence * pSeq@[???] */
            this_03 = CTask::operator_new(0x70);
            CTaskComplexSequence::CTaskComplexSequence(this_03);
            CTaskComplexSequence::AddTask(this_03,this->m_pTaskEventResponse);
            pTask = CTask::operator_new(0x70);
            CTaskComplexEnterCarAsPassenger::CTaskComplexEnterCarAsPassenger
                      ((CTaskComplexEnterCarAsPassenger *)pTask,pCVar13,0,true);
            CTaskComplexSequence::AddTask(this_03,pTask);
            this->m_pTaskEventResponse = (CTask *)this_03;
          }
        }
      }
                    /* Begin: inline void SetIsStanding(CPed * this, bool bIsStanding) */
      pCVar1 = &this->m_pPed->m_nPedFlags;
      puVar2 = &(this->m_pPed->m_nPedFlags).field_0x8;
      uVar11 = *(ulong *)pCVar1;
      *(undefined8 *)puVar2 = *(undefined8 *)puVar2;
      *(ulong *)pCVar1 = uVar11 & 0xfffffffffffffffe;
      pCVar8 = ((CEventKnockOffBike *)pEvent)->m_pDraggingPed;
      goto joined_r0x00556df0;
    }
    if (animID == ANIM_STD_NUM) {
      if ((ulong)(long)((CEventKnockOffBike *)pEvent)->m_nDirn < 4) {
        animID = *(AnimationId *)(&DAT_008456e0 + (long)((CEventKnockOffBike *)pEvent)->m_nDirn * 4)
        ;
      }
      else {
        animID = ANIM_STD_NUM;
      }
    }
    pCVar7 = CTask::operator_new(0x38);
    CTaskComplexDie::CTaskComplexDie
              (pCVar7,(int)((CEventKnockOffBike *)pEvent)->m_eWeaponUsed,ANIM_STD_PED,animID,4.0,0.0
               ,false,false,0,false);
    this->m_pTaskEventResponse = (CTask *)pCVar7;
                    /* Begin: inline void SetIsStanding(CPed * this, bool bIsStanding) */
    pCVar1 = &this->m_pPed->m_nPedFlags;
    puVar2 = &(this->m_pPed->m_nPedFlags).field_0x8;
    uVar11 = *(ulong *)pCVar1;
    *(undefined8 *)puVar2 = *(undefined8 *)puVar2;
    *(ulong *)pCVar1 = uVar11 & 0xfffffffffffffffe;
  }
  if (pCVar13->m_baseVehicleType == 9) {
    *(byte *)&pCVar13[1].super_CPhysical.m_vecAverageTurnSpeed.super_RwV3d.y =
         *(byte *)&pCVar13[1].super_CPhysical.m_vecAverageTurnSpeed.super_RwV3d.y & 0xef;
  }
LAB_00556f60:
  CEventKnockOffBike::~CEventKnockOffBike(&CStack_a0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5568d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x5568dc` | **CALL** | `` | `(ram, 0x328410, 8), (unique, 0x23700, 8)` | Direct function call |
| 2 | `0x5568dc` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x5568dc` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x5568dc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x5568dc` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x5568dc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x5568dc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x5568dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x5568e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000026e, 8)` | Load value from memory address |
| 10 | `0x5568e0` | **PTRSUB** | `(unique, 0x1000026e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5568e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x5568e8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x5568ec` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 14 | `0x5568ec` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x5568ec` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x5568ec` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x5568ec` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x5568ec` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x5568ec` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x5568ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x5568f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| 22 | `0x5568f4` | **CBRANCH** | `` | `(ram, 0x556984, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x5568fc` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000cc1, 8)` | Load value from memory address |
| 24 | `0x5568fc` | **PTRADD** | `(unique, 0x10000276, 8)` | `(register, 0x4008, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x5568fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000276, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5568fc` | **CAST** | `(unique, 0x10000cc1, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 27 | `0x556904` | **PTRSUB** | `(unique, 0x10000cc9, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x556904` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000cc9, 8)` | Type cast without changing bit representation |
| 29 | `0x556924` | **CALL** | `` | `(ram, 0x328480, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (ram...` | Direct function call |
| 30 | `0x556924` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x556924` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x556924` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x556924` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x556924` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x556924` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x556928` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000028e, 8)` | Load value from memory address |
| 37 | `0x556928` | **PTRSUB** | `(unique, 0x1000028e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x55692c` | **PTRSUB** | `(unique, 0x10000cd1, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x55692c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000cd1, 8)` | Type cast without changing bit representation |
| 40 | `0x556930` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32b660, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 41 | `0x556930` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x556930` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x556930` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x556930` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x556930` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x556930` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x556934` | **CBRANCH** | `` | `(ram, 0x556970, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 48 | `0x556938` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000cd9, 8)` | Load value from memory address |
| 49 | `0x556938` | **PTRADD** | `(unique, 0x1000029e, 8)` | `(register, 0x4008, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x556938` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000029e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x556938` | **CAST** | `(unique, 0x10000cd9, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 52 | `0x55693c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ce1, 8)` | Load value from memory address |
| 53 | `0x55693c` | **PTRADD** | `(unique, 0x100002ae, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x55693c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002ae, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x55693c` | **CAST** | `(unique, 0x10000ce1, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 56 | `0x556940` | **PTRSUB** | `(unique, 0x10000ce9, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x556940` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000ce9, 8)` | Type cast without changing bit representation |
| 58 | `0x556950` | **CALL** | `` | `(ram, 0x330c00, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (reg...` | Direct function call |
| 59 | `0x556950` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x556950` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x556950` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x556950` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x556950` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x556950` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x556954` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x100002c6, 8)` | Load value from memory address |
| 66 | `0x556954` | **PTRSUB** | `(unique, 0x100002c6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x556958` | **PTRSUB** | `(unique, 0x100006c0, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x556958` | **PTRADD** | `(unique, 0x10000cf1, 8)` | `(unique, 0x100006c0, 8), (const, 0x40, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x556958` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000cf1, 8)` | Type cast without changing bit representation |
| 70 | `0x55695c` | **PTRSUB** | `(unique, 0x10000cf9, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x55695c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000cf9, 8)` | Type cast without changing bit representation |
| 72 | `0x556964` | **CALL** | `` | `(ram, 0x31b5f0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (uni...` | Direct function call |
| 73 | `0x556964` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x556964` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x556964` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x556964` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x556964` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x556964` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x556968` | **PTRSUB** | `(unique, 0x10000d01, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x556968` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000d01, 8)` | Type cast without changing bit representation |
| 81 | `0x55696c` | **CALL** | `` | `(ram, 0x3299b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 82 | `0x55696c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x55696c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x55696c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x55696c` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x55696c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x55696c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x556970` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x556970` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x556970` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x556970` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x556970` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x556970` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x556970` | **PTRSUB** | `(unique, 0x10000d09, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x556970` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000d09, 8)` | Type cast without changing bit representation |
| 96 | `0x556974` | **CALL** | `` | `(ram, 0x326790, 8), (unique, 0x23700, 8)` | Direct function call |
| 97 | `0x556974` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x556974` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x556974` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x556974` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x556974` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x556974` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x556978` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000d11, 8)` | Load value from memory address |
| 104 | `0x556978` | **PTRADD** | `(unique, 0x100002ee, 8)` | `(register, 0x4008, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x556978` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002ee, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x556978` | **CAST** | `(unique, 0x10000d11, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 107 | `0x556984` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002fe, 8)` | Load value from memory address |
| 108 | `0x556984` | **PTRSUB** | `(unique, 0x100002fe, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x55698c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 110 | `0x55698c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x556990` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 112 | `0x556990` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x556990` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x556994` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 115 | `0x556998` | **CBRANCH** | `` | `(ram, 0x5569e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 116 | `0x55699c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000306, 8)` | Load value from memory address |
| 117 | `0x55699c` | **PTRSUB** | `(unique, 0x10000306, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x5569a4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 119 | `0x5569a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x5569a8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100006e0, 8)` | Load value from memory address |
| 121 | `0x5569a8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 122 | `0x5569a8` | **PTRSUB** | `(unique, 0x1000030e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x5569a8` | **PTRSUB** | `(unique, 0x1000031e, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x5569a8` | **PTRSUB** | `(unique, 0x10000326, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x5569a8` | **PTRSUB** | `(unique, 0x100006e0, 8)` | `(unique, 0x1000031e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x5569a8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000030e, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x5569a8` | **PTRSUB** | `(unique, 0x100006f0, 8)` | `(unique, 0x10000326, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x5569a8` | **PTRSUB** | `(unique, 0x100009bb, 8)` | `(unique, 0x100006f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x5569a8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100009bb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x5569ac` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 131 | `0x5569ac` | **PTRSUB** | `(unique, 0x10000336, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x5569ac` | **PTRSUB** | `(unique, 0x10000700, 8)` | `(unique, 0x10000336, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x5569ac` | **PTRSUB** | `(unique, 0x100009cb, 8)` | `(unique, 0x10000700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x5569ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009cb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x5569b0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| 136 | `0x5569b4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| 137 | `0x5569b8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| 138 | `0x5569c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 139 | `0x5569c4` | **INT_ZEXT** | `(register, 0x4028, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 140 | `0x5569c4` | **PTRADD** | `(unique, 0x10000346, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x5569c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000346, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x5569c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 143 | `0x5569cc` | **CBRANCH** | `` | `(ram, 0x556a78, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 144 | `0x5569d0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 145 | `0x5569d0` | **CBRANCH** | `` | `(ram, 0x556a90, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 146 | `0x5569d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 147 | `0x5569d4` | **PTRSUB** | `(unique, 0x10000710, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x5569d4` | **PTRSUB** | `(unique, 0x100009db, 8)` | `(unique, 0x10000710, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x5569d4` | **PTRSUB** | `(unique, 0x10000b40, 8)` | `(unique, 0x100009db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x5569d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b40, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x5569d8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 152 | `0x5569d8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 153 | `0x5569d8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x5569d8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x5569dc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 156 | `0x5569dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x5569e0` | **BRANCH** | `` | `(ram, 0x556b3c, 1)` | Unconditional jump to target address |
| 158 | `0x5569e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000356, 8)` | Load value from memory address |
| 159 | `0x5569e4` | **PTRSUB** | `(unique, 0x10000356, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x5569ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 161 | `0x5569ec` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x5569f0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 163 | `0x5569f0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x5569f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x5569f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x23, 4)` | Integer inequality comparison (!=) |
| 166 | `0x5569f8` | **CBRANCH** | `` | `(ram, 0x556a0c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 167 | `0x5569fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000035e, 8)` | Load value from memory address |
| 168 | `0x5569fc` | **PTRSUB** | `(unique, 0x1000035e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x556a04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 170 | `0x556a04` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 171 | `0x556a08` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 172 | `0x556a08` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x556a08` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x556a0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000366, 8)` | Load value from memory address |
| 175 | `0x556a0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x556a0c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x556a0c` | **PTRSUB** | `(unique, 0x10000366, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x556a14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 179 | `0x556a14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x556a18` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100009eb, 8)` | Load value from memory address |
| 181 | `0x556a18` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 182 | `0x556a18` | **PTRSUB** | `(unique, 0x10000750, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x556a18` | **PTRSUB** | `(unique, 0x10000760, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x556a18` | **PTRSUB** | `(unique, 0x10000768, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x556a18` | **PTRSUB** | `(unique, 0x100009eb, 8)` | `(unique, 0x10000760, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x556a18` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000750, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x556a18` | **PTRSUB** | `(unique, 0x100009fb, 8)` | `(unique, 0x10000768, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x556a18` | **PTRSUB** | `(unique, 0x10000b50, 8)` | `(unique, 0x100009fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x556a18` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000b50, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x556a1c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 191 | `0x556a1c` | **PTRSUB** | `(unique, 0x10000778, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x556a1c` | **PTRSUB** | `(unique, 0x10000a0b, 8)` | `(unique, 0x10000778, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x556a1c` | **PTRSUB** | `(unique, 0x10000b60, 8)` | `(unique, 0x10000a0b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x556a1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b60, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x556a20` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| 196 | `0x556a24` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| 197 | `0x556a28` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| 198 | `0x556a34` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 199 | `0x556a34` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(register, 0x5000, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x556a34` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(register, 0x5020, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x556a34` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(register, 0x5040, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x556a34` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x556a34` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x556a40` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 205 | `0x556a44` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 206 | `0x556a48` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 207 | `0x556a4c` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5000, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 208 | `0x556a4c` | **TRUNC** | `(register, 0x4028, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 209 | `0x556a50` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4028, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 210 | `0x556a54` | **CBRANCH** | `` | `(ram, 0x556ab0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 211 | `0x556a58` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4028, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 212 | `0x556a5c` | **CBRANCH** | `` | `(ram, 0x556acc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 213 | `0x556a60` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 214 | `0x556a60` | **CBRANCH** | `` | `(ram, 0x556ae8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 215 | `0x556a64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000036e, 8)` | Load value from memory address |
| 216 | `0x556a64` | **PTRSUB** | `(unique, 0x1000036e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x556a68` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 218 | `0x556a68` | **PTRSUB** | `(unique, 0x10000788, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x556a68` | **PTRSUB** | `(unique, 0x10000a1b, 8)` | `(unique, 0x10000788, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x556a68` | **PTRSUB** | `(unique, 0x10000b70, 8)` | `(unique, 0x10000a1b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x556a68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b70, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x556a6c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 223 | `0x556a6c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 224 | `0x556a6c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x556a6c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x556a70` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 227 | `0x556a70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x556a74` | **BRANCH** | `` | `(ram, 0x556af8, 1)` | Unconditional jump to target address |
| 229 | `0x556a78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 230 | `0x556a78` | **PTRSUB** | `(unique, 0x100007b0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x556a78` | **PTRSUB** | `(unique, 0x10000a2b, 8)` | `(unique, 0x100007b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x556a78` | **PTRSUB** | `(unique, 0x10000b80, 8)` | `(unique, 0x10000a2b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x556a78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b80, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x556a7c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 235 | `0x556a7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x556a84` | **PTRSUB** | `(unique, 0x10000c39, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x556a84` | **PTRSUB** | `(unique, 0x10000c41, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x556a84` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 239 | `0x556a84` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c39, 8)` | Load value from memory address |
| 240 | `0x556a84` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c41, 8)` | Load value from memory address |
| 241 | `0x556a8c` | **BRANCH** | `` | `(ram, 0x556b50, 1)` | Unconditional jump to target address |
| 242 | `0x556a90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 243 | `0x556a90` | **PTRSUB** | `(unique, 0x100007c8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x556a90` | **PTRSUB** | `(unique, 0x10000a3b, 8)` | `(unique, 0x100007c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x556a90` | **PTRSUB** | `(unique, 0x10000b90, 8)` | `(unique, 0x10000a3b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x556a90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b90, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x556a94` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4028, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 248 | `0x556a98` | **CBRANCH** | `` | `(ram, 0x556b34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 249 | `0x556a9c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 250 | `0x556a9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x556aa4` | **PTRSUB** | `(unique, 0x10000c49, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x556aa4` | **PTRSUB** | `(unique, 0x10000c51, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x556aa4` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 254 | `0x556aa4` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c49, 8)` | Load value from memory address |
| 255 | `0x556aa4` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c51, 8)` | Load value from memory address |
| 256 | `0x556aac` | **BRANCH** | `` | `(ram, 0x556b50, 1)` | Unconditional jump to target address |
| 257 | `0x556ab0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000038e, 8)` | Load value from memory address |
| 258 | `0x556ab0` | **PTRSUB** | `(unique, 0x1000038e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x556ab4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 260 | `0x556ab4` | **PTRSUB** | `(unique, 0x100007e8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x556ab4` | **PTRSUB** | `(unique, 0x10000a4b, 8)` | `(unique, 0x100007e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x556ab4` | **PTRSUB** | `(unique, 0x10000ba0, 8)` | `(unique, 0x10000a4b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x556ab4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000ba0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x556ab8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 265 | `0x556ab8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x556ac0` | **PTRSUB** | `(unique, 0x10000c59, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x556ac0` | **PTRSUB** | `(unique, 0x10000c61, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x556ac0` | **PIECE** | `(register, 0x4048, 8)` | `(register, 0x404c, 4), (register, 0x4048, 4)` | Concatenate two values into a larger one |
| 269 | `0x556ac0` | **LOAD** | `(register, 0x4048, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c59, 8)` | Load value from memory address |
| 270 | `0x556ac0` | **LOAD** | `(register, 0x404c, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c61, 8)` | Load value from memory address |
| 271 | `0x556ac8` | **BRANCH** | `` | `(ram, 0x556b0c, 1)` | Unconditional jump to target address |
| 272 | `0x556acc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000396, 8)` | Load value from memory address |
| 273 | `0x556acc` | **PTRSUB** | `(unique, 0x10000396, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x556ad0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 275 | `0x556ad0` | **PTRSUB** | `(unique, 0x10000808, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x556ad0` | **PTRSUB** | `(unique, 0x10000a5b, 8)` | `(unique, 0x10000808, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x556ad0` | **PTRSUB** | `(unique, 0x10000bb0, 8)` | `(unique, 0x10000a5b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x556ad0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000bb0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x556ad4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 280 | `0x556ad4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x556adc` | **PTRSUB** | `(unique, 0x10000c69, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x556adc` | **PTRSUB** | `(unique, 0x10000c71, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x556adc` | **PIECE** | `(register, 0x4048, 8)` | `(register, 0x404c, 4), (register, 0x4048, 4)` | Concatenate two values into a larger one |
| 284 | `0x556adc` | **LOAD** | `(register, 0x4048, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c69, 8)` | Load value from memory address |
| 285 | `0x556adc` | **LOAD** | `(register, 0x404c, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c71, 8)` | Load value from memory address |
| 286 | `0x556ae4` | **BRANCH** | `` | `(ram, 0x556b0c, 1)` | Unconditional jump to target address |
| 287 | `0x556ae8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003a6, 8)` | Load value from memory address |
| 288 | `0x556ae8` | **PTRSUB** | `(unique, 0x100003a6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x556aec` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 290 | `0x556aec` | **PTRSUB** | `(unique, 0x10000820, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x556aec` | **PTRSUB** | `(unique, 0x10000a6b, 8)` | `(unique, 0x10000820, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x556aec` | **PTRSUB** | `(unique, 0x10000bc0, 8)` | `(unique, 0x10000a6b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x556aec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000bc0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x556af0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000830, 8)` | Load value from memory address |
| 295 | `0x556af0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 296 | `0x556af0` | **PTRSUB** | `(unique, 0x10000830, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x556af0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x556af4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 299 | `0x556af4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x556af8` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 301 | `0x556af8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x556af8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x556af8` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x556af8` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x556afc` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 306 | `0x556b00` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point negation (unary minus) |
| 307 | `0x556b04` | **PIECE** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee8, 4)` | Concatenate two values into a larger one |
| 308 | `0x556b04` | **COPY** | `(stack, 0xfffffffffffffeec, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 309 | `0x556b04` | **COPY** | `(stack, 0xfffffffffffffee8, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 310 | `0x556b0c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 311 | `0x556b0c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x556b0c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (register, 0x4048, 8), (register, 0x4...` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x556b0c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(register, 0x5040, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x556b0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x556b28` | **COPY** | `(register, 0x4020, 4)` | `(const, 0x33, 4)` | Direct copy/assignment of a value |
| 316 | `0x556b30` | **BRANCH** | `` | `(ram, 0x556b70, 1)` | Unconditional jump to target address |
| 317 | `0x556b34` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000850, 8)` | Load value from memory address |
| 318 | `0x556b34` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 319 | `0x556b34` | **PTRSUB** | `(unique, 0x10000850, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x556b34` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x556b38` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 322 | `0x556b38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x556b3c` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 324 | `0x556b3c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x556b3c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x556b3c` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x556b40` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 328 | `0x556b44` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point negation (unary minus) |
| 329 | `0x556b48` | **PIECE** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee8, 4)` | Concatenate two values into a larger one |
| 330 | `0x556b48` | **COPY** | `(stack, 0xfffffffffffffeec, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 331 | `0x556b48` | **COPY** | `(stack, 0xfffffffffffffee8, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 332 | `0x556b50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (register, 0x4040, 8), (register, 0x4...` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x556b50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(register, 0x5040, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x556b54` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 335 | `0x556b54` | **PTRADD** | `(unique, 0x100003ce, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 336 | `0x556b54` | **PTRSUB** | `(unique, 0x100003d6, 8)` | `(unique, 0x100003ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x556b54` | **INT_ADD** | `(unique, 0x10000c89, 8)` | `(unique, 0x10000c81, 8), (const, 0x4, 8)` | Integer addition |
| 338 | `0x556b54` | **CAST** | `(unique, 0x10000c81, 8)` | `(unique, 0x100003d6, 8)` | Type cast without changing bit representation |
| 339 | `0x556b54` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000c89, 8)` | Type cast without changing bit representation |
| 340 | `0x556b60` | **PTRSUB** | `(unique, 0x10000c99, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x556b60` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000c99, 8)` | Type cast without changing bit representation |
| 342 | `0x556b64` | **PTRSUB** | `(unique, 0x10000c91, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x556b64` | **CAST** | `(register, 0x4010, 8)` | `(unique, 0x10000c91, 8)` | Type cast without changing bit representation |
| 344 | `0x556b68` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee8, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x556b70` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x556b70` | **MULTIEQUAL** | `(register, 0x4028, 4)` | `(register, 0x4028, 4), (register, 0x4028, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x556b70` | **MULTIEQUAL** | `(register, 0x4020, 4)` | `(unique, 0x48f00, 4), (register, 0x4020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x556b70` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x556b70` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x556b70` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(register, 0x5000, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x556b70` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(register, 0x5020, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x556b70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x556b70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x556b70` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x556b7c` | **CALL** | `` | `(ram, 0x322ed0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 356 | `0x556b7c` | **SUBPIECE** | `(register, 0x4028, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 357 | `0x556b7c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x556b7c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x556b7c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x556b7c` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x556b7c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x556b7c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x556b7c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x556b7c` | **CAST** | `(unique, 0x10000ca1, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 365 | `0x556b80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x556b84` | **PTRSUB** | `(unique, 0x10000ca9, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x556b84` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000ca9, 8)` | Type cast without changing bit representation |
| 368 | `0x556b88` | **PTRSUB** | `(unique, 0x10000cb1, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x556b88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000cb1, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 370 | `0x556b8c` | **CALL** | `` | `(ram, 0x3311a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 371 | `0x556b8c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x556b8c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x556b8c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x556b8c` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x556b8c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x556b8c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x556b8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x458, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x556b90` | **PTRSUB** | `(unique, 0x10000cb9, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x556b90` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000cb9, 8)` | Type cast without changing bit representation |
| 380 | `0x556b94` | **CALL** | `` | `(ram, 0x322d20, 8), (unique, 0x23700, 8)` | Direct function call |
| 381 | `0x556b94` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x556b94` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x556b94` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x556b94` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x556b94` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x556b94` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x556b94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x556b9c` | **INT_EQUAL** | `(unique, 0x1000066e, 1)` | `(unique, 0x10000687, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 389 | `0x556b9c` | **CBRANCH** | `` | `(ram, 0x556f60, 1), (unique, 0x1000066e, 1)` | Conditional branch based on boolean condition |
| 390 | `0x556b9c` | **MULTIEQUAL** | `(unique, 0x10000666, 8)` | `(unique, 0x23700, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x556b9c` | **MULTIEQUAL** | `(unique, 0x1000066f, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x556b9c` | **MULTIEQUAL** | `(unique, 0x10000677, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x556b9c` | **MULTIEQUAL** | `(unique, 0x1000067b, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x556b9c` | **MULTIEQUAL** | `(unique, 0x1000067f, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x556b9c` | **MULTIEQUAL** | `(unique, 0x10000683, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x556b9c` | **MULTIEQUAL** | `(unique, 0x10000687, 8)` | `(unique, 0x10000c79, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x556b9c` | **MULTIEQUAL** | `(unique, 0x1000068f, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x556b9c` | **COPY** | `(unique, 0x10000c79, 8)` | `(stack, 0xffffffffffffffa8, 8)` | Direct copy/assignment of a value |
| 399 | `0x556ba0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 400 | `0x556ba0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000687, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x556ba4` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0x10000426, 8)` | Load value from memory address |
| 402 | `0x556ba4` | **PTRSUB** | `(unique, 0x10000426, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x556ba8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 404 | `0x556ba8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d19, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x556ba8` | **CAST** | `(unique, 0x10000d19, 8)` | `(unique, 0x10000666, 8)` | Type cast without changing bit representation |
| 406 | `0x556bac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4010, 8)` | Integer inequality comparison (!=) |
| 407 | `0x556bb0` | **CBRANCH** | `` | `(ram, 0x556bd8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 408 | `0x556bb4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 409 | `0x556bb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000687, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x556bb8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4010, 8)` | Integer inequality comparison (!=) |
| 411 | `0x556bbc` | **CBRANCH** | `` | `(ram, 0x556bd8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 412 | `0x556bc0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 413 | `0x556bc0` | **PTRSUB** | `(unique, 0x1000043e, 8)` | `(unique, 0x10000687, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x556bc0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000043e, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 415 | `0x556bc4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4010, 8)` | Integer inequality comparison (!=) |
| 416 | `0x556bc8` | **CBRANCH** | `` | `(ram, 0x556bd8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 417 | `0x556bcc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 418 | `0x556bcc` | **PTRSUB** | `(unique, 0x1000044e, 8)` | `(unique, 0x10000687, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x556bcc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000044e, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 420 | `0x556bd0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4010, 8)` | Integer inequality comparison (!=) |
| 421 | `0x556bd4` | **CBRANCH** | `` | `(ram, 0x556f60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 422 | `0x556be4` | **CALL** | `` | `(ram, 0x329860, 8), (unique, 0x1000025e, 8), (const, 0x10, 4), (uniqu...` | Direct function call |
| 423 | `0x556be4` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(unique, 0x1000066f, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x556be4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(unique, 0x10000677, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x556be4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(unique, 0x1000067b, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x556be4` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(unique, 0x1000067f, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x556be4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(unique, 0x10000683, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x556be4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x1000068f, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x556be4` | **PTRSUB** | `(unique, 0x1000025e, 8)` | `(const, 0x0, 8), (const, 0xd8c180, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x556be4` | **CAST** | `(unique, 0x10000d21, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 431 | `0x556be8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000045e, 8)` | Load value from memory address |
| 432 | `0x556be8` | **PTRSUB** | `(unique, 0x1000045e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x556bf0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321780, 8), (unique, 0x10000d29, 8), (register, 0x4008, 8)` | Direct function call |
| 434 | `0x556bf0` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x556bf0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x556bf0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x556bf0` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x556bf0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x556bf0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x556bf0` | **CAST** | `(unique, 0x10000d29, 8)` | `(unique, 0x10000666, 8)` | Type cast without changing bit representation |
| 441 | `0x556bf4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000466, 8)` | Load value from memory address |
| 442 | `0x556bf4` | **PTRSUB** | `(unique, 0x10000466, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x556bf8` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 444 | `0x556bf8` | **CBRANCH** | `` | `(ram, 0x556ccc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 445 | `0x556c00` | **CALL** | `` | `(ram, 0x319860, 8), (unique, 0x10000d41, 8), (register, 0x4008, 8)` | Direct function call |
| 446 | `0x556c00` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x556c00` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x556c00` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x556c00` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x556c00` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x556c00` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x556c00` | **CAST** | `(unique, 0x10000d41, 8)` | `(unique, 0x10000666, 8)` | Type cast without changing bit representation |
| 453 | `0x556c04` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000046e, 8)` | Load value from memory address |
| 454 | `0x556c04` | **PTRSUB** | `(unique, 0x1000046e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x556c0c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x322700, 8), (unique, 0x10000d49, 8), (register, 0x4008, 8)` | Direct function call |
| 456 | `0x556c0c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x556c0c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x556c0c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x556c0c` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x556c0c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x556c0c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x556c0c` | **CAST** | `(unique, 0x10000d49, 8)` | `(unique, 0x10000666, 8)` | Type cast without changing bit representation |
| 463 | `0x556c10` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 464 | `0x556c10` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000d51, 8), (const, 0x42, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x556c10` | **CAST** | `(unique, 0x10000d51, 8)` | `(unique, 0x10000666, 8)` | Type cast without changing bit representation |
| 466 | `0x556c14` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000047e, 8)` | Load value from memory address |
| 467 | `0x556c14` | **PTRSUB** | `(unique, 0x1000047e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x556c1c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x35, 1)` | Integer equality comparison (==) |
| 469 | `0x556c20` | **CBRANCH** | `` | `(ram, 0x556ce4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 470 | `0x556c24` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x556c28` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000e11, 8)` | Load value from memory address |
| 472 | `0x556c28` | **CAST** | `(unique, 0x10000e11, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 473 | `0x556c2c` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffe, 8)` | Bitwise AND |
| 474 | `0x556c30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e19, 8), (register, 0x4048, 8)` | Store value to memory address |
| 475 | `0x556c30` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x556c30` | **CAST** | `(unique, 0x10000e19, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 477 | `0x556c34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000486, 8)` | Load value from memory address |
| 478 | `0x556c34` | **PTRSUB** | `(unique, 0x10000486, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x556c38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x556c3c` | **PTRSUB** | `(unique, 0x10000888, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x556c3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000888, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x556c40` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000e21, 8)` | Load value from memory address |
| 483 | `0x556c40` | **CAST** | `(unique, 0x10000e21, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 484 | `0x556c44` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x10000e29, 8)` | Load value from memory address |
| 485 | `0x556c44` | **CAST** | `(unique, 0x10000e29, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 486 | `0x556c48` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffd, 8)` | Bitwise AND |
| 487 | `0x556c4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e31, 8), (register, 0x4058, 8)` | Store value to memory address |
| 488 | `0x556c4c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x556c4c` | **CAST** | `(unique, 0x10000e31, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 490 | `0x556c50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e39, 8), (register, 0x4050, 8)` | Store value to memory address |
| 491 | `0x556c50` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x556c50` | **CAST** | `(unique, 0x10000e39, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 493 | `0x556c54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000048e, 8)` | Load value from memory address |
| 494 | `0x556c54` | **PTRSUB** | `(unique, 0x1000048e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x556c58` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 496 | `0x556c5c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000e41, 8)` | Load value from memory address |
| 497 | `0x556c5c` | **CAST** | `(unique, 0x10000e41, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 498 | `0x556c60` | **PTRSUB** | `(unique, 0x100008a0, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 499 | `0x556c60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100008a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 500 | `0x556c64` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x10000e49, 8)` | Load value from memory address |
| 501 | `0x556c64` | **CAST** | `(unique, 0x10000e49, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 502 | `0x556c68` | **INT_OR** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x200, 8)` | Bitwise OR |
| 503 | `0x556c6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e51, 8), (register, 0x4050, 8)` | Store value to memory address |
| 504 | `0x556c6c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x556c6c` | **CAST** | `(unique, 0x10000e51, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 506 | `0x556c70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e59, 8), (register, 0x4058, 8)` | Store value to memory address |
| 507 | `0x556c70` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x556c70` | **CAST** | `(unique, 0x10000e59, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 509 | `0x556c74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000496, 8)` | Load value from memory address |
| 510 | `0x556c74` | **PTRSUB** | `(unique, 0x10000496, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 511 | `0x556c78` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 512 | `0x556c78` | **PTRSUB** | `(unique, 0x100008b0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x556c78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008b0, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 514 | `0x556c7c` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x10000e61, 4), (const, 0x100, 4)` | Bitwise OR |
| 515 | `0x556c7c` | **CAST** | `(unique, 0x10000e61, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 516 | `0x556c80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000e65, 4)` | Store value to memory address |
| 517 | `0x556c80` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x556c80` | **PTRSUB** | `(unique, 0x100008c0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x556c80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008c0, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x556c80` | **CAST** | `(unique, 0x10000e65, 4)` | `(unique, 0x59b00, 4)` | Type cast without changing bit representation |
| 521 | `0x556c84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000049e, 8)` | Load value from memory address |
| 522 | `0x556c84` | **PTRSUB** | `(unique, 0x1000049e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 523 | `0x556c88` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 524 | `0x556c88` | **PTRSUB** | `(unique, 0x100008d0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 525 | `0x556c88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008d0, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x556c8c` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x10000e69, 4), (const, 0x8000000, 4)` | Bitwise OR |
| 527 | `0x556c8c` | **CAST** | `(unique, 0x10000e69, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 528 | `0x556c90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000e6d, 4)` | Store value to memory address |
| 529 | `0x556c90` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x556c90` | **PTRSUB** | `(unique, 0x100008e0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x556c90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008e0, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x556c90` | **CAST** | `(unique, 0x10000e6d, 4)` | `(unique, 0x59b00, 4)` | Type cast without changing bit representation |
| 533 | `0x556c94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100004a6, 8)` | Load value from memory address |
| 534 | `0x556c94` | **PTRSUB** | `(unique, 0x100004a6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 535 | `0x556c98` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 536 | `0x556c98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 537 | `0x556ca0` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 538 | `0x556ca0` | **CBRANCH** | `` | `(ram, 0x556db4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 539 | `0x556ca8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 540 | `0x556ca8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x556ca8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x556ca8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x556ca8` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x556ca8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x556ca8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x556cb8` | **CALL** | `` | `(ram, 0x320490, 8), (register, 0x4000, 8), (const, 0x0, 1), (const, 0...` | Direct function call |
| 547 | `0x556cb8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x556cb8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x556cb8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x556cb8` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x556cb8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x556cb8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x556cbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000e89, 8)` | Store value to memory address |
| 554 | `0x556cbc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x556cbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 556 | `0x556cbc` | **CAST** | `(unique, 0x10000e89, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 557 | `0x556cc0` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 558 | `0x556cc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000e91, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 559 | `0x556cc0` | **CAST** | `(unique, 0x10000e91, 8)` | `(unique, 0x10000666, 8)` | Type cast without changing bit representation |
| 560 | `0x556ccc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 561 | `0x556ccc` | **PTRSUB** | `(unique, 0x100004be, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 562 | `0x556ccc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004be, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 563 | `0x556cd0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000230, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 564 | `0x556cd0` | **CBRANCH** | `` | `(ram, 0x556f60, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 565 | `0x556cd0` | **INT_AND** | `(unique, 0x10000230, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 566 | `0x556cd4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 567 | `0x556cd4` | **PTRSUB** | `(unique, 0x100004ce, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 568 | `0x556cd4` | **PTRSUB** | `(unique, 0x10000900, 8)` | `(unique, 0x100004ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 569 | `0x556cd4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000900, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 570 | `0x556cd8` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x10000d31, 8), (const, 0xfffffffffffffffe, 8)` | Bitwise AND |
| 571 | `0x556cd8` | **CAST** | `(unique, 0x10000d31, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 572 | `0x556cdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000d39, 8)` | Store value to memory address |
| 573 | `0x556cdc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x556cdc` | **PTRSUB** | `(unique, 0x100004de, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 575 | `0x556cdc` | **PTRSUB** | `(unique, 0x10000910, 8)` | `(unique, 0x100004de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 576 | `0x556cdc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000910, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 577 | `0x556cdc` | **CAST** | `(unique, 0x10000d39, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 578 | `0x556ce0` | **BRANCH** | `` | `(ram, 0x556f60, 1)` | Unconditional jump to target address |
| 579 | `0x556ce4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 580 | `0x556ce4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 581 | `0x556cec` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 582 | `0x556cec` | **CBRANCH** | `` | `(ram, 0x556e44, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 583 | `0x556cf0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 584 | `0x556cf0` | **CBRANCH** | `` | `(ram, 0x556dec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 585 | `0x556cf8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 586 | `0x556cf8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x556cf8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x556cf8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x556cf8` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x556cf8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x556cf8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x556d0c` | **CALL** | `` | `(ram, 0x32a020, 8), (register, 0x4000, 8), (register, 0x4000, 4), (co...` | Direct function call |
| 593 | `0x556d0c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x556d0c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x556d0c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x556d0c` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x556d0c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x556d0c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x556d10` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100004ee, 8)` | Load value from memory address |
| 600 | `0x556d10` | **PTRSUB** | `(unique, 0x100004ee, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 601 | `0x556d14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000d59, 8)` | Store value to memory address |
| 602 | `0x556d14` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x556d14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 604 | `0x556d14` | **CAST** | `(unique, 0x10000d59, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 605 | `0x556d18` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a3b0, 8), (register, 0x4000, 8)` | Direct function call |
| 606 | `0x556d18` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x556d18` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x556d18` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x556d18` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x556d18` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x556d18` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x556d20` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 613 | `0x556d20` | **CBRANCH** | `` | `(ram, 0x556ebc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 614 | `0x556d24` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x100004fe, 8)` | Load value from memory address |
| 615 | `0x556d24` | **PTRSUB** | `(unique, 0x100004fe, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 616 | `0x556d28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 617 | `0x556d30` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c650, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 618 | `0x556d30` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x556d30` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x556d30` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x556d30` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x556d30` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x556d30` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x556d34` | **CBRANCH** | `` | `(ram, 0x556e68, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 625 | `0x556d38` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 626 | `0x556d38` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000d61, 8), (const, 0x41, 8)` | Pointer subtraction or struct field offset access |
| 627 | `0x556d38` | **CAST** | `(unique, 0x10000d61, 8)` | `(unique, 0x10000666, 8)` | Type cast without changing bit representation |
| 628 | `0x556d3c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000231, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 629 | `0x556d3c` | **CBRANCH** | `` | `(ram, 0x556e68, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 630 | `0x556d3c` | **INT_AND** | `(unique, 0x10000231, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 631 | `0x556d44` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a9c0, 8), (unique, 0x23700, 8)` | Direct function call |
| 632 | `0x556d44` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x556d44` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x556d44` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x556d44` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x556d44` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x556d44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x556d48` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 639 | `0x556d48` | **CBRANCH** | `` | `(ram, 0x556ebc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 640 | `0x556d4c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 641 | `0x556d4c` | **PTRSUB** | `(unique, 0x10000516, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 642 | `0x556d4c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000516, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 643 | `0x556d50` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000232, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 644 | `0x556d50` | **CBRANCH** | `` | `(ram, 0x556ebc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 645 | `0x556d50` | **INT_AND** | `(unique, 0x10000232, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 646 | `0x556d54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 647 | `0x556d54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 648 | `0x556d5c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 649 | `0x556d60` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x320af0, 8), (unique, 0x23700, 8), (const, 0x8, 4)` | Direct function call |
| 650 | `0x556d60` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x556d60` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x556d60` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x556d60` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x556d60` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x556d60` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x556d64` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 657 | `0x556d64` | **CBRANCH** | `` | `(ram, 0x556ebc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 658 | `0x556d6c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 659 | `0x556d6c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x556d6c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x556d6c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x556d6c` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x556d6c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x556d6c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x556d74` | **CALL** | `` | `(ram, 0x32ed90, 8), (register, 0x4000, 8)` | Direct function call |
| 666 | `0x556d74` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x556d74` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x556d74` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x556d74` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x556d74` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x556d74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x556d78` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 673 | `0x556d78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 674 | `0x556d80` | **CALL** | `` | `(ram, 0x319f60, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 675 | `0x556d80` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x556d80` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x556d80` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x556d80` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x556d80` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x556d80` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x556d88` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 682 | `0x556d88` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x556d88` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x556d88` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x556d88` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x556d88` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x556d88` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x556d9c` | **CALL** | `` | `(ram, 0x31e580, 8), (unique, 0x10000d91, 8), (unique, 0x10000687, 8),...` | Direct function call |
| 689 | `0x556d9c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x556d9c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x556d9c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x556d9c` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x556d9c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x556d9c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x556d9c` | **CAST** | `(unique, 0x10000d91, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 696 | `0x556da8` | **CALL** | `` | `(ram, 0x319f60, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 697 | `0x556da8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x556da8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x556da8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x556da8` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x556da8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x556da8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x556dac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000d99, 8)` | Store value to memory address |
| 704 | `0x556dac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x556dac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 706 | `0x556dac` | **CAST** | `(unique, 0x10000d99, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 707 | `0x556db0` | **BRANCH** | `` | `(ram, 0x556ebc, 1)` | Unconditional jump to target address |
| 708 | `0x556db8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 709 | `0x556db8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x556db8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x556db8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x556db8` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x556db8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x556db8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x556dbc` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 716 | `0x556dbc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000e71, 8), (const, 0x42, 8)` | Pointer subtraction or struct field offset access |
| 717 | `0x556dbc` | **CAST** | `(unique, 0x10000e71, 8)` | `(unique, 0x10000666, 8)` | Type cast without changing bit representation |
| 718 | `0x556de4` | **CALL** | `` | `(ram, 0x31e260, 8), (register, 0x4000, 8), (register, 0x4008, 4), (co...` | Direct function call |
| 719 | `0x556de4` | **INT_SEXT** | `(register, 0x4008, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 720 | `0x556de4` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x556de4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x556de4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x556de4` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x556de4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x556de4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x556de8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000e79, 8)` | Store value to memory address |
| 727 | `0x556de8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x556de8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 729 | `0x556de8` | **CAST** | `(unique, 0x10000e79, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 730 | `0x556dec` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 731 | `0x556dec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 732 | `0x556dec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 733 | `0x556dec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 734 | `0x556dec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 735 | `0x556dec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 736 | `0x556dec` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 737 | `0x556dec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000e81, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 738 | `0x556dec` | **CAST** | `(unique, 0x10000e81, 8)` | `(unique, 0x10000666, 8)` | Type cast without changing bit representation |
| 739 | `0x556df0` | **INT_NOTEQUAL** | `(unique, 0x10000b13, 1)` | `(unique, 0x10000b0b, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 740 | `0x556df0` | **CBRANCH** | `` | `(ram, 0x556f44, 1), (unique, 0x10000b13, 1)` | Conditional branch based on boolean condition |
| 741 | `0x556df0` | **MULTIEQUAL** | `(unique, 0x10000b0b, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 742 | `0x556df0` | **MULTIEQUAL** | `(unique, 0x10000b14, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 743 | `0x556df0` | **MULTIEQUAL** | `(unique, 0x10000b1c, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 744 | `0x556df0` | **MULTIEQUAL** | `(unique, 0x10000b20, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 745 | `0x556df0` | **MULTIEQUAL** | `(unique, 0x10000b24, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 746 | `0x556df0` | **MULTIEQUAL** | `(unique, 0x10000b28, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 747 | `0x556df0` | **MULTIEQUAL** | `(unique, 0x10000b2c, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 748 | `0x556df4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 749 | `0x556df4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000e99, 8), (const, 0x41, 8)` | Pointer subtraction or struct field offset access |
| 750 | `0x556df4` | **CAST** | `(unique, 0x10000e99, 8)` | `(unique, 0x10000666, 8)` | Type cast without changing bit representation |
| 751 | `0x556df8` | **PTRSUB** | `(unique, 0x10000ea1, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 752 | `0x556df8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000ea1, 8)` | Type cast without changing bit representation |
| 753 | `0x556e00` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 754 | `0x556e04` | **CALL** | `` | `(ram, 0x3284d0, 8), (unique, 0x23700, 8), (unique, 0x10000687, 8), (u...` | Direct function call |
| 755 | `0x556e04` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(unique, 0x10000b14, 8), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x556e04` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(unique, 0x10000b1c, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x556e04` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(unique, 0x10000b20, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x556e04` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(unique, 0x10000b24, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x556e04` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(unique, 0x10000b28, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x556e04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000b2c, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x556e04` | **CAST** | `(unique, 0x10000ea9, 1)` | `(unique, 0x24300, 1)` | Type cast without changing bit representation |
| 762 | `0x556e08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000056e, 8)` | Load value from memory address |
| 763 | `0x556e08` | **PTRSUB** | `(unique, 0x1000056e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 764 | `0x556e0c` | **PTRSUB** | `(unique, 0x10000eaa, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 765 | `0x556e0c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000eaa, 8)` | Type cast without changing bit representation |
| 766 | `0x556e14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 767 | `0x556e14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 768 | `0x556e18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 769 | `0x556e1c` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 770 | `0x556e1c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x556e1c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x556e1c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x556e1c` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x556e1c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x556e1c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x556e20` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 777 | `0x556e20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000687, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 778 | `0x556e24` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 779 | `0x556e28` | **CBRANCH** | `` | `(ram, 0x556e38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 780 | `0x556e2c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000eb2, 8)` | Load value from memory address |
| 781 | `0x556e2c` | **PTRADD** | `(unique, 0x10000586, 8)` | `(unique, 0x10000687, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 782 | `0x556e2c` | **PTRSUB** | `(unique, 0x1000058e, 8)` | `(unique, 0x10000586, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 783 | `0x556e2c` | **PTRSUB** | `(unique, 0x10000940, 8)` | `(unique, 0x1000058e, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 784 | `0x556e2c` | **PTRSUB** | `(unique, 0x10000abb, 8)` | `(unique, 0x10000940, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 785 | `0x556e2c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000abb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 786 | `0x556e2c` | **CAST** | `(unique, 0x10000eb2, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 787 | `0x556e30` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x10, 1)` | Bitwise OR |
| 788 | `0x556e34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000eba, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 789 | `0x556e34` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x556e34` | **PTRADD** | `(unique, 0x1000059e, 8)` | `(unique, 0x10000687, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 791 | `0x556e34` | **PTRSUB** | `(unique, 0x100005a6, 8)` | `(unique, 0x1000059e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 792 | `0x556e34` | **PTRSUB** | `(unique, 0x10000950, 8)` | `(unique, 0x100005a6, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 793 | `0x556e34` | **PTRSUB** | `(unique, 0x10000acb, 8)` | `(unique, 0x10000950, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 794 | `0x556e34` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000acb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 795 | `0x556e34` | **CAST** | `(unique, 0x10000eba, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 796 | `0x556e38` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 797 | `0x556e38` | **PTRSUB** | `(unique, 0x10000ec2, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 798 | `0x556e38` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000ec2, 8)` | Type cast without changing bit representation |
| 799 | `0x556e3c` | **CALL** | `` | `(ram, 0x32e050, 8), (unique, 0x23700, 8)` | Direct function call |
| 800 | `0x556e3c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x556e3c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x556e3c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x556e3c` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x556e3c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x556e3c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x556e40` | **BRANCH** | `` | `(ram, 0x556f60, 1)` | Unconditional jump to target address |
| 807 | `0x556e44` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xbf, 4)` | Integer equality comparison (==) |
| 808 | `0x556e48` | **CBRANCH** | `` | `(ram, 0x556eec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 809 | `0x556e4c` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 810 | `0x556e4c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 811 | `0x556e4c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000dc9, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 812 | `0x556e4c` | **CAST** | `(unique, 0x10000dc9, 8)` | `(unique, 0x10000666, 8)` | Type cast without changing bit representation |
| 813 | `0x556e54` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10000dd1, 8), (const, 0x4, 8)` | Unsigned integer less-than (<) |
| 814 | `0x556e54` | **CBRANCH** | `` | `(ram, 0x556ee8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 815 | `0x556e54` | **CAST** | `(unique, 0x10000dd1, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 816 | `0x556e60` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 817 | `0x556e60` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000024e, 8), (unique, 0xda00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 818 | `0x556e60` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000dd9, 8)` | Load value from memory address |
| 819 | `0x556e60` | **PTRSUB** | `(unique, 0x1000024e, 8)` | `(const, 0x0, 8), (const, 0x8456e0, 8)` | Pointer subtraction or struct field offset access |
| 820 | `0x556e60` | **CAST** | `(unique, 0x10000dd9, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 821 | `0x556e64` | **BRANCH** | `` | `(ram, 0x556eec, 1)` | Unconditional jump to target address |
| 822 | `0x556e68` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x100005c6, 8)` | Load value from memory address |
| 823 | `0x556e68` | **PTRSUB** | `(unique, 0x100005c6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 824 | `0x556e70` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c650, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 825 | `0x556e70` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x556e70` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x556e70` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x556e70` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x556e70` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x556e70` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x556e74` | **CBRANCH** | `` | `(ram, 0x556ebc, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 832 | `0x556e7c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327c00, 8), (const, 0x18, 8)` | Direct function call |
| 833 | `0x556e7c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x556e7c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x556e7c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x556e7c` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x556e7c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x556e7c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x556e84` | **CALL** | `` | `(ram, 0x319300, 8), (register, 0x4000, 8)` | Direct function call |
| 840 | `0x556e84` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x556e84` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x556e84` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x556e84` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x556e84` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x556e84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x556e90` | **PTRSUB** | `(unique, 0x10000d69, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 847 | `0x556e90` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000d69, 8)` | Type cast without changing bit representation |
| 848 | `0x556e9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000960, 8), (unique, 0x10000d71, 8)` | Store value to memory address |
| 849 | `0x556e9c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x556e9c` | **PTRSUB** | `(unique, 0x10000256, 8)` | `(const, 0x0, 8), (const, 0x92eac8, 8)` | Pointer subtraction or struct field offset access |
| 851 | `0x556e9c` | **PTRSUB** | `(unique, 0x100005d6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 852 | `0x556e9c` | **PTRSUB** | `(unique, 0x10000960, 8)` | `(unique, 0x100005d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 853 | `0x556e9c` | **CAST** | `(unique, 0x10000d71, 8)` | `(unique, 0x10000256, 8)` | Type cast without changing bit representation |
| 854 | `0x556ea0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x100005de, 8)` | Load value from memory address |
| 855 | `0x556ea0` | **PTRSUB** | `(unique, 0x100005de, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 856 | `0x556ea4` | **CALL** | `` | `(ram, 0x329410, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (uni...` | Direct function call |
| 857 | `0x556ea4` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x556ea4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x556ea4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x556ea4` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x556ea4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x556ea4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x556ea4` | **PTRSUB** | `(unique, 0x10000d79, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 864 | `0x556ea8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 865 | `0x556eac` | **PTRSUB** | `(unique, 0x10000d81, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 866 | `0x556eac` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000d81, 8)` | Type cast without changing bit representation |
| 867 | `0x556eb0` | **CALL** | `` | `(ram, 0x32f6c0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 868 | `0x556eb0` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x556eb0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x556eb0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x556eb0` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x556eb0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x556eb0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x556eb4` | **PTRSUB** | `(unique, 0x10000d89, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 875 | `0x556eb4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000d89, 8)` | Type cast without changing bit representation |
| 876 | `0x556eb8` | **CALL** | `` | `(ram, 0x32d150, 8), (unique, 0x23700, 8)` | Direct function call |
| 877 | `0x556eb8` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x556eb8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x556eb8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x556eb8` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x556eb8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x556eb8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x556ebc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100005fe, 8)` | Load value from memory address |
| 884 | `0x556ebc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 885 | `0x556ebc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 886 | `0x556ebc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 887 | `0x556ebc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 888 | `0x556ebc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 889 | `0x556ebc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 890 | `0x556ebc` | **PTRSUB** | `(unique, 0x100005fe, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 891 | `0x556ec0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 892 | `0x556ec4` | **PTRSUB** | `(unique, 0x10000970, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 893 | `0x556ec4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000970, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 894 | `0x556ec8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000da1, 8)` | Load value from memory address |
| 895 | `0x556ec8` | **CAST** | `(unique, 0x10000da1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 896 | `0x556ecc` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x10000da9, 8)` | Load value from memory address |
| 897 | `0x556ecc` | **CAST** | `(unique, 0x10000da9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 898 | `0x556ed0` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffe, 8)` | Bitwise AND |
| 899 | `0x556ed4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000db1, 8), (register, 0x4058, 8)` | Store value to memory address |
| 900 | `0x556ed4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x556ed4` | **CAST** | `(unique, 0x10000db1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 902 | `0x556ed8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000db9, 8), (register, 0x4050, 8)` | Store value to memory address |
| 903 | `0x556ed8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x556ed8` | **CAST** | `(unique, 0x10000db9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 905 | `0x556edc` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 906 | `0x556edc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000dc1, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 907 | `0x556edc` | **CAST** | `(unique, 0x10000dc1, 8)` | `(unique, 0x10000666, 8)` | Type cast without changing bit representation |
| 908 | `0x556ee8` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0xbf, 4)` | Direct copy/assignment of a value |
| 909 | `0x556eec` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x4000, 4), (unique, 0x49a00, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 910 | `0x556ef0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 911 | `0x556ef0` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x556ef0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x556ef0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x556ef0` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x556ef0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x556ef0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x556ef4` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 918 | `0x556ef4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000de1, 8), (const, 0x42, 8)` | Pointer subtraction or struct field offset access |
| 919 | `0x556ef4` | **CAST** | `(unique, 0x10000de1, 8)` | `(unique, 0x10000666, 8)` | Type cast without changing bit representation |
| 920 | `0x556f1c` | **CALL** | `` | `(ram, 0x31e260, 8), (register, 0x4000, 8), (register, 0x4008, 4), (co...` | Direct function call |
| 921 | `0x556f1c` | **INT_SEXT** | `(register, 0x4008, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 922 | `0x556f1c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x556f1c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x556f1c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x556f1c` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x556f1c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x556f1c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x556f20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000616, 8)` | Load value from memory address |
| 929 | `0x556f20` | **PTRSUB** | `(unique, 0x10000616, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 930 | `0x556f24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000de9, 8)` | Store value to memory address |
| 931 | `0x556f24` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x556f24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 933 | `0x556f24` | **CAST** | `(unique, 0x10000de9, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 934 | `0x556f28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 935 | `0x556f2c` | **PTRSUB** | `(unique, 0x10000988, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 936 | `0x556f2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000988, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 937 | `0x556f30` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000df1, 8)` | Load value from memory address |
| 938 | `0x556f30` | **CAST** | `(unique, 0x10000df1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 939 | `0x556f34` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x10000df9, 8)` | Load value from memory address |
| 940 | `0x556f34` | **CAST** | `(unique, 0x10000df9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 941 | `0x556f38` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffe, 8)` | Bitwise AND |
| 942 | `0x556f3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e01, 8), (register, 0x4058, 8)` | Store value to memory address |
| 943 | `0x556f3c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x556f3c` | **CAST** | `(unique, 0x10000e01, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 945 | `0x556f40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e09, 8), (register, 0x4050, 8)` | Store value to memory address |
| 946 | `0x556f40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x556f40` | **CAST** | `(unique, 0x10000e09, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 948 | `0x556f44` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 949 | `0x556f44` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(unique, 0x10000b14, 8), (stack, 0xfffffffffffffee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 950 | `0x556f44` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(unique, 0x10000b1c, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 951 | `0x556f44` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(unique, 0x10000b20, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 952 | `0x556f44` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(unique, 0x10000b24, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 953 | `0x556f44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(unique, 0x10000b28, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 954 | `0x556f44` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000b2c, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 955 | `0x556f44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000687, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 956 | `0x556f48` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 957 | `0x556f4c` | **CBRANCH** | `` | `(ram, 0x556f60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 958 | `0x556f50` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000eca, 8)` | Load value from memory address |
| 959 | `0x556f50` | **PTRADD** | `(unique, 0x1000062e, 8)` | `(unique, 0x10000687, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 960 | `0x556f50` | **PTRSUB** | `(unique, 0x10000636, 8)` | `(unique, 0x1000062e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 961 | `0x556f50` | **PTRSUB** | `(unique, 0x10000998, 8)` | `(unique, 0x10000636, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 962 | `0x556f50` | **PTRSUB** | `(unique, 0x10000aeb, 8)` | `(unique, 0x10000998, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 963 | `0x556f50` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000aeb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 964 | `0x556f50` | **CAST** | `(unique, 0x10000eca, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 965 | `0x556f58` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0xef, 1)` | Bitwise AND |
| 966 | `0x556f5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ed2, 8), (unique, 0x24900, 1)` | Store value to memory address |
| 967 | `0x556f5c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x556f5c` | **PTRADD** | `(unique, 0x10000646, 8)` | `(unique, 0x10000687, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 969 | `0x556f5c` | **PTRSUB** | `(unique, 0x1000064e, 8)` | `(unique, 0x10000646, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 970 | `0x556f5c` | **PTRSUB** | `(unique, 0x100009a8, 8)` | `(unique, 0x1000064e, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 971 | `0x556f5c` | **PTRSUB** | `(unique, 0x10000afb, 8)` | `(unique, 0x100009a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 972 | `0x556f5c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000afb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 973 | `0x556f5c` | **CAST** | `(unique, 0x10000ed2, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 974 | `0x556f60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 8)` | `(unique, 0x1000066f, 8), (stack, 0xfffffffffffffee8, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 975 | `0x556f60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(unique, 0x10000677, 4), (stack, 0xfffffffffffffef0, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 976 | `0x556f60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(unique, 0x1000067b, 4), (stack, 0xfffffffffffffef8, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 977 | `0x556f60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(unique, 0x1000067f, 4), (stack, 0xfffffffffffffefc, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 978 | `0x556f60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(unique, 0x10000683, 4), (stack, 0xffffffffffffff00, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 979 | `0x556f60` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(unique, 0x1000068f, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 980 | `0x556f60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 981 | `0x556f64` | **CALL** | `` | `(ram, 0x322d20, 8), (unique, 0x23700, 8)` | Direct function call |
| 982 | `0x556f64` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 8)` | `(stack, 0xfffffffffffffee8, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x556f64` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x556f64` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x556f64` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x556f64` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x556f64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x556f80` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 989 | `0x556f80` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_MULT | Floating-point multiplication |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| TRUNC | P-code operation |
| PIECE | Concatenate two values into a larger one |
| FLOAT_NEG | Floating-point negation (unary minus) |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| STORE | Store value to memory address |
| INT_OR | Bitwise OR |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_LESS | Floating-point less-than |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| INT_MULT | Integer multiplication |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 5759 | 5873 | 114 |
| local_108 | (unique, 0x1000067b, 4) | ? | — | 4807 | 5886 | 1079 |
| local_108 | (unique, 0x10000b20, 4) | ? | — | 4835 | 6044 | 1209 |
| local_108 | (register, 0x5000, 4) | ? | — | 1234 | 4797 | 3563 |
| local_108 | (register, 0x5000, 4) | ? | — | 961 | 4855 | 3894 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 4792 | 4792 | 0 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 4792 | 4793 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 4793 | 4801 | 8 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 4801 | 4802 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 4802 | 4857 | 55 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 4803 | 4804 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 4804 | 4805 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 4805 | 4857 | 52 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 4806 | 4857 | 51 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 4806 | 5886 | 1080 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 4797 | 4855 | 58 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 4798 | 4855 | 57 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 4798 | 4799 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 4799 | 4800 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 4800 | 5886 | 1086 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 4807 | 4808 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 4808 | 4853 | 45 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 4809 | 4810 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 4810 | 4852 | 42 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 4833 | 4834 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 4834 | 6044 | 1210 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 4813 | 4814 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 4814 | 4815 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 4815 | 4849 | 34 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 4816 | 4823 | 7 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 4823 | 4849 | 26 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 4824 | 4849 | 25 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 4825 | 4826 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 4826 | 4827 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 4827 | 4828 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 4828 | 4829 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 4829 | 4830 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 4830 | 4849 | 19 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 4831 | 4832 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 4832 | 4852 | 20 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 4852 | 6044 | 1192 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 4835 | 4836 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 4836 | 4837 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 4837 | 4853 | 16 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 4817 | 4849 | 32 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 4818 | 4819 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 4819 | 4820 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 4820 | 4821 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 4821 | 4822 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 4822 | 4849 | 27 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 4849 | 6044 | 1195 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 4811 | 4812 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 4812 | 4851 | 39 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 4851 | 4853 | 2 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 4838 | 4853 | 15 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | ? | — | 4838 | 4838 | 0 |
| local_118 | (unique, 0x1000066f, 8) | ? | — | 4671 | 5884 | 1213 |
| local_118 | (unique, 0x10000b14, 8) | ? | — | 4699 | 6042 | 1343 |
| local_118 | (register, 0x4040, 8) | ? | — | 4719 | 6089 | 1370 |
| local_118 | (register, 0x4040, 8) | ? | — | 4719 | 6084 | 1365 |
| local_118 | (register, 0x4048, 8) | ? | — | 4717 | 6099 | 1382 |
| local_118 | (register, 0x4048, 8) | ? | — | 4717 | 6094 | 1377 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 4656 | 4656 | 0 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 4656 | 4657 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 4657 | 4665 | 8 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 4665 | 4666 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 4666 | 4723 | 57 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 4667 | 4668 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 4668 | 4669 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 4669 | 4723 | 54 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 4670 | 4723 | 53 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 4670 | 5884 | 1214 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 4653 | 4717 | 64 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 4717 | 4720 | 3 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 4655 | 4719 | 64 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 4719 | 4720 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 4662 | 4720 | 58 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 4662 | 4663 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 4663 | 4664 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 4664 | 5884 | 1220 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 4671 | 4672 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 4672 | 4718 | 46 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 4673 | 4674 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 4674 | 4716 | 42 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 4697 | 4698 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 4698 | 6042 | 1344 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 4677 | 4678 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 4678 | 4679 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 4679 | 4713 | 34 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 4680 | 4687 | 7 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 4687 | 4713 | 26 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 4688 | 4713 | 25 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 4689 | 4690 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 4690 | 4691 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 4691 | 4692 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 4692 | 4693 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 4693 | 4694 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 4694 | 4713 | 19 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 4695 | 4696 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 4696 | 4716 | 20 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 4716 | 6042 | 1326 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 4699 | 4700 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 4700 | 4701 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 4701 | 4718 | 17 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 4681 | 4713 | 32 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 4682 | 4683 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 4683 | 4684 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 4684 | 4685 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 4685 | 4686 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 4686 | 4713 | 27 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 4713 | 6042 | 1329 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 4675 | 4676 | 1 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 4676 | 4715 | 39 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 4715 | 4718 | 3 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 4702 | 4718 | 16 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 4702 | 4702 | 0 |
| this_00 | (unique, 0x23700, 8) | ? | — | 626 | 5838 | 5212 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 983 | 996 | 13 |
| bVar3 | (register, 0x4000, 1) | ? | — | 107 | 112 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 285 | 290 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 626 | 631 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 733 | 738 | 5 |
| iVar4 | (unique, 0x48f00, 4) | ? | — | 226 | 605 | 379 |
| iVar4 | (register, 0x4000, 4) | ? | — | 52 | 58 | 6 |
| iVar4 | (register, 0x4000, 4) | ? | — | 921 | 927 | 6 |
| iVar4 | (register, 0x4000, 4) | ? | — | 1187 | 1193 | 6 |
| local_100 | (unique, 0x10000683, 4) | ? | — | 4939 | 5888 | 949 |
| local_100 | (unique, 0x10000b28, 4) | ? | — | 4967 | 6046 | 1079 |
| local_100 | (register, 0x5040, 4) | ? | — | 1244 | 4929 | 3685 |
| local_100 | (register, 0x5040, 4) | ? | — | 971 | 4987 | 4016 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 4924 | 4924 | 0 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 4924 | 4925 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 4925 | 4933 | 8 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 4933 | 4934 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 4934 | 4989 | 55 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 4935 | 4936 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 4936 | 4937 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 4937 | 4989 | 52 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 4938 | 4989 | 51 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 4938 | 5888 | 950 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 4929 | 4987 | 58 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 4930 | 4987 | 57 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 4930 | 4931 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 4931 | 4932 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 4932 | 5888 | 956 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 4939 | 4940 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 4940 | 4985 | 45 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 4941 | 4942 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 4942 | 4984 | 42 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 4965 | 4966 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 4966 | 6046 | 1080 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 4945 | 4946 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 4946 | 4947 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 4947 | 4981 | 34 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 4948 | 4955 | 7 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 4955 | 4981 | 26 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 4956 | 4981 | 25 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 4957 | 4958 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 4958 | 4959 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 4959 | 4960 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 4960 | 4961 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 4961 | 4962 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 4962 | 4981 | 19 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 4963 | 4964 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 4964 | 4984 | 20 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 4984 | 6046 | 1062 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 4967 | 4968 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 4968 | 4969 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 4969 | 4985 | 16 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 4949 | 4981 | 32 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 4950 | 4951 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 4951 | 4952 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 4952 | 4953 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 4953 | 4954 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 4954 | 4981 | 27 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 4981 | 6046 | 1065 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 4943 | 4944 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 4944 | 4983 | 39 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 4983 | 4985 | 2 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 4970 | 4985 | 15 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 4970 | 4970 | 0 |
| pEvent | (unique, 0x23700, 8) | ? | — | 5882 | 6113 | 231 |
| pEvent | (unique, 0x10000666, 8) | ? | — | 5882 | 6176 | 294 |
| pEvent | (register, 0x4008, 8) | ? | — | 52 | 5882 | 5830 |
| animID | (unique, 0x49a00, 4) | ? | — | 836 | 4507 | 3671 |
| animID | (register, 0x4000, 4) | ? | — | 300 | 4507 | 4207 |
| animID | (register, 0x40b0, 4) | ? | — | 871 | 4507 | 3636 |
| animID | (register, 0x40b0, 4) | ? | — | 4507 | 4511 | 4 |
| pTaskActiveSimplest | (register, 0x4018, 8) | ? | — | — | — | — |
| CStack_a0 | (stack, 0xffffffffffffffa8, 8) | ? | — | 4990 | 4990 | 0 |
| CStack_a0 | (stack, 0xffffffffffffffa8, 8) | ? | — | 4990 | 4991 | 1 |
| CStack_a0 | (stack, 0xffffffffffffffa8, 8) | ? | — | 4991 | 4992 | 1 |
| CStack_a0 | (stack, 0xffffffffffffffa8, 8) | ? | — | 4992 | 5052 | 60 |
| CStack_a0 | (stack, 0xffffffffffffffa8, 8) | ? | — | 4993 | 5053 | 60 |
| CStack_a0 | (stack, 0xffffffffffffffa8, 8) | ? | — | 4994 | 5053 | 59 |
| CStack_a0 | (stack, 0xffffffffffffffa8, 8) | ? | — | 4995 | 5053 | 58 |
| CStack_a0 | (stack, 0xffffffffffffffa8, 8) | ? | — | 4995 | 5052 | 57 |
| CStack_a0 | (stack, 0xffffffffffffffa8, 8) | ? | — | 4996 | 5052 | 56 |
| CStack_a0 | (stack, 0xffffffffffffffa8, 8) | ? | — | 4996 | 4997 | 1 |
| CStack_a0 | (stack, 0xffffffffffffffa8, 8) | ? | — | 4997 | 4998 | 1 |
| CStack_a0 | (stack, 0xffffffffffffffa8, 8) | ? | — | 4998 | 6106 | 1108 |
| pTaskActive | (register, 0x4010, 8) | ? | — | — | — | — |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 5985 | 6146 | 161 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 5988 | 6156 | 168 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 5955 | 6158 | 203 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 5956 | 6162 | 206 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 5959 | 6165 | 206 |
| puVar2 | (unique, 0x23700, 8) | ? | — | 6034 | 6145 | 111 |
| puVar2 | (unique, 0x23700, 8) | ? | — | 6035 | 6155 | 120 |
| puVar2 | (unique, 0x23700, 8) | ? | — | 6022 | 6161 | 139 |
| puVar2 | (unique, 0x23700, 8) | ? | — | 6023 | 6166 | 143 |
| uVar11 | (register, 0x4050, 8) | ? | — | 716 | 719 | 3 |
| uVar11 | (register, 0x4050, 8) | ? | — | 891 | 894 | 3 |
| uVar11 | (register, 0x4050, 8) | ? | — | 348 | 351 | 3 |
| uVar12 | (register, 0x4058, 8) | ? | — | 375 | 380 | 5 |
| pCVar13 | (unique, 0x10000687, 8) | ? | — | 478 | 5889 | 5411 |
| pCVar13 | (unique, 0x10000c79, 8) | ? | — | 5889 | 6106 | 217 |
| pCVar13 | (register, 0x4008, 8) | ? | — | 1089 | 2533 | 1444 |
| pCVar13 | (register, 0x4008, 8) | ? | — | 942 | 5780 | 4838 |
| pCVar13 | (register, 0x4008, 8) | ? | — | 1349 | 2533 | 1184 |
| pCVar13 | (register, 0x4040, 8) | ? | — | 1215 | 5923 | 4708 |
| pCVar13 | (register, 0x40a8, 8) | ? | — | 173 | 5889 | 5716 |
| fVar14 | (register, 0x5000, 4) | ? | — | 1327 | 3274 | 1947 |
| fVar14 | (register, 0x5000, 4) | ? | — | 1309 | 3274 | 1965 |
| fVar14 | (register, 0x5000, 4) | ? | — | 1395 | 3274 | 1879 |
| fVar14 | (register, 0x5000, 4) | ? | — | 1019 | 3276 | 2257 |
| fVar14 | (register, 0x5000, 4) | ? | — | 1001 | 3276 | 2275 |
| fVar14 | (register, 0x5000, 4) | ? | — | 1151 | 3276 | 2125 |
| pCVar8 | (unique, 0x10000b0b, 8) | ? | — | 478 | 6040 | 5562 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 642 | 5842 | 5200 |
| pCVar8 | (register, 0x4008, 8) | ? | — | 287 | 5833 | 5546 |
| pCVar8 | (register, 0x4010, 8) | ? | — | 224 | 6127 | 5903 |
| pCVar8 | (register, 0x4010, 8) | ? | — | 569 | 6040 | 5471 |
| pCVar8 | (register, 0x4010, 8) | ? | — | 725 | 6040 | 5315 |
| pCVar8 | (register, 0x4010, 8) | ? | — | 436 | 6040 | 5604 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 2996 | 5949 | 2953 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 2995 | 2996 | 1 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 1305 | 5925 | 4620 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 1391 | 5944 | 4553 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 1413 | 5941 | 4528 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 1427 | 5937 | 4510 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 935 | 5933 | 4998 |
| nWeaponType | (unique, 0x48f00, 4) | ? | — | 1042 | 4432 | 3390 |
| nWeaponType | (register, 0x4020, 4) | ? | — | 1089 | 4432 | 3343 |
| nWeaponType | (register, 0x4020, 4) | ? | — | 4432 | 4433 | 1 |
| uVar9 | (register, 0x4000, 4) | ? | — | 1256 | 1264 | 8 |
| uVar9 | (register, 0x4028, 4) | ? | — | 2726 | 4423 | 1697 |
| uVar9 | (register, 0x4028, 4) | ? | — | 984 | 4423 | 3439 |
| uVar9 | (register, 0x4028, 4) | ? | — | 1278 | 4423 | 3145 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 1169 | 6083 | 4914 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 1127 | 6088 | 4961 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 999 | 5914 | 4915 |
| pCVar10 | (register, 0x4048, 8) | ? | — | 1429 | 6093 | 4664 |
| pCVar10 | (register, 0x4048, 8) | ? | — | 1415 | 6098 | 4683 |
| pCVar10 | (register, 0x4048, 8) | ? | — | 1393 | 5948 | 4555 |
| pCVar10 | (register, 0x4048, 8) | ? | — | 1307 | 5929 | 4622 |
| this_03 | (register, 0x4000, 8) | ? | — | 671 | 6142 | 5471 |
| pTask | (register, 0x4000, 8) | ? | — | 684 | 6141 | 5457 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 843 | 6152 | 5309 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 537 | 6172 | 5635 |
| this_04 | (register, 0x4000, 8) | ? | — | 743 | 6138 | 5395 |
| this_01 | (register, 0x4000, 8) | ? | — | 425 | 6174 | 5749 |
| this_02 | (register, 0x4000, 8) | ? | — | 598 | 6134 | 5536 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 611 | 5866 | 5255 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 664 | 665 | 1 |
| fVar15 | (register, 0x5020, 4) | ? | — | 1332 | 3574 | 2242 |
| fVar15 | (register, 0x5020, 4) | ? | — | 1315 | 3574 | 2259 |
| fVar15 | (register, 0x5020, 4) | ? | — | 1401 | 3574 | 2173 |
| fVar15 | (register, 0x5020, 4) | ? | — | 1024 | 3576 | 2552 |
| fVar15 | (register, 0x5020, 4) | ? | — | 1007 | 3576 | 2569 |
| fVar15 | (register, 0x5020, 4) | ? | — | 1157 | 3576 | 2419 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventHandler * | 1 |
| pEvent | CEvent * | 3 |
| pTaskActiveSimplest | CTask * | 1 |
| pTaskActive | CTask * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_108 | (unique, 0x1000067b, 4) | 0x556b9c | INDIRECT@0x556be4, MULTIEQUAL@0x556f60, MULTIEQUAL@0x556f60 |
| local_108 | (unique, 0x10000b20, 4) | 0x556df0 | INDIRECT@0x556e04, MULTIEQUAL@0x556f44 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x556970 | INDIRECT@0x556974 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x556b70 | INDIRECT@0x556b7c |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x556dec | MULTIEQUAL@0x556df0 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x556ebc | MULTIEQUAL@0x556df0 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x556f44 | MULTIEQUAL@0x556f60, MULTIEQUAL@0x556f60 |
| local_108 | (stack, 0xfffffffffffffef8, 4) | 0x556f60 | INDIRECT@0x556f64 |
| local_118 | (unique, 0x1000066f, 8) | 0x556b9c | INDIRECT@0x556be4, MULTIEQUAL@0x556f60, MULTIEQUAL@0x556f60 |
| local_118 | (unique, 0x10000b14, 8) | 0x556df0 | INDIRECT@0x556e04, MULTIEQUAL@0x556f44 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | 0x556970 | INDIRECT@0x556974 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | 0x556b0c | MULTIEQUAL@0x556b70 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | 0x556b50 | MULTIEQUAL@0x556b70 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | 0x556b70 | INDIRECT@0x556b7c |
| local_118 | (stack, 0xfffffffffffffee8, 8) | 0x556dec | MULTIEQUAL@0x556df0 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | 0x556ebc | MULTIEQUAL@0x556df0 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | 0x556f44 | MULTIEQUAL@0x556f60, MULTIEQUAL@0x556f60 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | 0x556f60 | INDIRECT@0x556f64 |
| local_100 | (unique, 0x10000683, 4) | 0x556b9c | INDIRECT@0x556be4, MULTIEQUAL@0x556f60, MULTIEQUAL@0x556f60 |
| local_100 | (unique, 0x10000b28, 4) | 0x556df0 | INDIRECT@0x556e04, MULTIEQUAL@0x556f44 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x556970 | INDIRECT@0x556974 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x556b70 | INDIRECT@0x556b7c |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x556dec | MULTIEQUAL@0x556df0 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x556ebc | MULTIEQUAL@0x556df0 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x556f44 | MULTIEQUAL@0x556f60, MULTIEQUAL@0x556f60 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x556f60 | INDIRECT@0x556f64 |
| pEvent | (unique, 0x10000666, 8) | 0x556b9c | CAST@0x556ba8, CAST@0x556bf0, CAST@0x556c00, CAST@0x556c0c, CAST@0x556c10, CAST@0x556d3... |
| animID | (register, 0x40b0, 4) | 0x556eec | CALL@0x556f1c |
| CStack_a0 | (stack, 0xffffffffffffffa8, 8) | 0x556a0c | INDIRECT@0x556a34 |
| CStack_a0 | (stack, 0xffffffffffffffa8, 8) | 0x556b70 | INDIRECT@0x556b7c |
| pCVar13 | (unique, 0x10000687, 8) | 0x556b9c | INT_EQUAL@0x556b9c, PTRSUB@0x556ba0, PTRSUB@0x556bb4, PTRSUB@0x556bc0, PTRSUB@0x556bcc,... |
| pCVar13 | (register, 0x4008, 8) | 0x556b70 | CALL@0x556b7c |
| fVar14 | (register, 0x5000, 4) | 0x556af8 | FLOAT_NEG@0x556af8 |
| fVar14 | (register, 0x5000, 4) | 0x556b3c | FLOAT_NEG@0x556b3c |
| pCVar8 | (unique, 0x10000b0b, 8) | 0x556df0 | INT_NOTEQUAL@0x556df0, CALL@0x556e04 |
| pCVar8 | (register, 0x4040, 8) | 0x556b0c | PTRSUB@0x556b0c |
| pCVar8 | (register, 0x4040, 8) | 0x556af8 | MULTIEQUAL@0x556b0c |
| nWeaponType | (register, 0x4020, 4) | 0x556b70 | CALL@0x556b7c |
| uVar9 | (register, 0x4028, 4) | 0x556b70 | SUBPIECE@0x556b7c |
| fVar15 | (register, 0x5020, 4) | 0x556af8 | FLOAT_NEG@0x556afc |
| fVar15 | (register, 0x5020, 4) | 0x556b3c | FLOAT_NEG@0x556b40 |

### SSA Def-Use Graph

Nodes: 271 | Edges: 721

## Decompiler AST

Nodes: 2044 | Edges: 2043

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5568b4 | — |
| block_1 | BlockNode | B1 | 0x556984 | — |
| block_2 | BlockNode | B2 | 0x5569e4 | — |
| block_3 | BlockNode | B3 | 0x5569fc | — |
| block_4 | BlockNode | B4 | 0x556a0c | — |
| block_5 | BlockNode | B5 | 0x556ab0 | — |
| block_6 | BlockNode | B6 | 0x556a58 | — |
| block_7 | BlockNode | B7 | 0x556acc | — |
| block_8 | BlockNode | B8 | 0x556a60 | — |
| block_9 | BlockNode | B9 | 0x556ae8 | — |
| block_10 | BlockNode | B10 | 0x556a64 | — |
| block_11 | BlockNode | B11 | 0x556af8 | — |
| block_12 | BlockNode | B12 | 0x556b0c | — |
| block_13 | BlockNode | B13 | 0x55699c | — |
| block_14 | BlockNode | B14 | 0x556a78 | — |
| block_15 | BlockNode | B15 | 0x5569d0 | — |
| block_16 | BlockNode | B16 | 0x556a90 | — |
| block_17 | BlockNode | B17 | 0x556a9c | — |
| block_18 | BlockNode | B18 | 0x556b34 | — |
| block_19 | BlockNode | B19 | 0x5569d4 | — |
| block_20 | BlockNode | B20 | 0x556b3c | — |
| block_21 | BlockNode | B21 | 0x556b50 | — |
| block_22 | BlockNode | B22 | 0x556b70 | — |
| block_23 | BlockNode | B23 | 0x5568f8 | — |
| block_24 | BlockNode | B24 | 0x556938 | — |
| block_25 | BlockNode | B25 | 0x556970 | — |
| block_26 | BlockNode | B26 | 0x556b9c | — |
| block_27 | BlockNode | B27 | 0x556ba0 | — |
| block_28 | BlockNode | B28 | 0x556bb4 | — |
| block_29 | BlockNode | B29 | 0x556bc0 | — |
| block_30 | BlockNode | B30 | 0x556bcc | — |
| block_31 | BlockNode | B31 | 0x556bd8 | — |
| block_32 | BlockNode | B32 | 0x556ccc | — |
| block_33 | BlockNode | B33 | 0x556cd4 | — |
| block_34 | BlockNode | B34 | 0x556bfc | — |
| block_35 | BlockNode | B35 | 0x556ce4 | — |
| block_36 | BlockNode | B36 | 0x556cf0 | — |
| block_37 | BlockNode | B37 | 0x556cf4 | — |
| block_38 | BlockNode | B38 | 0x556d24 | — |
| block_39 | BlockNode | B39 | 0x556d38 | — |
| block_40 | BlockNode | B40 | 0x556e68 | — |
| block_41 | BlockNode | B41 | 0x556e78 | — |
| block_42 | BlockNode | B42 | 0x556d40 | — |
| block_43 | BlockNode | B43 | 0x556d4c | — |
| block_44 | BlockNode | B44 | 0x556d54 | — |
| block_45 | BlockNode | B45 | 0x556d68 | — |
| block_46 | BlockNode | B46 | 0x556ebc | — |
| block_47 | BlockNode | B47 | 0x556e44 | — |
| block_48 | BlockNode | B48 | 0x556e4c | — |
| block_49 | BlockNode | B49 | 0x556ee8 | — |
| block_50 | BlockNode | B50 | 0x556e58 | — |
| block_51 | BlockNode | B51 | 0x556eec | — |
| block_52 | BlockNode | B52 | 0x556c24 | — |
| block_53 | BlockNode | B53 | 0x556db4 | — |
| block_54 | BlockNode | B54 | 0x556dec | — |
| block_55 | BlockNode | B55 | 0x556ca4 | — |
| block_56 | BlockNode | B56 | 0x556df0 | — |
| block_57 | BlockNode | B57 | 0x556df4 | — |
| block_58 | BlockNode | B58 | 0x556e2c | — |
| block_59 | BlockNode | B59 | 0x556e38 | — |
| block_60 | BlockNode | B60 | 0x556f44 | — |
| block_61 | BlockNode | B61 | 0x556f50 | — |
| block_62 | BlockNode | B62 | 0x556f60 | — |
| stmt_0 | StmtNode | assignment | 0x5568d4 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_2 | StmtNode | call | 0x5568dc | 1 |
| expr_3 | ExprNode | None (ram, 0x328410, 8), (unique, 0x23700, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5568dc | 2 |
| expr_5 | ExprNode | (stack, 0xfffffffffffffee8, 8) (stack, 0xfffffffffffffee8, 8), (const, 0x2c, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5568dc | 3 |
| expr_7 | ExprNode | (stack, 0xfffffffffffffef0, 4) (stack, 0xfffffffffffffef0, 4), (const, 0x2c, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5568dc | 4 |
| expr_9 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0x2c, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5568dc | 5 |
| expr_11 | ExprNode | (stack, 0xfffffffffffffefc, 4) (stack, 0xfffffffffffffefc, 4), (const, 0x2c, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5568dc | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x2c, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5568dc | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x2c, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5568dc | 8 |
| expr_17 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2c, 4) | — | — |
| stmt_18 | StmtNode | load | 0x5568e0 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000026e, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5568e0 | 10 |
| expr_21 | ExprNode | (unique, 0x1000026e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | load | 0x5568e8 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5568e8 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | call | 0x5568ec | 13 |
| expr_27 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5568ec | 14 |
| expr_29 | ExprNode | (stack, 0xfffffffffffffee8, 8) (stack, 0xfffffffffffffee8, 8), (const, 0x34, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5568ec | 15 |
| expr_31 | ExprNode | (stack, 0xfffffffffffffef0, 4) (stack, 0xfffffffffffffef0, 4), (const, 0x34, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5568ec | 16 |
| expr_33 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0x34, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5568ec | 17 |
| expr_35 | ExprNode | (stack, 0xfffffffffffffefc, 4) (stack, 0xfffffffffffffefc, 4), (const, 0x34, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5568ec | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x34, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5568ec | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x34, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5568ec | 20 |
| expr_41 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x34, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5568f0 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x8, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x5568f4 | 22 |
| expr_45 | ExprNode | None (ram, 0x556984, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | load | 0x5568fc | 23 |
| expr_47 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x10000cc1, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5568fc | 24 |
| expr_49 | ExprNode | (unique, 0x10000276, 8) (register, 0x4008, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5568fc | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000276, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5568fc | 26 |
| expr_53 | ExprNode | (unique, 0x10000cc1, 8) (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x556904 | 27 |
| expr_55 | ExprNode | (unique, 0x10000cc9, 8) (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x556904 | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000cc9, 8) | — | — |
| stmt_58 | StmtNode | call | 0x556924 | 29 |
| expr_59 | ExprNode | None (ram, 0x328480, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (ram, 0... | — | — |
| stmt_60 | StmtNode | assignment | 0x556924 | 30 |
| expr_61 | ExprNode | (stack, 0xfffffffffffffee8, 8) (stack, 0xfffffffffffffee8, 8), (const, 0x60, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x556924 | 31 |
| expr_63 | ExprNode | (stack, 0xfffffffffffffef0, 4) (stack, 0xfffffffffffffef0, 4), (const, 0x60, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x556924 | 32 |
| expr_65 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0x60, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x556924 | 33 |
| expr_67 | ExprNode | (stack, 0xfffffffffffffefc, 4) (stack, 0xfffffffffffffefc, 4), (const, 0x60, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x556924 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x60, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x556924 | 35 |
| expr_71 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x60, 4) | — | — |
| stmt_72 | StmtNode | load | 0x556928 | 36 |
| expr_73 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x1000028e, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x556928 | 37 |
| expr_75 | ExprNode | (unique, 0x1000028e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x55692c | 38 |
| expr_77 | ExprNode | (unique, 0x10000cd1, 8) (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x55692c | 39 |
| expr_79 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000cd1, 8) | — | — |
| stmt_80 | StmtNode | call | 0x556930 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 1) (ram, 0x32b660, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_82 | StmtNode | assignment | 0x556930 | 41 |
| expr_83 | ExprNode | (stack, 0xfffffffffffffee8, 8) (stack, 0xfffffffffffffee8, 8), (const, 0x6b, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x556930 | 42 |
| expr_85 | ExprNode | (stack, 0xfffffffffffffef0, 4) (stack, 0xfffffffffffffef0, 4), (const, 0x6b, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x556930 | 43 |
| expr_87 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0x6b, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x556930 | 44 |
| expr_89 | ExprNode | (stack, 0xfffffffffffffefc, 4) (stack, 0xfffffffffffffefc, 4), (const, 0x6b, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x556930 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x6b, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x556930 | 46 |
| expr_93 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6b, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x556934 | 47 |
| expr_95 | ExprNode | None (ram, 0x556970, 1), (register, 0x4000, 1) | — | — |
| stmt_96 | StmtNode | load | 0x556938 | 48 |
| expr_97 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x10000cd9, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x556938 | 49 |
| expr_99 | ExprNode | (unique, 0x1000029e, 8) (register, 0x4008, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x556938 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000029e, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x556938 | 51 |
| expr_103 | ExprNode | (unique, 0x10000cd9, 8) (unique, 0xc200, 8) | — | — |
| stmt_104 | StmtNode | load | 0x55693c | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000ce1, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x55693c | 53 |
| expr_107 | ExprNode | (unique, 0x100002ae, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x55693c | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002ae, 8), (const, 0xc, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x55693c | 55 |
| expr_111 | ExprNode | (unique, 0x10000ce1, 8) (unique, 0xc000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x556940 | 56 |
| expr_113 | ExprNode | (unique, 0x10000ce9, 8) (register, 0x8, 8), (const, 0xfffffffffffffef8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x556940 | 57 |
| expr_115 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000ce9, 8) | — | — |
| stmt_116 | StmtNode | call | 0x556950 | 58 |
| expr_117 | ExprNode | None (ram, 0x330c00, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (regist... | — | — |
| stmt_118 | StmtNode | assignment | 0x556950 | 59 |
| expr_119 | ExprNode | (stack, 0xfffffffffffffee8, 8) (stack, 0xfffffffffffffee8, 8), (const, 0x86, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x556950 | 60 |
| expr_121 | ExprNode | (stack, 0xfffffffffffffef0, 4) (stack, 0xfffffffffffffef0, 4), (const, 0x86, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x556950 | 61 |
| expr_123 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0x86, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x556950 | 62 |
| expr_125 | ExprNode | (stack, 0xfffffffffffffefc, 4) (stack, 0xfffffffffffffefc, 4), (const, 0x86, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x556950 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x86, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x556950 | 64 |
| expr_129 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x86, 4) | — | — |
| stmt_130 | StmtNode | load | 0x556954 | 65 |
| expr_131 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x100002c6, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x556954 | 66 |
| expr_133 | ExprNode | (unique, 0x100002c6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x556958 | 67 |
| expr_135 | ExprNode | (unique, 0x100006c0, 8) (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x556958 | 68 |
| expr_137 | ExprNode | (unique, 0x10000cf1, 8) (unique, 0x100006c0, 8), (const, 0x40, 8), (const, 0x... | — | — |
| stmt_138 | StmtNode | assignment | 0x556958 | 69 |
| expr_139 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000cf1, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x55695c | 70 |
| expr_141 | ExprNode | (unique, 0x10000cf9, 8) (register, 0x8, 8), (const, 0xfffffffffffffef8, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x55695c | 71 |
| expr_143 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000cf9, 8) | — | — |
| stmt_144 | StmtNode | call | 0x556964 | 72 |
| expr_145 | ExprNode | None (ram, 0x31b5f0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (unique... | — | — |
| stmt_146 | StmtNode | assignment | 0x556964 | 73 |
| expr_147 | ExprNode | (stack, 0xfffffffffffffee8, 8) (stack, 0xfffffffffffffee8, 8), (const, 0x99, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x556964 | 74 |
| expr_149 | ExprNode | (stack, 0xfffffffffffffef0, 4) (stack, 0xfffffffffffffef0, 4), (const, 0x99, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x556964 | 75 |
| expr_151 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0x99, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x556964 | 76 |
| expr_153 | ExprNode | (stack, 0xfffffffffffffefc, 4) (stack, 0xfffffffffffffefc, 4), (const, 0x99, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x556964 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x99, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x556964 | 78 |
| expr_157 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x99, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x556968 | 79 |
| expr_159 | ExprNode | (unique, 0x10000d01, 8) (register, 0x8, 8), (const, 0xfffffffffffffef8, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x556968 | 80 |
| expr_161 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000d01, 8) | — | — |
| stmt_162 | StmtNode | call | 0x55696c | 81 |
| expr_163 | ExprNode | None (ram, 0x3299b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x55696c | 82 |
| expr_165 | ExprNode | (stack, 0xfffffffffffffee8, 8) (stack, 0xfffffffffffffee8, 8), (const, 0xa2, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x55696c | 83 |
| expr_167 | ExprNode | (stack, 0xfffffffffffffef0, 4) (stack, 0xfffffffffffffef0, 4), (const, 0xa2, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x55696c | 84 |
| expr_169 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0xa2, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x55696c | 85 |
| expr_171 | ExprNode | (stack, 0xfffffffffffffefc, 4) (stack, 0xfffffffffffffefc, 4), (const, 0xa2, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x55696c | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0xa2, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x55696c | 87 |
| expr_175 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa2, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x556970 | 88 |
| expr_177 | ExprNode | (stack, 0xfffffffffffffee8, 8) (stack, 0xfffffffffffffee8, 8), (stack, 0xffff... | — | — |
| stmt_178 | StmtNode | assignment | 0x556970 | 89 |
| expr_179 | ExprNode | (stack, 0xfffffffffffffef0, 4) (stack, 0xfffffffffffffef0, 4), (stack, 0xffff... | — | — |
| stmt_180 | StmtNode | assignment | 0x556970 | 90 |
| expr_181 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (stack, 0xffff... | — | — |
| stmt_182 | StmtNode | assignment | 0x556970 | 91 |
| expr_183 | ExprNode | (stack, 0xfffffffffffffefc, 4) (stack, 0xfffffffffffffefc, 4), (stack, 0xffff... | — | — |
| stmt_184 | StmtNode | assignment | 0x556970 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (stack, 0xffff... | — | — |
| stmt_186 | StmtNode | assignment | 0x556970 | 93 |
| expr_187 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x556970 | 94 |
| expr_189 | ExprNode | (unique, 0x10000d09, 8) (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x556970 | 95 |
| expr_191 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000d09, 8) | — | — |
| stmt_192 | StmtNode | call | 0x556974 | 96 |
| expr_193 | ExprNode | None (ram, 0x326790, 8), (unique, 0x23700, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x556974 | 97 |
| expr_195 | ExprNode | (stack, 0xfffffffffffffee8, 8) (stack, 0xfffffffffffffee8, 8), (const, 0xab, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x556974 | 98 |
| expr_197 | ExprNode | (stack, 0xfffffffffffffef0, 4) (stack, 0xfffffffffffffef0, 4), (const, 0xab, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x556974 | 99 |
| expr_199 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0xab, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x556974 | 100 |
| expr_201 | ExprNode | (stack, 0xfffffffffffffefc, 4) (stack, 0xfffffffffffffefc, 4), (const, 0xab, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x556974 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0xab, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x556974 | 102 |
| expr_205 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xab, 4) | — | — |
| stmt_206 | StmtNode | load | 0x556978 | 103 |
| expr_207 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0x10000d11, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x556978 | 104 |
| expr_209 | ExprNode | (unique, 0x100002ee, 8) (register, 0x4008, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x556978 | 105 |
| expr_211 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002ee, 8), (const, 0x8, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x556978 | 106 |
| expr_213 | ExprNode | (unique, 0x10000d11, 8) (unique, 0xc200, 8) | — | — |
| stmt_214 | StmtNode | load | 0x556984 | 107 |
| expr_215 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002fe, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x556984 | 108 |
| expr_217 | ExprNode | (unique, 0x100002fe, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | load | 0x55698c | 109 |
| expr_219 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x55698c | 110 |
| expr_221 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_222 | StmtNode | call | 0x556990 | 111 |
| expr_223 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x556990 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x399, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x556990 | 113 |
| expr_227 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x399, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x556994 | 114 |
| expr_229 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x9, 4) | — | — |
| stmt_230 | StmtNode | branch | 0x556998 | 115 |
| expr_231 | ExprNode | None (ram, 0x5569e4, 1), (register, 0x108, 1) | — | — |
| stmt_232 | StmtNode | load | 0x55699c | 116 |
| expr_233 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000306, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x55699c | 117 |
| expr_235 | ExprNode | (unique, 0x10000306, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | load | 0x5569a4 | 118 |
| expr_237 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x5569a4 | 119 |
| expr_239 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x708, 8) | — | — |
| stmt_240 | StmtNode | load | 0x5569a8 | 120 |
| expr_241 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100006e0, 8) | — | — |
| stmt_242 | StmtNode | load | 0x5569a8 | 121 |
| expr_243 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x5569a8 | 122 |
| expr_245 | ExprNode | (unique, 0x1000030e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x5569a8 | 123 |
| expr_247 | ExprNode | (unique, 0x1000031e, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x5569a8 | 124 |
| expr_249 | ExprNode | (unique, 0x10000326, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x5569a8 | 125 |
| expr_251 | ExprNode | (unique, 0x100006e0, 8) (unique, 0x1000031e, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x5569a8 | 126 |
| expr_253 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000030e, 8), (const, 0x68, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x5569a8 | 127 |
| expr_255 | ExprNode | (unique, 0x100006f0, 8) (unique, 0x10000326, 8), (const, 0x68, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x5569a8 | 128 |
| expr_257 | ExprNode | (unique, 0x100009bb, 8) (unique, 0x100006f0, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x5569a8 | 129 |
| expr_259 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100009bb, 8), (const, 0x4, 8) | — | — |
| stmt_260 | StmtNode | load | 0x5569ac | 130 |
| expr_261 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x5569ac | 131 |
| expr_263 | ExprNode | (unique, 0x10000336, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x5569ac | 132 |
| expr_265 | ExprNode | (unique, 0x10000700, 8) (unique, 0x10000336, 8), (const, 0x68, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x5569ac | 133 |
| expr_267 | ExprNode | (unique, 0x100009cb, 8) (unique, 0x10000700, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x5569ac | 134 |
| expr_269 | ExprNode | (unique, 0xc000, 8) (unique, 0x100009cb, 8), (const, 0x8, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x5569b0 | 135 |
| expr_271 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f400000, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x5569b4 | 136 |
| expr_273 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3f400000, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x5569b8 | 137 |
| expr_275 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x3f400000, 4) | — | — |
| stmt_276 | StmtNode | load | 0x5569c4 | 138 |
| expr_277 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x5569c4 | 139 |
| expr_279 | ExprNode | (register, 0x4028, 4) (unique, 0x4a100, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x5569c4 | 140 |
| expr_281 | ExprNode | (unique, 0x10000346, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x5569c4 | 141 |
| expr_283 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000346, 8), (const, 0xc, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x5569c8 | 142 |
| expr_285 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_286 | StmtNode | branch | 0x5569cc | 143 |
| expr_287 | ExprNode | None (ram, 0x556a78, 1), (register, 0x108, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x5569d0 | 144 |
| expr_289 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_290 | StmtNode | branch | 0x5569d0 | 145 |
| expr_291 | ExprNode | None (ram, 0x556a90, 1), (unique, 0x31300, 1) | — | — |
| stmt_292 | StmtNode | load | 0x5569d4 | 146 |
| expr_293 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x5569d4 | 147 |
| expr_295 | ExprNode | (unique, 0x10000710, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x5569d4 | 148 |
| expr_297 | ExprNode | (unique, 0x100009db, 8) (unique, 0x10000710, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x5569d4 | 149 |
| expr_299 | ExprNode | (unique, 0x10000b40, 8) (unique, 0x100009db, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x5569d4 | 150 |
| expr_301 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000b40, 8), (const, 0x18, 8) | — | — |
| stmt_302 | StmtNode | load | 0x5569d8 | 151 |
| expr_303 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_304 | StmtNode | load | 0x5569d8 | 152 |
| expr_305 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x5569d8 | 153 |
| expr_307 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x5569d8 | 154 |
| expr_309 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_310 | StmtNode | load | 0x5569dc | 155 |
| expr_311 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x5569dc | 156 |
| expr_313 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_314 | StmtNode | branch | 0x5569e0 | 157 |
| expr_315 | ExprNode | None (ram, 0x556b3c, 1) | — | — |
| stmt_316 | StmtNode | load | 0x5569e4 | 158 |
| expr_317 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000356, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x5569e4 | 159 |
| expr_319 | ExprNode | (unique, 0x10000356, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | load | 0x5569ec | 160 |
| expr_321 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x5569ec | 161 |
| expr_323 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_324 | StmtNode | call | 0x5569f0 | 162 |
| expr_325 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x5569f0 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x4a3, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x5569f0 | 164 |
| expr_329 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4a3, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x5569f4 | 165 |
| expr_331 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x23, 4) | — | — |
| stmt_332 | StmtNode | branch | 0x5569f8 | 166 |
| expr_333 | ExprNode | None (ram, 0x556a0c, 1), (register, 0x108, 1) | — | — |
| stmt_334 | StmtNode | load | 0x5569fc | 167 |
| expr_335 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000035e, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x5569fc | 168 |
| expr_337 | ExprNode | (unique, 0x1000035e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | load | 0x556a04 | 169 |
| expr_339 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x556a04 | 170 |
| expr_341 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_342 | StmtNode | call | 0x556a08 | 171 |
| expr_343 | ExprNode | None (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x556a08 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x4b6, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x556a08 | 173 |
| expr_347 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4b6, 4) | — | — |
| stmt_348 | StmtNode | load | 0x556a0c | 174 |
| expr_349 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000366, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x556a0c | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_352 | StmtNode | assignment | 0x556a0c | 176 |
| expr_353 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x556a0c | 177 |
| expr_355 | ExprNode | (unique, 0x10000366, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | load | 0x556a14 | 178 |
| expr_357 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x556a14 | 179 |
| expr_359 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x708, 8) | — | — |
| stmt_360 | StmtNode | load | 0x556a18 | 180 |
| expr_361 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100009eb, 8) | — | — |
| stmt_362 | StmtNode | load | 0x556a18 | 181 |
| expr_363 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x556a18 | 182 |
| expr_365 | ExprNode | (unique, 0x10000750, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x556a18 | 183 |
| expr_367 | ExprNode | (unique, 0x10000760, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x556a18 | 184 |
| expr_369 | ExprNode | (unique, 0x10000768, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x556a18 | 185 |
| expr_371 | ExprNode | (unique, 0x100009eb, 8) (unique, 0x10000760, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x556a18 | 186 |
| expr_373 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000750, 8), (const, 0x68, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x556a18 | 187 |
| expr_375 | ExprNode | (unique, 0x100009fb, 8) (unique, 0x10000768, 8), (const, 0x68, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x556a18 | 188 |
| expr_377 | ExprNode | (unique, 0x10000b50, 8) (unique, 0x100009fb, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x556a18 | 189 |
| expr_379 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000b50, 8), (const, 0x4, 8) | — | — |
| stmt_380 | StmtNode | load | 0x556a1c | 190 |
| expr_381 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x556a1c | 191 |
| expr_383 | ExprNode | (unique, 0x10000778, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x556a1c | 192 |
| expr_385 | ExprNode | (unique, 0x10000a0b, 8) (unique, 0x10000778, 8), (const, 0x68, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x556a1c | 193 |
| expr_387 | ExprNode | (unique, 0x10000b60, 8) (unique, 0x10000a0b, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x556a1c | 194 |
| expr_389 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000b60, 8), (const, 0x8, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x556a20 | 195 |
| expr_391 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f400000, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x556a24 | 196 |
| expr_393 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3f400000, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x556a28 | 197 |
| expr_395 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x3f400000, 4) | — | — |
| stmt_396 | StmtNode | call | 0x556a34 | 198 |
| expr_397 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x556a34 | 199 |
| expr_399 | ExprNode | (stack, 0xfffffffffffffef8, 4) (register, 0x5000, 4), (const, 0x4e8, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x556a34 | 200 |
| expr_401 | ExprNode | (stack, 0xfffffffffffffefc, 4) (register, 0x5020, 4), (const, 0x4e8, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x556a34 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff00, 4) (register, 0x5040, 4), (const, 0x4e8, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x556a34 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x4e8, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x556a34 | 203 |
| expr_407 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4e8, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x556a40 | 204 |
| expr_409 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x556a44 | 205 |
| expr_411 | ExprNode | (register, 0x5020, 4) (unique, 0x24300, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x556a48 | 206 |
| expr_413 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x37800000, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x556a4c | 207 |
| expr_415 | ExprNode | (unique, 0x170900, 4) (register, 0x5000, 4), (const, 0x40800000, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x556a4c | 208 |
| expr_417 | ExprNode | (register, 0x4028, 4) (unique, 0x170900, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x556a50 | 209 |
| expr_419 | ExprNode | (register, 0x108, 1) (register, 0x4028, 4), (const, 0x2, 4) | — | — |
| stmt_420 | StmtNode | branch | 0x556a54 | 210 |
| expr_421 | ExprNode | None (ram, 0x556ab0, 1), (register, 0x108, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x556a58 | 211 |
| expr_423 | ExprNode | (register, 0x108, 1) (register, 0x4028, 4), (const, 0x1, 4) | — | — |
| stmt_424 | StmtNode | branch | 0x556a5c | 212 |
| expr_425 | ExprNode | None (ram, 0x556acc, 1), (register, 0x108, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x556a60 | 213 |
| expr_427 | ExprNode | (unique, 0x31300, 1) (register, 0x4028, 4), (const, 0x0, 4) | — | — |
| stmt_428 | StmtNode | branch | 0x556a60 | 214 |
| expr_429 | ExprNode | None (ram, 0x556ae8, 1), (unique, 0x31300, 1) | — | — |
| stmt_430 | StmtNode | load | 0x556a64 | 215 |
| expr_431 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000036e, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x556a64 | 216 |
| expr_433 | ExprNode | (unique, 0x1000036e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | load | 0x556a68 | 217 |
| expr_435 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5568d4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 1 | 0x5568dc | (ram, 0x328410, 8)((unique, 0x23700, 8)) |  | (ram, 0x328410, 8), (unique, 0x23700, 8) | inferred |
| 2 | 0x5568dc | (stack, 0xfffffffffffffee8, 8) = indirect((stack, 0xfffffffffffffee8, 8), (const, 0x2c, 4)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (const, 0x2c, 4) | inferred |
| 3 | 0x5568dc | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x2c, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x2c, 4) | inferred |
| 4 | 0x5568dc | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x2c, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x2c, 4) | inferred |
| 5 | 0x5568dc | (stack, 0xfffffffffffffefc, 4) = indirect((stack, 0xfffffffffffffefc, 4), (const, 0x2c, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (const, 0x2c, 4) | inferred |
| 6 | 0x5568dc | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x2c, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x2c, 4) | inferred |
| 7 | 0x5568dc | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x2c, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x2c, 4) | inferred |
| 8 | 0x5568dc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2c, 4) | inferred |
| 9 | 0x5568e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000026e, 8) | exact |
| 10 | 0x5568e0 | (unique, 0x1000026e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000026e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 11 | 0x5568e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x5568e8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 13 | 0x5568ec | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 14 | 0x5568ec | (stack, 0xfffffffffffffee8, 8) = indirect((stack, 0xfffffffffffffee8, 8), (const, 0x34, 4)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (const, 0x34, 4) | inferred |
| 15 | 0x5568ec | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x34, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x34, 4) | inferred |
| 16 | 0x5568ec | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x34, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x34, 4) | inferred |
| 17 | 0x5568ec | (stack, 0xfffffffffffffefc, 4) = indirect((stack, 0xfffffffffffffefc, 4), (const, 0x34, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (const, 0x34, 4) | inferred |
| 18 | 0x5568ec | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x34, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x34, 4) | inferred |
| 19 | 0x5568ec | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x34, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x34, 4) | inferred |
| 20 | 0x5568ec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x34, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x34, 4) | inferred |
| 21 | 0x5568f0 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x8, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x8, 4) | inferred |
| 22 | 0x5568f4 | if ((register, 0x108, 1)) goto (ram, 0x556984, 1) |  | (ram, 0x556984, 1), (register, 0x108, 1) | inferred |
| 23 | 0x5568fc | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x10000cc1, 8) | exact |
| 24 | 0x5568fc | (unique, 0x10000276, 8) = ptradd((register, 0x4008, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x10000276, 8) | (register, 0x4008, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 25 | 0x5568fc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000276, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000276, 8), (const, 0x8, 8) | inferred |
| 26 | 0x5568fc | (unique, 0x10000cc1, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000cc1, 8) | (unique, 0xc200, 8) | inferred |
| 27 | 0x556904 | (unique, 0x10000cc9, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (unique, 0x10000cc9, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 28 | 0x556904 | (unique, 0x23700, 8) = cast((unique, 0x10000cc9, 8)) | (unique, 0x23700, 8) | (unique, 0x10000cc9, 8) | inferred |
| 29 | 0x556924 | (ram, 0x328480, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (ram, 0xcdc558, 4), (const, 0x36, 4), (const, 0x3, 4), (const, 0x2, 1), (const, 0x1, 1), (const, 0x0, 1)) |  | (ram, 0x328480, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (r... | inferred |
| 30 | 0x556924 | (stack, 0xfffffffffffffee8, 8) = indirect((stack, 0xfffffffffffffee8, 8), (const, 0x60, 4)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (const, 0x60, 4) | inferred |
| 31 | 0x556924 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x60, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x60, 4) | inferred |
| 32 | 0x556924 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x60, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x60, 4) | inferred |
| 33 | 0x556924 | (stack, 0xfffffffffffffefc, 4) = indirect((stack, 0xfffffffffffffefc, 4), (const, 0x60, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (const, 0x60, 4) | inferred |
| 34 | 0x556924 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x60, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x60, 4) | inferred |
| 35 | 0x556924 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x60, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x60, 4) | inferred |
| 36 | 0x556928 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x1000028e, 8) | exact |
| 37 | 0x556928 | (unique, 0x1000028e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000028e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x55692c | (unique, 0x10000cd1, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (unique, 0x10000cd1, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 39 | 0x55692c | (unique, 0x23700, 8) = cast((unique, 0x10000cd1, 8)) | (unique, 0x23700, 8) | (unique, 0x10000cd1, 8) | inferred |
| 40 | 0x556930 | (register, 0x4000, 1) = (ram, 0x32b660, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x32b660, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 41 | 0x556930 | (stack, 0xfffffffffffffee8, 8) = indirect((stack, 0xfffffffffffffee8, 8), (const, 0x6b, 4)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (const, 0x6b, 4) | inferred |
| 42 | 0x556930 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x6b, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x6b, 4) | inferred |
| 43 | 0x556930 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x6b, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x6b, 4) | inferred |
| 44 | 0x556930 | (stack, 0xfffffffffffffefc, 4) = indirect((stack, 0xfffffffffffffefc, 4), (const, 0x6b, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (const, 0x6b, 4) | inferred |
| 45 | 0x556930 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x6b, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x6b, 4) | inferred |
| 46 | 0x556930 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6b, 4) | inferred |
| 47 | 0x556934 | if ((register, 0x4000, 1)) goto (ram, 0x556970, 1) |  | (ram, 0x556970, 1), (register, 0x4000, 1) | inferred |
| 48 | 0x556938 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x10000cd9, 8) | exact |
| 49 | 0x556938 | (unique, 0x1000029e, 8) = ptradd((register, 0x4008, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x1000029e, 8) | (register, 0x4008, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 50 | 0x556938 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000029e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000029e, 8), (const, 0x8, 8) | inferred |
| 51 | 0x556938 | (unique, 0x10000cd9, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000cd9, 8) | (unique, 0xc200, 8) | inferred |
| 52 | 0x55693c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000ce1, 8) | exact |
| 53 | 0x55693c | (unique, 0x100002ae, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100002ae, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 54 | 0x55693c | (unique, 0xc000, 8) = ptrsub((unique, 0x100002ae, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100002ae, 8), (const, 0xc, 8) | inferred |
| 55 | 0x55693c | (unique, 0x10000ce1, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000ce1, 8) | (unique, 0xc000, 8) | inferred |
| 56 | 0x556940 | (unique, 0x10000ce9, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef8, 8)) | (unique, 0x10000ce9, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef8, 8) | inferred |
| 57 | 0x556940 | (unique, 0x23700, 8) = cast((unique, 0x10000ce9, 8)) | (unique, 0x23700, 8) | (unique, 0x10000ce9, 8) | inferred |
| 58 | 0x556950 | (ram, 0x330c00, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (register, 0x5000, 4), (const, 0x36, 4), (const, 0x3, 4), (const, 0x1, 1)) |  | (ram, 0x330c00, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (r... | inferred |
| 59 | 0x556950 | (stack, 0xfffffffffffffee8, 8) = indirect((stack, 0xfffffffffffffee8, 8), (const, 0x86, 4)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (const, 0x86, 4) | inferred |
| 60 | 0x556950 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x86, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x86, 4) | inferred |
| 61 | 0x556950 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x86, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x86, 4) | inferred |
| 62 | 0x556950 | (stack, 0xfffffffffffffefc, 4) = indirect((stack, 0xfffffffffffffefc, 4), (const, 0x86, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (const, 0x86, 4) | inferred |
| 63 | 0x556950 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x86, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x86, 4) | inferred |
| 64 | 0x556950 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x86, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x86, 4) | inferred |
| 65 | 0x556954 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x100002c6, 8) | exact |
| 66 | 0x556954 | (unique, 0x100002c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002c6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 67 | 0x556958 | (unique, 0x100006c0, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (unique, 0x100006c0, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 68 | 0x556958 | (unique, 0x10000cf1, 8) = ptradd((unique, 0x100006c0, 8), (const, 0x40, 8), (const, 0x1, 8)) | (unique, 0x10000cf1, 8) | (unique, 0x100006c0, 8), (const, 0x40, 8), (const, 0x1, 8) | inferred |
| 69 | 0x556958 | (unique, 0x23700, 8) = cast((unique, 0x10000cf1, 8)) | (unique, 0x23700, 8) | (unique, 0x10000cf1, 8) | inferred |
| 70 | 0x55695c | (unique, 0x10000cf9, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef8, 8)) | (unique, 0x10000cf9, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef8, 8) | inferred |
| 71 | 0x55695c | (unique, 0x23700, 8) = cast((unique, 0x10000cf9, 8)) | (unique, 0x23700, 8) | (unique, 0x10000cf9, 8) | inferred |
| 72 | 0x556964 | (ram, 0x31b5f0, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x1, 1)) |  | (ram, 0x31b5f0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (u... | inferred |
| 73 | 0x556964 | (stack, 0xfffffffffffffee8, 8) = indirect((stack, 0xfffffffffffffee8, 8), (const, 0x99, 4)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (const, 0x99, 4) | inferred |
| 74 | 0x556964 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x99, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x99, 4) | inferred |
| 75 | 0x556964 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x99, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x99, 4) | inferred |
| 76 | 0x556964 | (stack, 0xfffffffffffffefc, 4) = indirect((stack, 0xfffffffffffffefc, 4), (const, 0x99, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (const, 0x99, 4) | inferred |
| 77 | 0x556964 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x99, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x99, 4) | inferred |
| 78 | 0x556964 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x99, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x99, 4) | inferred |
| 79 | 0x556968 | (unique, 0x10000d01, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef8, 8)) | (unique, 0x10000d01, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef8, 8) | inferred |
| 80 | 0x556968 | (unique, 0x23700, 8) = cast((unique, 0x10000d01, 8)) | (unique, 0x23700, 8) | (unique, 0x10000d01, 8) | inferred |
| 81 | 0x55696c | (ram, 0x3299b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3299b0, 8), (unique, 0x23700, 8) | inferred |
| 82 | 0x55696c | (stack, 0xfffffffffffffee8, 8) = indirect((stack, 0xfffffffffffffee8, 8), (const, 0xa2, 4)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (const, 0xa2, 4) | inferred |
| 83 | 0x55696c | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0xa2, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0xa2, 4) | inferred |
| 84 | 0x55696c | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0xa2, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0xa2, 4) | inferred |
| 85 | 0x55696c | (stack, 0xfffffffffffffefc, 4) = indirect((stack, 0xfffffffffffffefc, 4), (const, 0xa2, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (const, 0xa2, 4) | inferred |
| 86 | 0x55696c | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0xa2, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0xa2, 4) | inferred |
| 87 | 0x55696c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa2, 4) | inferred |
| 88 | 0x556970 | (stack, 0xfffffffffffffee8, 8) = phi((stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8) | inferred |
| 89 | 0x556970 | (stack, 0xfffffffffffffef0, 4) = phi((stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4) | inferred |
| 90 | 0x556970 | (stack, 0xfffffffffffffef8, 4) = phi((stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4) | inferred |
| 91 | 0x556970 | (stack, 0xfffffffffffffefc, 4) = phi((stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4) | inferred |
| 92 | 0x556970 | (stack, 0xffffffffffffff00, 4) = phi((stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4) | inferred |
| 93 | 0x556970 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 94 | 0x556970 | (unique, 0x10000d09, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (unique, 0x10000d09, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 95 | 0x556970 | (unique, 0x23700, 8) = cast((unique, 0x10000d09, 8)) | (unique, 0x23700, 8) | (unique, 0x10000d09, 8) | inferred |
| 96 | 0x556974 | (ram, 0x326790, 8)((unique, 0x23700, 8)) |  | (ram, 0x326790, 8), (unique, 0x23700, 8) | inferred |
| 97 | 0x556974 | (stack, 0xfffffffffffffee8, 8) = indirect((stack, 0xfffffffffffffee8, 8), (const, 0xab, 4)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (const, 0xab, 4) | inferred |
| 98 | 0x556974 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0xab, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0xab, 4) | inferred |
| 99 | 0x556974 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0xab, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0xab, 4) | inferred |
| 100 | 0x556974 | (stack, 0xfffffffffffffefc, 4) = indirect((stack, 0xfffffffffffffefc, 4), (const, 0xab, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (const, 0xab, 4) | inferred |
| 101 | 0x556974 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0xab, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0xab, 4) | inferred |
| 102 | 0x556974 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xab, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xab, 4) | inferred |
| 103 | 0x556978 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0x10000d11, 8) | exact |
| 104 | 0x556978 | (unique, 0x100002ee, 8) = ptradd((register, 0x4008, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x100002ee, 8) | (register, 0x4008, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 105 | 0x556978 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002ee, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002ee, 8), (const, 0x8, 8) | inferred |
| 106 | 0x556978 | (unique, 0x10000d11, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000d11, 8) | (unique, 0xc200, 8) | inferred |
| 107 | 0x556984 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002fe, 8) | exact |
| 108 | 0x556984 | (unique, 0x100002fe, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002fe, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 109 | 0x55698c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 110 | 0x55698c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 111 | 0x556990 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 112 | 0x556990 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x399, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x399, 4) | inferred |
| 113 | 0x556990 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x399, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x399, 4) | inferred |
| 114 | 0x556994 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x9, 4) | inferred |
| 115 | 0x556998 | if ((register, 0x108, 1)) goto (ram, 0x5569e4, 1) |  | (ram, 0x5569e4, 1), (register, 0x108, 1) | inferred |
| 116 | 0x55699c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000306, 8) | exact |
| 117 | 0x55699c | (unique, 0x10000306, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000306, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 118 | 0x5569a4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 119 | 0x5569a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x708, 8) | inferred |
| 120 | 0x5569a8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100006e0, 8) | exact |
| 121 | 0x5569a8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 122 | 0x5569a8 | (unique, 0x1000030e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000030e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 123 | 0x5569a8 | (unique, 0x1000031e, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000031e, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 124 | 0x5569a8 | (unique, 0x10000326, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000326, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 125 | 0x5569a8 | (unique, 0x100006e0, 8) = ptrsub((unique, 0x1000031e, 8), (const, 0x0, 8)) | (unique, 0x100006e0, 8) | (unique, 0x1000031e, 8), (const, 0x0, 8) | inferred |
| 126 | 0x5569a8 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000030e, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x1000030e, 8), (const, 0x68, 8) | inferred |
| 127 | 0x5569a8 | (unique, 0x100006f0, 8) = ptrsub((unique, 0x10000326, 8), (const, 0x68, 8)) | (unique, 0x100006f0, 8) | (unique, 0x10000326, 8), (const, 0x68, 8) | inferred |
| 128 | 0x5569a8 | (unique, 0x100009bb, 8) = ptrsub((unique, 0x100006f0, 8), (const, 0x0, 8)) | (unique, 0x100009bb, 8) | (unique, 0x100006f0, 8), (const, 0x0, 8) | inferred |
| 129 | 0x5569a8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100009bb, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100009bb, 8), (const, 0x4, 8) | inferred |
| 130 | 0x5569ac | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 131 | 0x5569ac | (unique, 0x10000336, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000336, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 132 | 0x5569ac | (unique, 0x10000700, 8) = ptrsub((unique, 0x10000336, 8), (const, 0x68, 8)) | (unique, 0x10000700, 8) | (unique, 0x10000336, 8), (const, 0x68, 8) | inferred |
| 133 | 0x5569ac | (unique, 0x100009cb, 8) = ptrsub((unique, 0x10000700, 8), (const, 0x0, 8)) | (unique, 0x100009cb, 8) | (unique, 0x10000700, 8), (const, 0x0, 8) | inferred |
| 134 | 0x5569ac | (unique, 0xc000, 8) = ptrsub((unique, 0x100009cb, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100009cb, 8), (const, 0x8, 8) | inferred |
| 135 | 0x5569b0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f400000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f400000, 4) | inferred |
| 136 | 0x5569b4 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3f400000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f400000, 4) | inferred |
| 137 | 0x5569b8 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x3f400000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3f400000, 4) | inferred |
| 138 | 0x5569c4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 139 | 0x5569c4 | (register, 0x4028, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4028, 4) | (unique, 0x4a100, 1) | inferred |
| 140 | 0x5569c4 | (unique, 0x10000346, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000346, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 141 | 0x5569c4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000346, 8), (const, 0xc, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000346, 8), (const, 0xc, 8) | inferred |
| 142 | 0x5569c8 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 143 | 0x5569cc | if ((register, 0x108, 1)) goto (ram, 0x556a78, 1) |  | (ram, 0x556a78, 1), (register, 0x108, 1) | inferred |
| 144 | 0x5569d0 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 145 | 0x5569d0 | if ((unique, 0x31300, 1)) goto (ram, 0x556a90, 1) |  | (ram, 0x556a90, 1), (unique, 0x31300, 1) | inferred |
| 146 | 0x5569d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 147 | 0x5569d4 | (unique, 0x10000710, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000710, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 148 | 0x5569d4 | (unique, 0x100009db, 8) = ptrsub((unique, 0x10000710, 8), (const, 0x0, 8)) | (unique, 0x100009db, 8) | (unique, 0x10000710, 8), (const, 0x0, 8) | inferred |
| 149 | 0x5569d4 | (unique, 0x10000b40, 8) = ptrsub((unique, 0x100009db, 8), (const, 0x0, 8)) | (unique, 0x10000b40, 8) | (unique, 0x100009db, 8), (const, 0x0, 8) | inferred |
| 150 | 0x5569d4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000b40, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000b40, 8), (const, 0x18, 8) | inferred |
| 151 | 0x5569d8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 152 | 0x5569d8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 153 | 0x5569d8 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 154 | 0x5569d8 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 155 | 0x5569dc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 156 | 0x5569dc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 157 | 0x5569e0 | branch((ram, 0x556b3c, 1)) |  | (ram, 0x556b3c, 1) | inferred |
| 158 | 0x5569e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000356, 8) | exact |
| 159 | 0x5569e4 | (unique, 0x10000356, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000356, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 160 | 0x5569ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 161 | 0x5569ec | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 162 | 0x5569f0 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 163 | 0x5569f0 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x4a3, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x4a3, 4) | inferred |
| 164 | 0x5569f0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4a3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4a3, 4) | inferred |
| 165 | 0x5569f4 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x23, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x23, 4) | inferred |
| 166 | 0x5569f8 | if ((register, 0x108, 1)) goto (ram, 0x556a0c, 1) |  | (ram, 0x556a0c, 1), (register, 0x108, 1) | inferred |
| 167 | 0x5569fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000035e, 8) | exact |
| 168 | 0x5569fc | (unique, 0x1000035e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000035e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 169 | 0x556a04 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 170 | 0x556a04 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 171 | 0x556a08 | (register, 0x4040, 8)((register, 0x4008, 8)) |  | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 172 | 0x556a08 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x4b6, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x4b6, 4) | inferred |
| 173 | 0x556a08 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4b6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4b6, 4) | inferred |
| 174 | 0x556a0c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000366, 8) | exact |
| 175 | 0x556a0c | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 176 | 0x556a0c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 177 | 0x556a0c | (unique, 0x10000366, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000366, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 178 | 0x556a14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 179 | 0x556a14 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x708, 8) | inferred |
| 180 | 0x556a18 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100009eb, 8) | exact |
| 181 | 0x556a18 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 182 | 0x556a18 | (unique, 0x10000750, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000750, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 183 | 0x556a18 | (unique, 0x10000760, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000760, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 184 | 0x556a18 | (unique, 0x10000768, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000768, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 185 | 0x556a18 | (unique, 0x100009eb, 8) = ptrsub((unique, 0x10000760, 8), (const, 0x0, 8)) | (unique, 0x100009eb, 8) | (unique, 0x10000760, 8), (const, 0x0, 8) | inferred |
| 186 | 0x556a18 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000750, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x10000750, 8), (const, 0x68, 8) | inferred |
| 187 | 0x556a18 | (unique, 0x100009fb, 8) = ptrsub((unique, 0x10000768, 8), (const, 0x68, 8)) | (unique, 0x100009fb, 8) | (unique, 0x10000768, 8), (const, 0x68, 8) | inferred |
| 188 | 0x556a18 | (unique, 0x10000b50, 8) = ptrsub((unique, 0x100009fb, 8), (const, 0x0, 8)) | (unique, 0x10000b50, 8) | (unique, 0x100009fb, 8), (const, 0x0, 8) | inferred |
| 189 | 0x556a18 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000b50, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000b50, 8), (const, 0x4, 8) | inferred |
| 190 | 0x556a1c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 191 | 0x556a1c | (unique, 0x10000778, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000778, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 192 | 0x556a1c | (unique, 0x10000a0b, 8) = ptrsub((unique, 0x10000778, 8), (const, 0x68, 8)) | (unique, 0x10000a0b, 8) | (unique, 0x10000778, 8), (const, 0x68, 8) | inferred |
| 193 | 0x556a1c | (unique, 0x10000b60, 8) = ptrsub((unique, 0x10000a0b, 8), (const, 0x0, 8)) | (unique, 0x10000b60, 8) | (unique, 0x10000a0b, 8), (const, 0x0, 8) | inferred |
| 194 | 0x556a1c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000b60, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000b60, 8), (const, 0x8, 8) | inferred |
| 195 | 0x556a20 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f400000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f400000, 4) | inferred |
| 196 | 0x556a24 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3f400000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f400000, 4) | inferred |
| 197 | 0x556a28 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x3f400000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3f400000, 4) | inferred |
| 198 | 0x556a34 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 199 | 0x556a34 | (stack, 0xfffffffffffffef8, 4) = indirect((register, 0x5000, 4), (const, 0x4e8, 4)) | (stack, 0xfffffffffffffef8, 4) | (register, 0x5000, 4), (const, 0x4e8, 4) | inferred |
| 200 | 0x556a34 | (stack, 0xfffffffffffffefc, 4) = indirect((register, 0x5020, 4), (const, 0x4e8, 4)) | (stack, 0xfffffffffffffefc, 4) | (register, 0x5020, 4), (const, 0x4e8, 4) | inferred |
| 201 | 0x556a34 | (stack, 0xffffffffffffff00, 4) = indirect((register, 0x5040, 4), (const, 0x4e8, 4)) | (stack, 0xffffffffffffff00, 4) | (register, 0x5040, 4), (const, 0x4e8, 4) | inferred |
| 202 | 0x556a34 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x4e8, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x4e8, 4) | inferred |
| 203 | 0x556a34 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4e8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4e8, 4) | inferred |
| 204 | 0x556a40 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 205 | 0x556a44 | (register, 0x5020, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5020, 4) | (unique, 0x24300, 4) | inferred |
| 206 | 0x556a48 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x37800000, 4) | inferred |
| 207 | 0x556a4c | (unique, 0x170900, 4) = float_mult((register, 0x5000, 4), (const, 0x40800000, 4)) | (unique, 0x170900, 4) | (register, 0x5000, 4), (const, 0x40800000, 4) | inferred |
| 208 | 0x556a4c | (register, 0x4028, 4) = trunc((unique, 0x170900, 4)) | (register, 0x4028, 4) | (unique, 0x170900, 4) | inferred |
| 209 | 0x556a50 | (register, 0x108, 1) = int_equal((register, 0x4028, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4028, 4), (const, 0x2, 4) | inferred |
| 210 | 0x556a54 | if ((register, 0x108, 1)) goto (ram, 0x556ab0, 1) |  | (ram, 0x556ab0, 1), (register, 0x108, 1) | inferred |
| 211 | 0x556a58 | (register, 0x108, 1) = int_equal((register, 0x4028, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4028, 4), (const, 0x1, 4) | inferred |
| 212 | 0x556a5c | if ((register, 0x108, 1)) goto (ram, 0x556acc, 1) |  | (ram, 0x556acc, 1), (register, 0x108, 1) | inferred |
| 213 | 0x556a60 | (unique, 0x31300, 1) = int_equal((register, 0x4028, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4028, 4), (const, 0x0, 4) | inferred |
| 214 | 0x556a60 | if ((unique, 0x31300, 1)) goto (ram, 0x556ae8, 1) |  | (ram, 0x556ae8, 1), (unique, 0x31300, 1) | inferred |
| 215 | 0x556a64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000036e, 8) | exact |
| 216 | 0x556a64 | (unique, 0x1000036e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000036e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 217 | 0x556a68 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 218 | 0x556a68 | (unique, 0x10000788, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000788, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 219 | 0x556a68 | (unique, 0x10000a1b, 8) = ptrsub((unique, 0x10000788, 8), (const, 0x0, 8)) | (unique, 0x10000a1b, 8) | (unique, 0x10000788, 8), (const, 0x0, 8) | inferred |
| 220 | 0x556a68 | (unique, 0x10000b70, 8) = ptrsub((unique, 0x10000a1b, 8), (const, 0x0, 8)) | (unique, 0x10000b70, 8) | (unique, 0x10000a1b, 8), (const, 0x0, 8) | inferred |
| 221 | 0x556a68 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000b70, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000b70, 8), (const, 0x18, 8) | inferred |
| 222 | 0x556a6c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 223 | 0x556a6c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 224 | 0x556a6c | (unique, 0xef00, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 225 | 0x556a6c | (unique, 0x1a2300, 8) = ptrsub((register, 0x4048, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 226 | 0x556a70 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 227 | 0x556a70 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 228 | 0x556a74 | branch((ram, 0x556af8, 1)) |  | (ram, 0x556af8, 1) | inferred |
| 229 | 0x556a78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 230 | 0x556a78 | (unique, 0x100007b0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100007b0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 231 | 0x556a78 | (unique, 0x10000a2b, 8) = ptrsub((unique, 0x100007b0, 8), (const, 0x0, 8)) | (unique, 0x10000a2b, 8) | (unique, 0x100007b0, 8), (const, 0x0, 8) | inferred |
| 232 | 0x556a78 | (unique, 0x10000b80, 8) = ptrsub((unique, 0x10000a2b, 8), (const, 0x0, 8)) | (unique, 0x10000b80, 8) | (unique, 0x10000a2b, 8), (const, 0x0, 8) | inferred |
| 233 | 0x556a78 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000b80, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000b80, 8), (const, 0x18, 8) | inferred |
| 234 | 0x556a7c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 235 | 0x556a7c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 236 | 0x556a84 | (unique, 0x10000c39, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000c39, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 237 | 0x556a84 | (unique, 0x10000c41, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x10000c41, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 238 | 0x556a84 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 239 | 0x556a84 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x10000c39, 8) | exact |
| 240 | 0x556a84 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x10000c41, 8) | exact |
| 241 | 0x556a8c | branch((ram, 0x556b50, 1)) |  | (ram, 0x556b50, 1) | inferred |
| 242 | 0x556a90 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 243 | 0x556a90 | (unique, 0x100007c8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100007c8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 244 | 0x556a90 | (unique, 0x10000a3b, 8) = ptrsub((unique, 0x100007c8, 8), (const, 0x0, 8)) | (unique, 0x10000a3b, 8) | (unique, 0x100007c8, 8), (const, 0x0, 8) | inferred |
| 245 | 0x556a90 | (unique, 0x10000b90, 8) = ptrsub((unique, 0x10000a3b, 8), (const, 0x0, 8)) | (unique, 0x10000b90, 8) | (unique, 0x10000a3b, 8), (const, 0x0, 8) | inferred |
| 246 | 0x556a90 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000b90, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000b90, 8), (const, 0x18, 8) | inferred |
| 247 | 0x556a94 | (register, 0x108, 1) = int_equal((register, 0x4028, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4028, 4), (const, 0x2, 4) | inferred |
| 248 | 0x556a98 | if ((register, 0x108, 1)) goto (ram, 0x556b34, 1) |  | (ram, 0x556b34, 1), (register, 0x108, 1) | inferred |
| 249 | 0x556a9c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 250 | 0x556a9c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 251 | 0x556aa4 | (unique, 0x10000c49, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x10000c49, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 252 | 0x556aa4 | (unique, 0x10000c51, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x10000c51, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 253 | 0x556aa4 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 254 | 0x556aa4 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x10000c49, 8) | exact |
| 255 | 0x556aa4 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x10000c51, 8) | exact |
| 256 | 0x556aac | branch((ram, 0x556b50, 1)) |  | (ram, 0x556b50, 1) | inferred |
| 257 | 0x556ab0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000038e, 8) | exact |
| 258 | 0x556ab0 | (unique, 0x1000038e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000038e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 259 | 0x556ab4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 260 | 0x556ab4 | (unique, 0x100007e8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100007e8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 261 | 0x556ab4 | (unique, 0x10000a4b, 8) = ptrsub((unique, 0x100007e8, 8), (const, 0x0, 8)) | (unique, 0x10000a4b, 8) | (unique, 0x100007e8, 8), (const, 0x0, 8) | inferred |
| 262 | 0x556ab4 | (unique, 0x10000ba0, 8) = ptrsub((unique, 0x10000a4b, 8), (const, 0x0, 8)) | (unique, 0x10000ba0, 8) | (unique, 0x10000a4b, 8), (const, 0x0, 8) | inferred |
| 263 | 0x556ab4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000ba0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000ba0, 8), (const, 0x18, 8) | inferred |
| 264 | 0x556ab8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 265 | 0x556ab8 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 266 | 0x556ac0 | (unique, 0x10000c59, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0x10000c59, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 267 | 0x556ac0 | (unique, 0x10000c61, 8) = ptrsub((register, 0x4048, 8), (const, 0x14, 8)) | (unique, 0x10000c61, 8) | (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 268 | 0x556ac0 | (register, 0x4048, 8) = piece((register, 0x404c, 4), (register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x404c, 4), (register, 0x4048, 4) | inferred |
| 269 | 0x556ac0 | (register, 0x4048, 4) = *((const, 0x1b1, 4)) | (register, 0x4048, 4) | (const, 0x1b1, 4), (unique, 0x10000c59, 8) | exact |
| 270 | 0x556ac0 | (register, 0x404c, 4) = *((const, 0x1b1, 4)) | (register, 0x404c, 4) | (const, 0x1b1, 4), (unique, 0x10000c61, 8) | exact |
| 271 | 0x556ac8 | branch((ram, 0x556b0c, 1)) |  | (ram, 0x556b0c, 1) | inferred |
| 272 | 0x556acc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000396, 8) | exact |
| 273 | 0x556acc | (unique, 0x10000396, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000396, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 274 | 0x556ad0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 275 | 0x556ad0 | (unique, 0x10000808, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000808, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 276 | 0x556ad0 | (unique, 0x10000a5b, 8) = ptrsub((unique, 0x10000808, 8), (const, 0x0, 8)) | (unique, 0x10000a5b, 8) | (unique, 0x10000808, 8), (const, 0x0, 8) | inferred |
| 277 | 0x556ad0 | (unique, 0x10000bb0, 8) = ptrsub((unique, 0x10000a5b, 8), (const, 0x0, 8)) | (unique, 0x10000bb0, 8) | (unique, 0x10000a5b, 8), (const, 0x0, 8) | inferred |
| 278 | 0x556ad0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000bb0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000bb0, 8), (const, 0x18, 8) | inferred |
| 279 | 0x556ad4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 280 | 0x556ad4 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 281 | 0x556adc | (unique, 0x10000c69, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000c69, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 282 | 0x556adc | (unique, 0x10000c71, 8) = ptrsub((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x10000c71, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 283 | 0x556adc | (register, 0x4048, 8) = piece((register, 0x404c, 4), (register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x404c, 4), (register, 0x4048, 4) | inferred |
| 284 | 0x556adc | (register, 0x4048, 4) = *((const, 0x1b1, 4)) | (register, 0x4048, 4) | (const, 0x1b1, 4), (unique, 0x10000c69, 8) | exact |
| 285 | 0x556adc | (register, 0x404c, 4) = *((const, 0x1b1, 4)) | (register, 0x404c, 4) | (const, 0x1b1, 4), (unique, 0x10000c71, 8) | exact |
| 286 | 0x556ae4 | branch((ram, 0x556b0c, 1)) |  | (ram, 0x556b0c, 1) | inferred |
| 287 | 0x556ae8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003a6, 8) | exact |
| 288 | 0x556ae8 | (unique, 0x100003a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003a6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 289 | 0x556aec | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 290 | 0x556aec | (unique, 0x10000820, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000820, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 291 | 0x556aec | (unique, 0x10000a6b, 8) = ptrsub((unique, 0x10000820, 8), (const, 0x0, 8)) | (unique, 0x10000a6b, 8) | (unique, 0x10000820, 8), (const, 0x0, 8) | inferred |
| 292 | 0x556aec | (unique, 0x10000bc0, 8) = ptrsub((unique, 0x10000a6b, 8), (const, 0x0, 8)) | (unique, 0x10000bc0, 8) | (unique, 0x10000a6b, 8), (const, 0x0, 8) | inferred |
| 293 | 0x556aec | (unique, 0xc200, 8) = ptrsub((unique, 0x10000bc0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000bc0, 8), (const, 0x18, 8) | inferred |
| 294 | 0x556af0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000830, 8) | exact |
| 295 | 0x556af0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 296 | 0x556af0 | (unique, 0x10000830, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000830, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 297 | 0x556af0 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 298 | 0x556af4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 299 | 0x556af4 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 300 | 0x556af8 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 301 | 0x556af8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 302 | 0x556af8 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 303 | 0x556af8 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 304 | 0x556af8 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 305 | 0x556afc | (register, 0x5020, 4) = float_neg((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 306 | 0x556b00 | (register, 0x5040, 4) = float_neg((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 307 | 0x556b04 | (stack, 0xfffffffffffffee8, 8) = piece((stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee8, 4)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee8, 4) | inferred |
| 308 | 0x556b04 | (stack, 0xfffffffffffffeec, 4) = copy((register, 0x5020, 4)) | (stack, 0xfffffffffffffeec, 4) | (register, 0x5020, 4) | inferred |
| 309 | 0x556b04 | (stack, 0xfffffffffffffee8, 4) = copy((register, 0x5000, 4)) | (stack, 0xfffffffffffffee8, 4) | (register, 0x5000, 4) | inferred |
| 310 | 0x556b0c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 311 | 0x556b0c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 312 | 0x556b0c | (stack, 0xfffffffffffffee8, 8) = phi((stack, 0xfffffffffffffee8, 8), (register, 0x4048, 8), (register, 0x4048, 8)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (register, 0x4048, 8), (register, 0... | inferred |
| 313 | 0x556b0c | (stack, 0xfffffffffffffef0, 4) = phi((register, 0x5040, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (stack, 0xfffffffffffffef0, 4) | (register, 0x5040, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 314 | 0x556b0c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x708, 8) | inferred |
| 315 | 0x556b28 | (register, 0x4020, 4) = copy((const, 0x33, 4)) | (register, 0x4020, 4) | (const, 0x33, 4) | inferred |
| 316 | 0x556b30 | branch((ram, 0x556b70, 1)) |  | (ram, 0x556b70, 1) | inferred |
| 317 | 0x556b34 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000850, 8) | exact |
| 318 | 0x556b34 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 319 | 0x556b34 | (unique, 0x10000850, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000850, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 320 | 0x556b34 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 321 | 0x556b38 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 322 | 0x556b38 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 323 | 0x556b3c | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 324 | 0x556b3c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 325 | 0x556b3c | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 326 | 0x556b3c | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 327 | 0x556b40 | (register, 0x5020, 4) = float_neg((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 328 | 0x556b44 | (register, 0x5040, 4) = float_neg((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 329 | 0x556b48 | (stack, 0xfffffffffffffee8, 8) = piece((stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee8, 4)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee8, 4) | inferred |
| 330 | 0x556b48 | (stack, 0xfffffffffffffeec, 4) = copy((register, 0x5020, 4)) | (stack, 0xfffffffffffffeec, 4) | (register, 0x5020, 4) | inferred |
| 331 | 0x556b48 | (stack, 0xfffffffffffffee8, 4) = copy((register, 0x5000, 4)) | (stack, 0xfffffffffffffee8, 4) | (register, 0x5000, 4) | inferred |
| 332 | 0x556b50 | (stack, 0xfffffffffffffee8, 8) = phi((stack, 0xfffffffffffffee8, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (register, 0x4040, 8), (register, 0... | inferred |
| 333 | 0x556b50 | (stack, 0xfffffffffffffef0, 4) = phi((register, 0x5040, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (stack, 0xfffffffffffffef0, 4) | (register, 0x5040, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 334 | 0x556b54 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 335 | 0x556b54 | (unique, 0x100003ce, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100003ce, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 336 | 0x556b54 | (unique, 0x100003d6, 8) = ptrsub((unique, 0x100003ce, 8), (const, 0x0, 8)) | (unique, 0x100003d6, 8) | (unique, 0x100003ce, 8), (const, 0x0, 8) | inferred |
| 337 | 0x556b54 | (unique, 0x10000c89, 8) = (unique, 0x10000c81, 8) + (const, 0x4, 8) | (unique, 0x10000c89, 8) | (unique, 0x10000c81, 8), (const, 0x4, 8) | exact |
| 338 | 0x556b54 | (unique, 0x10000c81, 8) = cast((unique, 0x100003d6, 8)) | (unique, 0x10000c81, 8) | (unique, 0x100003d6, 8) | inferred |
| 339 | 0x556b54 | (unique, 0xc000, 8) = cast((unique, 0x10000c89, 8)) | (unique, 0xc000, 8) | (unique, 0x10000c89, 8) | inferred |
| 340 | 0x556b60 | (unique, 0x10000c99, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (unique, 0x10000c99, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 341 | 0x556b60 | (register, 0x4000, 8) = cast((unique, 0x10000c99, 8)) | (register, 0x4000, 8) | (unique, 0x10000c99, 8) | inferred |
| 342 | 0x556b64 | (unique, 0x10000c91, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef8, 8)) | (unique, 0x10000c91, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef8, 8) | inferred |
| 343 | 0x556b64 | (register, 0x4010, 8) = cast((unique, 0x10000c91, 8)) | (register, 0x4010, 8) | (unique, 0x10000c91, 8) | inferred |
| 344 | 0x556b68 | (register, 0x4018, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee8, 8)) | (register, 0x4018, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee8, 8) | inferred |
| 345 | 0x556b70 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 346 | 0x556b70 | (register, 0x4028, 4) = phi((register, 0x4028, 4), (register, 0x4028, 4)) | (register, 0x4028, 4) | (register, 0x4028, 4), (register, 0x4028, 4) | inferred |
| 347 | 0x556b70 | (register, 0x4020, 4) = phi((unique, 0x48f00, 4), (register, 0x4020, 4)) | (register, 0x4020, 4) | (unique, 0x48f00, 4), (register, 0x4020, 4) | inferred |
| 348 | 0x556b70 | (stack, 0xfffffffffffffee8, 8) = phi((stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8) | inferred |
| 349 | 0x556b70 | (stack, 0xfffffffffffffef0, 4) = phi((stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4) | inferred |
| 350 | 0x556b70 | (stack, 0xfffffffffffffef8, 4) = phi((register, 0x5000, 4), (stack, 0xfffffffffffffef8, 4)) | (stack, 0xfffffffffffffef8, 4) | (register, 0x5000, 4), (stack, 0xfffffffffffffef8, 4) | inferred |
| 351 | 0x556b70 | (stack, 0xfffffffffffffefc, 4) = phi((register, 0x5020, 4), (stack, 0xfffffffffffffefc, 4)) | (stack, 0xfffffffffffffefc, 4) | (register, 0x5020, 4), (stack, 0xfffffffffffffefc, 4) | inferred |
| 352 | 0x556b70 | (stack, 0xffffffffffffff00, 4) = phi((register, 0x5040, 4), (stack, 0xffffffffffffff00, 4)) | (stack, 0xffffffffffffff00, 4) | (register, 0x5040, 4), (stack, 0xffffffffffffff00, 4) | inferred |
| 353 | 0x556b70 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 354 | 0x556b70 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 355 | 0x556b7c | (ram, 0x322ed0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (unique, 0x10000ca1, 8), (const, 0x42480000, 4), (const, 0x0, 4), (register, 0x4020, 4), (register, 0x4028, 1), (const, 0x0, 4), (const, 0x0, 8), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x322ed0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 356 | 0x556b7c | (register, 0x4028, 1) = subpiece((register, 0x4028, 4), (const, 0x0, 4)) | (register, 0x4028, 1) | (register, 0x4028, 4), (const, 0x0, 4) | inferred |
| 357 | 0x556b7c | (stack, 0xfffffffffffffee8, 8) = indirect((stack, 0xfffffffffffffee8, 8), (const, 0x441, 4)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (const, 0x441, 4) | inferred |
| 358 | 0x556b7c | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x441, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x441, 4) | inferred |
| 359 | 0x556b7c | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x441, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x441, 4) | inferred |
| 360 | 0x556b7c | (stack, 0xfffffffffffffefc, 4) = indirect((stack, 0xfffffffffffffefc, 4), (const, 0x441, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (const, 0x441, 4) | inferred |
| 361 | 0x556b7c | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x441, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x441, 4) | inferred |
| 362 | 0x556b7c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x441, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x441, 4) | inferred |
| 363 | 0x556b7c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x441, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x441, 4) | inferred |
| 364 | 0x556b7c | (unique, 0x10000ca1, 8) = cast((register, 0x4018, 8)) | (unique, 0x10000ca1, 8) | (register, 0x4018, 8) | inferred |
| 365 | 0x556b80 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 366 | 0x556b84 | (unique, 0x10000ca9, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (unique, 0x10000ca9, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 367 | 0x556b84 | (unique, 0x23700, 8) = cast((unique, 0x10000ca9, 8)) | (unique, 0x23700, 8) | (unique, 0x10000ca9, 8) | inferred |
| 368 | 0x556b88 | (unique, 0x10000cb1, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x10000cb1, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 369 | 0x556b88 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000cb1, 8), (const, 0x0, 4)) | (unique, 0x23700, 8) | (unique, 0x10000cb1, 8), (const, 0x0, 4) | inferred |
| 370 | 0x556b8c | (ram, 0x3311a0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x3311a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 371 | 0x556b8c | (stack, 0xfffffffffffffee8, 8) = indirect((stack, 0xfffffffffffffee8, 8), (const, 0x458, 4)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (const, 0x458, 4) | inferred |
| 372 | 0x556b8c | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x458, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x458, 4) | inferred |
| 373 | 0x556b8c | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x458, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x458, 4) | inferred |
| 374 | 0x556b8c | (stack, 0xfffffffffffffefc, 4) = indirect((stack, 0xfffffffffffffefc, 4), (const, 0x458, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (const, 0x458, 4) | inferred |
| 375 | 0x556b8c | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x458, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x458, 4) | inferred |
| 376 | 0x556b8c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x458, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x458, 4) | inferred |
| 377 | 0x556b8c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x458, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x458, 4) | inferred |
| 378 | 0x556b90 | (unique, 0x10000cb9, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (unique, 0x10000cb9, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 379 | 0x556b90 | (unique, 0x23700, 8) = cast((unique, 0x10000cb9, 8)) | (unique, 0x23700, 8) | (unique, 0x10000cb9, 8) | inferred |
| 380 | 0x556b94 | (ram, 0x322d20, 8)((unique, 0x23700, 8)) |  | (ram, 0x322d20, 8), (unique, 0x23700, 8) | inferred |
| 381 | 0x556b94 | (stack, 0xfffffffffffffee8, 8) = indirect((stack, 0xfffffffffffffee8, 8), (const, 0x461, 4)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (const, 0x461, 4) | inferred |
| 382 | 0x556b94 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x461, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x461, 4) | inferred |
| 383 | 0x556b94 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x461, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x461, 4) | inferred |
| 384 | 0x556b94 | (stack, 0xfffffffffffffefc, 4) = indirect((stack, 0xfffffffffffffefc, 4), (const, 0x461, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (const, 0x461, 4) | inferred |
| 385 | 0x556b94 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x461, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x461, 4) | inferred |
| 386 | 0x556b94 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x461, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x461, 4) | inferred |
| 387 | 0x556b94 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x461, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x461, 4) | inferred |
| 388 | 0x556b9c | (unique, 0x1000066e, 1) = int_equal((unique, 0x10000687, 8), (const, 0x0, 8)) | (unique, 0x1000066e, 1) | (unique, 0x10000687, 8), (const, 0x0, 8) | inferred |
| 389 | 0x556b9c | if ((unique, 0x1000066e, 1)) goto (ram, 0x556f60, 1) |  | (ram, 0x556f60, 1), (unique, 0x1000066e, 1) | inferred |
| 390 | 0x556b9c | (unique, 0x10000666, 8) = phi((unique, 0x23700, 8), (register, 0x4008, 8)) | (unique, 0x10000666, 8) | (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 391 | 0x556b9c | (unique, 0x1000066f, 8) = phi((stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8)) | (unique, 0x1000066f, 8) | (stack, 0xfffffffffffffee8, 8), (stack, 0xfffffffffffffee8, 8) | inferred |
| 392 | 0x556b9c | (unique, 0x10000677, 4) = phi((stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)) | (unique, 0x10000677, 4) | (stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4) | inferred |
| 393 | 0x556b9c | (unique, 0x1000067b, 4) = phi((stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)) | (unique, 0x1000067b, 4) | (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4) | inferred |
| 394 | 0x556b9c | (unique, 0x1000067f, 4) = phi((stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)) | (unique, 0x1000067f, 4) | (stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4) | inferred |
| 395 | 0x556b9c | (unique, 0x10000683, 4) = phi((stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)) | (unique, 0x10000683, 4) | (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4) | inferred |
| 396 | 0x556b9c | (unique, 0x10000687, 8) = phi((unique, 0x10000c79, 8), (register, 0x40a8, 8)) | (unique, 0x10000687, 8) | (unique, 0x10000c79, 8), (register, 0x40a8, 8) | inferred |
| 397 | 0x556b9c | (unique, 0x1000068f, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (unique, 0x1000068f, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 398 | 0x556b9c | (unique, 0x10000c79, 8) = copy((stack, 0xffffffffffffffa8, 8)) | (unique, 0x10000c79, 8) | (stack, 0xffffffffffffffa8, 8) | inferred |
| 399 | 0x556ba0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 400 | 0x556ba0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000687, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (unique, 0x10000687, 8), (const, 0x5a0, 8) | inferred |
| 401 | 0x556ba4 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0x10000426, 8) | exact |
| 402 | 0x556ba4 | (unique, 0x10000426, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000426, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 403 | 0x556ba8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 404 | 0x556ba8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000d19, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (unique, 0x10000d19, 8), (const, 0x30, 8) | inferred |
| 405 | 0x556ba8 | (unique, 0x10000d19, 8) = cast((unique, 0x10000666, 8)) | (unique, 0x10000d19, 8) | (unique, 0x10000666, 8) | inferred |
| 406 | 0x556bac | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4010, 8) | inferred |
| 407 | 0x556bb0 | if ((register, 0x108, 1)) goto (ram, 0x556bd8, 1) |  | (ram, 0x556bd8, 1), (register, 0x108, 1) | inferred |
| 408 | 0x556bb4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 409 | 0x556bb4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000687, 8), (const, 0x5a8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000687, 8), (const, 0x5a8, 8) | inferred |
| 410 | 0x556bb8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4010, 8) | inferred |
| 411 | 0x556bbc | if ((register, 0x108, 1)) goto (ram, 0x556bd8, 1) |  | (ram, 0x556bd8, 1), (register, 0x108, 1) | inferred |
| 412 | 0x556bc0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 413 | 0x556bc0 | (unique, 0x1000043e, 8) = ptrsub((unique, 0x10000687, 8), (const, 0x5a8, 8)) | (unique, 0x1000043e, 8) | (unique, 0x10000687, 8), (const, 0x5a8, 8) | inferred |
| 414 | 0x556bc0 | (unique, 0xc200, 8) = ptradd((unique, 0x1000043e, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000043e, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 415 | 0x556bc4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4010, 8) | inferred |
| 416 | 0x556bc8 | if ((register, 0x108, 1)) goto (ram, 0x556bd8, 1) |  | (ram, 0x556bd8, 1), (register, 0x108, 1) | inferred |
| 417 | 0x556bcc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 418 | 0x556bcc | (unique, 0x1000044e, 8) = ptrsub((unique, 0x10000687, 8), (const, 0x5a8, 8)) | (unique, 0x1000044e, 8) | (unique, 0x10000687, 8), (const, 0x5a8, 8) | inferred |
| 419 | 0x556bcc | (unique, 0xc200, 8) = ptradd((unique, 0x1000044e, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000044e, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 420 | 0x556bd0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4010, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4010, 8) | inferred |
| 421 | 0x556bd4 | if ((register, 0x108, 1)) goto (ram, 0x556f60, 1) |  | (ram, 0x556f60, 1), (register, 0x108, 1) | inferred |
| 422 | 0x556be4 | (ram, 0x329860, 8)((unique, 0x1000025e, 8), (const, 0x10, 4), (unique, 0x10000d21, 8)) |  | (ram, 0x329860, 8), (unique, 0x1000025e, 8), (const, 0x10, 4), (uni... | inferred |
| 423 | 0x556be4 | (stack, 0xfffffffffffffee8, 8) = indirect((unique, 0x1000066f, 8), (const, 0x118, 4)) | (stack, 0xfffffffffffffee8, 8) | (unique, 0x1000066f, 8), (const, 0x118, 4) | inferred |
| 424 | 0x556be4 | (stack, 0xfffffffffffffef0, 4) = indirect((unique, 0x10000677, 4), (const, 0x118, 4)) | (stack, 0xfffffffffffffef0, 4) | (unique, 0x10000677, 4), (const, 0x118, 4) | inferred |
| 425 | 0x556be4 | (stack, 0xfffffffffffffef8, 4) = indirect((unique, 0x1000067b, 4), (const, 0x118, 4)) | (stack, 0xfffffffffffffef8, 4) | (unique, 0x1000067b, 4), (const, 0x118, 4) | inferred |
| 426 | 0x556be4 | (stack, 0xfffffffffffffefc, 4) = indirect((unique, 0x1000067f, 4), (const, 0x118, 4)) | (stack, 0xfffffffffffffefc, 4) | (unique, 0x1000067f, 4), (const, 0x118, 4) | inferred |
| 427 | 0x556be4 | (stack, 0xffffffffffffff00, 4) = indirect((unique, 0x10000683, 4), (const, 0x118, 4)) | (stack, 0xffffffffffffff00, 4) | (unique, 0x10000683, 4), (const, 0x118, 4) | inferred |
| 428 | 0x556be4 | (ram, 0xcdc558, 4) = indirect((unique, 0x1000068f, 4), (const, 0x118, 4)) | (ram, 0xcdc558, 4) | (unique, 0x1000068f, 4), (const, 0x118, 4) | inferred |
| 429 | 0x556be4 | (unique, 0x1000025e, 8) = ptrsub((const, 0x0, 8), (const, 0xd8c180, 8)) | (unique, 0x1000025e, 8) | (const, 0x0, 8), (const, 0xd8c180, 8) | inferred |
| 430 | 0x556be4 | (unique, 0x10000d21, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000d21, 8) | (register, 0x4010, 8) | inferred |
| 431 | 0x556be8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x1000045e, 8) | exact |
| 432 | 0x556be8 | (unique, 0x1000045e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000045e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 433 | 0x556bf0 | (register, 0x4000, 1) = (ram, 0x321780, 8)((unique, 0x10000d29, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x321780, 8), (unique, 0x10000d29, 8), (register, 0x4008, 8) | inferred |
| 434 | 0x556bf0 | (stack, 0xfffffffffffffee8, 8) = indirect((stack, 0xfffffffffffffee8, 8), (const, 0x11d, 4)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (const, 0x11d, 4) | inferred |
| 435 | 0x556bf0 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x11d, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x11d, 4) | inferred |
| 436 | 0x556bf0 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x11d, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x11d, 4) | inferred |
| 437 | 0x556bf0 | (stack, 0xfffffffffffffefc, 4) = indirect((stack, 0xfffffffffffffefc, 4), (const, 0x11d, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (const, 0x11d, 4) | inferred |
| 438 | 0x556bf0 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x11d, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x11d, 4) | inferred |
| 439 | 0x556bf0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x11d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x11d, 4) | inferred |
| 440 | 0x556bf0 | (unique, 0x10000d29, 8) = cast((unique, 0x10000666, 8)) | (unique, 0x10000d29, 8) | (unique, 0x10000666, 8) | inferred |
| 441 | 0x556bf4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x10000466, 8) | exact |
| 442 | 0x556bf4 | (unique, 0x10000466, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000466, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 443 | 0x556bf8 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 444 | 0x556bf8 | if ((unique, 0x30c00, 1)) goto (ram, 0x556ccc, 1) |  | (ram, 0x556ccc, 1), (unique, 0x30c00, 1) | inferred |
| 445 | 0x556c00 | (ram, 0x319860, 8)((unique, 0x10000d41, 8), (register, 0x4008, 8)) |  | (ram, 0x319860, 8), (unique, 0x10000d41, 8), (register, 0x4008, 8) | inferred |
| 446 | 0x556c00 | (stack, 0xfffffffffffffee8, 8) = indirect((stack, 0xfffffffffffffee8, 8), (const, 0x127, 4)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (const, 0x127, 4) | inferred |
| 447 | 0x556c00 | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x127, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x127, 4) | inferred |
| 448 | 0x556c00 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x127, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x127, 4) | inferred |
| 449 | 0x556c00 | (stack, 0xfffffffffffffefc, 4) = indirect((stack, 0xfffffffffffffefc, 4), (const, 0x127, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (const, 0x127, 4) | inferred |
| 450 | 0x556c00 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x127, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x127, 4) | inferred |
| 451 | 0x556c00 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x127, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x127, 4) | inferred |
| 452 | 0x556c00 | (unique, 0x10000d41, 8) = cast((unique, 0x10000666, 8)) | (unique, 0x10000d41, 8) | (unique, 0x10000666, 8) | inferred |
| 453 | 0x556c04 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x1000046e, 8) | exact |
| 454 | 0x556c04 | (unique, 0x1000046e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000046e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 455 | 0x556c0c | (register, 0x4000, 4) = (ram, 0x322700, 8)((unique, 0x10000d49, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x322700, 8), (unique, 0x10000d49, 8), (register, 0x4008, 8) | inferred |
| 456 | 0x556c0c | (stack, 0xfffffffffffffee8, 8) = indirect((stack, 0xfffffffffffffee8, 8), (const, 0x12c, 4)) | (stack, 0xfffffffffffffee8, 8) | (stack, 0xfffffffffffffee8, 8), (const, 0x12c, 4) | inferred |
| 457 | 0x556c0c | (stack, 0xfffffffffffffef0, 4) = indirect((stack, 0xfffffffffffffef0, 4), (const, 0x12c, 4)) | (stack, 0xfffffffffffffef0, 4) | (stack, 0xfffffffffffffef0, 4), (const, 0x12c, 4) | inferred |
| 458 | 0x556c0c | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x12c, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x12c, 4) | inferred |
| 459 | 0x556c0c | (stack, 0xfffffffffffffefc, 4) = indirect((stack, 0xfffffffffffffefc, 4), (const, 0x12c, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (const, 0x12c, 4) | inferred |
| 460 | 0x556c0c | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x12c, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x12c, 4) | inferred |
| 461 | 0x556c0c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x12c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x12c, 4) | inferred |
| 462 | 0x556c0c | (unique, 0x10000d49, 8) = cast((unique, 0x10000666, 8)) | (unique, 0x10000d49, 8) | (unique, 0x10000666, 8) | inferred |
| 463 | 0x556c10 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 464 | 0x556c10 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000d51, 8), (const, 0x42, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000d51, 8), (const, 0x42, 8) | inferred |
| 465 | 0x556c10 | (unique, 0x10000d51, 8) = cast((unique, 0x10000666, 8)) | (unique, 0x10000d51, 8) | (unique, 0x10000666, 8) | inferred |
| 466 | 0x556c14 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000047e, 8) | exact |
| 467 | 0x556c14 | (unique, 0x1000047e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000047e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 468 | 0x556c1c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x35, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x35, 1) | inferred |
| 469 | 0x556c20 | if ((register, 0x108, 1)) goto (ram, 0x556ce4, 1) |  | (ram, 0x556ce4, 1), (register, 0x108, 1) | inferred |
| 470 | 0x556c24 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x584, 8) | inferred |
| 471 | 0x556c28 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000e11, 8) | exact |
| 472 | 0x556c28 | (unique, 0x10000e11, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000e11, 8) | (unique, 0x23700, 8) | inferred |
| 473 | 0x556c2c | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0xfffffffffffffffe, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffffe, 8) | inferred |
| 474 | 0x556c30 | *((unique, 0x10000e19, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000e19, 8), (register, 0x4048, 8) | exact |
| 475 | 0x556c30 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x14a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x14a, 4) | inferred |
| 476 | 0x556c30 | (unique, 0x10000e19, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000e19, 8) | (unique, 0x23700, 8) | inferred |
| 477 | 0x556c34 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000486, 8) | exact |
| 478 | 0x556c34 | (unique, 0x10000486, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000486, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 479 | 0x556c38 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 480 | 0x556c3c | (unique, 0x10000888, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x10000888, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 481 | 0x556c3c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000888, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000888, 8), (const, 0x8, 8) | inferred |
| 482 | 0x556c40 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000e21, 8) | exact |
| 483 | 0x556c40 | (unique, 0x10000e21, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000e21, 8) | (unique, 0x23700, 8) | inferred |
| 484 | 0x556c44 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x10000e29, 8) | exact |
| 485 | 0x556c44 | (unique, 0x10000e29, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000e29, 8) | (unique, 0x23700, 8) | inferred |
| 486 | 0x556c48 | (register, 0x4050, 8) = int_and((register, 0x4050, 8), (const, 0xfffffffffffffffd, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffd, 8) | inferred |
| 487 | 0x556c4c | *((unique, 0x10000e31, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0x10000e31, 8), (register, 0x4058, 8) | exact |
| 488 | 0x556c4c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x161, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x161, 4) | inferred |
| 489 | 0x556c4c | (unique, 0x10000e31, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000e31, 8) | (unique, 0x23700, 8) | inferred |
| 490 | 0x556c50 | *((unique, 0x10000e39, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0x10000e39, 8), (register, 0x4050, 8) | exact |
| 491 | 0x556c50 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x163, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x163, 4) | inferred |
| 492 | 0x556c50 | (unique, 0x10000e39, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000e39, 8) | (unique, 0x23700, 8) | inferred |
| 493 | 0x556c54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000048e, 8) | exact |
| 494 | 0x556c54 | (unique, 0x1000048e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000048e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 495 | 0x556c58 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 496 | 0x556c5c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000e41, 8) | exact |
| 497 | 0x556c5c | (unique, 0x10000e41, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000e41, 8) | (unique, 0x23700, 8) | inferred |
| 498 | 0x556c60 | (unique, 0x100008a0, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x100008a0, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 499 | 0x556c60 | (unique, 0x23700, 8) = ptrsub((unique, 0x100008a0, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100008a0, 8), (const, 0x8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -304 | local_130 | undefined1 | local | 0 | 0 | 0 |
| -296 | local_128 | undefined1 | local | 0 | 0 | 0 |
| -280 | local_118 | undefined8 | local | 0 | 0 | 0 |
| -272 | local_110 | undefined4 | local | 0 | 0 | 0 |
| -264 | local_108 | undefined4 | local | 0 | 0 | 0 |
| -256 | local_100 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 63 | **Edges:** 95

```mermaid
flowchart TD
    BB0["Block 0\n0x5568b4\n0x5568f4"]
    BB1["Block 1\n0x556984\n0x556998"]
    BB2["Block 2\n0x5569e4\n0x5569f8"]
    BB3["Block 3\n0x5569fc\n0x556a08"]
    BB4["Block 4\n0x556a0c\n0x556a54"]
    BB5["Block 5\n0x556ab0\n0x556ac8"]
    BB6["Block 6\n0x556a58\n0x556a5c"]
    BB7["Block 7\n0x556acc\n0x556ae4"]
    BB8["Block 8\n0x556a60\n0x556a60"]
    BB9["Block 9\n0x556ae8\n0x556af4"]
    BB10["Block 10\n0x556a64\n0x556a74"]
    BB11["Block 11\n0x556af8\n0x556b08"]
    BB12["Block 12\n0x556b0c\n0x556b30"]
    BB13["Block 13\n0x55699c\n0x5569cc"]
    BB14["Block 14\n0x556a78\n0x556a8c"]
    BB15["Block 15\n0x5569d0\n0x5569d0"]
    BB16["Block 16\n0x556a90\n0x556a98"]
    BB17["Block 17\n0x556a9c\n0x556aac"]
    BB18["Block 18\n0x556b34\n0x556b38"]
    BB19["Block 19\n0x5569d4\n0x5569e0"]
    BB20["Block 20\n0x556b3c\n0x556b4c"]
    BB21["Block 21\n0x556b50\n0x556b6c"]
    BB22["Block 22\n0x556b70\n0x556b9c"]
    BB23["Block 23\n0x5568f8\n0x556934"]
    BB24["Block 24\n0x556938\n0x55696c"]
    BB25["Block 25\n0x556970\n0x55697c"]
    BB26["Block 26\n0x556b9c\n0x556b9c"]
    BB27["Block 27\n0x556ba0\n0x556bb0"]
    BB28["Block 28\n0x556bb4\n0x556bbc"]
    BB29["Block 29\n0x556bc0\n0x556bc8"]
    BB30["Block 30\n0x556bcc\n0x556bd4"]
    BB31["Block 31\n0x556bd8\n0x556bf8"]
    BB32["Block 32\n0x556ccc\n0x556cd0"]
    BB33["Block 33\n0x556cd4\n0x556ce0"]
    BB34["Block 34\n0x556bfc\n0x556c20"]
    BB35["Block 35\n0x556ce4\n0x556cec"]
    BB36["Block 36\n0x556cf0\n0x556cf0"]
    BB37["Block 37\n0x556cf4\n0x556d20"]
    BB38["Block 38\n0x556d24\n0x556d34"]
    BB39["Block 39\n0x556d38\n0x556d3c"]
    BB40["Block 40\n0x556e68\n0x556e74"]
    BB41["Block 41\n0x556e78\n0x556eb8"]
    BB42["Block 42\n0x556d40\n0x556d48"]
    BB43["Block 43\n0x556d4c\n0x556d50"]
    BB44["Block 44\n0x556d54\n0x556d64"]
    BB45["Block 45\n0x556d68\n0x556db0"]
    BB46["Block 46\n0x556ebc\n0x556ee0"]
    BB47["Block 47\n0x556e44\n0x556e48"]
    BB48["Block 48\n0x556e4c\n0x556e54"]
    BB49["Block 49\n0x556ee8\n0x556ee8"]
    BB50["Block 50\n0x556e58\n0x556e64"]
    BB51["Block 51\n0x556eec\n0x556f40"]
    BB52["Block 52\n0x556c24\n0x556ca0"]
    BB53["Block 53\n0x556db4\n0x556de8"]
    BB54["Block 54\n0x556dec\n0x556df0"]
    BB55["Block 55\n0x556ca4\n0x556cc4"]
    BB56["Block 56\n0x556df0\n0x556df0"]
    BB57["Block 57\n0x556df4\n0x556e28"]
    BB58["Block 58\n0x556e2c\n0x556e34"]
    BB59["Block 59\n0x556e38\n0x556e40"]
    BB60["Block 60\n0x556f44\n0x556f4c"]
    BB61["Block 61\n0x556f50\n0x556f5c"]
    BB62["Block 62\n0x556f60\n0x556f80"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB23
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB13
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB12
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB12
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB22
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB21
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB19
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB21
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB26
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB62
    BB27 -->|"branch false"| BB31
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB62
    BB31 -->|"branch false"| BB34
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB62
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB62
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB52
    BB35 -->|"branch false"| BB47
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB54
    BB37 -->|"branch false"| BB46
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB40
    BB39 -->|"branch false"| BB42
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB46
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB46
    BB42 -->|"branch false"| BB46
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB46
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"fallthrough"| BB56
    BB47 -->|"branch false"| BB51
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB50
    BB49 -->|"fallthrough"| BB51
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"fallthrough"| BB60
    BB52 -->|"branch false"| BB55
    BB52 -->|"branch true"| BB53
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"fallthrough"| BB56
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"branch false"| BB60
    BB56 -->|"branch true"| BB57
    BB57 -->|"branch false"| BB59
    BB57 -->|"branch true"| BB58
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"fallthrough"| BB62
    BB60 -->|"branch false"| BB62
    BB60 -->|"branch true"| BB61
    BB61 -->|"fallthrough"| BB62
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5568b4 | 0x5568f4 | 0 | 2 |
| 1 | 0x556984 | 0x556998 | 1 | 2 |
| 2 | 0x5569e4 | 0x5569f8 | 1 | 2 |
| 3 | 0x5569fc | 0x556a08 | 1 | 1 |
| 4 | 0x556a0c | 0x556a54 | 2 | 2 |
| 5 | 0x556ab0 | 0x556ac8 | 1 | 1 |
| 6 | 0x556a58 | 0x556a5c | 1 | 2 |
| 7 | 0x556acc | 0x556ae4 | 1 | 1 |
| 8 | 0x556a60 | 0x556a60 | 1 | 2 |
| 9 | 0x556ae8 | 0x556af4 | 1 | 1 |
| 10 | 0x556a64 | 0x556a74 | 1 | 1 |
| 11 | 0x556af8 | 0x556b08 | 2 | 1 |
| 12 | 0x556b0c | 0x556b30 | 3 | 1 |
| 13 | 0x55699c | 0x5569cc | 1 | 2 |
| 14 | 0x556a78 | 0x556a8c | 1 | 1 |
| 15 | 0x5569d0 | 0x5569d0 | 1 | 2 |
| 16 | 0x556a90 | 0x556a98 | 1 | 2 |
| 17 | 0x556a9c | 0x556aac | 1 | 1 |
| 18 | 0x556b34 | 0x556b38 | 1 | 1 |
| 19 | 0x5569d4 | 0x5569e0 | 1 | 1 |
| 20 | 0x556b3c | 0x556b4c | 2 | 1 |
| 21 | 0x556b50 | 0x556b6c | 3 | 1 |
| 22 | 0x556b70 | 0x556b9c | 2 | 1 |
| 23 | 0x5568f8 | 0x556934 | 1 | 2 |
| 24 | 0x556938 | 0x55696c | 1 | 1 |
| 25 | 0x556970 | 0x55697c | 2 | 1 |
| 26 | 0x556b9c | 0x556b9c | 2 | 2 |
| 27 | 0x556ba0 | 0x556bb0 | 1 | 2 |
| 28 | 0x556bb4 | 0x556bbc | 1 | 2 |
| 29 | 0x556bc0 | 0x556bc8 | 1 | 2 |
| 30 | 0x556bcc | 0x556bd4 | 1 | 2 |
| 31 | 0x556bd8 | 0x556bf8 | 4 | 2 |
| 32 | 0x556ccc | 0x556cd0 | 1 | 2 |
| 33 | 0x556cd4 | 0x556ce0 | 1 | 1 |
| 34 | 0x556bfc | 0x556c20 | 1 | 2 |
| 35 | 0x556ce4 | 0x556cec | 1 | 2 |
| 36 | 0x556cf0 | 0x556cf0 | 1 | 2 |
| 37 | 0x556cf4 | 0x556d20 | 1 | 2 |
| 38 | 0x556d24 | 0x556d34 | 1 | 2 |
| 39 | 0x556d38 | 0x556d3c | 1 | 2 |
| 40 | 0x556e68 | 0x556e74 | 2 | 2 |
| 41 | 0x556e78 | 0x556eb8 | 1 | 1 |
| 42 | 0x556d40 | 0x556d48 | 1 | 2 |
| 43 | 0x556d4c | 0x556d50 | 1 | 2 |
| 44 | 0x556d54 | 0x556d64 | 1 | 2 |
| 45 | 0x556d68 | 0x556db0 | 1 | 1 |
| 46 | 0x556ebc | 0x556ee0 | 7 | 1 |
| 47 | 0x556e44 | 0x556e48 | 1 | 2 |
| 48 | 0x556e4c | 0x556e54 | 1 | 2 |
| 49 | 0x556ee8 | 0x556ee8 | 1 | 1 |
| 50 | 0x556e58 | 0x556e64 | 1 | 1 |
| 51 | 0x556eec | 0x556f40 | 3 | 1 |
| 52 | 0x556c24 | 0x556ca0 | 1 | 2 |
| 53 | 0x556db4 | 0x556de8 | 1 | 1 |
| 54 | 0x556dec | 0x556df0 | 2 | 1 |
| 55 | 0x556ca4 | 0x556cc4 | 1 | 1 |
| 56 | 0x556df0 | 0x556df0 | 3 | 2 |
| 57 | 0x556df4 | 0x556e28 | 1 | 2 |
| 58 | 0x556e2c | 0x556e34 | 1 | 1 |
| 59 | 0x556e38 | 0x556e40 | 2 | 1 |
| 60 | 0x556f44 | 0x556f4c | 2 | 2 |
| 61 | 0x556f50 | 0x556f5c | 1 | 1 |
| 62 | 0x556f60 | 0x556f80 | 7 | 0 |

## Assembly CFG

**Basic Blocks:** 64 | **Edges:** 99

```mermaid
flowchart TD
    BB0["Block 0\n0x5568b4\n0x5568f7"]
    BB1["Block 1\n0x5568f8\n0x556937"]
    BB2["Block 2\n0x556938\n0x55696f"]
    BB3["Block 3\n0x556970\n0x55697f"]
    BB4["Block 4\n0x556980\n0x556983"]
    BB5["Block 5\n0x556984\n0x55699b"]
    BB6["Block 6\n0x55699c\n0x5569cf"]
    BB7["Block 7\n0x5569d0\n0x5569d3"]
    BB8["Block 8\n0x5569d4\n0x5569e3"]
    BB9["Block 9\n0x5569e4\n0x5569fb"]
    BB10["Block 10\n0x5569fc\n0x556a0b"]
    BB11["Block 11\n0x556a0c\n0x556a57"]
    BB12["Block 12\n0x556a58\n0x556a5f"]
    BB13["Block 13\n0x556a60\n0x556a63"]
    BB14["Block 14\n0x556a64\n0x556a77"]
    BB15["Block 15\n0x556a78\n0x556a8f"]
    BB16["Block 16\n0x556a90\n0x556a9b"]
    BB17["Block 17\n0x556a9c\n0x556aaf"]
    BB18["Block 18\n0x556ab0\n0x556acb"]
    BB19["Block 19\n0x556acc\n0x556ae7"]
    BB20["Block 20\n0x556ae8\n0x556af7"]
    BB21["Block 21\n0x556af8\n0x556b0b"]
    BB22["Block 22\n0x556b0c\n0x556b33"]
    BB23["Block 23\n0x556b34\n0x556b3b"]
    BB24["Block 24\n0x556b3c\n0x556b4f"]
    BB25["Block 25\n0x556b50\n0x556b6f"]
    BB26["Block 26\n0x556b70\n0x556b9f"]
    BB27["Block 27\n0x556ba0\n0x556bb3"]
    BB28["Block 28\n0x556bb4\n0x556bbf"]
    BB29["Block 29\n0x556bc0\n0x556bcb"]
    BB30["Block 30\n0x556bcc\n0x556bd7"]
    BB31["Block 31\n0x556bd8\n0x556bfb"]
    BB32["Block 32\n0x556bfc\n0x556c23"]
    BB33["Block 33\n0x556c24\n0x556ca3"]
    BB34["Block 34\n0x556ca4\n0x556cc7"]
    BB35["Block 35\n0x556cc8\n0x556ccb"]
    BB36["Block 36\n0x556ccc\n0x556cd3"]
    BB37["Block 37\n0x556cd4\n0x556ce3"]
    BB38["Block 38\n0x556ce4\n0x556cef"]
    BB39["Block 39\n0x556cf0\n0x556cf3"]
    BB40["Block 40\n0x556cf4\n0x556d23"]
    BB41["Block 41\n0x556d24\n0x556d37"]
    BB42["Block 42\n0x556d38\n0x556d3f"]
    BB43["Block 43\n0x556d40\n0x556d4b"]
    BB44["Block 44\n0x556d4c\n0x556d53"]
    BB45["Block 45\n0x556d54\n0x556d67"]
    BB46["Block 46\n0x556d68\n0x556db3"]
    BB47["Block 47\n0x556db4\n0x556deb"]
    BB48["Block 48\n0x556dec\n0x556df3"]
    BB49["Block 49\n0x556df4\n0x556e2b"]
    BB50["Block 50\n0x556e2c\n0x556e37"]
    BB51["Block 51\n0x556e38\n0x556e43"]
    BB52["Block 52\n0x556e44\n0x556e4b"]
    BB53["Block 53\n0x556e4c\n0x556e57"]
    BB54["Block 54\n0x556e58\n0x556e67"]
    BB55["Block 55\n0x556e68\n0x556e77"]
    BB56["Block 56\n0x556e78\n0x556ebb"]
    BB57["Block 57\n0x556ebc\n0x556ee3"]
    BB58["Block 58\n0x556ee4\n0x556ee7"]
    BB59["Block 59\n0x556ee8\n0x556eeb"]
    BB60["Block 60\n0x556eec\n0x556f43"]
    BB61["Block 61\n0x556f44\n0x556f4f"]
    BB62["Block 62\n0x556f50\n0x556f5f"]
    BB63["Block 63\n0x556f60\n0x556f83"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB27
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB63
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB15
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB16
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB24
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB18
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB19
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB20
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB21
    BB15 -->|"UNCONDITIONAL JUMP"| BB25
    BB16 -->|"CONDITIONAL JUMP"| BB23
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB25
    BB18 -->|"UNCONDITIONAL JUMP"| BB22
    BB19 -->|"UNCONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB26
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB63
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB31
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB31
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB63
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB36
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB38
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB47
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB49
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB61
    BB36 -->|"CONDITIONAL JUMP"| BB63
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB63
    BB38 -->|"CONDITIONAL JUMP"| BB52
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB48
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB57
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB55
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB55
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB57
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB57
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB57
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"UNCONDITIONAL JUMP"| BB57
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB61
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB51
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"UNCONDITIONAL JUMP"| BB63
    BB52 -->|"CONDITIONAL JUMP"| BB60
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB59
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"UNCONDITIONAL JUMP"| BB60
    BB55 -->|"CONDITIONAL JUMP"| BB57
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB49
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"UNCONDITIONAL JUMP"| BB61
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB63
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"FALL THROUGH"| BB63
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5568b4 | 0x5568f7 | 17 |
| 1 | 0x5568f8 | 0x556937 | 16 |
| 2 | 0x556938 | 0x55696f | 14 |
| 3 | 0x556970 | 0x55697f | 4 |
| 4 | 0x556980 | 0x556983 | 1 |
| 5 | 0x556984 | 0x55699b | 6 |
| 6 | 0x55699c | 0x5569cf | 13 |
| 7 | 0x5569d0 | 0x5569d3 | 1 |
| 8 | 0x5569d4 | 0x5569e3 | 4 |
| 9 | 0x5569e4 | 0x5569fb | 6 |
| 10 | 0x5569fc | 0x556a0b | 4 |
| 11 | 0x556a0c | 0x556a57 | 19 |
| 12 | 0x556a58 | 0x556a5f | 2 |
| 13 | 0x556a60 | 0x556a63 | 1 |
| 14 | 0x556a64 | 0x556a77 | 5 |
| 15 | 0x556a78 | 0x556a8f | 6 |
| 16 | 0x556a90 | 0x556a9b | 3 |
| 17 | 0x556a9c | 0x556aaf | 5 |
| 18 | 0x556ab0 | 0x556acb | 7 |
| 19 | 0x556acc | 0x556ae7 | 7 |
| 20 | 0x556ae8 | 0x556af7 | 4 |
| 21 | 0x556af8 | 0x556b0b | 5 |
| 22 | 0x556b0c | 0x556b33 | 10 |
| 23 | 0x556b34 | 0x556b3b | 2 |
| 24 | 0x556b3c | 0x556b4f | 5 |
| 25 | 0x556b50 | 0x556b6f | 8 |
| 26 | 0x556b70 | 0x556b9f | 12 |
| 27 | 0x556ba0 | 0x556bb3 | 5 |
| 28 | 0x556bb4 | 0x556bbf | 3 |
| 29 | 0x556bc0 | 0x556bcb | 3 |
| 30 | 0x556bcc | 0x556bd7 | 3 |
| 31 | 0x556bd8 | 0x556bfb | 9 |
| 32 | 0x556bfc | 0x556c23 | 10 |
| 33 | 0x556c24 | 0x556ca3 | 32 |
| 34 | 0x556ca4 | 0x556cc7 | 9 |
| 35 | 0x556cc8 | 0x556ccb | 1 |
| 36 | 0x556ccc | 0x556cd3 | 2 |
| 37 | 0x556cd4 | 0x556ce3 | 4 |
| 38 | 0x556ce4 | 0x556cef | 3 |
| 39 | 0x556cf0 | 0x556cf3 | 1 |
| 40 | 0x556cf4 | 0x556d23 | 12 |
| 41 | 0x556d24 | 0x556d37 | 5 |
| 42 | 0x556d38 | 0x556d3f | 2 |
| 43 | 0x556d40 | 0x556d4b | 3 |
| 44 | 0x556d4c | 0x556d53 | 2 |
| 45 | 0x556d54 | 0x556d67 | 5 |
| 46 | 0x556d68 | 0x556db3 | 19 |
| 47 | 0x556db4 | 0x556deb | 14 |
| 48 | 0x556dec | 0x556df3 | 2 |
| 49 | 0x556df4 | 0x556e2b | 14 |
| 50 | 0x556e2c | 0x556e37 | 3 |
| 51 | 0x556e38 | 0x556e43 | 3 |
| 52 | 0x556e44 | 0x556e4b | 2 |
| 53 | 0x556e4c | 0x556e57 | 3 |
| 54 | 0x556e58 | 0x556e67 | 4 |
| 55 | 0x556e68 | 0x556e77 | 4 |
| 56 | 0x556e78 | 0x556ebb | 17 |
| 57 | 0x556ebc | 0x556ee3 | 10 |
| 58 | 0x556ee4 | 0x556ee7 | 1 |
| 59 | 0x556ee8 | 0x556eeb | 1 |
| 60 | 0x556eec | 0x556f43 | 22 |
| 61 | 0x556f44 | 0x556f4f | 3 |
| 62 | 0x556f50 | 0x556f5f | 4 |
| 63 | 0x556f60 | 0x556f83 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 8 | 11 |
| 4 | 12 |
| 1 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 16 | 17 |
| 16 | 18 |
| 15 | 19 |
| 15 | 20 |
| 13 | 21 |
| 1 | 22 |
| 0 | 23 |
| 23 | 24 |
| 23 | 25 |
| 0 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 27 | 31 |
| 31 | 32 |
| 32 | 33 |
| 31 | 34 |
| 34 | 35 |
| 35 | 36 |
| 36 | 37 |
| 37 | 38 |
| 38 | 39 |
| 38 | 40 |
| 40 | 41 |
| 39 | 42 |
| 42 | 43 |
| 43 | 44 |
| 44 | 45 |
| 37 | 46 |
| 35 | 47 |
| 47 | 48 |
| 48 | 49 |
| 48 | 50 |
| 47 | 51 |
| 34 | 52 |
| 52 | 53 |
| 34 | 54 |
| 52 | 55 |
| 34 | 56 |
| 56 | 57 |
| 57 | 58 |
| 57 | 59 |
| 34 | 60 |
| 60 | 61 |
| 26 | 62 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventHandler * |
| parameter | pEvent | CEvent * |
| parameter | pTaskActiveSimplest | CTask * |
| parameter | pTaskActive | CTask * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328410, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x328480, 8) |
| call_arg | callee: (ram, 0x32b660, 8) |
| call_arg | callee: (ram, 0x330c00, 8) |
| call_arg | callee: (ram, 0x31b5f0, 8) |
| call_arg | callee: (ram, 0x3299b0, 8) |
| call_arg | callee: (ram, 0x326790, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x322ed0, 8) |
| call_arg | callee: (ram, 0x3311a0, 8) |
| call_arg | callee: (ram, 0x322d20, 8) |
| call_arg | callee: (ram, 0x329860, 8) |
| call_arg | callee: (ram, 0x321780, 8) |
| call_arg | callee: (ram, 0x319860, 8) |
| call_arg | callee: (ram, 0x322700, 8) |
| global_write | addr: (unique, 0x10000e19, 8) |
| global_write | addr: (unique, 0x10000e31, 8) |
| global_write | addr: (unique, 0x10000e39, 8) |
| global_write | addr: (unique, 0x10000e51, 8) |
| global_write | addr: (unique, 0x10000e59, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x320490, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |

## Call Graph

```mermaid
flowchart LR
    ComputeKnockOffBikeResponse["ComputeKnockOffBikeResponse"]
    ComputeVehicleDiedResponse_caller["ComputeVehicleDiedResponse"]
    ComputeVehicleDiedResponse_caller --> ComputeKnockOffBikeResponse
    ComputeEventResponseTask_caller["ComputeEventResponseTask"]
    ComputeEventResponseTask_caller --> ComputeKnockOffBikeResponse
    ComputeDamageResponse_caller["ComputeDamageResponse"]
    ComputeDamageResponse_caller --> ComputeKnockOffBikeResponse
    ComputeVehicleOnFireResponse_caller["ComputeVehicleOnFireResponse"]
    ComputeVehicleOnFireResponse_caller --> ComputeKnockOffBikeResponse
    CEventKnockOffBike_callee["CEventKnockOffBike"]
    ComputeKnockOffBikeResponse -->|"call"| CEventKnockOffBike_callee
    None_callee[""]
    ComputeKnockOffBikeResponse --->|"indirect"| None_callee
    CEventDamage_callee["CEventDamage"]
    ComputeKnockOffBikeResponse -->|"call"| CEventDamage_callee
    AffectsPed_callee["AffectsPed"]
    ComputeKnockOffBikeResponse -->|"call"| AffectsPed_callee
    CPedDamageResponseCalculator_callee["CPedDamageResponseCalculator"]
    ComputeKnockOffBikeResponse -->|"call"| CPedDamageResponseCalculator_callee
    ComputeDamageResponse_callee["ComputeDamageResponse"]
    ComputeKnockOffBikeResponse -->|"call"| ComputeDamageResponse_callee
    _CPedDamageResponseCalculator_callee["~CPedDamageResponseCalculator"]
    ComputeKnockOffBikeResponse -->|"call"| _CPedDamageResponseCalculator_callee
    _CEventDamage_callee["~CEventDamage"]
    ComputeKnockOffBikeResponse -->|"call"| _CEventDamage_callee
    None_callee[""]
    ComputeKnockOffBikeResponse --->|"indirect"| None_callee
    None_callee[""]
    ComputeKnockOffBikeResponse --->|"indirect"| None_callee
    None_callee[""]
    ComputeKnockOffBikeResponse --->|"indirect"| None_callee
    rand_callee["rand"]
    ComputeKnockOffBikeResponse -->|"call"| rand_callee
    CEventKnockOffBike_callee["CEventKnockOffBike"]
    ComputeKnockOffBikeResponse -->|"call"| CEventKnockOffBike_callee
    operator__callee["operator="]
    ComputeKnockOffBikeResponse -->|"call"| operator__callee
    _CEventKnockOffBike_callee["~CEventKnockOffBike"]
    ComputeKnockOffBikeResponse -->|"call"| _CEventKnockOffBike_callee
    Add_callee["Add"]
    ComputeKnockOffBikeResponse -->|"call"| Add_callee
    SetPedSafePosition_callee["SetPedSafePosition"]
    ComputeKnockOffBikeResponse -->|"call"| SetPedSafePosition_callee
    SetPedOutCar_callee["SetPedOutCar"]
    ComputeKnockOffBikeResponse -->|"call"| SetPedOutCar_callee
    CalcForcesAndAnims_callee["CalcForcesAndAnims"]
    ComputeKnockOffBikeResponse -->|"call"| CalcForcesAndAnims_callee
    operator_new_callee["operator_new"]
    ComputeKnockOffBikeResponse -->|"call"| operator_new_callee
    CTaskComplexInAirAndLand_callee["CTaskComplexInAirAndLand"]
    ComputeKnockOffBikeResponse -->|"call"| CTaskComplexInAirAndLand_callee
    operator_new_callee["operator_new"]
    ComputeKnockOffBikeResponse -->|"call"| operator_new_callee
    CTaskComplexFallAndGetUp_callee["CTaskComplexFallAndGetUp"]
    ComputeKnockOffBikeResponse -->|"call"| CTaskComplexFallAndGetUp_callee
    GetPedsGroup_callee["GetPedsGroup"]
    ComputeKnockOffBikeResponse -->|"call"| GetPedsGroup_callee
    IsLeader_callee["IsLeader"]
    ComputeKnockOffBikeResponse -->|"call"| IsLeader_callee
    GetLeader_callee["GetLeader"]
    ComputeKnockOffBikeResponse -->|"call"| GetLeader_callee
    GetEventOfType_callee["GetEventOfType"]
    ComputeKnockOffBikeResponse -->|"call"| GetEventOfType_callee
    operator_new_callee["operator_new"]
    ComputeKnockOffBikeResponse -->|"call"| operator_new_callee
    CTaskComplexSequence_callee["CTaskComplexSequence"]
    ComputeKnockOffBikeResponse -->|"call"| CTaskComplexSequence_callee
    AddTask_callee["AddTask"]
    ComputeKnockOffBikeResponse -->|"call"| AddTask_callee
    operator_new_callee["operator_new"]
    ComputeKnockOffBikeResponse -->|"call"| operator_new_callee
    CTaskComplexEnterCarAsPassenger_callee["CTaskComplexEnterCarAsPassenger"]
    ComputeKnockOffBikeResponse -->|"call"| CTaskComplexEnterCarAsPassenger_callee
    AddTask_callee["AddTask"]
    ComputeKnockOffBikeResponse -->|"call"| AddTask_callee
    operator_new_callee["operator_new"]
    ComputeKnockOffBikeResponse -->|"call"| operator_new_callee
    CTaskComplexDie_callee["CTaskComplexDie"]
    ComputeKnockOffBikeResponse -->|"call"| CTaskComplexDie_callee
    CEventDraggedOutCar_callee["CEventDraggedOutCar"]
    ComputeKnockOffBikeResponse -->|"call"| CEventDraggedOutCar_callee
    Add_callee["Add"]
    ComputeKnockOffBikeResponse -->|"call"| Add_callee
    _CEventDraggedOutCar_callee["~CEventDraggedOutCar"]
    ComputeKnockOffBikeResponse -->|"call"| _CEventDraggedOutCar_callee
    IsLeader_callee["IsLeader"]
    ComputeKnockOffBikeResponse -->|"call"| IsLeader_callee
    operator_new_callee["operator_new"]
    ComputeKnockOffBikeResponse -->|"call"| operator_new_callee
    CEventEditableResponse_callee["CEventEditableResponse"]
    ComputeKnockOffBikeResponse -->|"call"| CEventEditableResponse_callee
    CEventGroupEvent_callee["CEventGroupEvent"]
    ComputeKnockOffBikeResponse -->|"call"| CEventGroupEvent_callee
    AddEvent_callee["AddEvent"]
    ComputeKnockOffBikeResponse -->|"call"| AddEvent_callee
    _CEventGroupEvent_callee["~CEventGroupEvent"]
    ComputeKnockOffBikeResponse -->|"call"| _CEventGroupEvent_callee
    operator_new_callee["operator_new"]
    ComputeKnockOffBikeResponse -->|"call"| operator_new_callee
    CTaskComplexDie_callee["CTaskComplexDie"]
    ComputeKnockOffBikeResponse -->|"call"| CTaskComplexDie_callee
    _CEventKnockOffBike_callee["~CEventKnockOffBike"]
    ComputeKnockOffBikeResponse -->|"call"| _CEventKnockOffBike_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeVehicleDiedResponse` | `CEventHandler` | `0x557658` |
| `ComputeEventResponseTask` | `CEventHandler` | `0x550bf4` |
| `ComputeDamageResponse` | `CEventHandler` | `0x5545f0` |
| `ComputeVehicleOnFireResponse` | `CEventHandler` | `0x5588b4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CEventKnockOffBike` | `CEventKnockOffBike` | `0x328410` | `0x5568dc` | No | Yes | CEventKnockOffBike |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5568ec` | Yes | No |  |
| `CEventDamage` | `CEventDamage` | `0x328480` | `0x556924` | No | Yes | CEventDamage |
| `AffectsPed` | `CEventDamage` | `0x32b660` | `0x556930` | No | Yes | AffectsPed |
| `CPedDamageResponseCalculator` | `CPedDamageResponseCalculator` | `0x330c00` | `0x556950` | No | Yes | CPedDamageResponseCalculator |
| `ComputeDamageResponse` | `CPedDamageResponseCalculator` | `0x31b5f0` | `0x556964` | No | Yes | ComputeDamageResponse |
| `~CPedDamageResponseCalculator` | `CPedDamageResponseCalculator` | `0x3299b0` | `0x55696c` | No | Yes | ~CPedDamageResponseCalculator |
| `~CEventDamage` | `CEventDamage` | `0x326790` | `0x556974` | No | Yes | ~CEventDamage |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x556990` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5569f0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x556a08` | Yes | No |  |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x556a34` | No | Yes | rand |
| `CEventKnockOffBike` | `CEventKnockOffBike` | `0x322ed0` | `0x556b7c` | No | Yes | CEventKnockOffBike |
| `operator=` | `CEventKnockOffBike` | `0x3311a0` | `0x556b8c` | No | Yes | operator= |
| `~CEventKnockOffBike` | `CEventKnockOffBike` | `0x322d20` | `0x556b94` | No | Yes | ~CEventKnockOffBike |
| `Add` | `CInterestingEvents` | `0x329860` | `0x556be4` | No | Yes | Add |
| `SetPedSafePosition` | `CEventKnockOffBike` | `0x321780` | `0x556bf0` | No | Yes | SetPedSafePosition |
| `SetPedOutCar` | `CEventKnockOffBike` | `0x319860` | `0x556c00` | No | Yes | SetPedOutCar |
| `CalcForcesAndAnims` | `CEventKnockOffBike` | `0x322700` | `0x556c0c` | No | Yes | CalcForcesAndAnims |
| `operator_new` | `CTask` | `0x32c460` | `0x556ca8` | No | Yes | operator_new |
| `CTaskComplexInAirAndLand` | `CTaskComplexInAirAndLand` | `0x320490` | `0x556cb8` | No | Yes | CTaskComplexInAirAndLand |
| `operator_new` | `CTask` | `0x32c460` | `0x556cf8` | No | Yes | operator_new |
| `CTaskComplexFallAndGetUp` | `CTaskComplexFallAndGetUp` | `0x32a020` | `0x556d0c` | No | Yes | CTaskComplexFallAndGetUp |
| `GetPedsGroup` | `CPedGroups` | `0x31a3b0` | `0x556d18` | No | Yes | GetPedsGroup |
| `IsLeader` | `CPedGroupMembership` | `0x32c650` | `0x556d30` | No | Yes | IsLeader |
| `GetLeader` | `CPedGroupMembership` | `0x31a9c0` | `0x556d44` | No | Yes | GetLeader |
| `GetEventOfType` | `CEventGroup` | `0x320af0` | `0x556d60` | No | Yes | GetEventOfType |
| `operator_new` | `CTask` | `0x32c460` | `0x556d6c` | No | Yes | operator_new |
| `CTaskComplexSequence` | `CTaskComplexSequence` | `0x32ed90` | `0x556d74` | No | Yes | CTaskComplexSequence |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x556d80` | No | Yes | AddTask |
| `operator_new` | `CTask` | `0x32c460` | `0x556d88` | No | Yes | operator_new |
| `CTaskComplexEnterCarAsPassenger` | `CTaskComplexEnterCarAsPassenger` | `0x31e580` | `0x556d9c` | No | Yes | CTaskComplexEnterCarAsPassenger |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x556da8` | No | Yes | AddTask |
| `operator_new` | `CTask` | `0x32c460` | `0x556db8` | No | Yes | operator_new |
| `CTaskComplexDie` | `CTaskComplexDie` | `0x31e260` | `0x556de4` | No | Yes | CTaskComplexDie |
| `CEventDraggedOutCar` | `CEventDraggedOutCar` | `0x3284d0` | `0x556e04` | No | Yes | CEventDraggedOutCar |
| `Add` | `CEventGroup` | `0x3196e0` | `0x556e1c` | No | Yes | Add |
| `~CEventDraggedOutCar` | `CEventDraggedOutCar` | `0x32e050` | `0x556e3c` | No | Yes | ~CEventDraggedOutCar |
| `IsLeader` | `CPedGroupMembership` | `0x32c650` | `0x556e70` | No | Yes | IsLeader |
| `operator_new` | `CEvent` | `0x327c00` | `0x556e7c` | No | Yes | operator_new |
| `CEventEditableResponse` | `CEventEditableResponse` | `0x319300` | `0x556e84` | No | Yes | CEventEditableResponse |
| `CEventGroupEvent` | `CEventGroupEvent` | `0x329410` | `0x556ea4` | No | Yes | CEventGroupEvent |
| `AddEvent` | `CPedGroupIntelligence` | `0x32f6c0` | `0x556eb0` | No | Yes | AddEvent |
| `~CEventGroupEvent` | `CEventGroupEvent` | `0x32d150` | `0x556eb8` | No | Yes | ~CEventGroupEvent |
| `operator_new` | `CTask` | `0x32c460` | `0x556ef0` | No | Yes | operator_new |
| `CTaskComplexDie` | `CTaskComplexDie` | `0x31e260` | `0x556f1c` | No | Yes | CTaskComplexDie |
| `~CEventKnockOffBike` | `CEventKnockOffBike` | `0x322d20` | `0x556f64` | No | Yes | ~CEventKnockOffBike |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875258` | — | — | INDIRECTION | No | Yes |
| `0x8c28b0` | — | — | DATA | No | Yes |
| `0x55472c` | CEventHandler::ComputeDamageResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5576c0` | CEventHandler::ComputeVehicleDiedResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5589c4` | CEventHandler::ComputeVehicleOnFireResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x550ef4` | CEventHandler::ComputeEventResponseTask | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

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

