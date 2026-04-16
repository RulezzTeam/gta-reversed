# Function: `ScanForEvents`

> **Qualified Name:** `CEventScanner::ScanForEvents`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6bbf94` |
| **Signature** | `void ScanForEvents(CEventScanner * this, CPed * ped)` |
| **Return Type** | `void` |
| **Namespace** | `CEventScanner` |
| **Class** | `CEventScanner` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 300 |
| **Body Range** | `0x6bbf94` .. `0x6bc443` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:3765
DWARF DIE: de4dd5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ScanForEvents(CEventScanner * this, CPed * ped)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6bbf94
 * Qualified namespace: CEventScanner
 * Class / struct (namespace): CEventScanner
 * Signature: void ScanForEvents(CEventScanner * this, CPed * ped)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ScanForVehiclePotentialCollisionEvents @ 0x6b77e0 | CVehiclePotentialCollisionScanner
 * CALLEE: ScanForPedPotentialCollisionEvents @ 0x6b74c4 | CPedPotentialCollisionScanner
 * CALLEE: ScanForObjectPotentialCollisionEvents @ 0x6b7a8c | CObjectPotentialCollisionScanner
 * CALLEE: IsScanPermitted @ 0x6b7ee0 | CPedAcquaintanceScanner
 * CALLEE: FindClosestAcquaintance @ 0x6b7fd8 | CPedAcquaintanceScanner
 * CALLEE: ScanForAttractorsInRange @ 0x6b6780 | CAttractorScanner
 * CALLEE: ScanForNearbyFires @ 0x6b91ac | CNearbyFireScanner
 * CALLEE: Process @ 0x6bb054 | CMentalState
 * CALLEE: IsInAir @ 0x329120 | CPedGeometryAnalyser
 * CALLEE: CEventInAir @ 0x32f400 | CEventInAir
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: ~CEvent @ 0x32dfd0 | CEvent
 * CALLEE: GetCurrentEvent @ 0x3277c0 | CEventHandlerHistory
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: CEvent @ 0x32e540 | CEvent
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: GetSimplestActiveTask @ 0x31ac20 | CTaskManager
 * CALLEE: ~CEvent @ 0x320800 | CEvent
 * CALLEE: ScanForSexyPedEvents @ 0x6b8c70 | CSexyPedScanner
 * CALLEE: FindTaskByType @ 0x31b9d0 | CTaskManager
 * CALLEE: CEventAreaCodes @ 0x326320 | CEventAreaCodes
 * CALLEE: ~CEventAreaCodes @ 0x3210e0 | CEventAreaCodes
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: CEventPedEnteredMyVehicle @ 0x322a30 | CEventPedEnteredMyVehicle
 * CALLEE: ~CEventPedEnteredMyVehicle @ 0x32f590 | CEventPedEnteredMyVehicle
 * CALLEE: IsAlive @ 0x326350 | CPed
 * CALLEE: CEventDamage @ 0x328480 | CEventDamage
 * CALLEE: HasEventOfType @ 0x325960 | CEventGroup
 * CALLEE: GenerateDamageEvent @ 0x319d90 | CWeapon
 * CALLEE: ~CEventDamage @ 0x326790 | CEventDamage
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: CFire * | CFire
 * TYPE: int | int
 * TYPE: CEntity * * | CEntity
 * TYPE: /DWARF/Events.h/CEventDamage
pack()
Structure CEventDamage {
   0   CEventEditableResponse   24   su | /DWARF/Events.h/CEventDamage
pack()
Structure CEventDamage {
   0   CEventEditableResponse   24   super_CEventEditableResponse   ""
   24   CEntity *   8   m_pInflictor   ""
   32   uint32   4   m_nDamageTime   ""
   36   eWeaponType   4   m_eWeaponUsed   ""
   40   ePedPieceTypes   4   m_eHitZone   ""
   44   uint8   1   m_iPedHitDir   ""
   45   uint8:1(0)   1   m_bJumpedOutOfMovingCar   ""
   45   uint8:1(1)   1   m_bFallDown   ""
   45   uint8:1(2)   1   m_bAnimAdded   ""
   45   uint8:1(3)   1   m_bWitnessedInVehicle   ""
   45   uint8:1(4)   1   m_bStealthMode   ""
   48   AssocGroupId   4   m_nAnimGroup   ""
   52   AnimationId   4   m_nAnimId   ""
   56   float   4   m_fAnimBlendSpeed   ""
   60   float   4   m_fAnimPlaySpeed   ""
   64   CPedDamageResponse   12   m_pedDamageResponse   ""
}
Length: 80 Alignment: 8
 * TYPE: CPedFlags * | CPedFlags
 * TYPE: CPedAcquaintanceScanner * | CPedAcquaintanceScanner
 * TYPE: CEventScanner * | CEventScanner
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CPed * | CPed
 * TYPE: CTaskManager * | CTaskManager
 * TYPE: CEventHandlerHistory * | CEventHandlerHistory
 * TYPE: CPedPotentialCollisionScanner * | CPedPotentialCollisionScanner
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CTask * | CTask
 * TYPE: CEvent * | CEvent
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* PedIntelligence.cpp:3765
   DWARF DIE: de4dd5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ScanForEvents(CEventScanner * this, CPed * ped) */

void __thiscall CEventScanner::ScanForEvents(CEventScanner *this,CPed *ped)

{
  CEntity **ppNearbyPeds;
  CPedAcquaintanceScanner *this_00;
  CPedFlags *pCVar1;
  CEventHandlerHistory *this_01;
  CTaskManager *this_02;
  uint32 uVar2;
  uint32 uVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  CPedPotentialCollisionScanner *this_03;
  CEvent *pCVar7;
  CTask *pCVar8;
  CPlayerPed *pCVar9;
  CPed *pTargetPed;
  CEntity **in_x2;
  int in_w3;
  CFire *pCVar10;
  CPedIntelligence *pCVar11;
  CEventDamage local_a0;
  int local_44;
  
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  if (CTimer::m_snTimeInMilliseconds <= (uint)this->m_startTime) {
    return;
  }
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: CPedIntelligence * pedIntelligence@[???] */
  pCVar11 = ped->m_pPedIntelligence;
  CVehiclePotentialCollisionScanner::ScanForVehiclePotentialCollisionEvents
            (&this->m_vehicleCollisionScanner,ped,in_x2,in_w3);
                    /* Begin: lexical_block_1_1
                       Unresolved local var: CPedPotentialCollisionScanner scanner@[???] */
  CPedPotentialCollisionScanner::ScanForPedPotentialCollisionEvents
            (this_03,ped,(CPed *)(pCVar11->m_pedScanner).super_CEntityScanner.m_pClosestEntity);
  CObjectPotentialCollisionScanner::ScanForObjectPotentialCollisionEvents
            (&this->m_objectCollisionScanner,ped);
  iVar5 = CPedAcquaintanceScanner::ms_iAcquaintanceScanPeriod;
                    /* Begin: inline void ScanForPedAcquaintanceEvents(CPedAcquaintanceScanner *
                       this, CPed * ped, CEntity * * ppNearbyPeds, int iMaxNumPeds) */
  if ((this->m_acquaintanceScanner).m_timer.m_bIsActive == '\0') {
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
    (this->m_acquaintanceScanner).m_timer.m_iStartTime = CTimer::m_snTimeInMilliseconds;
    (this->m_acquaintanceScanner).m_timer.m_bIsActive = '\x01';
    (this->m_acquaintanceScanner).m_timer.m_iDuration = iVar5;
  }
  uVar3 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline bool IsOutOfTime(CTaskTimer * this) */
  ppNearbyPeds = (pCVar11->m_pedScanner).super_CEntityScanner.m_entities;
  this_00 = &this->m_acquaintanceScanner;
  if ((this->m_acquaintanceScanner).m_timer.m_bIsStopped == '\0') {
    uVar2 = (this_00->m_timer).m_iStartTime;
  }
  else {
    (this->m_acquaintanceScanner).m_timer.m_bIsStopped = '\0';
    (this->m_acquaintanceScanner).m_timer.m_iStartTime = uVar3;
    uVar2 = uVar3;
  }
  iVar5 = CPedAcquaintanceScanner::ms_iAcquaintanceScanPeriod;
  if ((this->m_acquaintanceScanner).m_timer.m_iDuration + uVar2 <= uVar3) {
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
    (this->m_acquaintanceScanner).m_timer.m_iStartTime = uVar3;
    (this->m_acquaintanceScanner).m_timer.m_bIsActive = '\x01';
    (this->m_acquaintanceScanner).m_timer.m_iDuration = iVar5;
    bVar4 = CPedAcquaintanceScanner::IsScanPermitted(this_00,ped);
    if (bVar4) {
                    /* Begin: lexical_block_1_2_4
                       Unresolved local var: CPed * pAcquaintancePed@[???]
                       Unresolved local var: int iAcquaintancePedScanType@[???] */
      local_a0.super_CEventEditableResponse.super_CEvent._vptr_CEvent = (_func_int **)0x0;
      local_44 = -1;
      CPedAcquaintanceScanner::FindClosestAcquaintance
                (this_00,ped,-1,ppNearbyPeds,0x10,(CPed **)&local_a0,&local_44);
    }
  }
  CAttractorScanner::ScanForAttractorsInRange(&this->m_attractorScanner,ped);
  CNearbyFireScanner::ScanForNearbyFires(&this->m_fireScanner,ped);
                    /* Begin: lexical_block_1_4
                       Unresolved local var: CMentalState * mentalState@[???] */
  CMentalState::Process(&pCVar11->m_mentalState,ped);
                    /* Begin: inline bool GetIsStanding(CPed * this) */
  pCVar1 = &ped->m_nPedFlags;
  uVar6 = (uint)*(ulong *)pCVar1;
  if ((*(ulong *)pCVar1 & 1) == 0) {
    if (((uVar6 >> 9 & 1) != 0) || (bVar4 = CPedGeometryAnalyser::IsInAir(ped), bVar4)) {
                    /* Begin: lexical_block_1_6
                       Unresolved local var: CEventInAir event@[???] */
      CEventInAir::CEventInAir((CEventInAir *)&local_a0);
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
      CEventGroup::Add(&pCVar11->m_eventGroup,(CEvent *)&local_a0,false);
      CEvent::~CEvent((CEvent *)&local_a0);
      pCVar10 = ped->m_pFire;
      goto joined_r0x006bc164;
    }
    uVar6 = (uint)*(undefined8 *)pCVar1;
  }
  if ((uVar6 >> 9 & 1) != 0) {
                    /* Begin: inline CEvent * GetCurrentEvent(CPedIntelligence * this)
                       Begin: inline CEvent * GetCurrentEvent(CEventHandler * this) */
    this_01 = &(pCVar11->m_eventHandler).m_history;
    pCVar7 = CEventHandlerHistory::GetCurrentEvent(this_01);
    if (pCVar7 != (CEvent *)0x0) {
                    /* Begin: inline CEvent * GetCurrentEvent(CPedIntelligence * this)
                       Begin: inline CEvent * GetCurrentEvent(CEventHandler * this) */
      pCVar7 = CEventHandlerHistory::GetCurrentEvent(this_01);
      iVar5 = (*pCVar7->_vptr_CEvent[2])();
      if (iVar5 == 0x21) goto LAB_006bc160;
    }
    *(ulong *)pCVar1 = *(ulong *)pCVar1 & 0xfffffffffffffdff;
  }
LAB_006bc160:
  pCVar10 = ped->m_pFire;
joined_r0x006bc164:
  if (pCVar10 != (CFire *)0x0) {
                    /* Begin: lexical_block_1_9 - Disjoint
                       Unresolved local var: CEventOnFire event@[???]
                       Unresolved local var: CTask * pCurrentTask@[???]
                       Begin: inline void CEventOnFire(CEventOnFire * this) */
    CEvent::CEvent((CEvent *)&local_a0);
    local_a0.super_CEventEditableResponse.super_CEvent._vptr_CEvent =
         (_func_int **)&PTR__CEvent_00932db0;
    bVar4 = CPed::IsPlayer(ped);
                    /* Begin: inline CTask * GetTaskActiveSimplest(CPedIntelligence * this) */
    if (((bVar4) ||
        (pCVar8 = CTaskManager::GetSimplestActiveTask(&pCVar11->m_taskManager),
        pCVar8 == (CTask *)0x0)) ||
       (uVar6 = (*pCVar8->_vptr_CTask[7])(pCVar8,ped,1,&local_a0), (uVar6 & 1) != 0)) {
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
      CEventGroup::Add(&pCVar11->m_eventGroup,(CEvent *)&local_a0,false);
    }
    else {
      CWeapon::GenerateDamageEvent
                (ped,ped->m_pFire->m_pEntityStartedFire,WEAPONTYPE_FLAMETHROWER,5,PED_SPHERE_CHEST,0
                );
    }
    CEvent::~CEvent((CEvent *)&local_a0);
  }
  CSexyPedScanner::ScanForSexyPedEvents(&this->m_sexyPedScanner,ped,ppNearbyPeds,0x10);
                    /* Begin: lexical_block_1_10
                       Unresolved local var: CTask * pTaskActive@[???]
                       Unresolved local var: CPed * pTargetPed@[???] */
                    /* Begin: inline CTask * FindTaskByType(CPedIntelligence * this, int iType)
                       Unresolved local var: CTask * p@[???]
                       Begin: inline CTask * FindTaskDefaultByType(CPedIntelligence * this, int
                       iType) */
  this_02 = &ped->m_pPedIntelligence->m_taskManager;
  pCVar8 = CTaskManager::FindTaskByType(this_02,4,1000);
                    /* Begin: inline CTask * FindTaskPrimaryByType(CPedIntelligence * this, int
                       iType) */
                    /* Begin: inline CTask * FindTaskEventResponseByType(CPedIntelligence * this,
                       int iType)
                       Unresolved local var: CTask * p@[???] */
  if (((((pCVar8 != (CTask *)0x0) ||
        (pCVar8 = CTaskManager::FindTaskByType(this_02,3,1000), pCVar8 != (CTask *)0x0)) ||
       ((pCVar8 = CTaskManager::FindTaskByType(this_02,1,1000), pCVar8 != (CTask *)0x0 ||
        (pCVar8 = CTaskManager::FindTaskByType(this_02,2,1000), pCVar8 != (CTask *)0x0)))) &&
      ((pTargetPed = (CPed *)pCVar8[2]._vptr_CTask, pTargetPed != (CPed *)0x0 &&
       (pTargetPed->m_pEntityStandingOn != (CEntity *)0x0)))) &&
     ((ped->m_pEntityStandingOn != (CEntity *)0x0 &&
      (pTargetPed->m_pEntityStandingOn->m_areaCode != ped->m_pEntityStandingOn->m_areaCode)))) {
                    /* Begin: lexical_block_1_10_5
                       Unresolved local var: CEventAreaCodes event@[???] */
    CEventAreaCodes::CEventAreaCodes((CEventAreaCodes *)&local_a0,pTargetPed);
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
    CEventGroup::Add(&ped->m_pPedIntelligence->m_eventGroup,(CEvent *)&local_a0,false);
    CEventAreaCodes::~CEventAreaCodes((CEventAreaCodes *)&local_a0);
  }
                    /* Begin: lexical_block_1_11
                       Unresolved local var: int iModelIndex@[???] */
  if ((ped->m_pEntityStandingOn != (CEntity *)0x0) &&
     ((uVar6 = (uint)ped->m_pEntityStandingOn->m_nModelIndex, uVar6 == MI_ESCALATORSTEP ||
      (uVar6 == MI_ESCALATORSTEP8)))) {
                    /* Begin: lexical_block_1_11_0
                       Unresolved local var: CEventEscalator event@[???]
                       Begin: inline void CEventEscalator(CEventEscalator * this) */
    CEvent::CEvent((CEvent *)&local_a0);
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
    local_a0.super_CEventEditableResponse.super_CEvent._vptr_CEvent =
         (_func_int **)&PTR__CEvent_00932e48;
    CEventGroup::Add(&ped->m_pPedIntelligence->m_eventGroup,(CEvent *)&local_a0,false);
    CEvent::~CEvent((CEvent *)&local_a0);
  }
  if ((((((ped->m_nPedFlags).field_0x1 & 1) != 0) && (ped->m_pMyVehicle != (CVehicle *)0x0)) &&
      (ped->m_pMyVehicle->m_baseVehicleType == 5)) &&
     ((bVar4 = CPed::IsPlayer(ped), !bVar4 &&
      (pCVar9 = FindPlayerPed(-1),
      (CVehicle *)(pCVar9->super_CPed).m_pEntityStandingOn == ped->m_pMyVehicle)))) {
                    /* Begin: lexical_block_1_13
                       Unresolved local var: CEventPedEnteredMyVehicle event@[???] */
    pCVar9 = FindPlayerPed(-1);
    CEventPedEnteredMyVehicle::CEventPedEnteredMyVehicle
              ((CEventPedEnteredMyVehicle *)&local_a0,&pCVar9->super_CPed,ped->m_pMyVehicle,10);
                    /* Begin: inline void SetResponseTaskType(CEventEditableResponse * this, int
                       iTaskType) */
    local_a0.super_CEventEditableResponse.super_CEvent._14_2_ = 0x2c2;
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
    CEventGroup::Add(&ped->m_pPedIntelligence->m_eventGroup,(CEvent *)&local_a0,false);
    CEventPedEnteredMyVehicle::~CEventPedEnteredMyVehicle((CEventPedEnteredMyVehicle *)&local_a0);
  }
  if (((ped->m_nHealth <= 0.0) && (bVar4 = CPed::IsAlive(ped), bVar4)) &&
     (m_sDeadPedWalkingTimer < CTimer::m_snTimeInMilliseconds)) {
                    /* Begin: lexical_block_1_15
                       Unresolved local var: CEventDamage testEventDam@[???] */
    CEventDamage::CEventDamage
              (&local_a0,(CEntity *)0x0,0,WEAPONTYPE_UNIDENTIFIED,PED_SPHERE_CHEST,'\0',false,false)
    ;
                    /* Begin: inline bool HasEventOfType(CPedIntelligence * this, CEvent * pEvent)
                        */
    bVar4 = CEventGroup::HasEventOfType(&ped->m_pPedIntelligence->m_eventGroup,(CEvent *)&local_a0);
    if (!bVar4) {
      CWeapon::GenerateDamageEvent(ped,(CEntity *)0x0,WEAPONTYPE_FALL,10,PED_SPHERE_CHEST,0);
      m_sDeadPedWalkingTimer = CTimer::m_snTimeInMilliseconds + 2000;
    }
    CEventDamage::~CEventDamage(&local_a0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6bbf94` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6bbf94` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6bbf94` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6bbf94` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6bbf94` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6bbf94` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6bbf94` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6bbf94` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6bbf94` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6bbf94` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6bbf94` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6bbf94` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6bbf94` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6bbf94` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6bbf94` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6bbf94` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6bbf94` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6bbf94` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6bbf94` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6bbf94` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6bbfbc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100002a0, 8)` | Load value from memory address |
| 21 | `0x6bbfbc` | **PTRSUB** | `(unique, 0x100002a0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6bbfcc` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(ram, 0xcdc558, 4), (unique, 0x1000066a, 4)` | Unsigned integer less-than-or-equal (<=) |
| 23 | `0x6bbfcc` | **CBRANCH** | `` | `(ram, 0x6bc404, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 24 | `0x6bbfcc` | **CAST** | `(unique, 0x1000066a, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 25 | `0x6bbfd0` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x6bbfd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6bbfd4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6bbfdc` | **CALL** | `` | `(ram, 0x6b77e0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (reg...` | Direct function call |
| 29 | `0x6bbfdc` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x6bbfdc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x6bbfdc` | **INDIRECT** | `(stack, 0xffffffffffffff6e, 2)` | `(stack, 0xffffffffffffff6e, 2), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x6bbfdc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x6bbfdc` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x6bbfdc` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x6bbfdc` | **INDIRECT** | `(ram, 0x98c258, 4)` | `(ram, 0x98c258, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x6bbfdc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x6bbfdc` | **INDIRECT** | `(ram, 0xd8c350, 4)` | `(ram, 0xd8c350, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x6bbfe0` | **LOAD** | `(unique, 0x1000066e, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x6bbfe0` | **PTRSUB** | `(unique, 0x100002b8, 8)` | `(register, 0x40c8, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6bbfe0` | **PTRSUB** | `(unique, 0x1000051f, 8)` | `(unique, 0x100002b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6bbfe0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000051f, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6bbfe0` | **CAST** | `(register, 0x4010, 8)` | `(unique, 0x1000066e, 8)` | Type cast without changing bit representation |
| 43 | `0x6bbfe8` | **CALL** | `` | `(ram, 0x6b74c4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 44 | `0x6bbfe8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x6bbfe8` | **INDIRECT** | `(stack, 0xffffffffffffff6e, 2)` | `(stack, 0xffffffffffffff6e, 2), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x6bbfe8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x6bbfe8` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x6bbfe8` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x6bbfe8` | **INDIRECT** | `(ram, 0x98c258, 4)` | `(ram, 0x98c258, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x6bbfe8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x6bbfe8` | **INDIRECT** | `(ram, 0xd8c350, 4)` | `(ram, 0xd8c350, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x6bbfec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6bbff4` | **CALL** | `` | `(ram, 0x6b7a8c, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 54 | `0x6bbff4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x6bbff4` | **INDIRECT** | `(stack, 0xffffffffffffff6e, 2)` | `(stack, 0xffffffffffffff6e, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x6bbff4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x6bbff4` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x6bbff4` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x6bbff4` | **INDIRECT** | `(ram, 0x98c258, 4)` | `(ram, 0x98c258, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x6bbff4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x6bbff4` | **INDIRECT** | `(ram, 0xd8c350, 4)` | `(ram, 0xd8c350, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x6bbff4` | **COPY** | `(unique, 0x1000065a, 4)` | `(ram, 0x98c258, 4)` | Direct copy/assignment of a value |
| 63 | `0x6bbff8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 64 | `0x6bbff8` | **PTRSUB** | `(unique, 0x100002d0, 8)` | `(register, 0x4000, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6bbff8` | **PTRSUB** | `(unique, 0x1000052f, 8)` | `(unique, 0x100002d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6bbff8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000052f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6bbffc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 68 | `0x6bbffc` | **CBRANCH** | `` | `(ram, 0x6bc020, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 69 | `0x6bc014` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000053f, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 70 | `0x6bc014` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x6bc014` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x6bc014` | **INDIRECT** | `(ram, 0x98c258, 4)` | `(ram, 0x98c258, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x6bc014` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x6bc014` | **INDIRECT** | `(ram, 0xd8c350, 4)` | `(ram, 0xd8c350, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x6bc014` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6bc014` | **PTRSUB** | `(unique, 0x100002e8, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x6bc014` | **PTRSUB** | `(unique, 0x1000053f, 8)` | `(unique, 0x100002e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x6bc018` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 79 | `0x6bc018` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x6bc018` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x6bc018` | **INDIRECT** | `(ram, 0x98c258, 4)` | `(ram, 0x98c258, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x6bc018` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x6bc018` | **INDIRECT** | `(ram, 0xd8c350, 4)` | `(ram, 0xd8c350, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x6bc018` | **PTRSUB** | `(unique, 0x100002f0, 8)` | `(register, 0x4000, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6bc018` | **PTRSUB** | `(unique, 0x10000547, 8)` | `(unique, 0x100002f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x6bc018` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000547, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x6bc01c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000065a, 4)` | Store value to memory address |
| 88 | `0x6bc01c` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x6bc01c` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x6bc01c` | **INDIRECT** | `(ram, 0x98c258, 4)` | `(ram, 0x98c258, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x6bc01c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x6bc01c` | **INDIRECT** | `(ram, 0xd8c350, 4)` | `(ram, 0xd8c350, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x6bc01c` | **PTRSUB** | `(unique, 0x10000300, 8)` | `(register, 0x4000, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x6bc01c` | **PTRSUB** | `(unique, 0x10000557, 8)` | `(unique, 0x10000300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x6bc01c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000557, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x6bc020` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 97 | `0x6bc020` | **MULTIEQUAL** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (ram, 0x986290, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x6bc020` | **MULTIEQUAL** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (ram, 0x986292, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x6bc020` | **MULTIEQUAL** | `(ram, 0x98c258, 4)` | `(ram, 0x98c258, 4), (ram, 0x98c258, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x6bc020` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x6bc020` | **MULTIEQUAL** | `(ram, 0xd8c350, 4)` | `(ram, 0xd8c350, 4), (ram, 0xd8c350, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x6bc020` | **PTRSUB** | `(unique, 0x10000310, 8)` | `(register, 0x4000, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x6bc020` | **PTRSUB** | `(unique, 0x10000567, 8)` | `(unique, 0x10000310, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x6bc020` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000567, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x6bc020` | **COPY** | `(unique, 0x10000662, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 106 | `0x6bc024` | **PTRSUB** | `(unique, 0x10000320, 8)` | `(register, 0x40c8, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x6bc024` | **PTRSUB** | `(unique, 0x10000577, 8)` | `(unique, 0x10000320, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x6bc024` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000577, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x6bc028` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x6bc02c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 111 | `0x6bc02c` | **CBRANCH** | `` | `(ram, 0x6bc044, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 112 | `0x6bc034` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 113 | `0x6bc034` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x6bc034` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x6bc034` | **INDIRECT** | `(ram, 0x98c258, 4)` | `(ram, 0x98c258, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x6bc034` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x6bc034` | **INDIRECT** | `(ram, 0xd8c350, 4)` | `(ram, 0xd8c350, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x6bc034` | **PTRSUB** | `(unique, 0x10000338, 8)` | `(register, 0x4000, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x6bc034` | **PTRSUB** | `(unique, 0x10000587, 8)` | `(unique, 0x10000338, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x6bc034` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000587, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x6bc03c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000597, 8), (unique, 0x10000662, 4)` | Store value to memory address |
| 122 | `0x6bc03c` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x6bc03c` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x6bc03c` | **INDIRECT** | `(ram, 0x98c258, 4)` | `(ram, 0x98c258, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x6bc03c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x6bc03c` | **INDIRECT** | `(ram, 0xd8c350, 4)` | `(ram, 0xd8c350, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x6bc03c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x6bc03c` | **PTRSUB** | `(unique, 0x10000350, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x6bc03c` | **PTRSUB** | `(unique, 0x10000597, 8)` | `(unique, 0x10000350, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x6bc040` | **BRANCH** | `` | `(ram, 0x6bc04c, 1)` | Unconditional jump to target address |
| 131 | `0x6bc040` | **COPY** | `(unique, 0x10000666, 4)` | `(unique, 0x10000662, 4)` | Direct copy/assignment of a value |
| 132 | `0x6bc044` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000059f, 8)` | Load value from memory address |
| 133 | `0x6bc044` | **PTRSUB** | `(unique, 0x10000358, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x6bc044` | **PTRSUB** | `(unique, 0x1000059f, 8)` | `(unique, 0x10000358, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x6bc04c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 136 | `0x6bc04c` | **MULTIEQUAL** | `(unique, 0x100001a0, 4)` | `(unique, 0x10000666, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x6bc04c` | **MULTIEQUAL** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (ram, 0x986290, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x6bc04c` | **MULTIEQUAL** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (ram, 0x986292, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x6bc04c` | **MULTIEQUAL** | `(ram, 0x98c258, 4)` | `(ram, 0x98c258, 4), (ram, 0x98c258, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x6bc04c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x6bc04c` | **MULTIEQUAL** | `(ram, 0xd8c350, 4)` | `(ram, 0xd8c350, 4), (ram, 0xd8c350, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x6bc04c` | **PTRSUB** | `(unique, 0x10000360, 8)` | `(register, 0x4000, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x6bc04c` | **PTRSUB** | `(unique, 0x100005a7, 8)` | `(unique, 0x10000360, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x6bc04c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005a7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x6bc04c` | **COPY** | `(unique, 0x1000065e, 4)` | `(ram, 0x98c258, 4)` | Direct copy/assignment of a value |
| 146 | `0x6bc050` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x100001a0, 4)` | Integer addition |
| 147 | `0x6bc058` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (unique, 0x10000662, 4)` | Unsigned integer less-than-or-equal (<=) |
| 148 | `0x6bc058` | **CBRANCH** | `` | `(ram, 0x6bc0b4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 149 | `0x6bc074` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005b7, 8), (unique, 0x10000662, 4)` | Store value to memory address |
| 150 | `0x6bc074` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x6bc074` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x6bc074` | **INDIRECT** | `(ram, 0x98c258, 4)` | `(ram, 0x98c258, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x6bc074` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x6bc074` | **INDIRECT** | `(ram, 0xd8c350, 4)` | `(ram, 0xd8c350, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x6bc074` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x6bc074` | **PTRSUB** | `(unique, 0x10000378, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x6bc074` | **PTRSUB** | `(unique, 0x100005b7, 8)` | `(unique, 0x10000378, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x6bc078` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 159 | `0x6bc078` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x6bc078` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x6bc078` | **INDIRECT** | `(ram, 0x98c258, 4)` | `(ram, 0x98c258, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x6bc078` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x6bc078` | **INDIRECT** | `(ram, 0xd8c350, 4)` | `(ram, 0xd8c350, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x6bc078` | **PTRSUB** | `(unique, 0x10000380, 8)` | `(register, 0x4000, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x6bc078` | **PTRSUB** | `(unique, 0x100005bf, 8)` | `(unique, 0x10000380, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x6bc078` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005bf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x6bc07c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000065e, 4)` | Store value to memory address |
| 168 | `0x6bc07c` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x6bc07c` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x6bc07c` | **INDIRECT** | `(ram, 0x98c258, 4)` | `(ram, 0x98c258, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x6bc07c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x6bc07c` | **INDIRECT** | `(ram, 0xd8c350, 4)` | `(ram, 0xd8c350, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x6bc07c` | **PTRSUB** | `(unique, 0x10000390, 8)` | `(register, 0x4000, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x6bc07c` | **PTRSUB** | `(unique, 0x100005cf, 8)` | `(unique, 0x10000390, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x6bc07c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005cf, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x6bc080` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6b7ee0, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 177 | `0x6bc080` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x6bc080` | **INDIRECT** | `(stack, 0xffffffffffffff6e, 2)` | `(stack, 0xffffffffffffff6e, 2), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x6bc080` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x6bc080` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x6bc080` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x6bc080` | **INDIRECT** | `(ram, 0x98c258, 4)` | `(ram, 0x98c258, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x6bc080` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x6bc080` | **INDIRECT** | `(ram, 0xd8c350, 4)` | `(ram, 0xd8c350, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x6bc084` | **CBRANCH** | `` | `(ram, 0x6bc0b4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 186 | `0x6bc098` | **PTRSUB** | `(register, 0x4030, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x6bc0a8` | **COPY** | `(stack, 0xffffffffffffff60, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 188 | `0x6bc0ac` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 189 | `0x6bc0b0` | **CALL** | `` | `(ram, 0x6b7fd8, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (con...` | Direct function call |
| 190 | `0x6bc0b0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x6bc0b0` | **INDIRECT** | `(stack, 0xffffffffffffff6e, 2)` | `(stack, 0xffffffffffffff6e, 2), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x6bc0b0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x6bc0b0` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x6bc0b0` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x6bc0b0` | **INDIRECT** | `(ram, 0x98c258, 4)` | `(ram, 0x98c258, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x6bc0b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x6bc0b0` | **INDIRECT** | `(ram, 0xd8c350, 4)` | `(ram, 0xd8c350, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x6bc0b0` | **CAST** | `(unique, 0x10000676, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 199 | `0x6bc0b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x6bc0b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6e, 2)` | `(stack, 0xffffffffffffff6e, 2), (stack, 0xffffffffffffff6e, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x6bc0b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x6bc0b4` | **MULTIEQUAL** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (ram, 0x986290, 2), (ram, 0x986290, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x6bc0b4` | **MULTIEQUAL** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (ram, 0x986292, 2), (ram, 0x986292, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x6bc0b4` | **MULTIEQUAL** | `(ram, 0x98c258, 4)` | `(ram, 0x98c258, 4), (ram, 0x98c258, 4), (ram, 0x98c258, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x6bc0b4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x6bc0b4` | **MULTIEQUAL** | `(ram, 0xd8c350, 4)` | `(ram, 0xd8c350, 4), (ram, 0xd8c350, 4), (ram, 0xd8c350, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x6bc0b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x6bc0bc` | **CALL** | `` | `(ram, 0x6b6780, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 209 | `0x6bc0bc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x6bc0bc` | **INDIRECT** | `(stack, 0xffffffffffffff6e, 2)` | `(stack, 0xffffffffffffff6e, 2), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x6bc0bc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x6bc0bc` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x6bc0bc` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x6bc0bc` | **INDIRECT** | `(ram, 0x98c258, 4)` | `(ram, 0x98c258, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x6bc0bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x6bc0bc` | **INDIRECT** | `(ram, 0xd8c350, 4)` | `(ram, 0xd8c350, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x6bc0c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x6bc0c8` | **CALL** | `` | `(ram, 0x6b91ac, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 219 | `0x6bc0c8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x6bc0c8` | **INDIRECT** | `(stack, 0xffffffffffffff6e, 2)` | `(stack, 0xffffffffffffff6e, 2), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x6bc0c8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x6bc0c8` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x6bc0c8` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x6bc0c8` | **INDIRECT** | `(ram, 0x98c258, 4)` | `(ram, 0x98c258, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x6bc0c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x6bc0c8` | **INDIRECT** | `(ram, 0xd8c350, 4)` | `(ram, 0xd8c350, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x6bc0cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x6bc0d4` | **CALL** | `` | `(ram, 0x6bb054, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 229 | `0x6bc0d4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x6bc0d4` | **INDIRECT** | `(stack, 0xffffffffffffff6e, 2)` | `(stack, 0xffffffffffffff6e, 2), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x6bc0d4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x6bc0d4` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x6bc0d4` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x6bc0d4` | **INDIRECT** | `(ram, 0x98c258, 4)` | `(ram, 0x98c258, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x6bc0d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x6bc0d4` | **INDIRECT** | `(ram, 0xd8c350, 4)` | `(ram, 0xd8c350, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x6bc0d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x6bc0dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000067e, 8)` | Load value from memory address |
| 239 | `0x6bc0dc` | **CAST** | `(unique, 0x1000067e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 240 | `0x6bc0e0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001b0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 241 | `0x6bc0e0` | **CBRANCH** | `` | `(ram, 0x6bc124, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 242 | `0x6bc0e0` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 243 | `0x6bc0e0` | **INT_AND** | `(unique, 0x100001b0, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Bitwise AND |
| 244 | `0x6bc0e4` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x9, 4)` | Unsigned (logical) right bit shift |
| 245 | `0x6bc0e4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 246 | `0x6bc0e4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 247 | `0x6bc0e4` | **CBRANCH** | `` | `(ram, 0x6bc0f4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 248 | `0x6bc0ec` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x329120, 8), (register, 0x4008, 8)` | Direct function call |
| 249 | `0x6bc0ec` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x6bc0ec` | **INDIRECT** | `(stack, 0xffffffffffffff6e, 2)` | `(stack, 0xffffffffffffff6e, 2), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x6bc0ec` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x6bc0ec` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x6bc0ec` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x6bc0ec` | **INDIRECT** | `(ram, 0x98c258, 4)` | `(ram, 0x98c258, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x6bc0ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x6bc0ec` | **INDIRECT** | `(ram, 0xd8c350, 4)` | `(ram, 0xd8c350, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x6bc0f0` | **CBRANCH** | `` | `(ram, 0x6bc120, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 258 | `0x6bc0f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x6bc0f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6e, 2)` | `(stack, 0xffffffffffffff6e, 2), (stack, 0xffffffffffffff6e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x6bc0f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x6bc0f4` | **MULTIEQUAL** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (ram, 0x986290, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x6bc0f4` | **MULTIEQUAL** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (ram, 0x986292, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x6bc0f4` | **MULTIEQUAL** | `(ram, 0x98c258, 4)` | `(ram, 0x98c258, 4), (ram, 0x98c258, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x6bc0f4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x6bc0f4` | **MULTIEQUAL** | `(ram, 0xd8c350, 4)` | `(ram, 0xd8c350, 4), (ram, 0xd8c350, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x6bc0f8` | **CALL** | `` | `(ram, 0x32f400, 8), (unique, 0x1000069e, 8)` | Direct function call |
| 267 | `0x6bc0f8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x6bc0f8` | **INDIRECT** | `(stack, 0xffffffffffffff6e, 2)` | `(stack, 0xffffffffffffff6e, 2), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x6bc0f8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x6bc0f8` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x6bc0f8` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x6bc0f8` | **INDIRECT** | `(ram, 0x98c258, 4)` | `(ram, 0x98c258, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x6bc0f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x6bc0f8` | **INDIRECT** | `(ram, 0xd8c350, 4)` | `(ram, 0xd8c350, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x6bc0f8` | **CAST** | `(unique, 0x1000069e, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 276 | `0x6bc0fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x6bc108` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x100006a6, 8), (c...` | Direct function call |
| 278 | `0x6bc108` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x6bc108` | **INDIRECT** | `(stack, 0xffffffffffffff6e, 2)` | `(stack, 0xffffffffffffff6e, 2), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x6bc108` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x6bc108` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x6bc108` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x6bc108` | **INDIRECT** | `(ram, 0x98c258, 4)` | `(ram, 0x98c258, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x6bc108` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x6bc108` | **INDIRECT** | `(ram, 0xd8c350, 4)` | `(ram, 0xd8c350, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x6bc108` | **CAST** | `(unique, 0x100006a6, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 287 | `0x6bc110` | **CALL** | `` | `(ram, 0x32dfd0, 8), (unique, 0x100006ae, 8)` | Direct function call |
| 288 | `0x6bc110` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x6bc110` | **INDIRECT** | `(stack, 0xffffffffffffff6e, 2)` | `(stack, 0xffffffffffffff6e, 2), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x6bc110` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x6bc110` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x6bc110` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x6bc110` | **INDIRECT** | `(ram, 0x98c258, 4)` | `(ram, 0x98c258, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x6bc110` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x6bc110` | **INDIRECT** | `(ram, 0xd8c350, 4)` | `(ram, 0xd8c350, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x6bc110` | **CAST** | `(unique, 0x100006ae, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 297 | `0x6bc114` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 298 | `0x6bc114` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x900, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x6bc120` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000686, 8)` | Load value from memory address |
| 300 | `0x6bc120` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 301 | `0x6bc120` | **CAST** | `(unique, 0x10000686, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 302 | `0x6bc124` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x9, 4)` | Unsigned (logical) right bit shift |
| 303 | `0x6bc124` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 304 | `0x6bc124` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 305 | `0x6bc124` | **CBRANCH** | `` | `(ram, 0x6bc160, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 306 | `0x6bc124` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x6bc124` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x6bc124` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6e, 2)` | `(stack, 0xffffffffffffff6e, 2), (stack, 0xffffffffffffff6e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x6bc124` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x6bc124` | **MULTIEQUAL** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (ram, 0x986290, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x6bc124` | **MULTIEQUAL** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (ram, 0x986292, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x6bc124` | **MULTIEQUAL** | `(ram, 0x98c258, 4)` | `(ram, 0x98c258, 4), (ram, 0x98c258, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x6bc124` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x6bc124` | **MULTIEQUAL** | `(ram, 0xd8c350, 4)` | `(ram, 0xd8c350, 4), (ram, 0xd8c350, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x6bc128` | **PTRSUB** | `(unique, 0x100003d8, 8)` | `(register, 0x40c8, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x6bc128` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003d8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x6bc130` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3277c0, 8), (unique, 0x23700, 8)` | Direct function call |
| 318 | `0x6bc130` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x6bc130` | **INDIRECT** | `(stack, 0xffffffffffffff6e, 2)` | `(stack, 0xffffffffffffff6e, 2), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x6bc130` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x6bc130` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x6bc130` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x6bc130` | **INDIRECT** | `(ram, 0x98c258, 4)` | `(ram, 0x98c258, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x6bc130` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x6bc130` | **INDIRECT** | `(ram, 0xd8c350, 4)` | `(ram, 0xd8c350, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x6bc134` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 327 | `0x6bc134` | **CBRANCH** | `` | `(ram, 0x6bc154, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 328 | `0x6bc13c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3277c0, 8), (unique, 0x23700, 8)` | Direct function call |
| 329 | `0x6bc13c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x6bc13c` | **INDIRECT** | `(stack, 0xffffffffffffff6e, 2)` | `(stack, 0xffffffffffffff6e, 2), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x6bc13c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x6bc13c` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x6bc13c` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x6bc13c` | **INDIRECT** | `(ram, 0x98c258, 4)` | `(ram, 0x98c258, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x6bc13c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x6bc13c` | **INDIRECT** | `(ram, 0xd8c350, 4)` | `(ram, 0xd8c350, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x6bc140` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003e8, 8)` | Load value from memory address |
| 338 | `0x6bc140` | **PTRSUB** | `(unique, 0x100003e8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x6bc144` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 340 | `0x6bc144` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 341 | `0x6bc148` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 342 | `0x6bc148` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x6bc148` | **INDIRECT** | `(stack, 0xffffffffffffff6e, 2)` | `(stack, 0xffffffffffffff6e, 2), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x6bc148` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x6bc148` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x6bc148` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x6bc148` | **INDIRECT** | `(ram, 0x98c258, 4)` | `(ram, 0x98c258, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x6bc148` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x6bc148` | **INDIRECT** | `(ram, 0xd8c350, 4)` | `(ram, 0xd8c350, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x6bc14c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x21, 4)` | Integer equality comparison (==) |
| 351 | `0x6bc150` | **CBRANCH** | `` | `(ram, 0x6bc160, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 352 | `0x6bc154` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000068e, 8)` | Load value from memory address |
| 353 | `0x6bc154` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x6bc154` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6e, 2)` | `(stack, 0xffffffffffffff6e, 2), (stack, 0xffffffffffffff6e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x6bc154` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x6bc154` | **MULTIEQUAL** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (ram, 0x986290, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x6bc154` | **MULTIEQUAL** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (ram, 0x986292, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x6bc154` | **MULTIEQUAL** | `(ram, 0x98c258, 4)` | `(ram, 0x98c258, 4), (ram, 0x98c258, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x6bc154` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x6bc154` | **MULTIEQUAL** | `(ram, 0xd8c350, 4)` | `(ram, 0xd8c350, 4), (ram, 0xd8c350, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x6bc154` | **CAST** | `(unique, 0x1000068e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 362 | `0x6bc158` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffdff, 8)` | Bitwise AND |
| 363 | `0x6bc15c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000696, 8), (register, 0x4040, 8)` | Store value to memory address |
| 364 | `0x6bc15c` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x6bc15c` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x6bc15c` | **INDIRECT** | `(ram, 0x98c258, 4)` | `(ram, 0x98c258, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x6bc15c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x6bc15c` | **INDIRECT** | `(ram, 0xd8c350, 4)` | `(ram, 0xd8c350, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x6bc15c` | **CAST** | `(unique, 0x10000696, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 370 | `0x6bc160` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 371 | `0x6bc160` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x6bc160` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6e, 2)` | `(stack, 0xffffffffffffff6e, 2), (stack, 0xffffffffffffff6e, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x6bc160` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x6bc160` | **MULTIEQUAL** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (ram, 0x986290, 2), (ram, 0x986290, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x6bc160` | **MULTIEQUAL** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (ram, 0x986292, 2), (ram, 0x986292, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x6bc160` | **MULTIEQUAL** | `(ram, 0x98c258, 4)` | `(ram, 0x98c258, 4), (ram, 0x98c258, 4), (ram, 0x98c258, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x6bc160` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x6bc160` | **MULTIEQUAL** | `(ram, 0xd8c350, 4)` | `(ram, 0xd8c350, 4), (ram, 0xd8c350, 4), (ram, 0xd8c350, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x6bc160` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x900, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x6bc164` | **INT_NOTEQUAL** | `(unique, 0x10000500, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 381 | `0x6bc164` | **CBRANCH** | `` | `(ram, 0x6bc1cc, 1), (unique, 0x10000500, 1)` | Conditional branch based on boolean condition |
| 382 | `0x6bc164` | **MULTIEQUAL** | `(unique, 0x10000501, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x6bc164` | **MULTIEQUAL** | `(unique, 0x10000509, 2)` | `(stack, 0xffffffffffffff6e, 2), (stack, 0xffffffffffffff6e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x6bc164` | **MULTIEQUAL** | `(unique, 0x1000050b, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x6bc164` | **MULTIEQUAL** | `(unique, 0x1000050f, 2)` | `(ram, 0x986290, 2), (ram, 0x986290, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x6bc164` | **MULTIEQUAL** | `(unique, 0x10000511, 2)` | `(ram, 0x986292, 2), (ram, 0x986292, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x6bc164` | **MULTIEQUAL** | `(unique, 0x10000513, 4)` | `(ram, 0x98c258, 4), (ram, 0x98c258, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x6bc164` | **MULTIEQUAL** | `(unique, 0x10000517, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x6bc164` | **MULTIEQUAL** | `(unique, 0x1000051b, 4)` | `(ram, 0xd8c350, 4), (ram, 0xd8c350, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x6bc164` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x6bc16c` | **CALL** | `` | `(ram, 0x32e540, 8), (unique, 0x100006b6, 8)` | Direct function call |
| 392 | `0x6bc16c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(unique, 0x10000501, 8), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x6bc16c` | **INDIRECT** | `(stack, 0xffffffffffffff6e, 2)` | `(unique, 0x10000509, 2), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x6bc16c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x1000050b, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x6bc16c` | **INDIRECT** | `(ram, 0x986290, 2)` | `(unique, 0x1000050f, 2), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x6bc16c` | **INDIRECT** | `(ram, 0x986292, 2)` | `(unique, 0x10000511, 2), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x6bc16c` | **INDIRECT** | `(ram, 0x98c258, 4)` | `(unique, 0x10000513, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x6bc16c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000517, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x6bc16c` | **INDIRECT** | `(ram, 0xd8c350, 4)` | `(unique, 0x1000051b, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x6bc16c` | **CAST** | `(unique, 0x100006b6, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 401 | `0x6bc17c` | **PTRSUB** | `(unique, 0x100006be, 8)` | `(const, 0x0, 8), (const, 0x932db0, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x6bc17c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100006be, 8)` | Type cast without changing bit representation |
| 403 | `0x6bc184` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 404 | `0x6bc184` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(unique, 0x23700, 8), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x6bc184` | **INDIRECT** | `(stack, 0xffffffffffffff6e, 2)` | `(stack, 0xffffffffffffff6e, 2), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x6bc184` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x6bc184` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x6bc184` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x6bc184` | **INDIRECT** | `(ram, 0x98c258, 4)` | `(ram, 0x98c258, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x6bc184` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x6bc184` | **INDIRECT** | `(ram, 0xd8c350, 4)` | `(ram, 0xd8c350, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x6bc188` | **CBRANCH** | `` | `(ram, 0x6bc1b4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 413 | `0x6bc18c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x6bc190` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ac20, 8), (unique, 0x23700, 8)` | Direct function call |
| 415 | `0x6bc190` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x6bc190` | **INDIRECT** | `(stack, 0xffffffffffffff6e, 2)` | `(stack, 0xffffffffffffff6e, 2), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x6bc190` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x6bc190` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x6bc190` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x6bc190` | **INDIRECT** | `(ram, 0x98c258, 4)` | `(ram, 0x98c258, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x6bc190` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x6bc190` | **INDIRECT** | `(ram, 0xd8c350, 4)` | `(ram, 0xd8c350, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x6bc194` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 424 | `0x6bc194` | **CBRANCH** | `` | `(ram, 0x6bc1b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 425 | `0x6bc198` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000400, 8)` | Load value from memory address |
| 426 | `0x6bc198` | **PTRSUB** | `(unique, 0x10000400, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x6bc1a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 428 | `0x6bc1a8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 429 | `0x6bc1ac` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 430 | `0x6bc1ac` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x6bc1ac` | **INDIRECT** | `(stack, 0xffffffffffffff6e, 2)` | `(stack, 0xffffffffffffff6e, 2), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x6bc1ac` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x6bc1ac` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x6bc1ac` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x6bc1ac` | **INDIRECT** | `(ram, 0x98c258, 4)` | `(ram, 0x98c258, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x6bc1ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x6bc1ac` | **INDIRECT** | `(ram, 0xd8c350, 4)` | `(ram, 0xd8c350, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x6bc1b0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 439 | `0x6bc1b0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 440 | `0x6bc1b0` | **CBRANCH** | `` | `(ram, 0x6bc420, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 441 | `0x6bc1b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x6bc1b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6e, 2)` | `(stack, 0xffffffffffffff6e, 2), (stack, 0xffffffffffffff6e, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x6bc1b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x6bc1b4` | **MULTIEQUAL** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (ram, 0x986290, 2), (ram, 0x986290, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x6bc1b4` | **MULTIEQUAL** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (ram, 0x986292, 2), (ram, 0x986292, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x6bc1b4` | **MULTIEQUAL** | `(ram, 0x98c258, 4)` | `(ram, 0x98c258, 4), (ram, 0x98c258, 4), (ram, 0x98c258, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x6bc1b4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x6bc1b4` | **MULTIEQUAL** | `(ram, 0xd8c350, 4)` | `(ram, 0xd8c350, 4), (ram, 0xd8c350, 4), (ram, 0xd8c350, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x6bc1b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x6bc1c0` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x100006c6, 8), (c...` | Direct function call |
| 451 | `0x6bc1c0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x6bc1c0` | **INDIRECT** | `(stack, 0xffffffffffffff6e, 2)` | `(stack, 0xffffffffffffff6e, 2), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x6bc1c0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x6bc1c0` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x6bc1c0` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x6bc1c0` | **INDIRECT** | `(ram, 0x98c258, 4)` | `(ram, 0x98c258, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x6bc1c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x6bc1c0` | **INDIRECT** | `(ram, 0xd8c350, 4)` | `(ram, 0xd8c350, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x6bc1c0` | **CAST** | `(unique, 0x100006c6, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 460 | `0x6bc1c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x6bc1c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6e, 2)` | `(stack, 0xffffffffffffff6e, 2), (stack, 0xffffffffffffff6e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x6bc1c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x6bc1c4` | **MULTIEQUAL** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (ram, 0x986290, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x6bc1c4` | **MULTIEQUAL** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (ram, 0x986292, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x6bc1c4` | **MULTIEQUAL** | `(ram, 0x98c258, 4)` | `(ram, 0x98c258, 4), (ram, 0x98c258, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x6bc1c4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x6bc1c4` | **MULTIEQUAL** | `(ram, 0xd8c350, 4)` | `(ram, 0xd8c350, 4), (ram, 0xd8c350, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x6bc1c8` | **CALL** | `` | `(ram, 0x320800, 8), (unique, 0x100006ce, 8)` | Direct function call |
| 469 | `0x6bc1c8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x6bc1c8` | **INDIRECT** | `(stack, 0xffffffffffffff6e, 2)` | `(stack, 0xffffffffffffff6e, 2), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x6bc1c8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x6bc1c8` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x6bc1c8` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x6bc1c8` | **INDIRECT** | `(ram, 0x98c258, 4)` | `(ram, 0x98c258, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x6bc1c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x6bc1c8` | **INDIRECT** | `(ram, 0xd8c350, 4)` | `(ram, 0xd8c350, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x6bc1c8` | **CAST** | `(unique, 0x100006ce, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 478 | `0x6bc1cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (unique, 0x10000501, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x6bc1cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6e, 2)` | `(stack, 0xffffffffffffff6e, 2), (unique, 0x10000509, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 480 | `0x6bc1cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (unique, 0x1000050b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 481 | `0x6bc1cc` | **MULTIEQUAL** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (unique, 0x1000050f, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x6bc1cc` | **MULTIEQUAL** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (unique, 0x10000511, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x6bc1cc` | **MULTIEQUAL** | `(ram, 0x98c258, 4)` | `(ram, 0x98c258, 4), (unique, 0x10000513, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x6bc1cc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (unique, 0x10000517, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x6bc1cc` | **MULTIEQUAL** | `(ram, 0xd8c350, 4)` | `(ram, 0xd8c350, 4), (unique, 0x1000051b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x6bc1cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x6bc1dc` | **CALL** | `` | `(ram, 0x6b8c70, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (uni...` | Direct function call |
| 488 | `0x6bc1dc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x6bc1dc` | **INDIRECT** | `(stack, 0xffffffffffffff6e, 2)` | `(stack, 0xffffffffffffff6e, 2), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x6bc1dc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x6bc1dc` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x6bc1dc` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x6bc1dc` | **INDIRECT** | `(ram, 0x98c258, 4)` | `(ram, 0x98c258, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x6bc1dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x6bc1dc` | **INDIRECT** | `(ram, 0xd8c350, 4)` | `(ram, 0xd8c350, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x6bc1e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 497 | `0x6bc1e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x6bc1ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 499 | `0x6bc1f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31b9d0, 8), (unique, 0x23700, 8), (const, 0x4, 4), (const, 0x...` | Direct function call |
| 500 | `0x6bc1f4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x6bc1f4` | **INDIRECT** | `(stack, 0xffffffffffffff6e, 2)` | `(stack, 0xffffffffffffff6e, 2), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x6bc1f4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x6bc1f4` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x6bc1f4` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x6bc1f4` | **INDIRECT** | `(ram, 0x98c258, 4)` | `(ram, 0x98c258, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x6bc1f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x6bc1f4` | **INDIRECT** | `(ram, 0xd8c350, 4)` | `(ram, 0xd8c350, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x6bc1f8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 509 | `0x6bc1f8` | **CBRANCH** | `` | `(ram, 0x6bc238, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 510 | `0x6bc208` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31b9d0, 8), (unique, 0x23700, 8), (const, 0x3, 4), (const, 0x...` | Direct function call |
| 511 | `0x6bc208` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x6bc208` | **INDIRECT** | `(stack, 0xffffffffffffff6e, 2)` | `(stack, 0xffffffffffffff6e, 2), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x6bc208` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x6bc208` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x6bc208` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x6bc208` | **INDIRECT** | `(ram, 0x98c258, 4)` | `(ram, 0x98c258, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x6bc208` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x6bc208` | **INDIRECT** | `(ram, 0xd8c350, 4)` | `(ram, 0xd8c350, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x6bc20c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 520 | `0x6bc20c` | **CBRANCH** | `` | `(ram, 0x6bc238, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 521 | `0x6bc21c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31b9d0, 8), (unique, 0x23700, 8), (const, 0x1, 4), (const, 0x...` | Direct function call |
| 522 | `0x6bc21c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x6bc21c` | **INDIRECT** | `(stack, 0xffffffffffffff6e, 2)` | `(stack, 0xffffffffffffff6e, 2), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x6bc21c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x6bc21c` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x6bc21c` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x6bc21c` | **INDIRECT** | `(ram, 0x98c258, 4)` | `(ram, 0x98c258, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x6bc21c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x6bc21c` | **INDIRECT** | `(ram, 0xd8c350, 4)` | `(ram, 0xd8c350, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x6bc220` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 531 | `0x6bc220` | **CBRANCH** | `` | `(ram, 0x6bc238, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 532 | `0x6bc230` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31b9d0, 8), (unique, 0x23700, 8), (const, 0x2, 4), (const, 0x...` | Direct function call |
| 533 | `0x6bc230` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x6bc230` | **INDIRECT** | `(stack, 0xffffffffffffff6e, 2)` | `(stack, 0xffffffffffffff6e, 2), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x6bc230` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x6bc230` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x6bc230` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x6bc230` | **INDIRECT** | `(ram, 0x98c258, 4)` | `(ram, 0x98c258, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x6bc230` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x6bc230` | **INDIRECT** | `(ram, 0xd8c350, 4)` | `(ram, 0xd8c350, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x6bc234` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 542 | `0x6bc234` | **CBRANCH** | `` | `(ram, 0x6bc284, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 543 | `0x6bc238` | **LOAD** | `(unique, 0x100006d6, 8)` | `(const, 0x1b1, 4), (unique, 0x10000430, 8)` | Load value from memory address |
| 544 | `0x6bc238` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 545 | `0x6bc238` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 546 | `0x6bc238` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6e, 2)` | `(stack, 0xffffffffffffff6e, 2), (stack, 0xffffffffffffff6e, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 547 | `0x6bc238` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 548 | `0x6bc238` | **MULTIEQUAL** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (ram, 0x986290, 2), (ram, 0x986290, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 549 | `0x6bc238` | **MULTIEQUAL** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (ram, 0x986292, 2), (ram, 0x986292, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 550 | `0x6bc238` | **MULTIEQUAL** | `(ram, 0x98c258, 4)` | `(ram, 0x98c258, 4), (ram, 0x98c258, 4), (ram, 0x98c258, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x6bc238` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 552 | `0x6bc238` | **MULTIEQUAL** | `(ram, 0xd8c350, 4)` | `(ram, 0xd8c350, 4), (ram, 0xd8c350, 4), (ram, 0xd8c350, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 553 | `0x6bc238` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 554 | `0x6bc238` | **PTRSUB** | `(unique, 0x10000430, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 555 | `0x6bc238` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x100006d6, 8)` | Type cast without changing bit representation |
| 556 | `0x6bc23c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 557 | `0x6bc23c` | **CBRANCH** | `` | `(ram, 0x6bc284, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 558 | `0x6bc240` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 559 | `0x6bc240` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x6f8, 8)` | Pointer subtraction or struct field offset access |
| 560 | `0x6bc244` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 561 | `0x6bc244` | **CBRANCH** | `` | `(ram, 0x6bc284, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 562 | `0x6bc248` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 563 | `0x6bc248` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x6f8, 8)` | Pointer subtraction or struct field offset access |
| 564 | `0x6bc24c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 565 | `0x6bc24c` | **CBRANCH** | `` | `(ram, 0x6bc284, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 566 | `0x6bc250` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 567 | `0x6bc250` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 568 | `0x6bc254` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 569 | `0x6bc254` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 570 | `0x6bc258` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Integer inequality comparison (!=) |
| 571 | `0x6bc25c` | **CBRANCH** | `` | `(ram, 0x6bc284, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 572 | `0x6bc264` | **CALL** | `` | `(ram, 0x326320, 8), (unique, 0x100006de, 8), (register, 0x4008, 8)` | Direct function call |
| 573 | `0x6bc264` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x6bc264` | **INDIRECT** | `(stack, 0xffffffffffffff6e, 2)` | `(stack, 0xffffffffffffff6e, 2), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x6bc264` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x6bc264` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x6bc264` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x6bc264` | **INDIRECT** | `(ram, 0x98c258, 4)` | `(ram, 0x98c258, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x6bc264` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x6bc264` | **INDIRECT** | `(ram, 0xd8c350, 4)` | `(ram, 0xd8c350, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x6bc264` | **CAST** | `(unique, 0x100006de, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 582 | `0x6bc268` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 583 | `0x6bc268` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 584 | `0x6bc274` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 585 | `0x6bc278` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x100006e6, 8), (c...` | Direct function call |
| 586 | `0x6bc278` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x6bc278` | **INDIRECT** | `(stack, 0xffffffffffffff6e, 2)` | `(stack, 0xffffffffffffff6e, 2), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x6bc278` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x6bc278` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x6bc278` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x6bc278` | **INDIRECT** | `(ram, 0x98c258, 4)` | `(ram, 0x98c258, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x6bc278` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x6bc278` | **INDIRECT** | `(ram, 0xd8c350, 4)` | `(ram, 0xd8c350, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x6bc278` | **CAST** | `(unique, 0x100006e6, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 595 | `0x6bc280` | **CALL** | `` | `(ram, 0x3210e0, 8), (unique, 0x100006ee, 8)` | Direct function call |
| 596 | `0x6bc280` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x6bc280` | **INDIRECT** | `(stack, 0xffffffffffffff6e, 2)` | `(stack, 0xffffffffffffff6e, 2), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x6bc280` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x6bc280` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x6bc280` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x6bc280` | **INDIRECT** | `(ram, 0x98c258, 4)` | `(ram, 0x98c258, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x6bc280` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x6bc280` | **INDIRECT** | `(ram, 0xd8c350, 4)` | `(ram, 0xd8c350, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x6bc280` | **CAST** | `(unique, 0x100006ee, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 605 | `0x6bc284` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 606 | `0x6bc284` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 607 | `0x6bc284` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6e, 2)` | `(stack, 0xffffffffffffff6e, 2), (stack, 0xffffffffffffff6e, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 608 | `0x6bc284` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 609 | `0x6bc284` | **MULTIEQUAL** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (ram, 0x986290, 2), (ram, 0x986290, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 610 | `0x6bc284` | **MULTIEQUAL** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (ram, 0x986292, 2), (ram, 0x986292, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 611 | `0x6bc284` | **MULTIEQUAL** | `(ram, 0x98c258, 4)` | `(ram, 0x98c258, 4), (ram, 0x98c258, 4), (ram, 0x98c258, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 612 | `0x6bc284` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 613 | `0x6bc284` | **MULTIEQUAL** | `(ram, 0xd8c350, 4)` | `(ram, 0xd8c350, 4), (ram, 0xd8c350, 4), (ram, 0xd8c350, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 614 | `0x6bc284` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x6f8, 8)` | Pointer subtraction or struct field offset access |
| 615 | `0x6bc288` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 616 | `0x6bc288` | **CBRANCH** | `` | `(ram, 0x6bc2ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 617 | `0x6bc290` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 618 | `0x6bc290` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 619 | `0x6bc29c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 620 | `0x6bc29c` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 621 | `0x6bc29c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x986290, 2)` | Zero-extend integer to a larger bit-width |
| 622 | `0x6bc2a0` | **CBRANCH** | `` | `(ram, 0x6bc2b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 623 | `0x6bc2b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 624 | `0x6bc2b0` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x986292, 2)` | Zero-extend integer to a larger bit-width |
| 625 | `0x6bc2b4` | **CBRANCH** | `` | `(ram, 0x6bc2ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 626 | `0x6bc2bc` | **CALL** | `` | `(ram, 0x32e540, 8), (unique, 0x100006f6, 8)` | Direct function call |
| 627 | `0x6bc2bc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x6bc2bc` | **INDIRECT** | `(stack, 0xffffffffffffff6e, 2)` | `(stack, 0xffffffffffffff6e, 2), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x6bc2bc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x6bc2bc` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x6bc2bc` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x6bc2bc` | **INDIRECT** | `(ram, 0x98c258, 4)` | `(ram, 0x98c258, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x6bc2bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x6bc2bc` | **INDIRECT** | `(ram, 0xd8c350, 4)` | `(ram, 0xd8c350, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x6bc2bc` | **CAST** | `(unique, 0x100006f6, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 636 | `0x6bc2d0` | **PTRSUB** | `(unique, 0x100006fe, 8)` | `(const, 0x0, 8), (const, 0x932e48, 8)` | Pointer subtraction or struct field offset access |
| 637 | `0x6bc2d0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100006fe, 8)` | Type cast without changing bit representation |
| 638 | `0x6bc2d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 639 | `0x6bc2d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 640 | `0x6bc2dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 641 | `0x6bc2e0` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x10000706, 8), (c...` | Direct function call |
| 642 | `0x6bc2e0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(unique, 0x23700, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x6bc2e0` | **INDIRECT** | `(stack, 0xffffffffffffff6e, 2)` | `(stack, 0xffffffffffffff6e, 2), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x6bc2e0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x6bc2e0` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x6bc2e0` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x6bc2e0` | **INDIRECT** | `(ram, 0x98c258, 4)` | `(ram, 0x98c258, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x6bc2e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x6bc2e0` | **INDIRECT** | `(ram, 0xd8c350, 4)` | `(ram, 0xd8c350, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x6bc2e0` | **CAST** | `(unique, 0x10000706, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 651 | `0x6bc2e8` | **CALL** | `` | `(ram, 0x320800, 8), (unique, 0x1000070e, 8)` | Direct function call |
| 652 | `0x6bc2e8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x6bc2e8` | **INDIRECT** | `(stack, 0xffffffffffffff6e, 2)` | `(stack, 0xffffffffffffff6e, 2), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x6bc2e8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x6bc2e8` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x6bc2e8` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x6bc2e8` | **INDIRECT** | `(ram, 0x98c258, 4)` | `(ram, 0x98c258, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x6bc2e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x6bc2e8` | **INDIRECT** | `(ram, 0xd8c350, 4)` | `(ram, 0xd8c350, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x6bc2e8` | **CAST** | `(unique, 0x1000070e, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 661 | `0x6bc2ec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 662 | `0x6bc2ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 663 | `0x6bc2ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6e, 2)` | `(stack, 0xffffffffffffff6e, 2), (stack, 0xffffffffffffff6e, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 664 | `0x6bc2ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 665 | `0x6bc2ec` | **MULTIEQUAL** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (ram, 0x986290, 2), (ram, 0x986290, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 666 | `0x6bc2ec` | **MULTIEQUAL** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (ram, 0x986292, 2), (ram, 0x986292, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 667 | `0x6bc2ec` | **MULTIEQUAL** | `(ram, 0x98c258, 4)` | `(ram, 0x98c258, 4), (ram, 0x98c258, 4), (ram, 0x98c258, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 668 | `0x6bc2ec` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 669 | `0x6bc2ec` | **MULTIEQUAL** | `(ram, 0xd8c350, 4)` | `(ram, 0xd8c350, 4), (ram, 0xd8c350, 4), (ram, 0xd8c350, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 670 | `0x6bc2ec` | **PTRSUB** | `(unique, 0x10000488, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 671 | `0x6bc2ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000488, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 672 | `0x6bc2f0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001e6, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 673 | `0x6bc2f0` | **CBRANCH** | `` | `(ram, 0x6bc36c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 674 | `0x6bc2f0` | **INT_AND** | `(unique, 0x100001e6, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 675 | `0x6bc2f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 676 | `0x6bc2f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 677 | `0x6bc2f8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 678 | `0x6bc2f8` | **CBRANCH** | `` | `(ram, 0x6bc36c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 679 | `0x6bc2fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 680 | `0x6bc2fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 681 | `0x6bc300` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 682 | `0x6bc304` | **CBRANCH** | `` | `(ram, 0x6bc36c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 683 | `0x6bc30c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 684 | `0x6bc30c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x6bc30c` | **INDIRECT** | `(stack, 0xffffffffffffff6e, 2)` | `(stack, 0xffffffffffffff6e, 2), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x6bc30c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x6bc30c` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x6bc30c` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x6bc30c` | **INDIRECT** | `(ram, 0x98c258, 4)` | `(ram, 0x98c258, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x6bc30c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x6bc30c` | **INDIRECT** | `(ram, 0xd8c350, 4)` | `(ram, 0xd8c350, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x6bc310` | **CBRANCH** | `` | `(ram, 0x6bc36c, 1), (unique, 0x100001f9, 1)` | Conditional branch based on boolean condition |
| 693 | `0x6bc310` | **BOOL_NEGATE** | `(unique, 0x100001f9, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 694 | `0x6bc318` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 695 | `0x6bc318` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x6bc318` | **INDIRECT** | `(stack, 0xffffffffffffff6e, 2)` | `(stack, 0xffffffffffffff6e, 2), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x6bc318` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x6bc318` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x6bc318` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x6bc318` | **INDIRECT** | `(ram, 0x98c258, 4)` | `(ram, 0x98c258, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x6bc318` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x6bc318` | **INDIRECT** | `(ram, 0xd8c350, 4)` | `(ram, 0xd8c350, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x6bc31c` | **LOAD** | `(unique, 0x10000716, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 704 | `0x6bc31c` | **PTRSUB** | `(unique, 0x100004a8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 705 | `0x6bc31c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004a8, 8), (const, 0x6f8, 8)` | Pointer subtraction or struct field offset access |
| 706 | `0x6bc31c` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000716, 8)` | Type cast without changing bit representation |
| 707 | `0x6bc320` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 708 | `0x6bc320` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 709 | `0x6bc324` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer equality comparison (==) |
| 710 | `0x6bc328` | **CBRANCH** | `` | `(ram, 0x6bc36c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 711 | `0x6bc330` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 712 | `0x6bc330` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x6bc330` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x6bc330` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x6bc330` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x6bc330` | **INDIRECT** | `(ram, 0x98c258, 4)` | `(ram, 0x98c258, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x6bc330` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x6bc330` | **INDIRECT** | `(ram, 0xd8c350, 4)` | `(ram, 0xd8c350, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x6bc334` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 720 | `0x6bc334` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 721 | `0x6bc344` | **CALL** | `` | `(ram, 0x322a30, 8), (unique, 0x1000071e, 8), (unique, 0x10000726, 8),...` | Direct function call |
| 722 | `0x6bc344` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x6bc344` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x6bc344` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x6bc344` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x6bc344` | **INDIRECT** | `(ram, 0x98c258, 4)` | `(ram, 0x98c258, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x6bc344` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x6bc344` | **INDIRECT** | `(ram, 0xd8c350, 4)` | `(ram, 0xd8c350, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x6bc344` | **CAST** | `(unique, 0x1000071e, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 730 | `0x6bc344` | **PTRSUB** | `(unique, 0x10000726, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 731 | `0x6bc34c` | **COPY** | `(stack, 0xffffffffffffff6e, 2)` | `(const, 0x2c2, 2)` | Direct copy/assignment of a value |
| 732 | `0x6bc350` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 733 | `0x6bc350` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 734 | `0x6bc35c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 735 | `0x6bc360` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x1000072e, 8), (c...` | Direct function call |
| 736 | `0x6bc360` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x6bc360` | **INDIRECT** | `(stack, 0xffffffffffffff6e, 2)` | `(stack, 0xffffffffffffff6e, 2), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x6bc360` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x6bc360` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x6bc360` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x6bc360` | **INDIRECT** | `(ram, 0x98c258, 4)` | `(ram, 0x98c258, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x6bc360` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x6bc360` | **INDIRECT** | `(ram, 0xd8c350, 4)` | `(ram, 0xd8c350, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x6bc360` | **CAST** | `(unique, 0x1000072e, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 745 | `0x6bc368` | **CALL** | `` | `(ram, 0x32f590, 8), (unique, 0x10000736, 8)` | Direct function call |
| 746 | `0x6bc368` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x6bc368` | **INDIRECT** | `(stack, 0xffffffffffffff6e, 2)` | `(stack, 0xffffffffffffff6e, 2), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x6bc368` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x6bc368` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x6bc368` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x6bc368` | **INDIRECT** | `(ram, 0x98c258, 4)` | `(ram, 0x98c258, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x6bc368` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x6bc368` | **INDIRECT** | `(ram, 0xd8c350, 4)` | `(ram, 0xd8c350, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x6bc368` | **CAST** | `(unique, 0x10000736, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 755 | `0x6bc36c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 756 | `0x6bc36c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 757 | `0x6bc36c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6e, 2)` | `(stack, 0xffffffffffffff6e, 2), (stack, 0xffffffffffffff6e, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 758 | `0x6bc36c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 759 | `0x6bc36c` | **MULTIEQUAL** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (ram, 0x986290, 2), (ram, 0x986290, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 760 | `0x6bc36c` | **MULTIEQUAL** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (ram, 0x986292, 2), (ram, 0x986292, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 761 | `0x6bc36c` | **MULTIEQUAL** | `(ram, 0x98c258, 4)` | `(ram, 0x98c258, 4), (ram, 0x98c258, 4), (ram, 0x98c258, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 762 | `0x6bc36c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 763 | `0x6bc36c` | **MULTIEQUAL** | `(ram, 0xd8c350, 4)` | `(ram, 0xd8c350, 4), (ram, 0xd8c350, 4), (ram, 0xd8c350, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 764 | `0x6bc36c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 765 | `0x6bc374` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 766 | `0x6bc374` | **CBRANCH** | `` | `(ram, 0x6bc404, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 767 | `0x6bc37c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (register, 0x4008, 8)` | Direct function call |
| 768 | `0x6bc37c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x6bc37c` | **INDIRECT** | `(stack, 0xffffffffffffff6e, 2)` | `(stack, 0xffffffffffffff6e, 2), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x6bc37c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x6bc37c` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x6bc37c` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x6bc37c` | **INDIRECT** | `(ram, 0x98c258, 4)` | `(ram, 0x98c258, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x6bc37c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x6bc37c` | **INDIRECT** | `(ram, 0xd8c350, 4)` | `(ram, 0xd8c350, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x6bc380` | **CBRANCH** | `` | `(ram, 0x6bc404, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 777 | `0x6bc398` | **INT_LESS** | `(unique, 0x2000, 1)` | `(ram, 0xd8c350, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than (<) |
| 778 | `0x6bc398` | **CBRANCH** | `` | `(ram, 0x6bc404, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 779 | `0x6bc3bc` | **CALL** | `` | `(ram, 0x328480, 8), (register, 0x8, 8), (const, 0x0, 8), (const, 0x0,...` | Direct function call |
| 780 | `0x6bc3bc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x6bc3bc` | **INDIRECT** | `(stack, 0xffffffffffffff6e, 2)` | `(stack, 0xffffffffffffff6e, 2), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x6bc3bc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x6bc3bc` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x6bc3bc` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x6bc3bc` | **INDIRECT** | `(ram, 0x98c258, 4)` | `(ram, 0x98c258, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x6bc3bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x6bc3bc` | **INDIRECT** | `(ram, 0xd8c350, 4)` | `(ram, 0xd8c350, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x6bc3c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 789 | `0x6bc3c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 790 | `0x6bc3c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 791 | `0x6bc3cc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x325960, 8), (unique, 0x23700, 8), (unique, 0x1000073e, 8)` | Direct function call |
| 792 | `0x6bc3cc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x6bc3cc` | **INDIRECT** | `(stack, 0xffffffffffffff6e, 2)` | `(stack, 0xffffffffffffff6e, 2), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x6bc3cc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x6bc3cc` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x6bc3cc` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x6bc3cc` | **INDIRECT** | `(ram, 0x98c258, 4)` | `(ram, 0x98c258, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x6bc3cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x6bc3cc` | **INDIRECT** | `(ram, 0xd8c350, 4)` | `(ram, 0xd8c350, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x6bc3cc` | **CAST** | `(unique, 0x1000073e, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 801 | `0x6bc3d0` | **CBRANCH** | `` | `(ram, 0x6bc3fc, 1), (unique, 0x100001ff, 1)` | Conditional branch based on boolean condition |
| 802 | `0x6bc3d0` | **BOOL_NEGATE** | `(unique, 0x100001ff, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 803 | `0x6bc3ec` | **CALL** | `` | `(ram, 0x319d90, 8), (register, 0x4008, 8), (const, 0x0, 8), (const, 0...` | Direct function call |
| 804 | `0x6bc3ec` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x6bc3ec` | **INDIRECT** | `(stack, 0xffffffffffffff6e, 2)` | `(stack, 0xffffffffffffff6e, 2), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x6bc3ec` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x6bc3ec` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x6bc3ec` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x6bc3ec` | **INDIRECT** | `(ram, 0x98c258, 4)` | `(ram, 0x98c258, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x6bc3ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x6bc3ec` | **INDIRECT** | `(ram, 0xd8c350, 4)` | `(ram, 0xd8c350, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x6bc3f4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xcdc558, 4), (const, 0x7d0, 4)` | Integer addition |
| 813 | `0x6bc3fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 814 | `0x6bc3fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6e, 2)` | `(stack, 0xffffffffffffff6e, 2), (stack, 0xffffffffffffff6e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 815 | `0x6bc3fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 816 | `0x6bc3fc` | **MULTIEQUAL** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (ram, 0x986290, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 817 | `0x6bc3fc` | **MULTIEQUAL** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (ram, 0x986292, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 818 | `0x6bc3fc` | **MULTIEQUAL** | `(ram, 0x98c258, 4)` | `(ram, 0x98c258, 4), (ram, 0x98c258, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 819 | `0x6bc3fc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 820 | `0x6bc3fc` | **MULTIEQUAL** | `(ram, 0xd8c350, 4)` | `(ram, 0xd8c350, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 821 | `0x6bc400` | **CALL** | `` | `(ram, 0x326790, 8), (register, 0x8, 8)` | Direct function call |
| 822 | `0x6bc400` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x6bc400` | **INDIRECT** | `(stack, 0xffffffffffffff6e, 2)` | `(stack, 0xffffffffffffff6e, 2), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x6bc400` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x6bc400` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x6bc400` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x6bc400` | **INDIRECT** | `(ram, 0x98c258, 4)` | `(ram, 0x98c258, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x6bc400` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x6bc400` | **INDIRECT** | `(ram, 0xd8c350, 4)` | `(ram, 0xd8c350, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x6bc404` | **MULTIEQUAL** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (ram, 0x986290, 2), (ram, 0x986290, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 831 | `0x6bc404` | **MULTIEQUAL** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (ram, 0x986292, 2), (ram, 0x986292, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 832 | `0x6bc404` | **MULTIEQUAL** | `(ram, 0x98c258, 4)` | `(ram, 0x98c258, 4), (ram, 0x98c258, 4), (ram, 0x98c258, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 833 | `0x6bc404` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 834 | `0x6bc404` | **MULTIEQUAL** | `(ram, 0xd8c350, 4)` | `(ram, 0xd8c350, 4), (ram, 0xd8c350, 4), (ram, 0xd8c350, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 835 | `0x6bc41c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 836 | `0x6bc41c` | **COPY** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2)` | Direct copy/assignment of a value |
| 837 | `0x6bc41c` | **COPY** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2)` | Direct copy/assignment of a value |
| 838 | `0x6bc41c` | **COPY** | `(ram, 0x98c258, 4)` | `(ram, 0x98c258, 4)` | Direct copy/assignment of a value |
| 839 | `0x6bc41c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 840 | `0x6bc41c` | **COPY** | `(ram, 0xd8c350, 4)` | `(ram, 0xd8c350, 4)` | Direct copy/assignment of a value |
| 841 | `0x6bc41c` | **COPY** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2)` | Direct copy/assignment of a value |
| 842 | `0x6bc41c` | **COPY** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2)` | Direct copy/assignment of a value |
| 843 | `0x6bc41c` | **COPY** | `(ram, 0x98c258, 4)` | `(ram, 0x98c258, 4)` | Direct copy/assignment of a value |
| 844 | `0x6bc41c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 845 | `0x6bc41c` | **COPY** | `(ram, 0xd8c350, 4)` | `(ram, 0xd8c350, 4)` | Direct copy/assignment of a value |
| 846 | `0x6bc41c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 847 | `0x6bc420` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 848 | `0x6bc420` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x900, 8)` | Pointer subtraction or struct field offset access |
| 849 | `0x6bc430` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 850 | `0x6bc430` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 851 | `0x6bc43c` | **CALL** | `` | `(ram, 0x319d90, 8), (register, 0x4008, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 852 | `0x6bc43c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x6bc43c` | **INDIRECT** | `(stack, 0xffffffffffffff6e, 2)` | `(stack, 0xffffffffffffff6e, 2), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x6bc43c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x6bc43c` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x6bc43c` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x6bc43c` | **INDIRECT** | `(ram, 0x98c258, 4)` | `(ram, 0x98c258, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x6bc43c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x6bc43c` | **INDIRECT** | `(ram, 0xd8c350, 4)` | `(ram, 0xd8c350, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x6bc440` | **BRANCH** | `` | `(ram, 0x6bc1c4, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_AND | Bitwise AND |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar11 | (register, 0x40c8, 8) | ? | — | 58 | 3996 | 3938 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 804 | 4036 | 3232 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 803 | 4036 | 3233 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 273 | 4036 | 3763 |
| in_w3 | (register, 0x4018, 4) | ? | — | 68 | 68 | 0 |
| in_x2 | (register, 0x4010, 8) | ? | — | 68 | 68 | 0 |
| local_a0 | (unique, 0x23700, 8) | ? | — | 2852 | 4113 | 1261 |
| local_a0 | (unique, 0x23700, 8) | ? | — | 2837 | 4105 | 1268 |
| local_a0 | (unique, 0x10000501, 8) | ? | — | 2836 | 4028 | 1192 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2821 | 2821 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2821 | 2822 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2822 | 2823 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2823 | 2879 | 56 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2824 | 2879 | 55 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 191 | 2825 | 2634 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2825 | 2879 | 54 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2826 | 2879 | 53 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2826 | 2827 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2827 | 2828 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2828 | 2878 | 50 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2829 | 2878 | 49 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2833 | 2877 | 44 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2833 | 2834 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2834 | 2835 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2835 | 4028 | 1193 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2830 | 2878 | 48 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2830 | 2874 | 44 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2831 | 2832 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2832 | 2874 | 42 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2873 | 2874 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2873 | 4028 | 1155 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2836 | 2836 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2837 | 2872 | 35 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2838 | 2872 | 34 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2839 | 2872 | 33 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2841 | 2872 | 31 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2841 | 2870 | 29 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2842 | 2870 | 28 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2842 | 2876 | 34 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2843 | 2876 | 33 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2843 | 2844 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2844 | 2869 | 25 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2845 | 2869 | 24 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2846 | 2869 | 23 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2847 | 2869 | 22 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2848 | 2869 | 21 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2848 | 2849 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2849 | 2850 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2850 | 2868 | 18 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2851 | 2871 | 20 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2851 | 2851 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2852 | 2853 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2853 | 2871 | 18 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2854 | 2871 | 17 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2854 | 2867 | 13 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2855 | 2867 | 12 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2856 | 2857 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2857 | 2858 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2858 | 2859 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2859 | 2867 | 8 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2860 | 2867 | 7 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2860 | 2861 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2861 | 2862 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2862 | 2866 | 4 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2863 | 2866 | 3 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2864 | 2866 | 2 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2864 | 2864 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | ? | — | 2840 | 2870 | 30 |
| local_44 | (unique, 0x1000050b, 4) | ? | — | 3013 | 4030 | 1017 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2998 | 2998 | 0 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2998 | 2999 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 2999 | 3000 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 3000 | 3056 | 56 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 3001 | 3056 | 55 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 194 | 3002 | 2808 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 3002 | 3056 | 54 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 3003 | 3056 | 53 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 3003 | 3004 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 3004 | 3005 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 3005 | 3055 | 50 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 3006 | 3055 | 49 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 3010 | 3054 | 44 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 3010 | 3011 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 3011 | 3012 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 3012 | 4030 | 1018 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 3007 | 3055 | 48 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 3007 | 3051 | 44 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 3008 | 3009 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 3009 | 3051 | 42 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 3050 | 3051 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 3050 | 4030 | 980 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 3013 | 3014 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 3014 | 3049 | 35 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 3015 | 3049 | 34 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 3016 | 3049 | 33 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 3018 | 3049 | 31 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 3018 | 3048 | 30 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 3019 | 3048 | 29 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 3019 | 3053 | 34 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 3020 | 3053 | 33 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 3020 | 3021 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 3021 | 3047 | 26 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 3022 | 3047 | 25 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 3023 | 3047 | 24 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 3024 | 3047 | 23 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 3025 | 3047 | 22 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 3025 | 3026 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 3026 | 3027 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 3027 | 3045 | 18 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 3028 | 3046 | 18 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 3028 | 3029 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 3029 | 3030 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 3030 | 3046 | 16 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 3031 | 3046 | 15 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 3031 | 3044 | 13 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 3032 | 3044 | 12 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 3033 | 3034 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 3034 | 3035 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 3035 | 3036 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 3036 | 3044 | 8 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 3037 | 3044 | 7 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 3037 | 3038 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 3038 | 3039 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 3039 | 3043 | 4 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 3040 | 3043 | 3 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 3041 | 3043 | 2 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 3041 | 3041 | 0 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 3017 | 3048 | 31 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 3987 | 4100 | 113 |
| this_00 | (unique, 0x23700, 8) | ? | — | 175 | 3974 | 3799 |
| ppNearbyPeds | (unique, 0x23700, 8) | ? | — | 196 | 4071 | 3875 |
| this | (register, 0x4000, 8) | ? | — | 3951 | 3997 | 46 |
| uVar3 | (unique, 0x10000662, 4) | ? | — | 134 | 4093 | 3959 |
| ped | (register, 0x4008, 8) | ? | — | 68 | 4025 | 3957 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 807 | 2766 | 1959 |
| uVar2 | (unique, 0x100001a0, 4) | ? | — | 142 | 2766 | 2624 |
| uVar2 | (unique, 0x10000666, 4) | ? | — | 2766 | 4093 | 1327 |
| this_02 | (unique, 0x23700, 8) | ? | — | 302 | 3999 | 3697 |
| this_01 | (unique, 0x23700, 8) | ? | — | 773 | 4061 | 3288 |
| this_03 | (register, 0x4000, 8) | ? | — | 73 | 1699 | 1626 |
| uVar6 | (register, 0x4000, 4) | ? | — | 721 | 723 | 2 |
| uVar6 | (register, 0x4040, 4) | ? | — | 759 | 2777 | 2018 |
| uVar6 | (register, 0x4040, 4) | ? | — | 241 | 2777 | 2536 |
| uVar6 | (register, 0x4040, 4) | ? | — | 2776 | 2777 | 1 |
| uVar6 | (register, 0x4040, 4) | ? | — | 393 | 2209 | 1816 |
| iVar5 | (unique, 0x1000065a, 4) | ? | — | 105 | 4090 | 3985 |
| iVar5 | (unique, 0x1000065e, 4) | ? | — | 173 | 4091 | 3918 |
| iVar5 | (register, 0x4000, 4) | ? | — | 785 | 791 | 6 |
| bVar4 | (register, 0x4000, 1) | ? | — | 175 | 180 | 5 |
| bVar4 | (register, 0x4000, 1) | ? | — | 248 | 253 | 5 |
| bVar4 | (register, 0x4000, 1) | ? | — | 695 | 700 | 5 |
| bVar4 | (register, 0x4000, 1) | ? | — | 477 | 3569 | 3092 |
| bVar4 | (register, 0x4000, 1) | ? | — | 557 | 562 | 5 |
| bVar4 | (register, 0x4000, 1) | ? | — | 611 | 3575 | 2964 |
| pTargetPed | (register, 0x4008, 8) | ? | — | 330 | 4108 | 3778 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 485 | 4016 | 3531 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 503 | 4118 | 3615 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 709 | 3995 | 3286 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 1734 | 4000 | 2266 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 302 | 1734 | 1432 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 311 | 1734 | 1423 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 318 | 1734 | 1416 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 325 | 1734 | 1409 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 773 | 774 | 1 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 778 | 3992 | 3214 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventScanner * | 1 |
| ped | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar10 | (register, 0x4040, 8) | 0x6bc164 | INT_NOTEQUAL@0x6bc164 |
| local_a0 | (unique, 0x10000501, 8) | 0x6bc164 | INDIRECT@0x6bc16c, MULTIEQUAL@0x6bc1cc |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x6bc0b4 | INDIRECT@0x6bc0bc |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x6bc0f4 | INDIRECT@0x6bc0f8 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x6bc124 | INDIRECT@0x6bc130, MULTIEQUAL@0x6bc160 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x6bc154 | MULTIEQUAL@0x6bc160 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x6bc160 | MULTIEQUAL@0x6bc164 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x6bc1b4 | INDIRECT@0x6bc1c0 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x6bc1c4 | INDIRECT@0x6bc1c8 |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x6bc1cc | INDIRECT@0x6bc1dc |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x6bc238 | INDIRECT@0x6bc264, MULTIEQUAL@0x6bc284, MULTIEQUAL@0x6bc284, MULTIEQUAL@0x6bc284, MULTI... |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x6bc284 | INDIRECT@0x6bc2bc, MULTIEQUAL@0x6bc2ec, MULTIEQUAL@0x6bc2ec |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x6bc2ec | INDIRECT@0x6bc30c, MULTIEQUAL@0x6bc36c, MULTIEQUAL@0x6bc36c, MULTIEQUAL@0x6bc36c |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x6bc36c | INDIRECT@0x6bc37c |
| local_a0 | (stack, 0xffffffffffffff60, 8) | 0x6bc3fc | INDIRECT@0x6bc400 |
| local_44 | (unique, 0x1000050b, 4) | 0x6bc164 | INDIRECT@0x6bc16c, MULTIEQUAL@0x6bc1cc |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x6bc0b4 | INDIRECT@0x6bc0bc |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x6bc0f4 | INDIRECT@0x6bc0f8 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x6bc124 | INDIRECT@0x6bc130, MULTIEQUAL@0x6bc160 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x6bc154 | MULTIEQUAL@0x6bc160 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x6bc160 | MULTIEQUAL@0x6bc164 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x6bc1b4 | INDIRECT@0x6bc1c0 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x6bc1c4 | INDIRECT@0x6bc1c8 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x6bc1cc | INDIRECT@0x6bc1dc |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x6bc238 | INDIRECT@0x6bc264, MULTIEQUAL@0x6bc284, MULTIEQUAL@0x6bc284, MULTIEQUAL@0x6bc284, MULTI... |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x6bc284 | INDIRECT@0x6bc2bc, MULTIEQUAL@0x6bc2ec, MULTIEQUAL@0x6bc2ec |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x6bc2ec | INDIRECT@0x6bc30c, MULTIEQUAL@0x6bc36c, MULTIEQUAL@0x6bc36c, MULTIEQUAL@0x6bc36c |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x6bc36c | INDIRECT@0x6bc37c |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x6bc3fc | INDIRECT@0x6bc400 |
| uVar2 | (unique, 0x100001a0, 4) | 0x6bc04c | INT_ADD@0x6bc050 |
| uVar6 | (register, 0x4040, 4) | 0x6bc124 | INT_RIGHT@0x6bc124 |
| pCVar8 | (register, 0x4000, 8) | 0x6bc238 | PTRADD@0x6bc238 |

### SSA Def-Use Graph

Nodes: 165 | Edges: 452

## Decompiler AST

Nodes: 1776 | Edges: 1775

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6bbf94 | — |
| block_1 | BlockNode | B1 | 0x6bc404 | — |
| block_2 | BlockNode | B2 | 0x6bbfd0 | — |
| block_3 | BlockNode | B3 | 0x6bc000 | — |
| block_4 | BlockNode | B4 | 0x6bc020 | — |
| block_5 | BlockNode | B5 | 0x6bc044 | — |
| block_6 | BlockNode | B6 | 0x6bc030 | — |
| block_7 | BlockNode | B7 | 0x6bc04c | — |
| block_8 | BlockNode | B8 | 0x6bc05c | — |
| block_9 | BlockNode | B9 | 0x6bc088 | — |
| block_10 | BlockNode | B10 | 0x6bc0b4 | — |
| block_11 | BlockNode | B11 | 0x6bc0e4 | — |
| block_12 | BlockNode | B12 | 0x6bc0e8 | — |
| block_13 | BlockNode | B13 | 0x6bc120 | — |
| block_14 | BlockNode | B14 | 0x6bc124 | — |
| block_15 | BlockNode | B15 | 0x6bc128 | — |
| block_16 | BlockNode | B16 | 0x6bc138 | — |
| block_17 | BlockNode | B17 | 0x6bc154 | — |
| block_18 | BlockNode | B18 | 0x6bc160 | — |
| block_19 | BlockNode | B19 | 0x6bc0f4 | — |
| block_20 | BlockNode | B20 | 0x6bc164 | — |
| block_21 | BlockNode | B21 | 0x6bc168 | — |
| block_22 | BlockNode | B22 | 0x6bc18c | — |
| block_23 | BlockNode | B23 | 0x6bc198 | — |
| block_24 | BlockNode | B24 | 0x6bc1b4 | — |
| block_25 | BlockNode | B25 | 0x6bc420 | — |
| block_26 | BlockNode | B26 | 0x6bc1c4 | — |
| block_27 | BlockNode | B27 | 0x6bc1cc | — |
| block_28 | BlockNode | B28 | 0x6bc1fc | — |
| block_29 | BlockNode | B29 | 0x6bc210 | — |
| block_30 | BlockNode | B30 | 0x6bc224 | — |
| block_31 | BlockNode | B31 | 0x6bc238 | — |
| block_32 | BlockNode | B32 | 0x6bc240 | — |
| block_33 | BlockNode | B33 | 0x6bc248 | — |
| block_34 | BlockNode | B34 | 0x6bc250 | — |
| block_35 | BlockNode | B35 | 0x6bc260 | — |
| block_36 | BlockNode | B36 | 0x6bc284 | — |
| block_37 | BlockNode | B37 | 0x6bc28c | — |
| block_38 | BlockNode | B38 | 0x6bc2a4 | — |
| block_39 | BlockNode | B39 | 0x6bc2b8 | — |
| block_40 | BlockNode | B40 | 0x6bc2ec | — |
| block_41 | BlockNode | B41 | 0x6bc2f4 | — |
| block_42 | BlockNode | B42 | 0x6bc2fc | — |
| block_43 | BlockNode | B43 | 0x6bc308 | — |
| block_44 | BlockNode | B44 | 0x6bc314 | — |
| block_45 | BlockNode | B45 | 0x6bc32c | — |
| block_46 | BlockNode | B46 | 0x6bc36c | — |
| block_47 | BlockNode | B47 | 0x6bc378 | — |
| block_48 | BlockNode | B48 | 0x6bc384 | — |
| block_49 | BlockNode | B49 | 0x6bc39c | — |
| block_50 | BlockNode | B50 | 0x6bc3d4 | — |
| block_51 | BlockNode | B51 | 0x6bc3fc | — |
| block_52 | BlockNode | B52 | 0x6bc404 | — |
| stmt_0 | StmtNode | assignment | 0x6bbf94 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6bbf94 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6bbf94 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6bbf94 | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6bbf94 | 4 |
| expr_9 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6bbf94 | 5 |
| expr_11 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6bbf94 | 6 |
| expr_13 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6bbf94 | 7 |
| expr_15 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6bbf94 | 8 |
| expr_17 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6bbf94 | 9 |
| expr_19 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6bbf94 | 10 |
| expr_21 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6bbf94 | 11 |
| expr_23 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6bbf94 | 12 |
| expr_25 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6bbf94 | 13 |
| expr_27 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6bbf94 | 14 |
| expr_29 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6bbf94 | 15 |
| expr_31 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6bbf94 | 16 |
| expr_33 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6bbf94 | 17 |
| expr_35 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6bbf94 | 18 |
| expr_37 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6bbf94 | 19 |
| expr_39 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_40 | StmtNode | load | 0x6bbfbc | 20 |
| expr_41 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100002a0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6bbfbc | 21 |
| expr_43 | ExprNode | (unique, 0x100002a0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6bbfcc | 22 |
| expr_45 | ExprNode | (unique, 0x2000, 1) (ram, 0xcdc558, 4), (unique, 0x1000066a, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x6bbfcc | 23 |
| expr_47 | ExprNode | None (ram, 0x6bc404, 1), (unique, 0x2000, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x6bbfcc | 24 |
| expr_49 | ExprNode | (unique, 0x1000066a, 4) (unique, 0x48f00, 4) | — | — |
| stmt_50 | StmtNode | load | 0x6bbfd0 | 25 |
| expr_51 | ExprNode | (register, 0x40c8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6bbfd0 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6bbfd4 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | call | 0x6bbfdc | 28 |
| expr_57 | ExprNode | None (ram, 0x6b77e0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (regist... | — | — |
| stmt_58 | StmtNode | assignment | 0x6bbfdc | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8), (const, 0x44, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6bbfdc | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x44, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6bbfdc | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff6e, 2) (stack, 0xffffffffffffff6e, 2), (const, 0x44, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6bbfdc | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x44, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6bbfdc | 33 |
| expr_67 | ExprNode | (ram, 0x986290, 2) (ram, 0x986290, 2), (const, 0x44, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6bbfdc | 34 |
| expr_69 | ExprNode | (ram, 0x986292, 2) (ram, 0x986292, 2), (const, 0x44, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6bbfdc | 35 |
| expr_71 | ExprNode | (ram, 0x98c258, 4) (ram, 0x98c258, 4), (const, 0x44, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6bbfdc | 36 |
| expr_73 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x44, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6bbfdc | 37 |
| expr_75 | ExprNode | (ram, 0xd8c350, 4) (ram, 0xd8c350, 4), (const, 0x44, 4) | — | — |
| stmt_76 | StmtNode | load | 0x6bbfe0 | 38 |
| expr_77 | ExprNode | (unique, 0x1000066e, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6bbfe0 | 39 |
| expr_79 | ExprNode | (unique, 0x100002b8, 8) (register, 0x40c8, 8), (const, 0x218, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6bbfe0 | 40 |
| expr_81 | ExprNode | (unique, 0x1000051f, 8) (unique, 0x100002b8, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6bbfe0 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000051f, 8), (const, 0x90, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6bbfe0 | 42 |
| expr_85 | ExprNode | (register, 0x4010, 8) (unique, 0x1000066e, 8) | — | — |
| stmt_86 | StmtNode | call | 0x6bbfe8 | 43 |
| expr_87 | ExprNode | None (ram, 0x6b74c4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_88 | StmtNode | assignment | 0x6bbfe8 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x49, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6bbfe8 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff6e, 2) (stack, 0xffffffffffffff6e, 2), (const, 0x49, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6bbfe8 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x49, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6bbfe8 | 47 |
| expr_95 | ExprNode | (ram, 0x986290, 2) (ram, 0x986290, 2), (const, 0x49, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6bbfe8 | 48 |
| expr_97 | ExprNode | (ram, 0x986292, 2) (ram, 0x986292, 2), (const, 0x49, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6bbfe8 | 49 |
| expr_99 | ExprNode | (ram, 0x98c258, 4) (ram, 0x98c258, 4), (const, 0x49, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6bbfe8 | 50 |
| expr_101 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x49, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6bbfe8 | 51 |
| expr_103 | ExprNode | (ram, 0xd8c350, 4) (ram, 0xd8c350, 4), (const, 0x49, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6bbfec | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_106 | StmtNode | call | 0x6bbff4 | 53 |
| expr_107 | ExprNode | None (ram, 0x6b7a8c, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6bbff4 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0x53, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6bbff4 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff6e, 2) (stack, 0xffffffffffffff6e, 2), (const, 0x53, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6bbff4 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x53, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6bbff4 | 57 |
| expr_115 | ExprNode | (ram, 0x986290, 2) (ram, 0x986290, 2), (const, 0x53, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6bbff4 | 58 |
| expr_117 | ExprNode | (ram, 0x986292, 2) (ram, 0x986292, 2), (const, 0x53, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6bbff4 | 59 |
| expr_119 | ExprNode | (ram, 0x98c258, 4) (ram, 0x98c258, 4), (const, 0x53, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6bbff4 | 60 |
| expr_121 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x53, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6bbff4 | 61 |
| expr_123 | ExprNode | (ram, 0xd8c350, 4) (ram, 0xd8c350, 4), (const, 0x53, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6bbff4 | 62 |
| expr_125 | ExprNode | (unique, 0x1000065a, 4) (ram, 0x98c258, 4) | — | — |
| stmt_126 | StmtNode | load | 0x6bbff8 | 63 |
| expr_127 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6bbff8 | 64 |
| expr_129 | ExprNode | (unique, 0x100002d0, 8) (register, 0x4000, 8), (const, 0x108, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6bbff8 | 65 |
| expr_131 | ExprNode | (unique, 0x1000052f, 8) (unique, 0x100002d0, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6bbff8 | 66 |
| expr_133 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000052f, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6bbffc | 67 |
| expr_135 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_136 | StmtNode | branch | 0x6bbffc | 68 |
| expr_137 | ExprNode | None (ram, 0x6bc020, 1), (unique, 0x31300, 1) | — | — |
| stmt_138 | StmtNode | store | 0x6bc014 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000053f, 8), (ram, 0xcdc558, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6bc014 | 70 |
| expr_141 | ExprNode | (ram, 0x986290, 2) (ram, 0x986290, 2), (const, 0x64, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6bc014 | 71 |
| expr_143 | ExprNode | (ram, 0x986292, 2) (ram, 0x986292, 2), (const, 0x64, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6bc014 | 72 |
| expr_145 | ExprNode | (ram, 0x98c258, 4) (ram, 0x98c258, 4), (const, 0x64, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6bc014 | 73 |
| expr_147 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x64, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6bc014 | 74 |
| expr_149 | ExprNode | (ram, 0xd8c350, 4) (ram, 0xd8c350, 4), (const, 0x64, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6bc014 | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x108, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6bc014 | 76 |
| expr_153 | ExprNode | (unique, 0x100002e8, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6bc014 | 77 |
| expr_155 | ExprNode | (unique, 0x1000053f, 8) (unique, 0x100002e8, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | store | 0x6bc018 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x6bc018 | 79 |
| expr_159 | ExprNode | (ram, 0x986290, 2) (ram, 0x986290, 2), (const, 0x67, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6bc018 | 80 |
| expr_161 | ExprNode | (ram, 0x986292, 2) (ram, 0x986292, 2), (const, 0x67, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6bc018 | 81 |
| expr_163 | ExprNode | (ram, 0x98c258, 4) (ram, 0x98c258, 4), (const, 0x67, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6bc018 | 82 |
| expr_165 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x67, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6bc018 | 83 |
| expr_167 | ExprNode | (ram, 0xd8c350, 4) (ram, 0xd8c350, 4), (const, 0x67, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6bc018 | 84 |
| expr_169 | ExprNode | (unique, 0x100002f0, 8) (register, 0x4000, 8), (const, 0x108, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6bc018 | 85 |
| expr_171 | ExprNode | (unique, 0x10000547, 8) (unique, 0x100002f0, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6bc018 | 86 |
| expr_173 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000547, 8), (const, 0x8, 8) | — | — |
| stmt_174 | StmtNode | store | 0x6bc01c | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000065a, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6bc01c | 88 |
| expr_177 | ExprNode | (ram, 0x986290, 2) (ram, 0x986290, 2), (const, 0x69, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6bc01c | 89 |
| expr_179 | ExprNode | (ram, 0x986292, 2) (ram, 0x986292, 2), (const, 0x69, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6bc01c | 90 |
| expr_181 | ExprNode | (ram, 0x98c258, 4) (ram, 0x98c258, 4), (const, 0x69, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x6bc01c | 91 |
| expr_183 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x69, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x6bc01c | 92 |
| expr_185 | ExprNode | (ram, 0xd8c350, 4) (ram, 0xd8c350, 4), (const, 0x69, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6bc01c | 93 |
| expr_187 | ExprNode | (unique, 0x10000300, 8) (register, 0x4000, 8), (const, 0x108, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6bc01c | 94 |
| expr_189 | ExprNode | (unique, 0x10000557, 8) (unique, 0x10000300, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6bc01c | 95 |
| expr_191 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000557, 8), (const, 0x4, 8) | — | — |
| stmt_192 | StmtNode | load | 0x6bc020 | 96 |
| expr_193 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6bc020 | 97 |
| expr_195 | ExprNode | (ram, 0x986290, 2) (ram, 0x986290, 2), (ram, 0x986290, 2) | — | — |
| stmt_196 | StmtNode | assignment | 0x6bc020 | 98 |
| expr_197 | ExprNode | (ram, 0x986292, 2) (ram, 0x986292, 2), (ram, 0x986292, 2) | — | — |
| stmt_198 | StmtNode | assignment | 0x6bc020 | 99 |
| expr_199 | ExprNode | (ram, 0x98c258, 4) (ram, 0x98c258, 4), (ram, 0x98c258, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x6bc020 | 100 |
| expr_201 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x6bc020 | 101 |
| expr_203 | ExprNode | (ram, 0xd8c350, 4) (ram, 0xd8c350, 4), (ram, 0xd8c350, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x6bc020 | 102 |
| expr_205 | ExprNode | (unique, 0x10000310, 8) (register, 0x4000, 8), (const, 0x108, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6bc020 | 103 |
| expr_207 | ExprNode | (unique, 0x10000567, 8) (unique, 0x10000310, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6bc020 | 104 |
| expr_209 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000567, 8), (const, 0x9, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6bc020 | 105 |
| expr_211 | ExprNode | (unique, 0x10000662, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x6bc024 | 106 |
| expr_213 | ExprNode | (unique, 0x10000320, 8) (register, 0x40c8, 8), (const, 0x218, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6bc024 | 107 |
| expr_215 | ExprNode | (unique, 0x10000577, 8) (unique, 0x10000320, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6bc024 | 108 |
| expr_217 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000577, 8), (const, 0x10, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6bc028 | 109 |
| expr_219 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x108, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6bc02c | 110 |
| expr_221 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_222 | StmtNode | branch | 0x6bc02c | 111 |
| expr_223 | ExprNode | None (ram, 0x6bc044, 1), (unique, 0x31500, 1) | — | — |
| stmt_224 | StmtNode | store | 0x6bc034 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x6bc034 | 113 |
| expr_227 | ExprNode | (ram, 0x986290, 2) (ram, 0x986290, 2), (const, 0x83, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6bc034 | 114 |
| expr_229 | ExprNode | (ram, 0x986292, 2) (ram, 0x986292, 2), (const, 0x83, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x6bc034 | 115 |
| expr_231 | ExprNode | (ram, 0x98c258, 4) (ram, 0x98c258, 4), (const, 0x83, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x6bc034 | 116 |
| expr_233 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x83, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x6bc034 | 117 |
| expr_235 | ExprNode | (ram, 0xd8c350, 4) (ram, 0xd8c350, 4), (const, 0x83, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6bc034 | 118 |
| expr_237 | ExprNode | (unique, 0x10000338, 8) (register, 0x4000, 8), (const, 0x108, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6bc034 | 119 |
| expr_239 | ExprNode | (unique, 0x10000587, 8) (unique, 0x10000338, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6bc034 | 120 |
| expr_241 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000587, 8), (const, 0x9, 8) | — | — |
| stmt_242 | StmtNode | store | 0x6bc03c | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000597, 8), (unique, 0x10000662, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x6bc03c | 122 |
| expr_245 | ExprNode | (ram, 0x986290, 2) (ram, 0x986290, 2), (const, 0x86, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x6bc03c | 123 |
| expr_247 | ExprNode | (ram, 0x986292, 2) (ram, 0x986292, 2), (const, 0x86, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x6bc03c | 124 |
| expr_249 | ExprNode | (ram, 0x98c258, 4) (ram, 0x98c258, 4), (const, 0x86, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x6bc03c | 125 |
| expr_251 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x86, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x6bc03c | 126 |
| expr_253 | ExprNode | (ram, 0xd8c350, 4) (ram, 0xd8c350, 4), (const, 0x86, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x6bc03c | 127 |
| expr_255 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x108, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6bc03c | 128 |
| expr_257 | ExprNode | (unique, 0x10000350, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6bc03c | 129 |
| expr_259 | ExprNode | (unique, 0x10000597, 8) (unique, 0x10000350, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | branch | 0x6bc040 | 130 |
| expr_261 | ExprNode | None (ram, 0x6bc04c, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x6bc040 | 131 |
| expr_263 | ExprNode | (unique, 0x10000666, 4) (unique, 0x10000662, 4) | — | — |
| stmt_264 | StmtNode | load | 0x6bc044 | 132 |
| expr_265 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000059f, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6bc044 | 133 |
| expr_267 | ExprNode | (unique, 0x10000358, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6bc044 | 134 |
| expr_269 | ExprNode | (unique, 0x1000059f, 8) (unique, 0x10000358, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | load | 0x6bc04c | 135 |
| expr_271 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6bc04c | 136 |
| expr_273 | ExprNode | (unique, 0x100001a0, 4) (unique, 0x10000666, 4), (unique, 0x48f00, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x6bc04c | 137 |
| expr_275 | ExprNode | (ram, 0x986290, 2) (ram, 0x986290, 2), (ram, 0x986290, 2) | — | — |
| stmt_276 | StmtNode | assignment | 0x6bc04c | 138 |
| expr_277 | ExprNode | (ram, 0x986292, 2) (ram, 0x986292, 2), (ram, 0x986292, 2) | — | — |
| stmt_278 | StmtNode | assignment | 0x6bc04c | 139 |
| expr_279 | ExprNode | (ram, 0x98c258, 4) (ram, 0x98c258, 4), (ram, 0x98c258, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x6bc04c | 140 |
| expr_281 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x6bc04c | 141 |
| expr_283 | ExprNode | (ram, 0xd8c350, 4) (ram, 0xd8c350, 4), (ram, 0xd8c350, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x6bc04c | 142 |
| expr_285 | ExprNode | (unique, 0x10000360, 8) (register, 0x4000, 8), (const, 0x108, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6bc04c | 143 |
| expr_287 | ExprNode | (unique, 0x100005a7, 8) (unique, 0x10000360, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6bc04c | 144 |
| expr_289 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005a7, 8), (const, 0x4, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6bc04c | 145 |
| expr_291 | ExprNode | (unique, 0x1000065e, 4) (ram, 0x98c258, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x6bc050 | 146 |
| expr_293 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x100001a0, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x6bc058 | 147 |
| expr_295 | ExprNode | (unique, 0x1d00, 1) (unique, 0x23d00, 4), (unique, 0x10000662, 4) | — | — |
| stmt_296 | StmtNode | branch | 0x6bc058 | 148 |
| expr_297 | ExprNode | None (ram, 0x6bc0b4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_298 | StmtNode | store | 0x6bc074 | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005b7, 8), (unique, 0x10000662, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x6bc074 | 150 |
| expr_301 | ExprNode | (ram, 0x986290, 2) (ram, 0x986290, 2), (const, 0xa8, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x6bc074 | 151 |
| expr_303 | ExprNode | (ram, 0x986292, 2) (ram, 0x986292, 2), (const, 0xa8, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x6bc074 | 152 |
| expr_305 | ExprNode | (ram, 0x98c258, 4) (ram, 0x98c258, 4), (const, 0xa8, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x6bc074 | 153 |
| expr_307 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa8, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x6bc074 | 154 |
| expr_309 | ExprNode | (ram, 0xd8c350, 4) (ram, 0xd8c350, 4), (const, 0xa8, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x6bc074 | 155 |
| expr_311 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x108, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x6bc074 | 156 |
| expr_313 | ExprNode | (unique, 0x10000378, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x6bc074 | 157 |
| expr_315 | ExprNode | (unique, 0x100005b7, 8) (unique, 0x10000378, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | store | 0x6bc078 | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x6bc078 | 159 |
| expr_319 | ExprNode | (ram, 0x986290, 2) (ram, 0x986290, 2), (const, 0xab, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x6bc078 | 160 |
| expr_321 | ExprNode | (ram, 0x986292, 2) (ram, 0x986292, 2), (const, 0xab, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x6bc078 | 161 |
| expr_323 | ExprNode | (ram, 0x98c258, 4) (ram, 0x98c258, 4), (const, 0xab, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x6bc078 | 162 |
| expr_325 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xab, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x6bc078 | 163 |
| expr_327 | ExprNode | (ram, 0xd8c350, 4) (ram, 0xd8c350, 4), (const, 0xab, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x6bc078 | 164 |
| expr_329 | ExprNode | (unique, 0x10000380, 8) (register, 0x4000, 8), (const, 0x108, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x6bc078 | 165 |
| expr_331 | ExprNode | (unique, 0x100005bf, 8) (unique, 0x10000380, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x6bc078 | 166 |
| expr_333 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100005bf, 8), (const, 0x8, 8) | — | — |
| stmt_334 | StmtNode | store | 0x6bc07c | 167 |
| expr_335 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000065e, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x6bc07c | 168 |
| expr_337 | ExprNode | (ram, 0x986290, 2) (ram, 0x986290, 2), (const, 0xad, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x6bc07c | 169 |
| expr_339 | ExprNode | (ram, 0x986292, 2) (ram, 0x986292, 2), (const, 0xad, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x6bc07c | 170 |
| expr_341 | ExprNode | (ram, 0x98c258, 4) (ram, 0x98c258, 4), (const, 0xad, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x6bc07c | 171 |
| expr_343 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xad, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x6bc07c | 172 |
| expr_345 | ExprNode | (ram, 0xd8c350, 4) (ram, 0xd8c350, 4), (const, 0xad, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x6bc07c | 173 |
| expr_347 | ExprNode | (unique, 0x10000390, 8) (register, 0x4000, 8), (const, 0x108, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x6bc07c | 174 |
| expr_349 | ExprNode | (unique, 0x100005cf, 8) (unique, 0x10000390, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x6bc07c | 175 |
| expr_351 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005cf, 8), (const, 0x4, 8) | — | — |
| stmt_352 | StmtNode | call | 0x6bc080 | 176 |
| expr_353 | ExprNode | (register, 0x4000, 1) (ram, 0x6b7ee0, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_354 | StmtNode | assignment | 0x6bc080 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0xaf, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x6bc080 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff6e, 2) (stack, 0xffffffffffffff6e, 2), (const, 0xaf, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x6bc080 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xaf, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x6bc080 | 180 |
| expr_361 | ExprNode | (ram, 0x986290, 2) (ram, 0x986290, 2), (const, 0xaf, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x6bc080 | 181 |
| expr_363 | ExprNode | (ram, 0x986292, 2) (ram, 0x986292, 2), (const, 0xaf, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x6bc080 | 182 |
| expr_365 | ExprNode | (ram, 0x98c258, 4) (ram, 0x98c258, 4), (const, 0xaf, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x6bc080 | 183 |
| expr_367 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xaf, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x6bc080 | 184 |
| expr_369 | ExprNode | (ram, 0xd8c350, 4) (ram, 0xd8c350, 4), (const, 0xaf, 4) | — | — |
| stmt_370 | StmtNode | branch | 0x6bc084 | 185 |
| expr_371 | ExprNode | None (ram, 0x6bc0b4, 1), (register, 0x4000, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x6bc098 | 186 |
| expr_373 | ExprNode | (register, 0x4030, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x6bc0a8 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff60, 8) (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x6bc0ac | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffffbc, 4) (const, 0xffffffff, 4) | — | — |
| stmt_378 | StmtNode | call | 0x6bc0b0 | 189 |
| expr_379 | ExprNode | None (ram, 0x6b7fd8, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (const,... | — | — |
| stmt_380 | StmtNode | assignment | 0x6bc0b0 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0xc4, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x6bc0b0 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff6e, 2) (stack, 0xffffffffffffff6e, 2), (const, 0xc4, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x6bc0b0 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xc4, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x6bc0b0 | 193 |
| expr_387 | ExprNode | (ram, 0x986290, 2) (ram, 0x986290, 2), (const, 0xc4, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x6bc0b0 | 194 |
| expr_389 | ExprNode | (ram, 0x986292, 2) (ram, 0x986292, 2), (const, 0xc4, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x6bc0b0 | 195 |
| expr_391 | ExprNode | (ram, 0x98c258, 4) (ram, 0x98c258, 4), (const, 0xc4, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x6bc0b0 | 196 |
| expr_393 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc4, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x6bc0b0 | 197 |
| expr_395 | ExprNode | (ram, 0xd8c350, 4) (ram, 0xd8c350, 4), (const, 0xc4, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x6bc0b0 | 198 |
| expr_397 | ExprNode | (unique, 0x10000676, 8) (register, 0x8, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x6bc0b4 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (stack, 0xffff... | — | — |
| stmt_400 | StmtNode | assignment | 0x6bc0b4 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff6e, 2) (stack, 0xffffffffffffff6e, 2), (stack, 0xffff... | — | — |
| stmt_402 | StmtNode | assignment | 0x6bc0b4 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_404 | StmtNode | assignment | 0x6bc0b4 | 202 |
| expr_405 | ExprNode | (ram, 0x986290, 2) (ram, 0x986290, 2), (ram, 0x986290, 2), (ram, 0x986290, 2) | — | — |
| stmt_406 | StmtNode | assignment | 0x6bc0b4 | 203 |
| expr_407 | ExprNode | (ram, 0x986292, 2) (ram, 0x986292, 2), (ram, 0x986292, 2), (ram, 0x986292, 2) | — | — |
| stmt_408 | StmtNode | assignment | 0x6bc0b4 | 204 |
| expr_409 | ExprNode | (ram, 0x98c258, 4) (ram, 0x98c258, 4), (ram, 0x98c258, 4), (ram, 0x98c258, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x6bc0b4 | 205 |
| expr_411 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x6bc0b4 | 206 |
| expr_413 | ExprNode | (ram, 0xd8c350, 4) (ram, 0xd8c350, 4), (ram, 0xd8c350, 4), (ram, 0xd8c350, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x6bc0b4 | 207 |
| expr_415 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_416 | StmtNode | call | 0x6bc0bc | 208 |
| expr_417 | ExprNode | None (ram, 0x6b6780, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x6bc0bc | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0xce, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x6bc0bc | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff6e, 2) (stack, 0xffffffffffffff6e, 2), (const, 0xce, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x6bc0bc | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xce, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x6bc0bc | 212 |
| expr_425 | ExprNode | (ram, 0x986290, 2) (ram, 0x986290, 2), (const, 0xce, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x6bc0bc | 213 |
| expr_427 | ExprNode | (ram, 0x986292, 2) (ram, 0x986292, 2), (const, 0xce, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x6bc0bc | 214 |
| expr_429 | ExprNode | (ram, 0x98c258, 4) (ram, 0x98c258, 4), (const, 0xce, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x6bc0bc | 215 |
| expr_431 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xce, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x6bc0bc | 216 |
| expr_433 | ExprNode | (ram, 0xd8c350, 4) (ram, 0xd8c350, 4), (const, 0xce, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x6bc0c0 | 217 |
| expr_435 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x124, 8) | — | — |
| stmt_436 | StmtNode | call | 0x6bc0c8 | 218 |
| expr_437 | ExprNode | None (ram, 0x6b91ac, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x6bc0c8 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffff60, 8) (stack, 0xffffffffffffff60, 8), (const, 0xd8, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x6bc0c8 | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffff6e, 2) (stack, 0xffffffffffffff6e, 2), (const, 0xd8, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x6bc0c8 | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xd8, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x6bc0c8 | 222 |
| expr_445 | ExprNode | (ram, 0x986290, 2) (ram, 0x986290, 2), (const, 0xd8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6bbf94 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 1 | 0x6bbf94 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 2 | 0x6bbf94 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 3 | 0x6bbf94 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 4 | 0x6bbf94 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 5 | 0x6bbf94 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 6 | 0x6bbf94 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 7 | 0x6bbf94 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 8 | 0x6bbf94 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 9 | 0x6bbf94 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 10 | 0x6bbf94 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 11 | 0x6bbf94 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 12 | 0x6bbf94 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 13 | 0x6bbf94 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 14 | 0x6bbf94 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 15 | 0x6bbf94 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 16 | 0x6bbf94 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 17 | 0x6bbf94 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 18 | 0x6bbf94 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 19 | 0x6bbf94 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 20 | 0x6bbfbc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100002a0, 8) | exact |
| 21 | 0x6bbfbc | (unique, 0x100002a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002a0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x6bbfcc | (unique, 0x2000, 1) = int_lessequal((ram, 0xcdc558, 4), (unique, 0x1000066a, 4)) | (unique, 0x2000, 1) | (ram, 0xcdc558, 4), (unique, 0x1000066a, 4) | inferred |
| 23 | 0x6bbfcc | if ((unique, 0x2000, 1)) goto (ram, 0x6bc404, 1) |  | (ram, 0x6bc404, 1), (unique, 0x2000, 1) | inferred |
| 24 | 0x6bbfcc | (unique, 0x1000066a, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000066a, 4) | (unique, 0x48f00, 4) | inferred |
| 25 | 0x6bbfd0 | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x6bbfd0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 27 | 0x6bbfd4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 28 | 0x6bbfdc | (ram, 0x6b77e0, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 4)) |  | (ram, 0x6b77e0, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (r... | inferred |
| 29 | 0x6bbfdc | (register, 0x4000, 8) = indirect((const, 0x0, 8), (const, 0x44, 4)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0x44, 4) | inferred |
| 30 | 0x6bbfdc | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x44, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x44, 4) | inferred |
| 31 | 0x6bbfdc | (stack, 0xffffffffffffff6e, 2) = indirect((stack, 0xffffffffffffff6e, 2), (const, 0x44, 4)) | (stack, 0xffffffffffffff6e, 2) | (stack, 0xffffffffffffff6e, 2), (const, 0x44, 4) | inferred |
| 32 | 0x6bbfdc | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x44, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x44, 4) | inferred |
| 33 | 0x6bbfdc | (ram, 0x986290, 2) = indirect((ram, 0x986290, 2), (const, 0x44, 4)) | (ram, 0x986290, 2) | (ram, 0x986290, 2), (const, 0x44, 4) | inferred |
| 34 | 0x6bbfdc | (ram, 0x986292, 2) = indirect((ram, 0x986292, 2), (const, 0x44, 4)) | (ram, 0x986292, 2) | (ram, 0x986292, 2), (const, 0x44, 4) | inferred |
| 35 | 0x6bbfdc | (ram, 0x98c258, 4) = indirect((ram, 0x98c258, 4), (const, 0x44, 4)) | (ram, 0x98c258, 4) | (ram, 0x98c258, 4), (const, 0x44, 4) | inferred |
| 36 | 0x6bbfdc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x44, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x44, 4) | inferred |
| 37 | 0x6bbfdc | (ram, 0xd8c350, 4) = indirect((ram, 0xd8c350, 4), (const, 0x44, 4)) | (ram, 0xd8c350, 4) | (ram, 0xd8c350, 4), (const, 0x44, 4) | inferred |
| 38 | 0x6bbfe0 | (unique, 0x1000066e, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000066e, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x6bbfe0 | (unique, 0x100002b8, 8) = ptrsub((register, 0x40c8, 8), (const, 0x218, 8)) | (unique, 0x100002b8, 8) | (register, 0x40c8, 8), (const, 0x218, 8) | inferred |
| 40 | 0x6bbfe0 | (unique, 0x1000051f, 8) = ptrsub((unique, 0x100002b8, 8), (const, 0x0, 8)) | (unique, 0x1000051f, 8) | (unique, 0x100002b8, 8), (const, 0x0, 8) | inferred |
| 41 | 0x6bbfe0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000051f, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (unique, 0x1000051f, 8), (const, 0x90, 8) | inferred |
| 42 | 0x6bbfe0 | (register, 0x4010, 8) = cast((unique, 0x1000066e, 8)) | (register, 0x4010, 8) | (unique, 0x1000066e, 8) | inferred |
| 43 | 0x6bbfe8 | (ram, 0x6b74c4, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x6b74c4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 44 | 0x6bbfe8 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x49, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x49, 4) | inferred |
| 45 | 0x6bbfe8 | (stack, 0xffffffffffffff6e, 2) = indirect((stack, 0xffffffffffffff6e, 2), (const, 0x49, 4)) | (stack, 0xffffffffffffff6e, 2) | (stack, 0xffffffffffffff6e, 2), (const, 0x49, 4) | inferred |
| 46 | 0x6bbfe8 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x49, 4) | inferred |
| 47 | 0x6bbfe8 | (ram, 0x986290, 2) = indirect((ram, 0x986290, 2), (const, 0x49, 4)) | (ram, 0x986290, 2) | (ram, 0x986290, 2), (const, 0x49, 4) | inferred |
| 48 | 0x6bbfe8 | (ram, 0x986292, 2) = indirect((ram, 0x986292, 2), (const, 0x49, 4)) | (ram, 0x986292, 2) | (ram, 0x986292, 2), (const, 0x49, 4) | inferred |
| 49 | 0x6bbfe8 | (ram, 0x98c258, 4) = indirect((ram, 0x98c258, 4), (const, 0x49, 4)) | (ram, 0x98c258, 4) | (ram, 0x98c258, 4), (const, 0x49, 4) | inferred |
| 50 | 0x6bbfe8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x49, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x49, 4) | inferred |
| 51 | 0x6bbfe8 | (ram, 0xd8c350, 4) = indirect((ram, 0xd8c350, 4), (const, 0x49, 4)) | (ram, 0xd8c350, 4) | (ram, 0xd8c350, 4), (const, 0x49, 4) | inferred |
| 52 | 0x6bbfec | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 53 | 0x6bbff4 | (ram, 0x6b7a8c, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x6b7a8c, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 54 | 0x6bbff4 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x53, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x53, 4) | inferred |
| 55 | 0x6bbff4 | (stack, 0xffffffffffffff6e, 2) = indirect((stack, 0xffffffffffffff6e, 2), (const, 0x53, 4)) | (stack, 0xffffffffffffff6e, 2) | (stack, 0xffffffffffffff6e, 2), (const, 0x53, 4) | inferred |
| 56 | 0x6bbff4 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x53, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x53, 4) | inferred |
| 57 | 0x6bbff4 | (ram, 0x986290, 2) = indirect((ram, 0x986290, 2), (const, 0x53, 4)) | (ram, 0x986290, 2) | (ram, 0x986290, 2), (const, 0x53, 4) | inferred |
| 58 | 0x6bbff4 | (ram, 0x986292, 2) = indirect((ram, 0x986292, 2), (const, 0x53, 4)) | (ram, 0x986292, 2) | (ram, 0x986292, 2), (const, 0x53, 4) | inferred |
| 59 | 0x6bbff4 | (ram, 0x98c258, 4) = indirect((ram, 0x98c258, 4), (const, 0x53, 4)) | (ram, 0x98c258, 4) | (ram, 0x98c258, 4), (const, 0x53, 4) | inferred |
| 60 | 0x6bbff4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x53, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x53, 4) | inferred |
| 61 | 0x6bbff4 | (ram, 0xd8c350, 4) = indirect((ram, 0xd8c350, 4), (const, 0x53, 4)) | (ram, 0xd8c350, 4) | (ram, 0xd8c350, 4), (const, 0x53, 4) | inferred |
| 62 | 0x6bbff4 | (unique, 0x1000065a, 4) = copy((ram, 0x98c258, 4)) | (unique, 0x1000065a, 4) | (ram, 0x98c258, 4) | inferred |
| 63 | 0x6bbff8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 64 | 0x6bbff8 | (unique, 0x100002d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x108, 8)) | (unique, 0x100002d0, 8) | (register, 0x4000, 8), (const, 0x108, 8) | inferred |
| 65 | 0x6bbff8 | (unique, 0x1000052f, 8) = ptrsub((unique, 0x100002d0, 8), (const, 0x0, 8)) | (unique, 0x1000052f, 8) | (unique, 0x100002d0, 8), (const, 0x0, 8) | inferred |
| 66 | 0x6bbff8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000052f, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000052f, 8), (const, 0x8, 8) | inferred |
| 67 | 0x6bbffc | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 68 | 0x6bbffc | if ((unique, 0x31300, 1)) goto (ram, 0x6bc020, 1) |  | (ram, 0x6bc020, 1), (unique, 0x31300, 1) | inferred |
| 69 | 0x6bc014 | *((unique, 0x1000053f, 8)) = (ram, 0xcdc558, 4) |  | (const, 0x1b1, 4), (unique, 0x1000053f, 8), (ram, 0xcdc558, 4) | exact |
| 70 | 0x6bc014 | (ram, 0x986290, 2) = indirect((ram, 0x986290, 2), (const, 0x64, 4)) | (ram, 0x986290, 2) | (ram, 0x986290, 2), (const, 0x64, 4) | inferred |
| 71 | 0x6bc014 | (ram, 0x986292, 2) = indirect((ram, 0x986292, 2), (const, 0x64, 4)) | (ram, 0x986292, 2) | (ram, 0x986292, 2), (const, 0x64, 4) | inferred |
| 72 | 0x6bc014 | (ram, 0x98c258, 4) = indirect((ram, 0x98c258, 4), (const, 0x64, 4)) | (ram, 0x98c258, 4) | (ram, 0x98c258, 4), (const, 0x64, 4) | inferred |
| 73 | 0x6bc014 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x64, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x64, 4) | inferred |
| 74 | 0x6bc014 | (ram, 0xd8c350, 4) = indirect((ram, 0xd8c350, 4), (const, 0x64, 4)) | (ram, 0xd8c350, 4) | (ram, 0xd8c350, 4), (const, 0x64, 4) | inferred |
| 75 | 0x6bc014 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x108, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x108, 8) | inferred |
| 76 | 0x6bc014 | (unique, 0x100002e8, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002e8, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 77 | 0x6bc014 | (unique, 0x1000053f, 8) = ptrsub((unique, 0x100002e8, 8), (const, 0x0, 8)) | (unique, 0x1000053f, 8) | (unique, 0x100002e8, 8), (const, 0x0, 8) | inferred |
| 78 | 0x6bc018 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 79 | 0x6bc018 | (ram, 0x986290, 2) = indirect((ram, 0x986290, 2), (const, 0x67, 4)) | (ram, 0x986290, 2) | (ram, 0x986290, 2), (const, 0x67, 4) | inferred |
| 80 | 0x6bc018 | (ram, 0x986292, 2) = indirect((ram, 0x986292, 2), (const, 0x67, 4)) | (ram, 0x986292, 2) | (ram, 0x986292, 2), (const, 0x67, 4) | inferred |
| 81 | 0x6bc018 | (ram, 0x98c258, 4) = indirect((ram, 0x98c258, 4), (const, 0x67, 4)) | (ram, 0x98c258, 4) | (ram, 0x98c258, 4), (const, 0x67, 4) | inferred |
| 82 | 0x6bc018 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x67, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x67, 4) | inferred |
| 83 | 0x6bc018 | (ram, 0xd8c350, 4) = indirect((ram, 0xd8c350, 4), (const, 0x67, 4)) | (ram, 0xd8c350, 4) | (ram, 0xd8c350, 4), (const, 0x67, 4) | inferred |
| 84 | 0x6bc018 | (unique, 0x100002f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x108, 8)) | (unique, 0x100002f0, 8) | (register, 0x4000, 8), (const, 0x108, 8) | inferred |
| 85 | 0x6bc018 | (unique, 0x10000547, 8) = ptrsub((unique, 0x100002f0, 8), (const, 0x0, 8)) | (unique, 0x10000547, 8) | (unique, 0x100002f0, 8), (const, 0x0, 8) | inferred |
| 86 | 0x6bc018 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000547, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000547, 8), (const, 0x8, 8) | inferred |
| 87 | 0x6bc01c | *((unique, 0xc000, 8)) = (unique, 0x1000065a, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000065a, 4) | exact |
| 88 | 0x6bc01c | (ram, 0x986290, 2) = indirect((ram, 0x986290, 2), (const, 0x69, 4)) | (ram, 0x986290, 2) | (ram, 0x986290, 2), (const, 0x69, 4) | inferred |
| 89 | 0x6bc01c | (ram, 0x986292, 2) = indirect((ram, 0x986292, 2), (const, 0x69, 4)) | (ram, 0x986292, 2) | (ram, 0x986292, 2), (const, 0x69, 4) | inferred |
| 90 | 0x6bc01c | (ram, 0x98c258, 4) = indirect((ram, 0x98c258, 4), (const, 0x69, 4)) | (ram, 0x98c258, 4) | (ram, 0x98c258, 4), (const, 0x69, 4) | inferred |
| 91 | 0x6bc01c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x69, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x69, 4) | inferred |
| 92 | 0x6bc01c | (ram, 0xd8c350, 4) = indirect((ram, 0xd8c350, 4), (const, 0x69, 4)) | (ram, 0xd8c350, 4) | (ram, 0xd8c350, 4), (const, 0x69, 4) | inferred |
| 93 | 0x6bc01c | (unique, 0x10000300, 8) = ptrsub((register, 0x4000, 8), (const, 0x108, 8)) | (unique, 0x10000300, 8) | (register, 0x4000, 8), (const, 0x108, 8) | inferred |
| 94 | 0x6bc01c | (unique, 0x10000557, 8) = ptrsub((unique, 0x10000300, 8), (const, 0x0, 8)) | (unique, 0x10000557, 8) | (unique, 0x10000300, 8), (const, 0x0, 8) | inferred |
| 95 | 0x6bc01c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000557, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000557, 8), (const, 0x4, 8) | inferred |
| 96 | 0x6bc020 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 97 | 0x6bc020 | (ram, 0x986290, 2) = phi((ram, 0x986290, 2), (ram, 0x986290, 2)) | (ram, 0x986290, 2) | (ram, 0x986290, 2), (ram, 0x986290, 2) | inferred |
| 98 | 0x6bc020 | (ram, 0x986292, 2) = phi((ram, 0x986292, 2), (ram, 0x986292, 2)) | (ram, 0x986292, 2) | (ram, 0x986292, 2), (ram, 0x986292, 2) | inferred |
| 99 | 0x6bc020 | (ram, 0x98c258, 4) = phi((ram, 0x98c258, 4), (ram, 0x98c258, 4)) | (ram, 0x98c258, 4) | (ram, 0x98c258, 4), (ram, 0x98c258, 4) | inferred |
| 100 | 0x6bc020 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 101 | 0x6bc020 | (ram, 0xd8c350, 4) = phi((ram, 0xd8c350, 4), (ram, 0xd8c350, 4)) | (ram, 0xd8c350, 4) | (ram, 0xd8c350, 4), (ram, 0xd8c350, 4) | inferred |
| 102 | 0x6bc020 | (unique, 0x10000310, 8) = ptrsub((register, 0x4000, 8), (const, 0x108, 8)) | (unique, 0x10000310, 8) | (register, 0x4000, 8), (const, 0x108, 8) | inferred |
| 103 | 0x6bc020 | (unique, 0x10000567, 8) = ptrsub((unique, 0x10000310, 8), (const, 0x0, 8)) | (unique, 0x10000567, 8) | (unique, 0x10000310, 8), (const, 0x0, 8) | inferred |
| 104 | 0x6bc020 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000567, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000567, 8), (const, 0x9, 8) | inferred |
| 105 | 0x6bc020 | (unique, 0x10000662, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000662, 4) | (ram, 0xcdc558, 4) | inferred |
| 106 | 0x6bc024 | (unique, 0x10000320, 8) = ptrsub((register, 0x40c8, 8), (const, 0x218, 8)) | (unique, 0x10000320, 8) | (register, 0x40c8, 8), (const, 0x218, 8) | inferred |
| 107 | 0x6bc024 | (unique, 0x10000577, 8) = ptrsub((unique, 0x10000320, 8), (const, 0x0, 8)) | (unique, 0x10000577, 8) | (unique, 0x10000320, 8), (const, 0x0, 8) | inferred |
| 108 | 0x6bc024 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000577, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000577, 8), (const, 0x10, 8) | inferred |
| 109 | 0x6bc028 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x108, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x108, 8) | inferred |
| 110 | 0x6bc02c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 111 | 0x6bc02c | if ((unique, 0x31500, 1)) goto (ram, 0x6bc044, 1) |  | (ram, 0x6bc044, 1), (unique, 0x31500, 1) | inferred |
| 112 | 0x6bc034 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 113 | 0x6bc034 | (ram, 0x986290, 2) = indirect((ram, 0x986290, 2), (const, 0x83, 4)) | (ram, 0x986290, 2) | (ram, 0x986290, 2), (const, 0x83, 4) | inferred |
| 114 | 0x6bc034 | (ram, 0x986292, 2) = indirect((ram, 0x986292, 2), (const, 0x83, 4)) | (ram, 0x986292, 2) | (ram, 0x986292, 2), (const, 0x83, 4) | inferred |
| 115 | 0x6bc034 | (ram, 0x98c258, 4) = indirect((ram, 0x98c258, 4), (const, 0x83, 4)) | (ram, 0x98c258, 4) | (ram, 0x98c258, 4), (const, 0x83, 4) | inferred |
| 116 | 0x6bc034 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x83, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x83, 4) | inferred |
| 117 | 0x6bc034 | (ram, 0xd8c350, 4) = indirect((ram, 0xd8c350, 4), (const, 0x83, 4)) | (ram, 0xd8c350, 4) | (ram, 0xd8c350, 4), (const, 0x83, 4) | inferred |
| 118 | 0x6bc034 | (unique, 0x10000338, 8) = ptrsub((register, 0x4000, 8), (const, 0x108, 8)) | (unique, 0x10000338, 8) | (register, 0x4000, 8), (const, 0x108, 8) | inferred |
| 119 | 0x6bc034 | (unique, 0x10000587, 8) = ptrsub((unique, 0x10000338, 8), (const, 0x0, 8)) | (unique, 0x10000587, 8) | (unique, 0x10000338, 8), (const, 0x0, 8) | inferred |
| 120 | 0x6bc034 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000587, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000587, 8), (const, 0x9, 8) | inferred |
| 121 | 0x6bc03c | *((unique, 0x10000597, 8)) = (unique, 0x10000662, 4) |  | (const, 0x1b1, 4), (unique, 0x10000597, 8), (unique, 0x10000662, 4) | exact |
| 122 | 0x6bc03c | (ram, 0x986290, 2) = indirect((ram, 0x986290, 2), (const, 0x86, 4)) | (ram, 0x986290, 2) | (ram, 0x986290, 2), (const, 0x86, 4) | inferred |
| 123 | 0x6bc03c | (ram, 0x986292, 2) = indirect((ram, 0x986292, 2), (const, 0x86, 4)) | (ram, 0x986292, 2) | (ram, 0x986292, 2), (const, 0x86, 4) | inferred |
| 124 | 0x6bc03c | (ram, 0x98c258, 4) = indirect((ram, 0x98c258, 4), (const, 0x86, 4)) | (ram, 0x98c258, 4) | (ram, 0x98c258, 4), (const, 0x86, 4) | inferred |
| 125 | 0x6bc03c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x86, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x86, 4) | inferred |
| 126 | 0x6bc03c | (ram, 0xd8c350, 4) = indirect((ram, 0xd8c350, 4), (const, 0x86, 4)) | (ram, 0xd8c350, 4) | (ram, 0xd8c350, 4), (const, 0x86, 4) | inferred |
| 127 | 0x6bc03c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x108, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x108, 8) | inferred |
| 128 | 0x6bc03c | (unique, 0x10000350, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000350, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 129 | 0x6bc03c | (unique, 0x10000597, 8) = ptrsub((unique, 0x10000350, 8), (const, 0x0, 8)) | (unique, 0x10000597, 8) | (unique, 0x10000350, 8), (const, 0x0, 8) | inferred |
| 130 | 0x6bc040 | branch((ram, 0x6bc04c, 1)) |  | (ram, 0x6bc04c, 1) | inferred |
| 131 | 0x6bc040 | (unique, 0x10000666, 4) = copy((unique, 0x10000662, 4)) | (unique, 0x10000666, 4) | (unique, 0x10000662, 4) | inferred |
| 132 | 0x6bc044 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000059f, 8) | exact |
| 133 | 0x6bc044 | (unique, 0x10000358, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x10000358, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 134 | 0x6bc044 | (unique, 0x1000059f, 8) = ptrsub((unique, 0x10000358, 8), (const, 0x0, 8)) | (unique, 0x1000059f, 8) | (unique, 0x10000358, 8), (const, 0x0, 8) | inferred |
| 135 | 0x6bc04c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 136 | 0x6bc04c | (unique, 0x100001a0, 4) = phi((unique, 0x10000666, 4), (unique, 0x48f00, 4)) | (unique, 0x100001a0, 4) | (unique, 0x10000666, 4), (unique, 0x48f00, 4) | inferred |
| 137 | 0x6bc04c | (ram, 0x986290, 2) = phi((ram, 0x986290, 2), (ram, 0x986290, 2)) | (ram, 0x986290, 2) | (ram, 0x986290, 2), (ram, 0x986290, 2) | inferred |
| 138 | 0x6bc04c | (ram, 0x986292, 2) = phi((ram, 0x986292, 2), (ram, 0x986292, 2)) | (ram, 0x986292, 2) | (ram, 0x986292, 2), (ram, 0x986292, 2) | inferred |
| 139 | 0x6bc04c | (ram, 0x98c258, 4) = phi((ram, 0x98c258, 4), (ram, 0x98c258, 4)) | (ram, 0x98c258, 4) | (ram, 0x98c258, 4), (ram, 0x98c258, 4) | inferred |
| 140 | 0x6bc04c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 141 | 0x6bc04c | (ram, 0xd8c350, 4) = phi((ram, 0xd8c350, 4), (ram, 0xd8c350, 4)) | (ram, 0xd8c350, 4) | (ram, 0xd8c350, 4), (ram, 0xd8c350, 4) | inferred |
| 142 | 0x6bc04c | (unique, 0x10000360, 8) = ptrsub((register, 0x4000, 8), (const, 0x108, 8)) | (unique, 0x10000360, 8) | (register, 0x4000, 8), (const, 0x108, 8) | inferred |
| 143 | 0x6bc04c | (unique, 0x100005a7, 8) = ptrsub((unique, 0x10000360, 8), (const, 0x0, 8)) | (unique, 0x100005a7, 8) | (unique, 0x10000360, 8), (const, 0x0, 8) | inferred |
| 144 | 0x6bc04c | (unique, 0xc000, 8) = ptrsub((unique, 0x100005a7, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100005a7, 8), (const, 0x4, 8) | inferred |
| 145 | 0x6bc04c | (unique, 0x1000065e, 4) = copy((ram, 0x98c258, 4)) | (unique, 0x1000065e, 4) | (ram, 0x98c258, 4) | inferred |
| 146 | 0x6bc050 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x100001a0, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x100001a0, 4) | exact |
| 147 | 0x6bc058 | (unique, 0x1d00, 1) = int_lessequal((unique, 0x23d00, 4), (unique, 0x10000662, 4)) | (unique, 0x1d00, 1) | (unique, 0x23d00, 4), (unique, 0x10000662, 4) | inferred |
| 148 | 0x6bc058 | if ((unique, 0x1d00, 1)) goto (ram, 0x6bc0b4, 1) |  | (ram, 0x6bc0b4, 1), (unique, 0x1d00, 1) | inferred |
| 149 | 0x6bc074 | *((unique, 0x100005b7, 8)) = (unique, 0x10000662, 4) |  | (const, 0x1b1, 4), (unique, 0x100005b7, 8), (unique, 0x10000662, 4) | exact |
| 150 | 0x6bc074 | (ram, 0x986290, 2) = indirect((ram, 0x986290, 2), (const, 0xa8, 4)) | (ram, 0x986290, 2) | (ram, 0x986290, 2), (const, 0xa8, 4) | inferred |
| 151 | 0x6bc074 | (ram, 0x986292, 2) = indirect((ram, 0x986292, 2), (const, 0xa8, 4)) | (ram, 0x986292, 2) | (ram, 0x986292, 2), (const, 0xa8, 4) | inferred |
| 152 | 0x6bc074 | (ram, 0x98c258, 4) = indirect((ram, 0x98c258, 4), (const, 0xa8, 4)) | (ram, 0x98c258, 4) | (ram, 0x98c258, 4), (const, 0xa8, 4) | inferred |
| 153 | 0x6bc074 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa8, 4) | inferred |
| 154 | 0x6bc074 | (ram, 0xd8c350, 4) = indirect((ram, 0xd8c350, 4), (const, 0xa8, 4)) | (ram, 0xd8c350, 4) | (ram, 0xd8c350, 4), (const, 0xa8, 4) | inferred |
| 155 | 0x6bc074 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x108, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x108, 8) | inferred |
| 156 | 0x6bc074 | (unique, 0x10000378, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000378, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 157 | 0x6bc074 | (unique, 0x100005b7, 8) = ptrsub((unique, 0x10000378, 8), (const, 0x0, 8)) | (unique, 0x100005b7, 8) | (unique, 0x10000378, 8), (const, 0x0, 8) | inferred |
| 158 | 0x6bc078 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 159 | 0x6bc078 | (ram, 0x986290, 2) = indirect((ram, 0x986290, 2), (const, 0xab, 4)) | (ram, 0x986290, 2) | (ram, 0x986290, 2), (const, 0xab, 4) | inferred |
| 160 | 0x6bc078 | (ram, 0x986292, 2) = indirect((ram, 0x986292, 2), (const, 0xab, 4)) | (ram, 0x986292, 2) | (ram, 0x986292, 2), (const, 0xab, 4) | inferred |
| 161 | 0x6bc078 | (ram, 0x98c258, 4) = indirect((ram, 0x98c258, 4), (const, 0xab, 4)) | (ram, 0x98c258, 4) | (ram, 0x98c258, 4), (const, 0xab, 4) | inferred |
| 162 | 0x6bc078 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xab, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xab, 4) | inferred |
| 163 | 0x6bc078 | (ram, 0xd8c350, 4) = indirect((ram, 0xd8c350, 4), (const, 0xab, 4)) | (ram, 0xd8c350, 4) | (ram, 0xd8c350, 4), (const, 0xab, 4) | inferred |
| 164 | 0x6bc078 | (unique, 0x10000380, 8) = ptrsub((register, 0x4000, 8), (const, 0x108, 8)) | (unique, 0x10000380, 8) | (register, 0x4000, 8), (const, 0x108, 8) | inferred |
| 165 | 0x6bc078 | (unique, 0x100005bf, 8) = ptrsub((unique, 0x10000380, 8), (const, 0x0, 8)) | (unique, 0x100005bf, 8) | (unique, 0x10000380, 8), (const, 0x0, 8) | inferred |
| 166 | 0x6bc078 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100005bf, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005bf, 8), (const, 0x8, 8) | inferred |
| 167 | 0x6bc07c | *((unique, 0xc000, 8)) = (unique, 0x1000065e, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000065e, 4) | exact |
| 168 | 0x6bc07c | (ram, 0x986290, 2) = indirect((ram, 0x986290, 2), (const, 0xad, 4)) | (ram, 0x986290, 2) | (ram, 0x986290, 2), (const, 0xad, 4) | inferred |
| 169 | 0x6bc07c | (ram, 0x986292, 2) = indirect((ram, 0x986292, 2), (const, 0xad, 4)) | (ram, 0x986292, 2) | (ram, 0x986292, 2), (const, 0xad, 4) | inferred |
| 170 | 0x6bc07c | (ram, 0x98c258, 4) = indirect((ram, 0x98c258, 4), (const, 0xad, 4)) | (ram, 0x98c258, 4) | (ram, 0x98c258, 4), (const, 0xad, 4) | inferred |
| 171 | 0x6bc07c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xad, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xad, 4) | inferred |
| 172 | 0x6bc07c | (ram, 0xd8c350, 4) = indirect((ram, 0xd8c350, 4), (const, 0xad, 4)) | (ram, 0xd8c350, 4) | (ram, 0xd8c350, 4), (const, 0xad, 4) | inferred |
| 173 | 0x6bc07c | (unique, 0x10000390, 8) = ptrsub((register, 0x4000, 8), (const, 0x108, 8)) | (unique, 0x10000390, 8) | (register, 0x4000, 8), (const, 0x108, 8) | inferred |
| 174 | 0x6bc07c | (unique, 0x100005cf, 8) = ptrsub((unique, 0x10000390, 8), (const, 0x0, 8)) | (unique, 0x100005cf, 8) | (unique, 0x10000390, 8), (const, 0x0, 8) | inferred |
| 175 | 0x6bc07c | (unique, 0xc000, 8) = ptrsub((unique, 0x100005cf, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100005cf, 8), (const, 0x4, 8) | inferred |
| 176 | 0x6bc080 | (register, 0x4000, 1) = (ram, 0x6b7ee0, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x6b7ee0, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 177 | 0x6bc080 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0xaf, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xaf, 4) | inferred |
| 178 | 0x6bc080 | (stack, 0xffffffffffffff6e, 2) = indirect((stack, 0xffffffffffffff6e, 2), (const, 0xaf, 4)) | (stack, 0xffffffffffffff6e, 2) | (stack, 0xffffffffffffff6e, 2), (const, 0xaf, 4) | inferred |
| 179 | 0x6bc080 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xaf, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xaf, 4) | inferred |
| 180 | 0x6bc080 | (ram, 0x986290, 2) = indirect((ram, 0x986290, 2), (const, 0xaf, 4)) | (ram, 0x986290, 2) | (ram, 0x986290, 2), (const, 0xaf, 4) | inferred |
| 181 | 0x6bc080 | (ram, 0x986292, 2) = indirect((ram, 0x986292, 2), (const, 0xaf, 4)) | (ram, 0x986292, 2) | (ram, 0x986292, 2), (const, 0xaf, 4) | inferred |
| 182 | 0x6bc080 | (ram, 0x98c258, 4) = indirect((ram, 0x98c258, 4), (const, 0xaf, 4)) | (ram, 0x98c258, 4) | (ram, 0x98c258, 4), (const, 0xaf, 4) | inferred |
| 183 | 0x6bc080 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xaf, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xaf, 4) | inferred |
| 184 | 0x6bc080 | (ram, 0xd8c350, 4) = indirect((ram, 0xd8c350, 4), (const, 0xaf, 4)) | (ram, 0xd8c350, 4) | (ram, 0xd8c350, 4), (const, 0xaf, 4) | inferred |
| 185 | 0x6bc084 | if ((register, 0x4000, 1)) goto (ram, 0x6bc0b4, 1) |  | (ram, 0x6bc0b4, 1), (register, 0x4000, 1) | inferred |
| 186 | 0x6bc098 | (register, 0x4030, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (register, 0x4030, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 187 | 0x6bc0a8 | (stack, 0xffffffffffffff60, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff60, 8) | (const, 0x0, 8) | inferred |
| 188 | 0x6bc0ac | (stack, 0xffffffffffffffbc, 4) = copy((const, 0xffffffff, 4)) | (stack, 0xffffffffffffffbc, 4) | (const, 0xffffffff, 4) | inferred |
| 189 | 0x6bc0b0 | (ram, 0x6b7fd8, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (const, 0xffffffff, 4), (unique, 0x23700, 8), (const, 0x10, 4), (unique, 0x10000676, 8), (register, 0x4030, 8)) |  | (ram, 0x6b7fd8, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (c... | inferred |
| 190 | 0x6bc0b0 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0xc4, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xc4, 4) | inferred |
| 191 | 0x6bc0b0 | (stack, 0xffffffffffffff6e, 2) = indirect((stack, 0xffffffffffffff6e, 2), (const, 0xc4, 4)) | (stack, 0xffffffffffffff6e, 2) | (stack, 0xffffffffffffff6e, 2), (const, 0xc4, 4) | inferred |
| 192 | 0x6bc0b0 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xc4, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xc4, 4) | inferred |
| 193 | 0x6bc0b0 | (ram, 0x986290, 2) = indirect((ram, 0x986290, 2), (const, 0xc4, 4)) | (ram, 0x986290, 2) | (ram, 0x986290, 2), (const, 0xc4, 4) | inferred |
| 194 | 0x6bc0b0 | (ram, 0x986292, 2) = indirect((ram, 0x986292, 2), (const, 0xc4, 4)) | (ram, 0x986292, 2) | (ram, 0x986292, 2), (const, 0xc4, 4) | inferred |
| 195 | 0x6bc0b0 | (ram, 0x98c258, 4) = indirect((ram, 0x98c258, 4), (const, 0xc4, 4)) | (ram, 0x98c258, 4) | (ram, 0x98c258, 4), (const, 0xc4, 4) | inferred |
| 196 | 0x6bc0b0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc4, 4) | inferred |
| 197 | 0x6bc0b0 | (ram, 0xd8c350, 4) = indirect((ram, 0xd8c350, 4), (const, 0xc4, 4)) | (ram, 0xd8c350, 4) | (ram, 0xd8c350, 4), (const, 0xc4, 4) | inferred |
| 198 | 0x6bc0b0 | (unique, 0x10000676, 8) = cast((register, 0x8, 8)) | (unique, 0x10000676, 8) | (register, 0x8, 8) | inferred |
| 199 | 0x6bc0b4 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (st... | inferred |
| 200 | 0x6bc0b4 | (stack, 0xffffffffffffff6e, 2) = phi((stack, 0xffffffffffffff6e, 2), (stack, 0xffffffffffffff6e, 2), (stack, 0xffffffffffffff6e, 2)) | (stack, 0xffffffffffffff6e, 2) | (stack, 0xffffffffffffff6e, 2), (stack, 0xffffffffffffff6e, 2), (st... | inferred |
| 201 | 0x6bc0b4 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (st... | inferred |
| 202 | 0x6bc0b4 | (ram, 0x986290, 2) = phi((ram, 0x986290, 2), (ram, 0x986290, 2), (ram, 0x986290, 2)) | (ram, 0x986290, 2) | (ram, 0x986290, 2), (ram, 0x986290, 2), (ram, 0x986290, 2) | inferred |
| 203 | 0x6bc0b4 | (ram, 0x986292, 2) = phi((ram, 0x986292, 2), (ram, 0x986292, 2), (ram, 0x986292, 2)) | (ram, 0x986292, 2) | (ram, 0x986292, 2), (ram, 0x986292, 2), (ram, 0x986292, 2) | inferred |
| 204 | 0x6bc0b4 | (ram, 0x98c258, 4) = phi((ram, 0x98c258, 4), (ram, 0x98c258, 4), (ram, 0x98c258, 4)) | (ram, 0x98c258, 4) | (ram, 0x98c258, 4), (ram, 0x98c258, 4), (ram, 0x98c258, 4) | inferred |
| 205 | 0x6bc0b4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 206 | 0x6bc0b4 | (ram, 0xd8c350, 4) = phi((ram, 0xd8c350, 4), (ram, 0xd8c350, 4), (ram, 0xd8c350, 4)) | (ram, 0xd8c350, 4) | (ram, 0xd8c350, 4), (ram, 0xd8c350, 4), (ram, 0xd8c350, 4) | inferred |
| 207 | 0x6bc0b4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 208 | 0x6bc0bc | (ram, 0x6b6780, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x6b6780, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 209 | 0x6bc0bc | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0xce, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xce, 4) | inferred |
| 210 | 0x6bc0bc | (stack, 0xffffffffffffff6e, 2) = indirect((stack, 0xffffffffffffff6e, 2), (const, 0xce, 4)) | (stack, 0xffffffffffffff6e, 2) | (stack, 0xffffffffffffff6e, 2), (const, 0xce, 4) | inferred |
| 211 | 0x6bc0bc | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xce, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xce, 4) | inferred |
| 212 | 0x6bc0bc | (ram, 0x986290, 2) = indirect((ram, 0x986290, 2), (const, 0xce, 4)) | (ram, 0x986290, 2) | (ram, 0x986290, 2), (const, 0xce, 4) | inferred |
| 213 | 0x6bc0bc | (ram, 0x986292, 2) = indirect((ram, 0x986292, 2), (const, 0xce, 4)) | (ram, 0x986292, 2) | (ram, 0x986292, 2), (const, 0xce, 4) | inferred |
| 214 | 0x6bc0bc | (ram, 0x98c258, 4) = indirect((ram, 0x98c258, 4), (const, 0xce, 4)) | (ram, 0x98c258, 4) | (ram, 0x98c258, 4), (const, 0xce, 4) | inferred |
| 215 | 0x6bc0bc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xce, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xce, 4) | inferred |
| 216 | 0x6bc0bc | (ram, 0xd8c350, 4) = indirect((ram, 0xd8c350, 4), (const, 0xce, 4)) | (ram, 0xd8c350, 4) | (ram, 0xd8c350, 4), (const, 0xce, 4) | inferred |
| 217 | 0x6bc0c0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x124, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x124, 8) | inferred |
| 218 | 0x6bc0c8 | (ram, 0x6b91ac, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x6b91ac, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 219 | 0x6bc0c8 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0xd8, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xd8, 4) | inferred |
| 220 | 0x6bc0c8 | (stack, 0xffffffffffffff6e, 2) = indirect((stack, 0xffffffffffffff6e, 2), (const, 0xd8, 4)) | (stack, 0xffffffffffffff6e, 2) | (stack, 0xffffffffffffff6e, 2), (const, 0xd8, 4) | inferred |
| 221 | 0x6bc0c8 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xd8, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xd8, 4) | inferred |
| 222 | 0x6bc0c8 | (ram, 0x986290, 2) = indirect((ram, 0x986290, 2), (const, 0xd8, 4)) | (ram, 0x986290, 2) | (ram, 0x986290, 2), (const, 0xd8, 4) | inferred |
| 223 | 0x6bc0c8 | (ram, 0x986292, 2) = indirect((ram, 0x986292, 2), (const, 0xd8, 4)) | (ram, 0x986292, 2) | (ram, 0x986292, 2), (const, 0xd8, 4) | inferred |
| 224 | 0x6bc0c8 | (ram, 0x98c258, 4) = indirect((ram, 0x98c258, 4), (const, 0xd8, 4)) | (ram, 0x98c258, 4) | (ram, 0x98c258, 4), (const, 0xd8, 4) | inferred |
| 225 | 0x6bc0c8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd8, 4) | inferred |
| 226 | 0x6bc0c8 | (ram, 0xd8c350, 4) = indirect((ram, 0xd8c350, 4), (const, 0xd8, 4)) | (ram, 0xd8c350, 4) | (ram, 0xd8c350, 4), (const, 0xd8, 4) | inferred |
| 227 | 0x6bc0cc | (unique, 0x23700, 8) = ptrsub((register, 0x40c8, 8), (const, 0x2b0, 8)) | (unique, 0x23700, 8) | (register, 0x40c8, 8), (const, 0x2b0, 8) | inferred |
| 228 | 0x6bc0d4 | (ram, 0x6bb054, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x6bb054, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 229 | 0x6bc0d4 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0xe2, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xe2, 4) | inferred |
| 230 | 0x6bc0d4 | (stack, 0xffffffffffffff6e, 2) = indirect((stack, 0xffffffffffffff6e, 2), (const, 0xe2, 4)) | (stack, 0xffffffffffffff6e, 2) | (stack, 0xffffffffffffff6e, 2), (const, 0xe2, 4) | inferred |
| 231 | 0x6bc0d4 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xe2, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xe2, 4) | inferred |
| 232 | 0x6bc0d4 | (ram, 0x986290, 2) = indirect((ram, 0x986290, 2), (const, 0xe2, 4)) | (ram, 0x986290, 2) | (ram, 0x986290, 2), (const, 0xe2, 4) | inferred |
| 233 | 0x6bc0d4 | (ram, 0x986292, 2) = indirect((ram, 0x986292, 2), (const, 0xe2, 4)) | (ram, 0x986292, 2) | (ram, 0x986292, 2), (const, 0xe2, 4) | inferred |
| 234 | 0x6bc0d4 | (ram, 0x98c258, 4) = indirect((ram, 0x98c258, 4), (const, 0xe2, 4)) | (ram, 0x98c258, 4) | (ram, 0x98c258, 4), (const, 0xe2, 4) | inferred |
| 235 | 0x6bc0d4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe2, 4) | inferred |
| 236 | 0x6bc0d4 | (ram, 0xd8c350, 4) = indirect((ram, 0xd8c350, 4), (const, 0xe2, 4)) | (ram, 0xd8c350, 4) | (ram, 0xd8c350, 4), (const, 0xe2, 4) | inferred |
| 237 | 0x6bc0d8 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 238 | 0x6bc0dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000067e, 8) | exact |
| 239 | 0x6bc0dc | (unique, 0x1000067e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000067e, 8) | (unique, 0x23700, 8) | inferred |
| 240 | 0x6bc0e0 | (unique, 0x30c00, 1) = int_equal((unique, 0x100001b0, 8), (const, 0x0, 8)) | (unique, 0x30c00, 1) | (unique, 0x100001b0, 8), (const, 0x0, 8) | inferred |
| 241 | 0x6bc0e0 | if ((unique, 0x30c00, 1)) goto (ram, 0x6bc124, 1) |  | (ram, 0x6bc124, 1), (unique, 0x30c00, 1) | inferred |
| 242 | 0x6bc0e0 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 243 | 0x6bc0e0 | (unique, 0x100001b0, 8) = int_and((register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x100001b0, 8) | (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 244 | 0x6bc0e4 | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x9, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x9, 4) | inferred |
| 245 | 0x6bc0e4 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 246 | 0x6bc0e4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 247 | 0x6bc0e4 | if ((unique, 0x30c00, 1)) goto (ram, 0x6bc0f4, 1) |  | (ram, 0x6bc0f4, 1), (unique, 0x30c00, 1) | inferred |
| 248 | 0x6bc0ec | (register, 0x4000, 1) = (ram, 0x329120, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x329120, 8), (register, 0x4008, 8) | inferred |
| 249 | 0x6bc0ec | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0xf8, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0xf8, 4) | inferred |
| 250 | 0x6bc0ec | (stack, 0xffffffffffffff6e, 2) = indirect((stack, 0xffffffffffffff6e, 2), (const, 0xf8, 4)) | (stack, 0xffffffffffffff6e, 2) | (stack, 0xffffffffffffff6e, 2), (const, 0xf8, 4) | inferred |
| 251 | 0x6bc0ec | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xf8, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xf8, 4) | inferred |
| 252 | 0x6bc0ec | (ram, 0x986290, 2) = indirect((ram, 0x986290, 2), (const, 0xf8, 4)) | (ram, 0x986290, 2) | (ram, 0x986290, 2), (const, 0xf8, 4) | inferred |
| 253 | 0x6bc0ec | (ram, 0x986292, 2) = indirect((ram, 0x986292, 2), (const, 0xf8, 4)) | (ram, 0x986292, 2) | (ram, 0x986292, 2), (const, 0xf8, 4) | inferred |
| 254 | 0x6bc0ec | (ram, 0x98c258, 4) = indirect((ram, 0x98c258, 4), (const, 0xf8, 4)) | (ram, 0x98c258, 4) | (ram, 0x98c258, 4), (const, 0xf8, 4) | inferred |
| 255 | 0x6bc0ec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf8, 4) | inferred |
| 256 | 0x6bc0ec | (ram, 0xd8c350, 4) = indirect((ram, 0xd8c350, 4), (const, 0xf8, 4)) | (ram, 0xd8c350, 4) | (ram, 0xd8c350, 4), (const, 0xf8, 4) | inferred |
| 257 | 0x6bc0f0 | if ((register, 0x4000, 1)) goto (ram, 0x6bc120, 1) |  | (ram, 0x6bc120, 1), (register, 0x4000, 1) | inferred |
| 258 | 0x6bc0f4 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 259 | 0x6bc0f4 | (stack, 0xffffffffffffff6e, 2) = phi((stack, 0xffffffffffffff6e, 2), (stack, 0xffffffffffffff6e, 2)) | (stack, 0xffffffffffffff6e, 2) | (stack, 0xffffffffffffff6e, 2), (stack, 0xffffffffffffff6e, 2) | inferred |
| 260 | 0x6bc0f4 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 261 | 0x6bc0f4 | (ram, 0x986290, 2) = phi((ram, 0x986290, 2), (ram, 0x986290, 2)) | (ram, 0x986290, 2) | (ram, 0x986290, 2), (ram, 0x986290, 2) | inferred |
| 262 | 0x6bc0f4 | (ram, 0x986292, 2) = phi((ram, 0x986292, 2), (ram, 0x986292, 2)) | (ram, 0x986292, 2) | (ram, 0x986292, 2), (ram, 0x986292, 2) | inferred |
| 263 | 0x6bc0f4 | (ram, 0x98c258, 4) = phi((ram, 0x98c258, 4), (ram, 0x98c258, 4)) | (ram, 0x98c258, 4) | (ram, 0x98c258, 4), (ram, 0x98c258, 4) | inferred |
| 264 | 0x6bc0f4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 265 | 0x6bc0f4 | (ram, 0xd8c350, 4) = phi((ram, 0xd8c350, 4), (ram, 0xd8c350, 4)) | (ram, 0xd8c350, 4) | (ram, 0xd8c350, 4), (ram, 0xd8c350, 4) | inferred |
| 266 | 0x6bc0f8 | (ram, 0x32f400, 8)((unique, 0x1000069e, 8)) |  | (ram, 0x32f400, 8), (unique, 0x1000069e, 8) | inferred |
| 267 | 0x6bc0f8 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x100, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x100, 4) | inferred |
| 268 | 0x6bc0f8 | (stack, 0xffffffffffffff6e, 2) = indirect((stack, 0xffffffffffffff6e, 2), (const, 0x100, 4)) | (stack, 0xffffffffffffff6e, 2) | (stack, 0xffffffffffffff6e, 2), (const, 0x100, 4) | inferred |
| 269 | 0x6bc0f8 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x100, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x100, 4) | inferred |
| 270 | 0x6bc0f8 | (ram, 0x986290, 2) = indirect((ram, 0x986290, 2), (const, 0x100, 4)) | (ram, 0x986290, 2) | (ram, 0x986290, 2), (const, 0x100, 4) | inferred |
| 271 | 0x6bc0f8 | (ram, 0x986292, 2) = indirect((ram, 0x986292, 2), (const, 0x100, 4)) | (ram, 0x986292, 2) | (ram, 0x986292, 2), (const, 0x100, 4) | inferred |
| 272 | 0x6bc0f8 | (ram, 0x98c258, 4) = indirect((ram, 0x98c258, 4), (const, 0x100, 4)) | (ram, 0x98c258, 4) | (ram, 0x98c258, 4), (const, 0x100, 4) | inferred |
| 273 | 0x6bc0f8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x100, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x100, 4) | inferred |
| 274 | 0x6bc0f8 | (ram, 0xd8c350, 4) = indirect((ram, 0xd8c350, 4), (const, 0x100, 4)) | (ram, 0xd8c350, 4) | (ram, 0xd8c350, 4), (const, 0x100, 4) | inferred |
| 275 | 0x6bc0f8 | (unique, 0x1000069e, 8) = cast((register, 0x8, 8)) | (unique, 0x1000069e, 8) | (register, 0x8, 8) | inferred |
| 276 | 0x6bc0fc | (unique, 0x23700, 8) = ptrsub((register, 0x40c8, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x40c8, 8), (const, 0xc8, 8) | inferred |
| 277 | 0x6bc108 | (ram, 0x3196e0, 8)((unique, 0x23700, 8), (unique, 0x100006a6, 8), (const, 0x0, 1)) |  | (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x100006a6, 8), ... | inferred |
| 278 | 0x6bc108 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x10c, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x10c, 4) | inferred |
| 279 | 0x6bc108 | (stack, 0xffffffffffffff6e, 2) = indirect((stack, 0xffffffffffffff6e, 2), (const, 0x10c, 4)) | (stack, 0xffffffffffffff6e, 2) | (stack, 0xffffffffffffff6e, 2), (const, 0x10c, 4) | inferred |
| 280 | 0x6bc108 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x10c, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x10c, 4) | inferred |
| 281 | 0x6bc108 | (ram, 0x986290, 2) = indirect((ram, 0x986290, 2), (const, 0x10c, 4)) | (ram, 0x986290, 2) | (ram, 0x986290, 2), (const, 0x10c, 4) | inferred |
| 282 | 0x6bc108 | (ram, 0x986292, 2) = indirect((ram, 0x986292, 2), (const, 0x10c, 4)) | (ram, 0x986292, 2) | (ram, 0x986292, 2), (const, 0x10c, 4) | inferred |
| 283 | 0x6bc108 | (ram, 0x98c258, 4) = indirect((ram, 0x98c258, 4), (const, 0x10c, 4)) | (ram, 0x98c258, 4) | (ram, 0x98c258, 4), (const, 0x10c, 4) | inferred |
| 284 | 0x6bc108 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x10c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x10c, 4) | inferred |
| 285 | 0x6bc108 | (ram, 0xd8c350, 4) = indirect((ram, 0xd8c350, 4), (const, 0x10c, 4)) | (ram, 0xd8c350, 4) | (ram, 0xd8c350, 4), (const, 0x10c, 4) | inferred |
| 286 | 0x6bc108 | (unique, 0x100006a6, 8) = cast((register, 0x8, 8)) | (unique, 0x100006a6, 8) | (register, 0x8, 8) | inferred |
| 287 | 0x6bc110 | (ram, 0x32dfd0, 8)((unique, 0x100006ae, 8)) |  | (ram, 0x32dfd0, 8), (unique, 0x100006ae, 8) | inferred |
| 288 | 0x6bc110 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x10f, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x10f, 4) | inferred |
| 289 | 0x6bc110 | (stack, 0xffffffffffffff6e, 2) = indirect((stack, 0xffffffffffffff6e, 2), (const, 0x10f, 4)) | (stack, 0xffffffffffffff6e, 2) | (stack, 0xffffffffffffff6e, 2), (const, 0x10f, 4) | inferred |
| 290 | 0x6bc110 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x10f, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x10f, 4) | inferred |
| 291 | 0x6bc110 | (ram, 0x986290, 2) = indirect((ram, 0x986290, 2), (const, 0x10f, 4)) | (ram, 0x986290, 2) | (ram, 0x986290, 2), (const, 0x10f, 4) | inferred |
| 292 | 0x6bc110 | (ram, 0x986292, 2) = indirect((ram, 0x986292, 2), (const, 0x10f, 4)) | (ram, 0x986292, 2) | (ram, 0x986292, 2), (const, 0x10f, 4) | inferred |
| 293 | 0x6bc110 | (ram, 0x98c258, 4) = indirect((ram, 0x98c258, 4), (const, 0x10f, 4)) | (ram, 0x98c258, 4) | (ram, 0x98c258, 4), (const, 0x10f, 4) | inferred |
| 294 | 0x6bc110 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x10f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x10f, 4) | inferred |
| 295 | 0x6bc110 | (ram, 0xd8c350, 4) = indirect((ram, 0xd8c350, 4), (const, 0x10f, 4)) | (ram, 0xd8c350, 4) | (ram, 0xd8c350, 4), (const, 0x10f, 4) | inferred |
| 296 | 0x6bc110 | (unique, 0x100006ae, 8) = cast((register, 0x8, 8)) | (unique, 0x100006ae, 8) | (register, 0x8, 8) | inferred |
| 297 | 0x6bc114 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 298 | 0x6bc114 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x900, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x900, 8) | inferred |
| 299 | 0x6bc120 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000686, 8) | exact |
| 300 | 0x6bc120 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 301 | 0x6bc120 | (unique, 0x10000686, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000686, 8) | (unique, 0x23700, 8) | inferred |
| 302 | 0x6bc124 | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x9, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x9, 4) | inferred |
| 303 | 0x6bc124 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 304 | 0x6bc124 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 305 | 0x6bc124 | if ((unique, 0x30c00, 1)) goto (ram, 0x6bc160, 1) |  | (ram, 0x6bc160, 1), (unique, 0x30c00, 1) | inferred |
| 306 | 0x6bc124 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 307 | 0x6bc124 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 308 | 0x6bc124 | (stack, 0xffffffffffffff6e, 2) = phi((stack, 0xffffffffffffff6e, 2), (stack, 0xffffffffffffff6e, 2)) | (stack, 0xffffffffffffff6e, 2) | (stack, 0xffffffffffffff6e, 2), (stack, 0xffffffffffffff6e, 2) | inferred |
| 309 | 0x6bc124 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 310 | 0x6bc124 | (ram, 0x986290, 2) = phi((ram, 0x986290, 2), (ram, 0x986290, 2)) | (ram, 0x986290, 2) | (ram, 0x986290, 2), (ram, 0x986290, 2) | inferred |
| 311 | 0x6bc124 | (ram, 0x986292, 2) = phi((ram, 0x986292, 2), (ram, 0x986292, 2)) | (ram, 0x986292, 2) | (ram, 0x986292, 2), (ram, 0x986292, 2) | inferred |
| 312 | 0x6bc124 | (ram, 0x98c258, 4) = phi((ram, 0x98c258, 4), (ram, 0x98c258, 4)) | (ram, 0x98c258, 4) | (ram, 0x98c258, 4), (ram, 0x98c258, 4) | inferred |
| 313 | 0x6bc124 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 314 | 0x6bc124 | (ram, 0xd8c350, 4) = phi((ram, 0xd8c350, 4), (ram, 0xd8c350, 4)) | (ram, 0xd8c350, 4) | (ram, 0xd8c350, 4), (ram, 0xd8c350, 4) | inferred |
| 315 | 0x6bc128 | (unique, 0x100003d8, 8) = ptrsub((register, 0x40c8, 8), (const, 0x68, 8)) | (unique, 0x100003d8, 8) | (register, 0x40c8, 8), (const, 0x68, 8) | inferred |
| 316 | 0x6bc128 | (unique, 0x23700, 8) = ptrsub((unique, 0x100003d8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100003d8, 8), (const, 0x8, 8) | inferred |
| 317 | 0x6bc130 | (register, 0x4000, 8) = (ram, 0x3277c0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x3277c0, 8), (unique, 0x23700, 8) | inferred |
| 318 | 0x6bc130 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x305, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x305, 4) | inferred |
| 319 | 0x6bc130 | (stack, 0xffffffffffffff6e, 2) = indirect((stack, 0xffffffffffffff6e, 2), (const, 0x305, 4)) | (stack, 0xffffffffffffff6e, 2) | (stack, 0xffffffffffffff6e, 2), (const, 0x305, 4) | inferred |
| 320 | 0x6bc130 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x305, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x305, 4) | inferred |
| 321 | 0x6bc130 | (ram, 0x986290, 2) = indirect((ram, 0x986290, 2), (const, 0x305, 4)) | (ram, 0x986290, 2) | (ram, 0x986290, 2), (const, 0x305, 4) | inferred |
| 322 | 0x6bc130 | (ram, 0x986292, 2) = indirect((ram, 0x986292, 2), (const, 0x305, 4)) | (ram, 0x986292, 2) | (ram, 0x986292, 2), (const, 0x305, 4) | inferred |
| 323 | 0x6bc130 | (ram, 0x98c258, 4) = indirect((ram, 0x98c258, 4), (const, 0x305, 4)) | (ram, 0x98c258, 4) | (ram, 0x98c258, 4), (const, 0x305, 4) | inferred |
| 324 | 0x6bc130 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x305, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x305, 4) | inferred |
| 325 | 0x6bc130 | (ram, 0xd8c350, 4) = indirect((ram, 0xd8c350, 4), (const, 0x305, 4)) | (ram, 0xd8c350, 4) | (ram, 0xd8c350, 4), (const, 0x305, 4) | inferred |
| 326 | 0x6bc134 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 327 | 0x6bc134 | if ((unique, 0x31600, 1)) goto (ram, 0x6bc154, 1) |  | (ram, 0x6bc154, 1), (unique, 0x31600, 1) | inferred |
| 328 | 0x6bc13c | (register, 0x4000, 8) = (ram, 0x3277c0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x3277c0, 8), (unique, 0x23700, 8) | inferred |
| 329 | 0x6bc13c | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x30a, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x30a, 4) | inferred |
| 330 | 0x6bc13c | (stack, 0xffffffffffffff6e, 2) = indirect((stack, 0xffffffffffffff6e, 2), (const, 0x30a, 4)) | (stack, 0xffffffffffffff6e, 2) | (stack, 0xffffffffffffff6e, 2), (const, 0x30a, 4) | inferred |
| 331 | 0x6bc13c | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x30a, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x30a, 4) | inferred |
| 332 | 0x6bc13c | (ram, 0x986290, 2) = indirect((ram, 0x986290, 2), (const, 0x30a, 4)) | (ram, 0x986290, 2) | (ram, 0x986290, 2), (const, 0x30a, 4) | inferred |
| 333 | 0x6bc13c | (ram, 0x986292, 2) = indirect((ram, 0x986292, 2), (const, 0x30a, 4)) | (ram, 0x986292, 2) | (ram, 0x986292, 2), (const, 0x30a, 4) | inferred |
| 334 | 0x6bc13c | (ram, 0x98c258, 4) = indirect((ram, 0x98c258, 4), (const, 0x30a, 4)) | (ram, 0x98c258, 4) | (ram, 0x98c258, 4), (const, 0x30a, 4) | inferred |
| 335 | 0x6bc13c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x30a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x30a, 4) | inferred |
| 336 | 0x6bc13c | (ram, 0xd8c350, 4) = indirect((ram, 0xd8c350, 4), (const, 0x30a, 4)) | (ram, 0xd8c350, 4) | (ram, 0xd8c350, 4), (const, 0x30a, 4) | inferred |
| 337 | 0x6bc140 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003e8, 8) | exact |
| 338 | 0x6bc140 | (unique, 0x100003e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003e8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 339 | 0x6bc144 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 340 | 0x6bc144 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 341 | 0x6bc148 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 342 | 0x6bc148 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x311, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x311, 4) | inferred |
| 343 | 0x6bc148 | (stack, 0xffffffffffffff6e, 2) = indirect((stack, 0xffffffffffffff6e, 2), (const, 0x311, 4)) | (stack, 0xffffffffffffff6e, 2) | (stack, 0xffffffffffffff6e, 2), (const, 0x311, 4) | inferred |
| 344 | 0x6bc148 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x311, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x311, 4) | inferred |
| 345 | 0x6bc148 | (ram, 0x986290, 2) = indirect((ram, 0x986290, 2), (const, 0x311, 4)) | (ram, 0x986290, 2) | (ram, 0x986290, 2), (const, 0x311, 4) | inferred |
| 346 | 0x6bc148 | (ram, 0x986292, 2) = indirect((ram, 0x986292, 2), (const, 0x311, 4)) | (ram, 0x986292, 2) | (ram, 0x986292, 2), (const, 0x311, 4) | inferred |
| 347 | 0x6bc148 | (ram, 0x98c258, 4) = indirect((ram, 0x98c258, 4), (const, 0x311, 4)) | (ram, 0x98c258, 4) | (ram, 0x98c258, 4), (const, 0x311, 4) | inferred |
| 348 | 0x6bc148 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x311, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x311, 4) | inferred |
| 349 | 0x6bc148 | (ram, 0xd8c350, 4) = indirect((ram, 0xd8c350, 4), (const, 0x311, 4)) | (ram, 0xd8c350, 4) | (ram, 0xd8c350, 4), (const, 0x311, 4) | inferred |
| 350 | 0x6bc14c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x21, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x21, 4) | inferred |
| 351 | 0x6bc150 | if ((register, 0x108, 1)) goto (ram, 0x6bc160, 1) |  | (ram, 0x6bc160, 1), (register, 0x108, 1) | inferred |
| 352 | 0x6bc154 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000068e, 8) | exact |
| 353 | 0x6bc154 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 354 | 0x6bc154 | (stack, 0xffffffffffffff6e, 2) = phi((stack, 0xffffffffffffff6e, 2), (stack, 0xffffffffffffff6e, 2)) | (stack, 0xffffffffffffff6e, 2) | (stack, 0xffffffffffffff6e, 2), (stack, 0xffffffffffffff6e, 2) | inferred |
| 355 | 0x6bc154 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 356 | 0x6bc154 | (ram, 0x986290, 2) = phi((ram, 0x986290, 2), (ram, 0x986290, 2)) | (ram, 0x986290, 2) | (ram, 0x986290, 2), (ram, 0x986290, 2) | inferred |
| 357 | 0x6bc154 | (ram, 0x986292, 2) = phi((ram, 0x986292, 2), (ram, 0x986292, 2)) | (ram, 0x986292, 2) | (ram, 0x986292, 2), (ram, 0x986292, 2) | inferred |
| 358 | 0x6bc154 | (ram, 0x98c258, 4) = phi((ram, 0x98c258, 4), (ram, 0x98c258, 4)) | (ram, 0x98c258, 4) | (ram, 0x98c258, 4), (ram, 0x98c258, 4) | inferred |
| 359 | 0x6bc154 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 360 | 0x6bc154 | (ram, 0xd8c350, 4) = phi((ram, 0xd8c350, 4), (ram, 0xd8c350, 4)) | (ram, 0xd8c350, 4) | (ram, 0xd8c350, 4), (ram, 0xd8c350, 4) | inferred |
| 361 | 0x6bc154 | (unique, 0x1000068e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000068e, 8) | (unique, 0x23700, 8) | inferred |
| 362 | 0x6bc158 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0xfffffffffffffdff, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffdff, 8) | inferred |
| 363 | 0x6bc15c | *((unique, 0x10000696, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x10000696, 8), (register, 0x4040, 8) | exact |
| 364 | 0x6bc15c | (ram, 0x986290, 2) = indirect((ram, 0x986290, 2), (const, 0x321, 4)) | (ram, 0x986290, 2) | (ram, 0x986290, 2), (const, 0x321, 4) | inferred |
| 365 | 0x6bc15c | (ram, 0x986292, 2) = indirect((ram, 0x986292, 2), (const, 0x321, 4)) | (ram, 0x986292, 2) | (ram, 0x986292, 2), (const, 0x321, 4) | inferred |
| 366 | 0x6bc15c | (ram, 0x98c258, 4) = indirect((ram, 0x98c258, 4), (const, 0x321, 4)) | (ram, 0x98c258, 4) | (ram, 0x98c258, 4), (const, 0x321, 4) | inferred |
| 367 | 0x6bc15c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x321, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x321, 4) | inferred |
| 368 | 0x6bc15c | (ram, 0xd8c350, 4) = indirect((ram, 0xd8c350, 4), (const, 0x321, 4)) | (ram, 0xd8c350, 4) | (ram, 0xd8c350, 4), (const, 0x321, 4) | inferred |
| 369 | 0x6bc15c | (unique, 0x10000696, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000696, 8) | (unique, 0x23700, 8) | inferred |
| 370 | 0x6bc160 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 371 | 0x6bc160 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (st... | inferred |
| 372 | 0x6bc160 | (stack, 0xffffffffffffff6e, 2) = phi((stack, 0xffffffffffffff6e, 2), (stack, 0xffffffffffffff6e, 2), (stack, 0xffffffffffffff6e, 2)) | (stack, 0xffffffffffffff6e, 2) | (stack, 0xffffffffffffff6e, 2), (stack, 0xffffffffffffff6e, 2), (st... | inferred |
| 373 | 0x6bc160 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (st... | inferred |
| 374 | 0x6bc160 | (ram, 0x986290, 2) = phi((ram, 0x986290, 2), (ram, 0x986290, 2), (ram, 0x986290, 2)) | (ram, 0x986290, 2) | (ram, 0x986290, 2), (ram, 0x986290, 2), (ram, 0x986290, 2) | inferred |
| 375 | 0x6bc160 | (ram, 0x986292, 2) = phi((ram, 0x986292, 2), (ram, 0x986292, 2), (ram, 0x986292, 2)) | (ram, 0x986292, 2) | (ram, 0x986292, 2), (ram, 0x986292, 2), (ram, 0x986292, 2) | inferred |
| 376 | 0x6bc160 | (ram, 0x98c258, 4) = phi((ram, 0x98c258, 4), (ram, 0x98c258, 4), (ram, 0x98c258, 4)) | (ram, 0x98c258, 4) | (ram, 0x98c258, 4), (ram, 0x98c258, 4), (ram, 0x98c258, 4) | inferred |
| 377 | 0x6bc160 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 378 | 0x6bc160 | (ram, 0xd8c350, 4) = phi((ram, 0xd8c350, 4), (ram, 0xd8c350, 4), (ram, 0xd8c350, 4)) | (ram, 0xd8c350, 4) | (ram, 0xd8c350, 4), (ram, 0xd8c350, 4), (ram, 0xd8c350, 4) | inferred |
| 379 | 0x6bc160 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x900, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x900, 8) | inferred |
| 380 | 0x6bc164 | (unique, 0x10000500, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000500, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 381 | 0x6bc164 | if ((unique, 0x10000500, 1)) goto (ram, 0x6bc1cc, 1) |  | (ram, 0x6bc1cc, 1), (unique, 0x10000500, 1) | inferred |
| 382 | 0x6bc164 | (unique, 0x10000501, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (unique, 0x10000501, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 383 | 0x6bc164 | (unique, 0x10000509, 2) = phi((stack, 0xffffffffffffff6e, 2), (stack, 0xffffffffffffff6e, 2)) | (unique, 0x10000509, 2) | (stack, 0xffffffffffffff6e, 2), (stack, 0xffffffffffffff6e, 2) | inferred |
| 384 | 0x6bc164 | (unique, 0x1000050b, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (unique, 0x1000050b, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 385 | 0x6bc164 | (unique, 0x1000050f, 2) = phi((ram, 0x986290, 2), (ram, 0x986290, 2)) | (unique, 0x1000050f, 2) | (ram, 0x986290, 2), (ram, 0x986290, 2) | inferred |
| 386 | 0x6bc164 | (unique, 0x10000511, 2) = phi((ram, 0x986292, 2), (ram, 0x986292, 2)) | (unique, 0x10000511, 2) | (ram, 0x986292, 2), (ram, 0x986292, 2) | inferred |
| 387 | 0x6bc164 | (unique, 0x10000513, 4) = phi((ram, 0x98c258, 4), (ram, 0x98c258, 4)) | (unique, 0x10000513, 4) | (ram, 0x98c258, 4), (ram, 0x98c258, 4) | inferred |
| 388 | 0x6bc164 | (unique, 0x10000517, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (unique, 0x10000517, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 389 | 0x6bc164 | (unique, 0x1000051b, 4) = phi((ram, 0xd8c350, 4), (ram, 0xd8c350, 4)) | (unique, 0x1000051b, 4) | (ram, 0xd8c350, 4), (ram, 0xd8c350, 4) | inferred |
| 390 | 0x6bc164 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 391 | 0x6bc16c | (ram, 0x32e540, 8)((unique, 0x100006b6, 8)) |  | (ram, 0x32e540, 8), (unique, 0x100006b6, 8) | inferred |
| 392 | 0x6bc16c | (stack, 0xffffffffffffff60, 8) = indirect((unique, 0x10000501, 8), (const, 0x2a8, 4)) | (stack, 0xffffffffffffff60, 8) | (unique, 0x10000501, 8), (const, 0x2a8, 4) | inferred |
| 393 | 0x6bc16c | (stack, 0xffffffffffffff6e, 2) = indirect((unique, 0x10000509, 2), (const, 0x2a8, 4)) | (stack, 0xffffffffffffff6e, 2) | (unique, 0x10000509, 2), (const, 0x2a8, 4) | inferred |
| 394 | 0x6bc16c | (stack, 0xffffffffffffffbc, 4) = indirect((unique, 0x1000050b, 4), (const, 0x2a8, 4)) | (stack, 0xffffffffffffffbc, 4) | (unique, 0x1000050b, 4), (const, 0x2a8, 4) | inferred |
| 395 | 0x6bc16c | (ram, 0x986290, 2) = indirect((unique, 0x1000050f, 2), (const, 0x2a8, 4)) | (ram, 0x986290, 2) | (unique, 0x1000050f, 2), (const, 0x2a8, 4) | inferred |
| 396 | 0x6bc16c | (ram, 0x986292, 2) = indirect((unique, 0x10000511, 2), (const, 0x2a8, 4)) | (ram, 0x986292, 2) | (unique, 0x10000511, 2), (const, 0x2a8, 4) | inferred |
| 397 | 0x6bc16c | (ram, 0x98c258, 4) = indirect((unique, 0x10000513, 4), (const, 0x2a8, 4)) | (ram, 0x98c258, 4) | (unique, 0x10000513, 4), (const, 0x2a8, 4) | inferred |
| 398 | 0x6bc16c | (ram, 0xcdc558, 4) = indirect((unique, 0x10000517, 4), (const, 0x2a8, 4)) | (ram, 0xcdc558, 4) | (unique, 0x10000517, 4), (const, 0x2a8, 4) | inferred |
| 399 | 0x6bc16c | (ram, 0xd8c350, 4) = indirect((unique, 0x1000051b, 4), (const, 0x2a8, 4)) | (ram, 0xd8c350, 4) | (unique, 0x1000051b, 4), (const, 0x2a8, 4) | inferred |
| 400 | 0x6bc16c | (unique, 0x100006b6, 8) = cast((register, 0x8, 8)) | (unique, 0x100006b6, 8) | (register, 0x8, 8) | inferred |
| 401 | 0x6bc17c | (unique, 0x100006be, 8) = ptrsub((const, 0x0, 8), (const, 0x932db0, 8)) | (unique, 0x100006be, 8) | (const, 0x0, 8), (const, 0x932db0, 8) | inferred |
| 402 | 0x6bc17c | (unique, 0x23700, 8) = cast((unique, 0x100006be, 8)) | (unique, 0x23700, 8) | (unique, 0x100006be, 8) | inferred |
| 403 | 0x6bc184 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 404 | 0x6bc184 | (stack, 0xffffffffffffff60, 8) = indirect((unique, 0x23700, 8), (const, 0x2b7, 4)) | (stack, 0xffffffffffffff60, 8) | (unique, 0x23700, 8), (const, 0x2b7, 4) | inferred |
| 405 | 0x6bc184 | (stack, 0xffffffffffffff6e, 2) = indirect((stack, 0xffffffffffffff6e, 2), (const, 0x2b7, 4)) | (stack, 0xffffffffffffff6e, 2) | (stack, 0xffffffffffffff6e, 2), (const, 0x2b7, 4) | inferred |
| 406 | 0x6bc184 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x2b7, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x2b7, 4) | inferred |
| 407 | 0x6bc184 | (ram, 0x986290, 2) = indirect((ram, 0x986290, 2), (const, 0x2b7, 4)) | (ram, 0x986290, 2) | (ram, 0x986290, 2), (const, 0x2b7, 4) | inferred |
| 408 | 0x6bc184 | (ram, 0x986292, 2) = indirect((ram, 0x986292, 2), (const, 0x2b7, 4)) | (ram, 0x986292, 2) | (ram, 0x986292, 2), (const, 0x2b7, 4) | inferred |
| 409 | 0x6bc184 | (ram, 0x98c258, 4) = indirect((ram, 0x98c258, 4), (const, 0x2b7, 4)) | (ram, 0x98c258, 4) | (ram, 0x98c258, 4), (const, 0x2b7, 4) | inferred |
| 410 | 0x6bc184 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2b7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2b7, 4) | inferred |
| 411 | 0x6bc184 | (ram, 0xd8c350, 4) = indirect((ram, 0xd8c350, 4), (const, 0x2b7, 4)) | (ram, 0xd8c350, 4) | (ram, 0xd8c350, 4), (const, 0x2b7, 4) | inferred |
| 412 | 0x6bc188 | if ((register, 0x4000, 1)) goto (ram, 0x6bc1b4, 1) |  | (ram, 0x6bc1b4, 1), (register, 0x4000, 1) | inferred |
| 413 | 0x6bc18c | (unique, 0x23700, 8) = ptrsub((register, 0x40c8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40c8, 8), (const, 0x8, 8) | inferred |
| 414 | 0x6bc190 | (register, 0x4000, 8) = (ram, 0x31ac20, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x31ac20, 8), (unique, 0x23700, 8) | inferred |
| 415 | 0x6bc190 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x2c5, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x2c5, 4) | inferred |
| 416 | 0x6bc190 | (stack, 0xffffffffffffff6e, 2) = indirect((stack, 0xffffffffffffff6e, 2), (const, 0x2c5, 4)) | (stack, 0xffffffffffffff6e, 2) | (stack, 0xffffffffffffff6e, 2), (const, 0x2c5, 4) | inferred |
| 417 | 0x6bc190 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x2c5, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x2c5, 4) | inferred |
| 418 | 0x6bc190 | (ram, 0x986290, 2) = indirect((ram, 0x986290, 2), (const, 0x2c5, 4)) | (ram, 0x986290, 2) | (ram, 0x986290, 2), (const, 0x2c5, 4) | inferred |
| 419 | 0x6bc190 | (ram, 0x986292, 2) = indirect((ram, 0x986292, 2), (const, 0x2c5, 4)) | (ram, 0x986292, 2) | (ram, 0x986292, 2), (const, 0x2c5, 4) | inferred |
| 420 | 0x6bc190 | (ram, 0x98c258, 4) = indirect((ram, 0x98c258, 4), (const, 0x2c5, 4)) | (ram, 0x98c258, 4) | (ram, 0x98c258, 4), (const, 0x2c5, 4) | inferred |
| 421 | 0x6bc190 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2c5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2c5, 4) | inferred |
| 422 | 0x6bc190 | (ram, 0xd8c350, 4) = indirect((ram, 0xd8c350, 4), (const, 0x2c5, 4)) | (ram, 0xd8c350, 4) | (ram, 0xd8c350, 4), (const, 0x2c5, 4) | inferred |
| 423 | 0x6bc194 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 424 | 0x6bc194 | if ((unique, 0x31600, 1)) goto (ram, 0x6bc1b4, 1) |  | (ram, 0x6bc1b4, 1), (unique, 0x31600, 1) | inferred |
| 425 | 0x6bc198 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000400, 8) | exact |
| 426 | 0x6bc198 | (unique, 0x10000400, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000400, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 427 | 0x6bc1a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 428 | 0x6bc1a8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 429 | 0x6bc1ac | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 8), (register, 0x8, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 430 | 0x6bc1ac | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x2d1, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x2d1, 4) | inferred |
| 431 | 0x6bc1ac | (stack, 0xffffffffffffff6e, 2) = indirect((stack, 0xffffffffffffff6e, 2), (const, 0x2d1, 4)) | (stack, 0xffffffffffffff6e, 2) | (stack, 0xffffffffffffff6e, 2), (const, 0x2d1, 4) | inferred |
| 432 | 0x6bc1ac | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x2d1, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x2d1, 4) | inferred |
| 433 | 0x6bc1ac | (ram, 0x986290, 2) = indirect((ram, 0x986290, 2), (const, 0x2d1, 4)) | (ram, 0x986290, 2) | (ram, 0x986290, 2), (const, 0x2d1, 4) | inferred |
| 434 | 0x6bc1ac | (ram, 0x986292, 2) = indirect((ram, 0x986292, 2), (const, 0x2d1, 4)) | (ram, 0x986292, 2) | (ram, 0x986292, 2), (const, 0x2d1, 4) | inferred |
| 435 | 0x6bc1ac | (ram, 0x98c258, 4) = indirect((ram, 0x98c258, 4), (const, 0x2d1, 4)) | (ram, 0x98c258, 4) | (ram, 0x98c258, 4), (const, 0x2d1, 4) | inferred |
| 436 | 0x6bc1ac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2d1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2d1, 4) | inferred |
| 437 | 0x6bc1ac | (ram, 0xd8c350, 4) = indirect((ram, 0xd8c350, 4), (const, 0x2d1, 4)) | (ram, 0xd8c350, 4) | (ram, 0xd8c350, 4), (const, 0x2d1, 4) | inferred |
| 438 | 0x6bc1b0 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 439 | 0x6bc1b0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 440 | 0x6bc1b0 | if ((unique, 0x30c00, 1)) goto (ram, 0x6bc420, 1) |  | (ram, 0x6bc420, 1), (unique, 0x30c00, 1) | inferred |
| 441 | 0x6bc1b4 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (st... | inferred |
| 442 | 0x6bc1b4 | (stack, 0xffffffffffffff6e, 2) = phi((stack, 0xffffffffffffff6e, 2), (stack, 0xffffffffffffff6e, 2), (stack, 0xffffffffffffff6e, 2)) | (stack, 0xffffffffffffff6e, 2) | (stack, 0xffffffffffffff6e, 2), (stack, 0xffffffffffffff6e, 2), (st... | inferred |
| 443 | 0x6bc1b4 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (st... | inferred |
| 444 | 0x6bc1b4 | (ram, 0x986290, 2) = phi((ram, 0x986290, 2), (ram, 0x986290, 2), (ram, 0x986290, 2)) | (ram, 0x986290, 2) | (ram, 0x986290, 2), (ram, 0x986290, 2), (ram, 0x986290, 2) | inferred |
| 445 | 0x6bc1b4 | (ram, 0x986292, 2) = phi((ram, 0x986292, 2), (ram, 0x986292, 2), (ram, 0x986292, 2)) | (ram, 0x986292, 2) | (ram, 0x986292, 2), (ram, 0x986292, 2), (ram, 0x986292, 2) | inferred |
| 446 | 0x6bc1b4 | (ram, 0x98c258, 4) = phi((ram, 0x98c258, 4), (ram, 0x98c258, 4), (ram, 0x98c258, 4)) | (ram, 0x98c258, 4) | (ram, 0x98c258, 4), (ram, 0x98c258, 4), (ram, 0x98c258, 4) | inferred |
| 447 | 0x6bc1b4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 448 | 0x6bc1b4 | (ram, 0xd8c350, 4) = phi((ram, 0xd8c350, 4), (ram, 0xd8c350, 4), (ram, 0xd8c350, 4)) | (ram, 0xd8c350, 4) | (ram, 0xd8c350, 4), (ram, 0xd8c350, 4), (ram, 0xd8c350, 4) | inferred |
| 449 | 0x6bc1b4 | (unique, 0x23700, 8) = ptrsub((register, 0x40c8, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x40c8, 8), (const, 0xc8, 8) | inferred |
| 450 | 0x6bc1c0 | (ram, 0x3196e0, 8)((unique, 0x23700, 8), (unique, 0x100006c6, 8), (const, 0x0, 1)) |  | (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x100006c6, 8), ... | inferred |
| 451 | 0x6bc1c0 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x2e2, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x2e2, 4) | inferred |
| 452 | 0x6bc1c0 | (stack, 0xffffffffffffff6e, 2) = indirect((stack, 0xffffffffffffff6e, 2), (const, 0x2e2, 4)) | (stack, 0xffffffffffffff6e, 2) | (stack, 0xffffffffffffff6e, 2), (const, 0x2e2, 4) | inferred |
| 453 | 0x6bc1c0 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x2e2, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x2e2, 4) | inferred |
| 454 | 0x6bc1c0 | (ram, 0x986290, 2) = indirect((ram, 0x986290, 2), (const, 0x2e2, 4)) | (ram, 0x986290, 2) | (ram, 0x986290, 2), (const, 0x2e2, 4) | inferred |
| 455 | 0x6bc1c0 | (ram, 0x986292, 2) = indirect((ram, 0x986292, 2), (const, 0x2e2, 4)) | (ram, 0x986292, 2) | (ram, 0x986292, 2), (const, 0x2e2, 4) | inferred |
| 456 | 0x6bc1c0 | (ram, 0x98c258, 4) = indirect((ram, 0x98c258, 4), (const, 0x2e2, 4)) | (ram, 0x98c258, 4) | (ram, 0x98c258, 4), (const, 0x2e2, 4) | inferred |
| 457 | 0x6bc1c0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2e2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2e2, 4) | inferred |
| 458 | 0x6bc1c0 | (ram, 0xd8c350, 4) = indirect((ram, 0xd8c350, 4), (const, 0x2e2, 4)) | (ram, 0xd8c350, 4) | (ram, 0xd8c350, 4), (const, 0x2e2, 4) | inferred |
| 459 | 0x6bc1c0 | (unique, 0x100006c6, 8) = cast((register, 0x8, 8)) | (unique, 0x100006c6, 8) | (register, 0x8, 8) | inferred |
| 460 | 0x6bc1c4 | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 461 | 0x6bc1c4 | (stack, 0xffffffffffffff6e, 2) = phi((stack, 0xffffffffffffff6e, 2), (stack, 0xffffffffffffff6e, 2)) | (stack, 0xffffffffffffff6e, 2) | (stack, 0xffffffffffffff6e, 2), (stack, 0xffffffffffffff6e, 2) | inferred |
| 462 | 0x6bc1c4 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 463 | 0x6bc1c4 | (ram, 0x986290, 2) = phi((ram, 0x986290, 2), (ram, 0x986290, 2)) | (ram, 0x986290, 2) | (ram, 0x986290, 2), (ram, 0x986290, 2) | inferred |
| 464 | 0x6bc1c4 | (ram, 0x986292, 2) = phi((ram, 0x986292, 2), (ram, 0x986292, 2)) | (ram, 0x986292, 2) | (ram, 0x986292, 2), (ram, 0x986292, 2) | inferred |
| 465 | 0x6bc1c4 | (ram, 0x98c258, 4) = phi((ram, 0x98c258, 4), (ram, 0x98c258, 4)) | (ram, 0x98c258, 4) | (ram, 0x98c258, 4), (ram, 0x98c258, 4) | inferred |
| 466 | 0x6bc1c4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 467 | 0x6bc1c4 | (ram, 0xd8c350, 4) = phi((ram, 0xd8c350, 4), (ram, 0xd8c350, 4)) | (ram, 0xd8c350, 4) | (ram, 0xd8c350, 4), (ram, 0xd8c350, 4) | inferred |
| 468 | 0x6bc1c8 | (ram, 0x320800, 8)((unique, 0x100006ce, 8)) |  | (ram, 0x320800, 8), (unique, 0x100006ce, 8) | inferred |
| 469 | 0x6bc1c8 | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x2e5, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x2e5, 4) | inferred |
| 470 | 0x6bc1c8 | (stack, 0xffffffffffffff6e, 2) = indirect((stack, 0xffffffffffffff6e, 2), (const, 0x2e5, 4)) | (stack, 0xffffffffffffff6e, 2) | (stack, 0xffffffffffffff6e, 2), (const, 0x2e5, 4) | inferred |
| 471 | 0x6bc1c8 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x2e5, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x2e5, 4) | inferred |
| 472 | 0x6bc1c8 | (ram, 0x986290, 2) = indirect((ram, 0x986290, 2), (const, 0x2e5, 4)) | (ram, 0x986290, 2) | (ram, 0x986290, 2), (const, 0x2e5, 4) | inferred |
| 473 | 0x6bc1c8 | (ram, 0x986292, 2) = indirect((ram, 0x986292, 2), (const, 0x2e5, 4)) | (ram, 0x986292, 2) | (ram, 0x986292, 2), (const, 0x2e5, 4) | inferred |
| 474 | 0x6bc1c8 | (ram, 0x98c258, 4) = indirect((ram, 0x98c258, 4), (const, 0x2e5, 4)) | (ram, 0x98c258, 4) | (ram, 0x98c258, 4), (const, 0x2e5, 4) | inferred |
| 475 | 0x6bc1c8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2e5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2e5, 4) | inferred |
| 476 | 0x6bc1c8 | (ram, 0xd8c350, 4) = indirect((ram, 0xd8c350, 4), (const, 0x2e5, 4)) | (ram, 0xd8c350, 4) | (ram, 0xd8c350, 4), (const, 0x2e5, 4) | inferred |
| 477 | 0x6bc1c8 | (unique, 0x100006ce, 8) = cast((register, 0x8, 8)) | (unique, 0x100006ce, 8) | (register, 0x8, 8) | inferred |
| 478 | 0x6bc1cc | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (unique, 0x10000501, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (unique, 0x10000501, 8) | inferred |
| 479 | 0x6bc1cc | (stack, 0xffffffffffffff6e, 2) = phi((stack, 0xffffffffffffff6e, 2), (unique, 0x10000509, 2)) | (stack, 0xffffffffffffff6e, 2) | (stack, 0xffffffffffffff6e, 2), (unique, 0x10000509, 2) | inferred |
| 480 | 0x6bc1cc | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (unique, 0x1000050b, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (unique, 0x1000050b, 4) | inferred |
| 481 | 0x6bc1cc | (ram, 0x986290, 2) = phi((ram, 0x986290, 2), (unique, 0x1000050f, 2)) | (ram, 0x986290, 2) | (ram, 0x986290, 2), (unique, 0x1000050f, 2) | inferred |
| 482 | 0x6bc1cc | (ram, 0x986292, 2) = phi((ram, 0x986292, 2), (unique, 0x10000511, 2)) | (ram, 0x986292, 2) | (ram, 0x986292, 2), (unique, 0x10000511, 2) | inferred |
| 483 | 0x6bc1cc | (ram, 0x98c258, 4) = phi((ram, 0x98c258, 4), (unique, 0x10000513, 4)) | (ram, 0x98c258, 4) | (ram, 0x98c258, 4), (unique, 0x10000513, 4) | inferred |
| 484 | 0x6bc1cc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (unique, 0x10000517, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (unique, 0x10000517, 4) | inferred |
| 485 | 0x6bc1cc | (ram, 0xd8c350, 4) = phi((ram, 0xd8c350, 4), (unique, 0x1000051b, 4)) | (ram, 0xd8c350, 4) | (ram, 0xd8c350, 4), (unique, 0x1000051b, 4) | inferred |
| 486 | 0x6bc1cc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 487 | 0x6bc1dc | (ram, 0x6b8c70, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x10, 4)) |  | (ram, 0x6b8c70, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (u... | inferred |
| 488 | 0x6bc1dc | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x120, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x120, 4) | inferred |
| 489 | 0x6bc1dc | (stack, 0xffffffffffffff6e, 2) = indirect((stack, 0xffffffffffffff6e, 2), (const, 0x120, 4)) | (stack, 0xffffffffffffff6e, 2) | (stack, 0xffffffffffffff6e, 2), (const, 0x120, 4) | inferred |
| 490 | 0x6bc1dc | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x120, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x120, 4) | inferred |
| 491 | 0x6bc1dc | (ram, 0x986290, 2) = indirect((ram, 0x986290, 2), (const, 0x120, 4)) | (ram, 0x986290, 2) | (ram, 0x986290, 2), (const, 0x120, 4) | inferred |
| 492 | 0x6bc1dc | (ram, 0x986292, 2) = indirect((ram, 0x986292, 2), (const, 0x120, 4)) | (ram, 0x986292, 2) | (ram, 0x986292, 2), (const, 0x120, 4) | inferred |
| 493 | 0x6bc1dc | (ram, 0x98c258, 4) = indirect((ram, 0x98c258, 4), (const, 0x120, 4)) | (ram, 0x98c258, 4) | (ram, 0x98c258, 4), (const, 0x120, 4) | inferred |
| 494 | 0x6bc1dc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x120, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x120, 4) | inferred |
| 495 | 0x6bc1dc | (ram, 0xd8c350, 4) = indirect((ram, 0xd8c350, 4), (const, 0x120, 4)) | (ram, 0xd8c350, 4) | (ram, 0xd8c350, 4), (const, 0x120, 4) | inferred |
| 496 | 0x6bc1e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 497 | 0x6bc1e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 498 | 0x6bc1ec | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 499 | 0x6bc1f4 | (register, 0x4000, 8) = (ram, 0x31b9d0, 8)((unique, 0x23700, 8), (const, 0x4, 4), (const, 0x3e8, 4)) | (register, 0x4000, 8) | (ram, 0x31b9d0, 8), (unique, 0x23700, 8), (const, 0x4, 4), (const, ... | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -146 | local_92 | undefined2 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -68 | local_44 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 53 | **Edges:** 86

```mermaid
flowchart TD
    BB0["Block 0\n0x6bbf94\n0x6bbfcc"]
    BB1["Block 1\n0x6bc404\n0x6bc41c"]
    BB2["Block 2\n0x6bbfd0\n0x6bbffc"]
    BB3["Block 3\n0x6bc000\n0x6bc01c"]
    BB4["Block 4\n0x6bc020\n0x6bc02c"]
    BB5["Block 5\n0x6bc044\n0x6bc048"]
    BB6["Block 6\n0x6bc030\n0x6bc040"]
    BB7["Block 7\n0x6bc04c\n0x6bc058"]
    BB8["Block 8\n0x6bc05c\n0x6bc084"]
    BB9["Block 9\n0x6bc088\n0x6bc0b0"]
    BB10["Block 10\n0x6bc0b4\n0x6bc0e0"]
    BB11["Block 11\n0x6bc0e4\n0x6bc0e4"]
    BB12["Block 12\n0x6bc0e8\n0x6bc0f0"]
    BB13["Block 13\n0x6bc120\n0x6bc120"]
    BB14["Block 14\n0x6bc124\n0x6bc124"]
    BB15["Block 15\n0x6bc128\n0x6bc134"]
    BB16["Block 16\n0x6bc138\n0x6bc150"]
    BB17["Block 17\n0x6bc154\n0x6bc15c"]
    BB18["Block 18\n0x6bc160\n0x6bc164"]
    BB19["Block 19\n0x6bc0f4\n0x6bc118"]
    BB20["Block 20\n0x6bc164\n0x6bc164"]
    BB21["Block 21\n0x6bc168\n0x6bc188"]
    BB22["Block 22\n0x6bc18c\n0x6bc194"]
    BB23["Block 23\n0x6bc198\n0x6bc1b0"]
    BB24["Block 24\n0x6bc1b4\n0x6bc1c0"]
    BB25["Block 25\n0x6bc420\n0x6bc440"]
    BB26["Block 26\n0x6bc1c4\n0x6bc1c8"]
    BB27["Block 27\n0x6bc1cc\n0x6bc1f8"]
    BB28["Block 28\n0x6bc1fc\n0x6bc20c"]
    BB29["Block 29\n0x6bc210\n0x6bc220"]
    BB30["Block 30\n0x6bc224\n0x6bc234"]
    BB31["Block 31\n0x6bc238\n0x6bc23c"]
    BB32["Block 32\n0x6bc240\n0x6bc244"]
    BB33["Block 33\n0x6bc248\n0x6bc24c"]
    BB34["Block 34\n0x6bc250\n0x6bc25c"]
    BB35["Block 35\n0x6bc260\n0x6bc280"]
    BB36["Block 36\n0x6bc284\n0x6bc288"]
    BB37["Block 37\n0x6bc28c\n0x6bc2a0"]
    BB38["Block 38\n0x6bc2a4\n0x6bc2b4"]
    BB39["Block 39\n0x6bc2b8\n0x6bc2e8"]
    BB40["Block 40\n0x6bc2ec\n0x6bc2f0"]
    BB41["Block 41\n0x6bc2f4\n0x6bc2f8"]
    BB42["Block 42\n0x6bc2fc\n0x6bc304"]
    BB43["Block 43\n0x6bc308\n0x6bc310"]
    BB44["Block 44\n0x6bc314\n0x6bc328"]
    BB45["Block 45\n0x6bc32c\n0x6bc368"]
    BB46["Block 46\n0x6bc36c\n0x6bc374"]
    BB47["Block 47\n0x6bc378\n0x6bc380"]
    BB48["Block 48\n0x6bc384\n0x6bc398"]
    BB49["Block 49\n0x6bc39c\n0x6bc3d0"]
    BB50["Block 50\n0x6bc3d4\n0x6bc3f8"]
    BB51["Block 51\n0x6bc3fc\n0x6bc400"]
    BB52["Block 52\n0x6bc404\n0x6bc41c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB52
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB19
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB19
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB27
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB24
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB31
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB31
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
    BB30 -->|"branch false"| BB36
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB36
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB36
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB36
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB40
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB39
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB46
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB46
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB46
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB46
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB52
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB52
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB52
    BB48 -->|"branch true"| BB49
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB50
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"fallthrough"| BB52
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6bbf94 | 0x6bbfcc | 0 | 2 |
| 1 | 0x6bc404 | 0x6bc41c | 1 | 0 |
| 2 | 0x6bbfd0 | 0x6bbffc | 1 | 2 |
| 3 | 0x6bc000 | 0x6bc01c | 1 | 1 |
| 4 | 0x6bc020 | 0x6bc02c | 2 | 2 |
| 5 | 0x6bc044 | 0x6bc048 | 1 | 1 |
| 6 | 0x6bc030 | 0x6bc040 | 1 | 1 |
| 7 | 0x6bc04c | 0x6bc058 | 2 | 2 |
| 8 | 0x6bc05c | 0x6bc084 | 1 | 2 |
| 9 | 0x6bc088 | 0x6bc0b0 | 1 | 1 |
| 10 | 0x6bc0b4 | 0x6bc0e0 | 3 | 2 |
| 11 | 0x6bc0e4 | 0x6bc0e4 | 1 | 2 |
| 12 | 0x6bc0e8 | 0x6bc0f0 | 1 | 2 |
| 13 | 0x6bc120 | 0x6bc120 | 1 | 1 |
| 14 | 0x6bc124 | 0x6bc124 | 2 | 2 |
| 15 | 0x6bc128 | 0x6bc134 | 1 | 2 |
| 16 | 0x6bc138 | 0x6bc150 | 1 | 2 |
| 17 | 0x6bc154 | 0x6bc15c | 2 | 1 |
| 18 | 0x6bc160 | 0x6bc164 | 3 | 1 |
| 19 | 0x6bc0f4 | 0x6bc118 | 2 | 1 |
| 20 | 0x6bc164 | 0x6bc164 | 2 | 2 |
| 21 | 0x6bc168 | 0x6bc188 | 1 | 2 |
| 22 | 0x6bc18c | 0x6bc194 | 1 | 2 |
| 23 | 0x6bc198 | 0x6bc1b0 | 1 | 2 |
| 24 | 0x6bc1b4 | 0x6bc1c0 | 3 | 1 |
| 25 | 0x6bc420 | 0x6bc440 | 1 | 1 |
| 26 | 0x6bc1c4 | 0x6bc1c8 | 2 | 1 |
| 27 | 0x6bc1cc | 0x6bc1f8 | 2 | 2 |
| 28 | 0x6bc1fc | 0x6bc20c | 1 | 2 |
| 29 | 0x6bc210 | 0x6bc220 | 1 | 2 |
| 30 | 0x6bc224 | 0x6bc234 | 1 | 2 |
| 31 | 0x6bc238 | 0x6bc23c | 4 | 2 |
| 32 | 0x6bc240 | 0x6bc244 | 1 | 2 |
| 33 | 0x6bc248 | 0x6bc24c | 1 | 2 |
| 34 | 0x6bc250 | 0x6bc25c | 1 | 2 |
| 35 | 0x6bc260 | 0x6bc280 | 1 | 1 |
| 36 | 0x6bc284 | 0x6bc288 | 6 | 2 |
| 37 | 0x6bc28c | 0x6bc2a0 | 1 | 2 |
| 38 | 0x6bc2a4 | 0x6bc2b4 | 1 | 2 |
| 39 | 0x6bc2b8 | 0x6bc2e8 | 2 | 1 |
| 40 | 0x6bc2ec | 0x6bc2f0 | 3 | 2 |
| 41 | 0x6bc2f4 | 0x6bc2f8 | 1 | 2 |
| 42 | 0x6bc2fc | 0x6bc304 | 1 | 2 |
| 43 | 0x6bc308 | 0x6bc310 | 1 | 2 |
| 44 | 0x6bc314 | 0x6bc328 | 1 | 2 |
| 45 | 0x6bc32c | 0x6bc368 | 1 | 1 |
| 46 | 0x6bc36c | 0x6bc374 | 6 | 2 |
| 47 | 0x6bc378 | 0x6bc380 | 1 | 2 |
| 48 | 0x6bc384 | 0x6bc398 | 1 | 2 |
| 49 | 0x6bc39c | 0x6bc3d0 | 1 | 2 |
| 50 | 0x6bc3d4 | 0x6bc3f8 | 1 | 1 |
| 51 | 0x6bc3fc | 0x6bc400 | 2 | 1 |
| 52 | 0x6bc404 | 0x6bc41c | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 52 | **Edges:** 87

```mermaid
flowchart TD
    BB0["Block 0\n0x6bbf94\n0x6bbfcf"]
    BB1["Block 1\n0x6bbfd0\n0x6bbfff"]
    BB2["Block 2\n0x6bc000\n0x6bc01f"]
    BB3["Block 3\n0x6bc020\n0x6bc02f"]
    BB4["Block 4\n0x6bc030\n0x6bc043"]
    BB5["Block 5\n0x6bc044\n0x6bc04b"]
    BB6["Block 6\n0x6bc04c\n0x6bc05b"]
    BB7["Block 7\n0x6bc05c\n0x6bc087"]
    BB8["Block 8\n0x6bc088\n0x6bc0b3"]
    BB9["Block 9\n0x6bc0b4\n0x6bc0e3"]
    BB10["Block 10\n0x6bc0e4\n0x6bc0e7"]
    BB11["Block 11\n0x6bc0e8\n0x6bc0f3"]
    BB12["Block 12\n0x6bc0f4\n0x6bc11b"]
    BB13["Block 13\n0x6bc11c\n0x6bc11f"]
    BB14["Block 14\n0x6bc120\n0x6bc123"]
    BB15["Block 15\n0x6bc124\n0x6bc127"]
    BB16["Block 16\n0x6bc128\n0x6bc137"]
    BB17["Block 17\n0x6bc138\n0x6bc153"]
    BB18["Block 18\n0x6bc154\n0x6bc15f"]
    BB19["Block 19\n0x6bc160\n0x6bc167"]
    BB20["Block 20\n0x6bc168\n0x6bc18b"]
    BB21["Block 21\n0x6bc18c\n0x6bc197"]
    BB22["Block 22\n0x6bc198\n0x6bc1b3"]
    BB23["Block 23\n0x6bc1b4\n0x6bc1c3"]
    BB24["Block 24\n0x6bc1c4\n0x6bc1cb"]
    BB25["Block 25\n0x6bc1cc\n0x6bc1fb"]
    BB26["Block 26\n0x6bc1fc\n0x6bc20f"]
    BB27["Block 27\n0x6bc210\n0x6bc223"]
    BB28["Block 28\n0x6bc224\n0x6bc237"]
    BB29["Block 29\n0x6bc238\n0x6bc23f"]
    BB30["Block 30\n0x6bc240\n0x6bc247"]
    BB31["Block 31\n0x6bc248\n0x6bc24f"]
    BB32["Block 32\n0x6bc250\n0x6bc25f"]
    BB33["Block 33\n0x6bc260\n0x6bc283"]
    BB34["Block 34\n0x6bc284\n0x6bc28b"]
    BB35["Block 35\n0x6bc28c\n0x6bc2a3"]
    BB36["Block 36\n0x6bc2a4\n0x6bc2b7"]
    BB37["Block 37\n0x6bc2b8\n0x6bc2eb"]
    BB38["Block 38\n0x6bc2ec\n0x6bc2f3"]
    BB39["Block 39\n0x6bc2f4\n0x6bc2fb"]
    BB40["Block 40\n0x6bc2fc\n0x6bc307"]
    BB41["Block 41\n0x6bc308\n0x6bc313"]
    BB42["Block 42\n0x6bc314\n0x6bc32b"]
    BB43["Block 43\n0x6bc32c\n0x6bc36b"]
    BB44["Block 44\n0x6bc36c\n0x6bc377"]
    BB45["Block 45\n0x6bc378\n0x6bc383"]
    BB46["Block 46\n0x6bc384\n0x6bc39b"]
    BB47["Block 47\n0x6bc39c\n0x6bc3d3"]
    BB48["Block 48\n0x6bc3d4\n0x6bc3fb"]
    BB49["Block 49\n0x6bc3fc\n0x6bc403"]
    BB50["Block 50\n0x6bc404\n0x6bc41f"]
    BB51["Block 51\n0x6bc420\n0x6bc443"]
    BB0 -->|"CONDITIONAL JUMP"| BB50
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB15
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB20
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB25
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB19
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB25
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB51
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB29
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB29
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB34
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB34
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB34
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB34
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB38
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB44
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB44
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB44
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB44
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB44
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB50
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB50
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB50
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB49
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"FALL THROUGH"| BB50
    BB51 -->|"UNCONDITIONAL JUMP"| BB24
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6bbf94 | 0x6bbfcf | 15 |
| 1 | 0x6bbfd0 | 0x6bbfff | 12 |
| 2 | 0x6bc000 | 0x6bc01f | 8 |
| 3 | 0x6bc020 | 0x6bc02f | 4 |
| 4 | 0x6bc030 | 0x6bc043 | 5 |
| 5 | 0x6bc044 | 0x6bc04b | 2 |
| 6 | 0x6bc04c | 0x6bc05b | 4 |
| 7 | 0x6bc05c | 0x6bc087 | 11 |
| 8 | 0x6bc088 | 0x6bc0b3 | 11 |
| 9 | 0x6bc0b4 | 0x6bc0e3 | 12 |
| 10 | 0x6bc0e4 | 0x6bc0e7 | 1 |
| 11 | 0x6bc0e8 | 0x6bc0f3 | 3 |
| 12 | 0x6bc0f4 | 0x6bc11b | 10 |
| 13 | 0x6bc11c | 0x6bc11f | 1 |
| 14 | 0x6bc120 | 0x6bc123 | 1 |
| 15 | 0x6bc124 | 0x6bc127 | 1 |
| 16 | 0x6bc128 | 0x6bc137 | 4 |
| 17 | 0x6bc138 | 0x6bc153 | 7 |
| 18 | 0x6bc154 | 0x6bc15f | 3 |
| 19 | 0x6bc160 | 0x6bc167 | 2 |
| 20 | 0x6bc168 | 0x6bc18b | 9 |
| 21 | 0x6bc18c | 0x6bc197 | 3 |
| 22 | 0x6bc198 | 0x6bc1b3 | 7 |
| 23 | 0x6bc1b4 | 0x6bc1c3 | 4 |
| 24 | 0x6bc1c4 | 0x6bc1cb | 2 |
| 25 | 0x6bc1cc | 0x6bc1fb | 12 |
| 26 | 0x6bc1fc | 0x6bc20f | 5 |
| 27 | 0x6bc210 | 0x6bc223 | 5 |
| 28 | 0x6bc224 | 0x6bc237 | 5 |
| 29 | 0x6bc238 | 0x6bc23f | 2 |
| 30 | 0x6bc240 | 0x6bc247 | 2 |
| 31 | 0x6bc248 | 0x6bc24f | 2 |
| 32 | 0x6bc250 | 0x6bc25f | 4 |
| 33 | 0x6bc260 | 0x6bc283 | 9 |
| 34 | 0x6bc284 | 0x6bc28b | 2 |
| 35 | 0x6bc28c | 0x6bc2a3 | 6 |
| 36 | 0x6bc2a4 | 0x6bc2b7 | 5 |
| 37 | 0x6bc2b8 | 0x6bc2eb | 13 |
| 38 | 0x6bc2ec | 0x6bc2f3 | 2 |
| 39 | 0x6bc2f4 | 0x6bc2fb | 2 |
| 40 | 0x6bc2fc | 0x6bc307 | 3 |
| 41 | 0x6bc308 | 0x6bc313 | 3 |
| 42 | 0x6bc314 | 0x6bc32b | 6 |
| 43 | 0x6bc32c | 0x6bc36b | 16 |
| 44 | 0x6bc36c | 0x6bc377 | 3 |
| 45 | 0x6bc378 | 0x6bc383 | 3 |
| 46 | 0x6bc384 | 0x6bc39b | 6 |
| 47 | 0x6bc39c | 0x6bc3d3 | 14 |
| 48 | 0x6bc3d4 | 0x6bc3fb | 10 |
| 49 | 0x6bc3fc | 0x6bc403 | 2 |
| 50 | 0x6bc404 | 0x6bc41f | 7 |
| 51 | 0x6bc420 | 0x6bc443 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 4 | 7 |
| 7 | 8 |
| 8 | 9 |
| 7 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 10 | 14 |
| 14 | 15 |
| 15 | 16 |
| 15 | 17 |
| 14 | 18 |
| 11 | 19 |
| 10 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 21 | 24 |
| 23 | 25 |
| 21 | 26 |
| 20 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 27 | 31 |
| 31 | 32 |
| 32 | 33 |
| 33 | 34 |
| 34 | 35 |
| 27 | 36 |
| 36 | 37 |
| 37 | 38 |
| 37 | 39 |
| 36 | 40 |
| 40 | 41 |
| 41 | 42 |
| 42 | 43 |
| 43 | 44 |
| 44 | 45 |
| 40 | 46 |
| 46 | 47 |
| 47 | 48 |
| 48 | 49 |
| 49 | 50 |
| 49 | 51 |
| 0 | 52 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventScanner * |
| parameter | ped | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6b77e0, 8) |
| call_arg | callee: (ram, 0x6b74c4, 8) |
| call_arg | callee: (ram, 0x6b7a8c, 8) |
| global_write | addr: (unique, 0x1000053f, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000597, 8) |
| global_write | addr: (unique, 0x100005b7, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x6b7ee0, 8) |
| call_arg | callee: (ram, 0x6b7fd8, 8) |
| call_arg | callee: (ram, 0x6b6780, 8) |
| call_arg | callee: (ram, 0x6b91ac, 8) |
| call_arg | callee: (ram, 0x6bb054, 8) |
| call_arg | callee: (ram, 0x329120, 8) |
| call_arg | callee: (ram, 0x32f400, 8) |
| call_arg | callee: (ram, 0x3196e0, 8) |
| call_arg | callee: (ram, 0x32dfd0, 8) |
| call_arg | callee: (ram, 0x3277c0, 8) |
| call_arg | callee: (ram, 0x3277c0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000696, 8) |
| call_arg | callee: (ram, 0x32e540, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x31ac20, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x3196e0, 8) |
| call_arg | callee: (ram, 0x320800, 8) |

## Call Graph

```mermaid
flowchart LR
    ScanForEvents["ScanForEvents"]
    Process_caller["Process"]
    Process_caller --> ScanForEvents
    ScanForVehiclePotentialCollisionEvents_callee["ScanForVehiclePotentialCollisionEvents"]
    ScanForEvents -->|"call"| ScanForVehiclePotentialCollisionEvents_callee
    ScanForPedPotentialCollisionEvents_callee["ScanForPedPotentialCollisionEvents"]
    ScanForEvents -->|"call"| ScanForPedPotentialCollisionEvents_callee
    ScanForObjectPotentialCollisionEvents_callee["ScanForObjectPotentialCollisionEvents"]
    ScanForEvents -->|"call"| ScanForObjectPotentialCollisionEvents_callee
    IsScanPermitted_callee["IsScanPermitted"]
    ScanForEvents -->|"call"| IsScanPermitted_callee
    FindClosestAcquaintance_callee["FindClosestAcquaintance"]
    ScanForEvents -->|"call"| FindClosestAcquaintance_callee
    ScanForAttractorsInRange_callee["ScanForAttractorsInRange"]
    ScanForEvents -->|"call"| ScanForAttractorsInRange_callee
    ScanForNearbyFires_callee["ScanForNearbyFires"]
    ScanForEvents -->|"call"| ScanForNearbyFires_callee
    Process_callee["Process"]
    ScanForEvents -->|"call"| Process_callee
    IsInAir_callee["IsInAir"]
    ScanForEvents -->|"call"| IsInAir_callee
    CEventInAir_callee["CEventInAir"]
    ScanForEvents -->|"call"| CEventInAir_callee
    Add_callee["Add"]
    ScanForEvents -->|"call"| Add_callee
    _CEvent_callee["~CEvent"]
    ScanForEvents -->|"call"| _CEvent_callee
    GetCurrentEvent_callee["GetCurrentEvent"]
    ScanForEvents -->|"call"| GetCurrentEvent_callee
    GetCurrentEvent_callee["GetCurrentEvent"]
    ScanForEvents -->|"call"| GetCurrentEvent_callee
    None_callee[""]
    ScanForEvents --->|"indirect"| None_callee
    CEvent_callee["CEvent"]
    ScanForEvents -->|"call"| CEvent_callee
    IsPlayer_callee["IsPlayer"]
    ScanForEvents -->|"call"| IsPlayer_callee
    GetSimplestActiveTask_callee["GetSimplestActiveTask"]
    ScanForEvents -->|"call"| GetSimplestActiveTask_callee
    None_callee[""]
    ScanForEvents --->|"indirect"| None_callee
    Add_callee["Add"]
    ScanForEvents -->|"call"| Add_callee
    _CEvent_callee["~CEvent"]
    ScanForEvents -->|"call"| _CEvent_callee
    ScanForSexyPedEvents_callee["ScanForSexyPedEvents"]
    ScanForEvents -->|"call"| ScanForSexyPedEvents_callee
    FindTaskByType_callee["FindTaskByType"]
    ScanForEvents -->|"call"| FindTaskByType_callee
    FindTaskByType_callee["FindTaskByType"]
    ScanForEvents -->|"call"| FindTaskByType_callee
    FindTaskByType_callee["FindTaskByType"]
    ScanForEvents -->|"call"| FindTaskByType_callee
    FindTaskByType_callee["FindTaskByType"]
    ScanForEvents -->|"call"| FindTaskByType_callee
    CEventAreaCodes_callee["CEventAreaCodes"]
    ScanForEvents -->|"call"| CEventAreaCodes_callee
    Add_callee["Add"]
    ScanForEvents -->|"call"| Add_callee
    _CEventAreaCodes_callee["~CEventAreaCodes"]
    ScanForEvents -->|"call"| _CEventAreaCodes_callee
    CEvent_callee["CEvent"]
    ScanForEvents -->|"call"| CEvent_callee
    Add_callee["Add"]
    ScanForEvents -->|"call"| Add_callee
    _CEvent_callee["~CEvent"]
    ScanForEvents -->|"call"| _CEvent_callee
    IsPlayer_callee["IsPlayer"]
    ScanForEvents -->|"call"| IsPlayer_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ScanForEvents -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ScanForEvents -->|"call"| FindPlayerPed_callee
    CEventPedEnteredMyVehicle_callee["CEventPedEnteredMyVehicle"]
    ScanForEvents -->|"call"| CEventPedEnteredMyVehicle_callee
    Add_callee["Add"]
    ScanForEvents -->|"call"| Add_callee
    _CEventPedEnteredMyVehicle_callee["~CEventPedEnteredMyVehicle"]
    ScanForEvents -->|"call"| _CEventPedEnteredMyVehicle_callee
    IsAlive_callee["IsAlive"]
    ScanForEvents -->|"call"| IsAlive_callee
    CEventDamage_callee["CEventDamage"]
    ScanForEvents -->|"call"| CEventDamage_callee
    HasEventOfType_callee["HasEventOfType"]
    ScanForEvents -->|"call"| HasEventOfType_callee
    GenerateDamageEvent_callee["GenerateDamageEvent"]
    ScanForEvents -->|"call"| GenerateDamageEvent_callee
    _CEventDamage_callee["~CEventDamage"]
    ScanForEvents -->|"call"| _CEventDamage_callee
    GenerateDamageEvent_callee["GenerateDamageEvent"]
    ScanForEvents -->|"call"| GenerateDamageEvent_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CPedIntelligence` | `0x6bd87c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ScanForVehiclePotentialCollisionEvents` | `CVehiclePotentialCollisionScanner` | `0x6b77e0` | `0x6bbfdc` | No | No |  |
| `ScanForPedPotentialCollisionEvents` | `CPedPotentialCollisionScanner` | `0x6b74c4` | `0x6bbfe8` | No | No |  |
| `ScanForObjectPotentialCollisionEvents` | `CObjectPotentialCollisionScanner` | `0x6b7a8c` | `0x6bbff4` | No | No |  |
| `IsScanPermitted` | `CPedAcquaintanceScanner` | `0x6b7ee0` | `0x6bc080` | No | No |  |
| `FindClosestAcquaintance` | `CPedAcquaintanceScanner` | `0x6b7fd8` | `0x6bc0b0` | No | No |  |
| `ScanForAttractorsInRange` | `CAttractorScanner` | `0x6b6780` | `0x6bc0bc` | No | No |  |
| `ScanForNearbyFires` | `CNearbyFireScanner` | `0x6b91ac` | `0x6bc0c8` | No | No |  |
| `Process` | `CMentalState` | `0x6bb054` | `0x6bc0d4` | No | No |  |
| `IsInAir` | `CPedGeometryAnalyser` | `0x329120` | `0x6bc0ec` | No | Yes | IsInAir |
| `CEventInAir` | `CEventInAir` | `0x32f400` | `0x6bc0f8` | No | Yes | CEventInAir |
| `Add` | `CEventGroup` | `0x3196e0` | `0x6bc108` | No | Yes | Add |
| `~CEvent` | `CEvent` | `0x32dfd0` | `0x6bc110` | No | Yes | ~CEvent |
| `GetCurrentEvent` | `CEventHandlerHistory` | `0x3277c0` | `0x6bc130` | No | Yes | GetCurrentEvent |
| `GetCurrentEvent` | `CEventHandlerHistory` | `0x3277c0` | `0x6bc13c` | No | Yes | GetCurrentEvent |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6bc148` | Yes | No |  |
| `CEvent` | `CEvent` | `0x32e540` | `0x6bc16c` | No | Yes | CEvent |
| `IsPlayer` | `CPed` | `0x328750` | `0x6bc184` | No | Yes | IsPlayer |
| `GetSimplestActiveTask` | `CTaskManager` | `0x31ac20` | `0x6bc190` | No | Yes | GetSimplestActiveTask |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6bc1ac` | Yes | No |  |
| `Add` | `CEventGroup` | `0x3196e0` | `0x6bc1c0` | No | Yes | Add |
| `~CEvent` | `CEvent` | `0x320800` | `0x6bc1c8` | No | Yes | ~CEvent |
| `ScanForSexyPedEvents` | `CSexyPedScanner` | `0x6b8c70` | `0x6bc1dc` | No | No |  |
| `FindTaskByType` | `CTaskManager` | `0x31b9d0` | `0x6bc1f4` | No | Yes | FindTaskByType |
| `FindTaskByType` | `CTaskManager` | `0x31b9d0` | `0x6bc208` | No | Yes | FindTaskByType |
| `FindTaskByType` | `CTaskManager` | `0x31b9d0` | `0x6bc21c` | No | Yes | FindTaskByType |
| `FindTaskByType` | `CTaskManager` | `0x31b9d0` | `0x6bc230` | No | Yes | FindTaskByType |
| `CEventAreaCodes` | `CEventAreaCodes` | `0x326320` | `0x6bc264` | No | Yes | CEventAreaCodes |
| `Add` | `CEventGroup` | `0x3196e0` | `0x6bc278` | No | Yes | Add |
| `~CEventAreaCodes` | `CEventAreaCodes` | `0x3210e0` | `0x6bc280` | No | Yes | ~CEventAreaCodes |
| `CEvent` | `CEvent` | `0x32e540` | `0x6bc2bc` | No | Yes | CEvent |
| `Add` | `CEventGroup` | `0x3196e0` | `0x6bc2e0` | No | Yes | Add |
| `~CEvent` | `CEvent` | `0x320800` | `0x6bc2e8` | No | Yes | ~CEvent |
| `IsPlayer` | `CPed` | `0x328750` | `0x6bc30c` | No | Yes | IsPlayer |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x6bc318` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x6bc330` | No | Yes | FindPlayerPed |
| `CEventPedEnteredMyVehicle` | `CEventPedEnteredMyVehicle` | `0x322a30` | `0x6bc344` | No | Yes | CEventPedEnteredMyVehicle |
| `Add` | `CEventGroup` | `0x3196e0` | `0x6bc360` | No | Yes | Add |
| `~CEventPedEnteredMyVehicle` | `CEventPedEnteredMyVehicle` | `0x32f590` | `0x6bc368` | No | Yes | ~CEventPedEnteredMyVehicle |
| `IsAlive` | `CPed` | `0x326350` | `0x6bc37c` | No | Yes | IsAlive |
| `CEventDamage` | `CEventDamage` | `0x328480` | `0x6bc3bc` | No | Yes | CEventDamage |
| `HasEventOfType` | `CEventGroup` | `0x325960` | `0x6bc3cc` | No | Yes | HasEventOfType |
| `GenerateDamageEvent` | `CWeapon` | `0x319d90` | `0x6bc3ec` | No | Yes | GenerateDamageEvent |
| `~CEventDamage` | `CEventDamage` | `0x326790` | `0x6bc400` | No | Yes | ~CEventDamage |
| `GenerateDamageEvent` | `CWeapon` | `0x319d90` | `0x6bc43c` | No | Yes | GenerateDamageEvent |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87dad8` | — | — | INDIRECTION | No | Yes |
| `0x8e63b0` | — | — | DATA | No | Yes |
| `0x6bd8d4` | CPedIntelligence::Process | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CEventScanner`

```mermaid
classDiagram
    class CEventScanner {
        int32 m_startTime
        CVehiclePotentialCollisionScanner m_vehicleCollisionScanner
        CObjectPotentialCollisionScanner m_objectCollisionScanner
        CAttractorScanner m_attractorScanner
        CPedAcquaintanceScanner m_acquaintanceScanner
        ScanForEventsNow()
        CEventScanner()
        ~CEventScanner()
        ScanForEventsNow()
        ScanForEvents()
    }
    note "No inheritance relations found"
```

