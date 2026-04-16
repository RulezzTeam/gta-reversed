# Function: `CPedIntelligence`

> **Qualified Name:** `CPedIntelligence::CPedIntelligence`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6bc510` |
| **Signature** | `void CPedIntelligence(CPedIntelligence * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CPedIntelligence` |
| **Class** | `CPedIntelligence` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 129 |
| **Body Range** | `0x6bc510` .. `0x6bc713` |

## Function Metadata

**Comment:**

PedIntelligence.cpp:3988
DWARF DIE: de56de
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CPedIntelligence(CPedIntelligence * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6bc510
 * Qualified namespace: CPedIntelligence
 * Class / struct (namespace): CPedIntelligence
 * Signature: void CPedIntelligence(CPedIntelligence * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskManager @ 0x32d6b0 | CTaskManager
 * CALLEE: CEventHandler @ 0x31ead0 | CEventHandler
 * CALLEE: CEventGroup @ 0x327ed0 | CEventGroup
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: uint | uint
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedIntelligence.cpp:3988
   DWARF DIE: de56de
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CPedIntelligence(CPedIntelligence * this, CPed * pPed) */

void __thiscall CPedIntelligence::CPedIntelligence(CPedIntelligence *this,CPed *pPed)

{
  uint32 uVar1;
  uint uVar2;
  
  this->m_pPed = pPed;
  CTaskManager::CTaskManager(&this->m_taskManager,pPed);
  CEventHandler::CEventHandler(&this->m_eventHandler,pPed);
  CEventGroup::CEventGroup(&this->m_eventGroup,pPed);
                    /* Begin: inline void CVehicleScanner(CVehicleScanner * this)
                       Begin: inline void CEntityScanner(CEntityScanner * this)
                       Begin: inline void CTickCounter(CTickCounter * this) */
  this->m_iHighestPriorityEventPriority = '\0';
  this->m_iDecisionMakerType = -1;
  this->m_iDecisionMakerTypeInGroup = -1;
  this->m_fHearingRange = 15.0;
  this->m_fSeeingRange = 15.0;
  this->m_iMaxNumFriendsToInform = 3;
  this->m_fMaxInformFriendDistance = 15.0;
  this->m_fFollowNodeThresholdDistance = 30.0;
  this->m_iNextEventResponseSequence = -1;
  this->m_iHighestPriorityEventType = '\0';
  memset(&(this->m_vehicleScanner).super_CEntityScanner.m_timer,0,0x90);
                    /* Begin: lexical_block_0_0_1 - Disjoint
                       Unresolved local var: int i@[???]
                       Begin: inline void SetPeriod(CTickCounter * this, int iPeriod) */
                    /* Begin: inline void CPedScanner(CPedScanner * this)
                       Begin: inline void CEntityScanner(CEntityScanner * this)
                       Begin: inline void CTickCounter(CTickCounter * this) */
  (this->m_vehicleScanner).super_CEntityScanner.m_timer.m_iPeriod = 0x10;
  (this->m_vehicleScanner).super_CEntityScanner._vptr_CEntityScanner =
       (_func_int **)&PTR_ScanForEntitiesInRange_009330c8;
  memset(&(this->m_pedScanner).super_CEntityScanner.m_timer,0,0x90);
                    /* Begin: lexical_block_1_0_1
                       Unresolved local var: int i@[???] */
  (this->m_pedScanner).super_CEntityScanner.m_timer.m_iPeriod = 0x10;
                    /* Begin: inline void CMentalState(CMentalState * this) */
  (this->m_mentalState).m_iAngerAtPlayer = '\0';
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  (this->m_pedScanner).super_CEntityScanner._vptr_CEntityScanner =
       (_func_int **)&PTR_ScanForEntitiesInRange_009330e0;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  (this->m_mentalState).m_angerTimer.m_iStartTime = 0;
  (this->m_mentalState).m_angerTimer.m_iDuration = 0;
  (this->m_mentalState).m_angerTimer.m_bIsActive = '\0';
  (this->m_mentalState).m_angerTimer.m_bIsStopped = '\0';
  (this->m_mentalState).m_bInCarLastTime = '\0';
  uVar1 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline void CEventScanner(CEventScanner * this) */
                    /* Begin: inline void CAttractorScanner(CAttractorScanner * this) */
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
  (this->m_mentalState).m_angerTimer.m_iDuration = 0;
  (this->m_mentalState).m_angerTimer.m_bIsActive = '\x01';
  (this->m_mentalState).m_angerTimer.m_iStartTime = uVar1;
                    /* Begin: inline void
                       CVehiclePotentialCollisionScanner(CVehiclePotentialCollisionScanner * this)
                       Begin: inline void CTaskTimer(CTaskTimer * this) */
  (this->m_eventScanner).m_vehicleCollisionScanner.m_timer.m_iStartTime = 0;
  (this->m_eventScanner).m_vehicleCollisionScanner.m_timer.m_iDuration = 0;
  (this->m_eventScanner).m_vehicleCollisionScanner.m_timer.m_bIsActive = '\0';
  (this->m_eventScanner).m_vehicleCollisionScanner.m_timer.m_bIsStopped = '\0';
                    /* Begin: inline void
                       CObjectPotentialCollisionScanner(CObjectPotentialCollisionScanner * this)
                       Begin: inline void CTaskTimer(CTaskTimer * this) */
  (this->m_eventScanner).m_objectCollisionScanner.m_timer.m_bIsActive = '\0';
  (this->m_eventScanner).m_objectCollisionScanner.m_timer.m_bIsStopped = '\0';
  (this->m_eventScanner).m_objectCollisionScanner.m_timer.m_iStartTime = 0;
  (this->m_eventScanner).m_objectCollisionScanner.m_timer.m_iDuration = 0;
  (this->m_eventScanner).m_attractorScanner.m_bActivated = true;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  (this->m_eventScanner).m_attractorScanner.m_timer.m_bIsActive = '\0';
  (this->m_eventScanner).m_attractorScanner.m_timer.m_bIsStopped = '\0';
  (this->m_eventScanner).m_attractorScanner.m_timer.m_iStartTime = 0;
  (this->m_eventScanner).m_attractorScanner.m_timer.m_iDuration = 0;
                    /* Begin: inline void Clear(CAttractorScanner * this)
                       Unresolved local var: int i@[???] */
  (this->m_eventScanner).m_attractorScanner.m_minDistanceSquared[0] = 25.0;
  (this->m_eventScanner).m_attractorScanner.m_pPreviousEntity = (CEntity *)0x0;
  (this->m_eventScanner).m_attractorScanner.m_pPreviousEffect = (C2dEffect *)0x0;
  (this->m_eventScanner).m_attractorScanner.m_entities[1] = (CEntity *)0x0;
  (this->m_eventScanner).m_attractorScanner.m_entities[0] = (CEntity *)0x0;
  (this->m_eventScanner).m_attractorScanner.m_effects[1] = (C2dEffect *)0x0;
  (this->m_eventScanner).m_attractorScanner.m_effects[0] = (C2dEffect *)0x0;
  (this->m_eventScanner).m_attractorScanner.m_effects[3] = (C2dEffect *)0x0;
  (this->m_eventScanner).m_attractorScanner.m_effects[2] = (C2dEffect *)0x0;
  (this->m_eventScanner).m_attractorScanner.m_minDistanceSquared[1] = 25.0;
  (this->m_eventScanner).m_attractorScanner.m_minDistanceSquared[2] = 25.0;
  (this->m_eventScanner).m_attractorScanner.m_minDistanceSquared[3] = 25.0;
  (this->m_eventScanner).m_attractorScanner.m_minDistanceSquared[4] = 225.0;
  (this->m_eventScanner).m_attractorScanner.m_entities[3] = (CEntity *)0x0;
  (this->m_eventScanner).m_attractorScanner.m_entities[2] = (CEntity *)0x0;
  (this->m_eventScanner).m_attractorScanner.m_entities[5] = (CEntity *)0x0;
  (this->m_eventScanner).m_attractorScanner.m_entities[4] = (CEntity *)0x0;
  (this->m_eventScanner).m_attractorScanner.m_effects[5] = (C2dEffect *)0x0;
  (this->m_eventScanner).m_attractorScanner.m_effects[4] = (C2dEffect *)0x0;
  (this->m_eventScanner).m_attractorScanner.m_effects[7] = (C2dEffect *)0x0;
  (this->m_eventScanner).m_attractorScanner.m_effects[6] = (C2dEffect *)0x0;
  (this->m_eventScanner).m_attractorScanner.m_minDistanceSquared[5] = 25.0;
  (this->m_eventScanner).m_attractorScanner.m_minDistanceSquared[6] = 25.0;
  (this->m_eventScanner).m_attractorScanner.m_minDistanceSquared[7] = 225.0;
  (this->m_eventScanner).m_attractorScanner.m_entities[7] = (CEntity *)0x0;
  (this->m_eventScanner).m_attractorScanner.m_entities[6] = (CEntity *)0x0;
  (this->m_eventScanner).m_attractorScanner.m_entities[9] = (CEntity *)0x0;
  (this->m_eventScanner).m_attractorScanner.m_entities[8] = (CEntity *)0x0;
  (this->m_eventScanner).m_attractorScanner.m_effects[9] = (C2dEffect *)0x0;
  (this->m_eventScanner).m_attractorScanner.m_effects[8] = (C2dEffect *)0x0;
  (this->m_eventScanner).m_attractorScanner.m_minDistanceSquared[8] = 25.0;
  (this->m_eventScanner).m_attractorScanner.m_minDistanceSquared[9] = 25.0;
                    /* Begin: inline void CPedAcquaintanceScanner(CPedAcquaintanceScanner * this,
                       bool bActivatedEverywhere, bool bActivatedInVehicle, bool
                       bActivatedDuringScriptCommands)
                       Begin: inline void CTaskTimer(CTaskTimer * this) */
  (this->m_eventScanner).m_acquaintanceScanner.m_timer.m_bIsActive = '\0';
  (this->m_eventScanner).m_acquaintanceScanner.m_timer.m_bIsStopped = '\0';
  (this->m_eventScanner).m_acquaintanceScanner.m_timer.m_iStartTime = 0;
  (this->m_eventScanner).m_acquaintanceScanner.m_timer.m_iDuration = 0;
  (this->m_eventScanner).m_acquaintanceScanner.m_bActivatedEverywhere = true;
  (this->m_eventScanner).m_acquaintanceScanner.m_bActivatedInVehicle = false;
  (this->m_eventScanner).m_acquaintanceScanner.m_bActivatedDuringScriptCommands = false;
                    /* Begin: inline void CSexyPedScanner(CSexyPedScanner * this)
                       Begin: inline void CTaskTimer(CTaskTimer * this) */
  (this->m_eventScanner).m_sexyPedScanner.m_timer.m_bIsActive = '\0';
  (this->m_eventScanner).m_sexyPedScanner.m_timer.m_bIsStopped = '\0';
  (this->m_eventScanner).m_sexyPedScanner.m_timer.m_iStartTime = 0;
  (this->m_eventScanner).m_sexyPedScanner.m_timer.m_iDuration = 0;
                    /* Begin: inline void CNearbyFireScanner(CNearbyFireScanner * this)
                       Begin: inline void CTaskTimer(CTaskTimer * this) */
  (this->m_eventScanner).m_fireScanner.m_timer.m_bIsActive = '\0';
  (this->m_eventScanner).m_fireScanner.m_timer.m_bIsStopped = '\0';
  (this->m_eventScanner).m_fireScanner.m_timer.m_iStartTime = 0;
  (this->m_eventScanner).m_fireScanner.m_timer.m_iDuration = 0;
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
  uVar2 = rand();
  (this->m_collisionEventScanner).m_bAlreadyHitByCar = false;
                    /* Begin: inline void CPedStuckChecker(CPedStuckChecker * this) */
  this->m_iNumFramesWithoutCollision = 0;
  (this->m_eventScanner).m_startTime =
       uVar1 + (int)((float)(uVar2 & 0xffff) * 1.5258789e-05 * 3000.0);
  *(undefined8 *)&(this->m_stuckChecker).m_nStuckCounter = 0;
  if (pPed->m_nPedType - 7U < 10) {
    this->m_fHearingRange = 40.0;
    this->m_fSeeingRange = 40.0;
  }
                    /* Begin: lexical_block_7
                       Unresolved local var: int32 i@[???] */
  this->m_pInterestingEntities[2] = (CEntity *)0x0;
  this->m_pInterestingEntities[1] = (CEntity *)0x0;
  this->m_pInterestingEntities[0] = (CEntity *)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6bc528` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6bc52c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b3, 8), (register, 0x4008, 8)` | Store value to memory address |
| 2 | `0x6bc52c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x6bc52c` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6bc530` | **CALL** | `` | `(ram, 0x32d6b0, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 5 | `0x6bc530` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x6bc534` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6bc53c` | **CALL** | `` | `(ram, 0x31ead0, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 8 | `0x6bc53c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x6bc540` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6bc548` | **CALL** | `` | `(ram, 0x327ed0, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 11 | `0x6bc548` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x6bc568` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(register, 0x4000, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6bc568` | **PTRSUB** | `(unique, 0x10000533, 8)` | `(unique, 0x100000cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6bc568` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000533, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6bc574` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 16 | `0x6bc574` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x6bc574` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x17e, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6bc578` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bdb, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 19 | `0x6bc578` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000beb, 8), (const, 0x41700000, 4)` | Store value to memory address |
| 20 | `0x6bc578` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x6bc578` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x6bc578` | **PTRSUB** | `(unique, 0x10000bdb, 8)` | `(register, 0x4000, 8), (const, 0x160, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6bc578` | **PTRSUB** | `(unique, 0x10000be3, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6bc578` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000be3, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 25 | `0x6bc578` | **PTRSUB** | `(unique, 0x10000beb, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6bc578` | **PTRSUB** | `(unique, 0x10000bf3, 8)` | `(register, 0x4000, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6bc578` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bf3, 8), (const, 0x41700000, 4)` | Store value to memory address |
| 28 | `0x6bc57c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bfb, 8), (const, 0x3, 4)` | Store value to memory address |
| 29 | `0x6bc57c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x6bc57c` | **PTRSUB** | `(unique, 0x10000bfb, 8)` | `(register, 0x4000, 8), (const, 0x170, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6bc57c` | **PTRSUB** | `(unique, 0x10000c03, 8)` | `(register, 0x4000, 8), (const, 0x174, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6bc57c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c03, 8), (const, 0x41700000, 4)` | Store value to memory address |
| 33 | `0x6bc580` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x41f00000, 4)` | Store value to memory address |
| 34 | `0x6bc580` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x6bc580` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6bc584` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c0b, 8), (const, 0xff, 1)` | Store value to memory address |
| 37 | `0x6bc584` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x6bc584` | **PTRSUB** | `(unique, 0x10000c0b, 8)` | `(register, 0x4000, 8), (const, 0x17c, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6bc584` | **PTRSUB** | `(unique, 0x10000c13, 8)` | `(register, 0x4000, 8), (const, 0x17d, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6bc584` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c13, 8), (const, 0x0, 1)` | Store value to memory address |
| 41 | `0x6bc588` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 42 | `0x6bc588` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x6bc598` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6bc598` | **PTRSUB** | `(unique, 0x10000543, 8)` | `(unique, 0x1000010b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6bc598` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000543, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6bc5a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x10, 4)` | Store value to memory address |
| 47 | `0x6bc5a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x6bc5a8` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(register, 0x4000, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6bc5a8` | **PTRSUB** | `(unique, 0x10000553, 8)` | `(unique, 0x1000011b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6bc5a8` | **PTRSUB** | `(unique, 0x10000883, 8)` | `(unique, 0x10000553, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6bc5a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000883, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6bc5ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000563, 8), (unique, 0x1000104f, 8)` | Store value to memory address |
| 53 | `0x6bc5ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x6bc5ac` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(const, 0x0, 8), (const, 0x9330c8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6bc5ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6bc5ac` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6bc5ac` | **PTRSUB** | `(unique, 0x10000563, 8)` | `(unique, 0x10000133, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6bc5ac` | **CAST** | `(unique, 0x1000104f, 8)` | `(unique, 0x1000009b, 8)` | Type cast without changing bit representation |
| 59 | `0x6bc5b0` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 60 | `0x6bc5b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x6bc5b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x10, 4)` | Store value to memory address |
| 62 | `0x6bc5b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x6bc5b4` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6bc5b4` | **PTRSUB** | `(unique, 0x1000056b, 8)` | `(unique, 0x1000013b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6bc5b4` | **PTRSUB** | `(unique, 0x10000893, 8)` | `(unique, 0x1000056b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6bc5b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000893, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6bc5c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000153, 8), (const, 0x0, 1)` | Store value to memory address |
| 68 | `0x6bc5c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x6bc5c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6bc5c0` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6bc5e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000583, 8), (unique, 0x10001057, 8)` | Store value to memory address |
| 72 | `0x6bc5e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x6bc5e4` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(const, 0x0, 8), (const, 0x9330e0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x6bc5e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x218, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6bc5e4` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6bc5e4` | **PTRSUB** | `(unique, 0x10000583, 8)` | `(unique, 0x10000173, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x6bc5e4` | **CAST** | `(unique, 0x10001057, 8)` | `(unique, 0x100000a3, 8)` | Type cast without changing bit representation |
| 78 | `0x6bc5e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c2b, 8), (const, 0x0, 4)` | Store value to memory address |
| 79 | `0x6bc5e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x6bc5e8` | **PTRSUB** | `(unique, 0x10000c1b, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x6bc5e8` | **PTRSUB** | `(unique, 0x10000c23, 8)` | `(unique, 0x10000c1b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x6bc5e8` | **PTRSUB** | `(unique, 0x10000c2b, 8)` | `(unique, 0x10000c23, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x6bc5e8` | **PTRSUB** | `(unique, 0x10000c33, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x6bc5e8` | **PTRSUB** | `(unique, 0x10000c3b, 8)` | `(unique, 0x10000c33, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6bc5e8` | **PTRSUB** | `(unique, 0x10000c43, 8)` | `(unique, 0x10000c3b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x6bc5e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c43, 8), (const, 0x0, 4)` | Store value to memory address |
| 87 | `0x6bc5ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c5b, 8), (const, 0x0, 1)` | Store value to memory address |
| 88 | `0x6bc5ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x6bc5ec` | **PTRSUB** | `(unique, 0x10000c4b, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x6bc5ec` | **PTRSUB** | `(unique, 0x10000c53, 8)` | `(unique, 0x10000c4b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x6bc5ec` | **PTRSUB** | `(unique, 0x10000c5b, 8)` | `(unique, 0x10000c53, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6bc5ec` | **PTRSUB** | `(unique, 0x10000c63, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x6bc5ec` | **PTRSUB** | `(unique, 0x10000c6b, 8)` | `(unique, 0x10000c63, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x6bc5ec` | **PTRSUB** | `(unique, 0x10000c73, 8)` | `(unique, 0x10000c6b, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x6bc5ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c73, 8), (const, 0x0, 1)` | Store value to memory address |
| 96 | `0x6bc5f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 97 | `0x6bc5f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x6bc5f0` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x6bc5f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000018b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x6bc5f0` | **COPY** | `(unique, 0x1000104b, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 101 | `0x6bc600` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 102 | `0x6bc600` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x6bc600` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x6bc600` | **PTRSUB** | `(unique, 0x100005bb, 8)` | `(unique, 0x100001bb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x6bc600` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005bb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x6bc604` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 107 | `0x6bc604` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x6bc604` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x6bc604` | **PTRSUB** | `(unique, 0x100005cb, 8)` | `(unique, 0x100001cb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x6bc604` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005cb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x6bc608` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001eb, 8), (unique, 0x1000104b, 4)` | Store value to memory address |
| 112 | `0x6bc608` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x6bc608` | **PTRSUB** | `(unique, 0x100001db, 8)` | `(register, 0x4000, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x6bc608` | **PTRSUB** | `(unique, 0x100001eb, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x6bc608` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001db, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x6bc60c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c93, 8), (const, 0x0, 4)` | Store value to memory address |
| 117 | `0x6bc60c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x6bc60c` | **PTRSUB** | `(unique, 0x10000c7b, 8)` | `(register, 0x4000, 8), (const, 0x2d0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x6bc60c` | **PTRSUB** | `(unique, 0x10000c83, 8)` | `(unique, 0x10000c7b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x6bc60c` | **PTRSUB** | `(unique, 0x10000c8b, 8)` | `(unique, 0x10000c83, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x6bc60c` | **PTRSUB** | `(unique, 0x10000c93, 8)` | `(unique, 0x10000c8b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x6bc60c` | **PTRSUB** | `(unique, 0x10000c9b, 8)` | `(register, 0x4000, 8), (const, 0x2d0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x6bc60c` | **PTRSUB** | `(unique, 0x10000ca3, 8)` | `(unique, 0x10000c9b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x6bc60c` | **PTRSUB** | `(unique, 0x10000cab, 8)` | `(unique, 0x10000ca3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x6bc60c` | **PTRSUB** | `(unique, 0x10000cb3, 8)` | `(unique, 0x10000cab, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x6bc60c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000cb3, 8), (const, 0x0, 4)` | Store value to memory address |
| 127 | `0x6bc610` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000cd3, 8), (const, 0x0, 1)` | Store value to memory address |
| 128 | `0x6bc610` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x6bc610` | **PTRSUB** | `(unique, 0x10000cbb, 8)` | `(register, 0x4000, 8), (const, 0x2d0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x6bc610` | **PTRSUB** | `(unique, 0x10000cc3, 8)` | `(unique, 0x10000cbb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x6bc610` | **PTRSUB** | `(unique, 0x10000ccb, 8)` | `(unique, 0x10000cc3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x6bc610` | **PTRSUB** | `(unique, 0x10000cd3, 8)` | `(unique, 0x10000ccb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x6bc610` | **PTRSUB** | `(unique, 0x10000cdb, 8)` | `(register, 0x4000, 8), (const, 0x2d0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x6bc610` | **PTRSUB** | `(unique, 0x10000ce3, 8)` | `(unique, 0x10000cdb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x6bc610` | **PTRSUB** | `(unique, 0x10000ceb, 8)` | `(unique, 0x10000ce3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x6bc610` | **PTRSUB** | `(unique, 0x10000cf3, 8)` | `(unique, 0x10000ceb, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x6bc610` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000cf3, 8), (const, 0x0, 1)` | Store value to memory address |
| 138 | `0x6bc614` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d13, 8), (const, 0x0, 1)` | Store value to memory address |
| 139 | `0x6bc614` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x6bc614` | **PTRSUB** | `(unique, 0x10000cfb, 8)` | `(register, 0x4000, 8), (const, 0x2d0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x6bc614` | **PTRSUB** | `(unique, 0x10000d03, 8)` | `(unique, 0x10000cfb, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x6bc614` | **PTRSUB** | `(unique, 0x10000d0b, 8)` | `(unique, 0x10000d03, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x6bc614` | **PTRSUB** | `(unique, 0x10000d13, 8)` | `(unique, 0x10000d0b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x6bc614` | **PTRSUB** | `(unique, 0x10000d1b, 8)` | `(register, 0x4000, 8), (const, 0x2d0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x6bc614` | **PTRSUB** | `(unique, 0x10000d23, 8)` | `(unique, 0x10000d1b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x6bc614` | **PTRSUB** | `(unique, 0x10000d2b, 8)` | `(unique, 0x10000d23, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x6bc614` | **PTRSUB** | `(unique, 0x10000d33, 8)` | `(unique, 0x10000d2b, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x6bc614` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d33, 8), (const, 0x0, 1)` | Store value to memory address |
| 149 | `0x6bc618` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d53, 8), (const, 0x0, 4)` | Store value to memory address |
| 150 | `0x6bc618` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x6bc618` | **PTRSUB** | `(unique, 0x10000d3b, 8)` | `(register, 0x4000, 8), (const, 0x2d0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x6bc618` | **PTRSUB** | `(unique, 0x10000d43, 8)` | `(unique, 0x10000d3b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x6bc618` | **PTRSUB** | `(unique, 0x10000d4b, 8)` | `(unique, 0x10000d43, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x6bc618` | **PTRSUB** | `(unique, 0x10000d53, 8)` | `(unique, 0x10000d4b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x6bc618` | **PTRSUB** | `(unique, 0x10000d5b, 8)` | `(register, 0x4000, 8), (const, 0x2d0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x6bc618` | **PTRSUB** | `(unique, 0x10000d63, 8)` | `(unique, 0x10000d5b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x6bc618` | **PTRSUB** | `(unique, 0x10000d6b, 8)` | `(unique, 0x10000d63, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x6bc618` | **PTRSUB** | `(unique, 0x10000d73, 8)` | `(unique, 0x10000d6b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x6bc618` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d73, 8), (const, 0x0, 4)` | Store value to memory address |
| 160 | `0x6bc61c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000243, 8), (const, 0x1, 1)` | Store value to memory address |
| 161 | `0x6bc61c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x6bc61c` | **PTRSUB** | `(unique, 0x10000233, 8)` | `(register, 0x4000, 8), (const, 0x2d0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x6bc61c` | **PTRSUB** | `(unique, 0x10000243, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x6bc61c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000233, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x6bc620` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d93, 8), (const, 0x0, 1)` | Store value to memory address |
| 166 | `0x6bc620` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x6bc620` | **PTRSUB** | `(unique, 0x10000d7b, 8)` | `(register, 0x4000, 8), (const, 0x2d0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x6bc620` | **PTRSUB** | `(unique, 0x10000d83, 8)` | `(unique, 0x10000d7b, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x6bc620` | **PTRSUB** | `(unique, 0x10000d8b, 8)` | `(unique, 0x10000d83, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x6bc620` | **PTRSUB** | `(unique, 0x10000d93, 8)` | `(unique, 0x10000d8b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x6bc620` | **PTRSUB** | `(unique, 0x10000d9b, 8)` | `(register, 0x4000, 8), (const, 0x2d0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x6bc620` | **PTRSUB** | `(unique, 0x10000da3, 8)` | `(unique, 0x10000d9b, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x6bc620` | **PTRSUB** | `(unique, 0x10000dab, 8)` | `(unique, 0x10000da3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x6bc620` | **PTRSUB** | `(unique, 0x10000db3, 8)` | `(unique, 0x10000dab, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x6bc620` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000db3, 8), (const, 0x0, 1)` | Store value to memory address |
| 176 | `0x6bc624` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000dd3, 8), (const, 0x0, 4)` | Store value to memory address |
| 177 | `0x6bc624` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x6bc624` | **PTRSUB** | `(unique, 0x10000dbb, 8)` | `(register, 0x4000, 8), (const, 0x2d0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x6bc624` | **PTRSUB** | `(unique, 0x10000dc3, 8)` | `(unique, 0x10000dbb, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x6bc624` | **PTRSUB** | `(unique, 0x10000dcb, 8)` | `(unique, 0x10000dc3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x6bc624` | **PTRSUB** | `(unique, 0x10000dd3, 8)` | `(unique, 0x10000dcb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x6bc624` | **PTRSUB** | `(unique, 0x10000ddb, 8)` | `(register, 0x4000, 8), (const, 0x2d0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x6bc624` | **PTRSUB** | `(unique, 0x10000de3, 8)` | `(unique, 0x10000ddb, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x6bc624` | **PTRSUB** | `(unique, 0x10000deb, 8)` | `(unique, 0x10000de3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x6bc624` | **PTRSUB** | `(unique, 0x10000df3, 8)` | `(unique, 0x10000deb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x6bc624` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000df3, 8), (const, 0x0, 4)` | Store value to memory address |
| 187 | `0x6bc634` | **PTRSUB** | `(unique, 0x1000025b, 8)` | `(register, 0x4000, 8), (const, 0x2d0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x6bc63c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x41c80000, 4)` | Store value to memory address |
| 189 | `0x6bc63c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x6bc63c` | **PTRSUB** | `(unique, 0x1000026b, 8)` | `(register, 0x4000, 8), (const, 0x2d0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x6bc63c` | **PTRSUB** | `(unique, 0x10000633, 8)` | `(unique, 0x1000026b, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x6bc63c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000633, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x6bc640` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000003e, 8), (const, 0x0, 8)` | Store value to memory address |
| 194 | `0x6bc640` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 195 | `0x6bc640` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000046, 8), (const, 0x0, 8)` | Store value to memory address |
| 196 | `0x6bc640` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8)` | Store value to memory address |
| 197 | `0x6bc640` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x6bc640` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x6bc640` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x6bc640` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x6bc640` | **PTRSUB** | `(unique, 0x1000027b, 8)` | `(register, 0x4000, 8), (const, 0x2d0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x6bc640` | **PTRSUB** | `(unique, 0x1000028b, 8)` | `(register, 0x4000, 8), (const, 0x2d0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x6bc640` | **PTRSUB** | `(unique, 0x1000029b, 8)` | `(register, 0x4000, 8), (const, 0x2d0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x6bc640` | **PTRSUB** | `(unique, 0x100002ab, 8)` | `(register, 0x4000, 8), (const, 0x2d0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x6bc640` | **PTRSUB** | `(unique, 0x10000643, 8)` | `(unique, 0x1000027b, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x6bc640` | **PTRSUB** | `(unique, 0x10000653, 8)` | `(unique, 0x1000028b, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x6bc640` | **PTRSUB** | `(unique, 0x10000663, 8)` | `(unique, 0x1000029b, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x6bc640` | **PTRSUB** | `(unique, 0x10000673, 8)` | `(unique, 0x100002ab, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x6bc640` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000643, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x6bc640` | **PTRSUB** | `(unique, 0x282300, 8)` | `(unique, 0x10000653, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x6bc640` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(unique, 0x10000663, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x6bc640` | **PTRSUB** | `(unique, 0x10000923, 8)` | `(unique, 0x10000673, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x6bc640` | **PTRADD** | `(unique, 0x10000046, 8)` | `(unique, 0x10000923, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 214 | `0x6bc644` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000004e, 8), (const, 0x0, 8)` | Store value to memory address |
| 215 | `0x6bc644` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 216 | `0x6bc644` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000056, 8), (const, 0x0, 8)` | Store value to memory address |
| 217 | `0x6bc644` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8)` | Store value to memory address |
| 218 | `0x6bc644` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x6bc644` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x6bc644` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x6bc644` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x6bc644` | **PTRSUB** | `(unique, 0x100002bb, 8)` | `(register, 0x4000, 8), (const, 0x2d0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x6bc644` | **PTRSUB** | `(unique, 0x100002cb, 8)` | `(register, 0x4000, 8), (const, 0x2d0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x6bc644` | **PTRSUB** | `(unique, 0x100002db, 8)` | `(register, 0x4000, 8), (const, 0x2d0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x6bc644` | **PTRSUB** | `(unique, 0x100002eb, 8)` | `(register, 0x4000, 8), (const, 0x2d0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x6bc644` | **PTRSUB** | `(unique, 0x10000683, 8)` | `(unique, 0x100002bb, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x6bc644` | **PTRSUB** | `(unique, 0x10000693, 8)` | `(unique, 0x100002cb, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x6bc644` | **PTRSUB** | `(unique, 0x100006a3, 8)` | `(unique, 0x100002db, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x6bc644` | **PTRSUB** | `(unique, 0x100006b3, 8)` | `(unique, 0x100002eb, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x6bc644` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000683, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x6bc644` | **PTRSUB** | `(unique, 0x1000093b, 8)` | `(unique, 0x10000693, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x6bc644` | **PTRSUB** | `(unique, 0x1000094b, 8)` | `(unique, 0x100006a3, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x6bc644` | **PTRSUB** | `(unique, 0x1000095b, 8)` | `(unique, 0x100006b3, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x6bc644` | **PTRADD** | `(unique, 0x282300, 8)` | `(unique, 0x1000093b, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 235 | `0x6bc644` | **PTRADD** | `(unique, 0x1000004e, 8)` | `(unique, 0x1000094b, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 236 | `0x6bc644` | **PTRADD** | `(unique, 0x10000056, 8)` | `(unique, 0x1000095b, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 237 | `0x6bc648` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e0b, 8), (const, 0x41c80000, 4)` | Store value to memory address |
| 238 | `0x6bc648` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x6bc648` | **PTRSUB** | `(unique, 0x10000dfb, 8)` | `(unique, 0x1000025b, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x6bc648` | **PTRSUB** | `(unique, 0x10000e03, 8)` | `(unique, 0x10000dfb, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x6bc648` | **PTRADD** | `(unique, 0x10000e0b, 8)` | `(unique, 0x10000e03, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 242 | `0x6bc648` | **PTRSUB** | `(unique, 0x10000e13, 8)` | `(unique, 0x1000025b, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x6bc648` | **PTRSUB** | `(unique, 0x10000e1b, 8)` | `(unique, 0x10000e13, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x6bc648` | **PTRADD** | `(unique, 0x10000e23, 8)` | `(unique, 0x10000e1b, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 245 | `0x6bc648` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e23, 8), (const, 0x41c80000, 4)` | Store value to memory address |
| 246 | `0x6bc64c` | **PTRSUB** | `(unique, 0x100002fb, 8)` | `(register, 0x4000, 8), (const, 0x2d0, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x6bc650` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x41c80000, 4)` | Store value to memory address |
| 248 | `0x6bc650` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x6bc650` | **PTRSUB** | `(unique, 0x1000030b, 8)` | `(register, 0x4000, 8), (const, 0x2d0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x6bc650` | **PTRSUB** | `(unique, 0x100006d3, 8)` | `(unique, 0x1000030b, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x6bc650` | **PTRSUB** | `(unique, 0x1000097b, 8)` | `(unique, 0x100006d3, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x6bc650` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000097b, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 253 | `0x6bc65c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x43610000, 4)` | Store value to memory address |
| 254 | `0x6bc65c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x6bc65c` | **PTRSUB** | `(unique, 0x1000032b, 8)` | `(register, 0x4000, 8), (const, 0x2d0, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x6bc65c` | **PTRSUB** | `(unique, 0x100006eb, 8)` | `(unique, 0x1000032b, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x6bc65c` | **PTRSUB** | `(unique, 0x1000098b, 8)` | `(unique, 0x100006eb, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x6bc65c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000098b, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 259 | `0x6bc660` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000005e, 8), (const, 0x0, 8)` | Store value to memory address |
| 260 | `0x6bc660` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 261 | `0x6bc660` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000066, 8), (const, 0x0, 8)` | Store value to memory address |
| 262 | `0x6bc660` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8)` | Store value to memory address |
| 263 | `0x6bc660` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x6bc660` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x6bc660` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x6bc660` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x6bc660` | **PTRSUB** | `(unique, 0x1000033b, 8)` | `(register, 0x4000, 8), (const, 0x2d0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x6bc660` | **PTRSUB** | `(unique, 0x1000034b, 8)` | `(register, 0x4000, 8), (const, 0x2d0, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x6bc660` | **PTRSUB** | `(unique, 0x1000035b, 8)` | `(register, 0x4000, 8), (const, 0x2d0, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x6bc660` | **PTRSUB** | `(unique, 0x1000036b, 8)` | `(register, 0x4000, 8), (const, 0x2d0, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x6bc660` | **PTRSUB** | `(unique, 0x100006fb, 8)` | `(unique, 0x1000033b, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x6bc660` | **PTRSUB** | `(unique, 0x1000070b, 8)` | `(unique, 0x1000034b, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x6bc660` | **PTRSUB** | `(unique, 0x1000071b, 8)` | `(unique, 0x1000035b, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x6bc660` | **PTRSUB** | `(unique, 0x1000072b, 8)` | `(unique, 0x1000036b, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x6bc660` | **PTRSUB** | `(unique, 0x1000099b, 8)` | `(unique, 0x100006fb, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x6bc660` | **PTRSUB** | `(unique, 0x100009ab, 8)` | `(unique, 0x1000070b, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x6bc660` | **PTRSUB** | `(unique, 0x100009bb, 8)` | `(unique, 0x1000071b, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x6bc660` | **PTRSUB** | `(unique, 0x100009cb, 8)` | `(unique, 0x1000072b, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x6bc660` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x1000099b, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 280 | `0x6bc660` | **PTRADD** | `(unique, 0x282300, 8)` | `(unique, 0x100009ab, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 281 | `0x6bc660` | **PTRADD** | `(unique, 0x1000005e, 8)` | `(unique, 0x100009bb, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 282 | `0x6bc660` | **PTRADD** | `(unique, 0x10000066, 8)` | `(unique, 0x100009cb, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 283 | `0x6bc664` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000006e, 8), (const, 0x0, 8)` | Store value to memory address |
| 284 | `0x6bc664` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 285 | `0x6bc664` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000076, 8), (const, 0x0, 8)` | Store value to memory address |
| 286 | `0x6bc664` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8)` | Store value to memory address |
| 287 | `0x6bc664` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x6bc664` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x6bc664` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x6bc664` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x6bc664` | **PTRSUB** | `(unique, 0x1000037b, 8)` | `(register, 0x4000, 8), (const, 0x2d0, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x6bc664` | **PTRSUB** | `(unique, 0x1000038b, 8)` | `(register, 0x4000, 8), (const, 0x2d0, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x6bc664` | **PTRSUB** | `(unique, 0x1000039b, 8)` | `(register, 0x4000, 8), (const, 0x2d0, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x6bc664` | **PTRSUB** | `(unique, 0x100003ab, 8)` | `(register, 0x4000, 8), (const, 0x2d0, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x6bc664` | **PTRSUB** | `(unique, 0x1000073b, 8)` | `(unique, 0x1000037b, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x6bc664` | **PTRSUB** | `(unique, 0x1000074b, 8)` | `(unique, 0x1000038b, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x6bc664` | **PTRSUB** | `(unique, 0x1000075b, 8)` | `(unique, 0x1000039b, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x6bc664` | **PTRSUB** | `(unique, 0x1000076b, 8)` | `(unique, 0x100003ab, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x6bc664` | **PTRSUB** | `(unique, 0x100009db, 8)` | `(unique, 0x1000073b, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x6bc664` | **PTRSUB** | `(unique, 0x100009eb, 8)` | `(unique, 0x1000074b, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x6bc664` | **PTRSUB** | `(unique, 0x100009fb, 8)` | `(unique, 0x1000075b, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x6bc664` | **PTRSUB** | `(unique, 0x10000a0b, 8)` | `(unique, 0x1000076b, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x6bc664` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x100009db, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 304 | `0x6bc664` | **PTRADD** | `(unique, 0x282300, 8)` | `(unique, 0x100009eb, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 305 | `0x6bc664` | **PTRADD** | `(unique, 0x1000006e, 8)` | `(unique, 0x100009fb, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 306 | `0x6bc664` | **PTRADD** | `(unique, 0x10000076, 8)` | `(unique, 0x10000a0b, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 307 | `0x6bc668` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e3b, 8), (const, 0x41c80000, 4)` | Store value to memory address |
| 308 | `0x6bc668` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x6bc668` | **PTRSUB** | `(unique, 0x10000e2b, 8)` | `(unique, 0x100002fb, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x6bc668` | **PTRSUB** | `(unique, 0x10000e33, 8)` | `(unique, 0x10000e2b, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x6bc668` | **PTRADD** | `(unique, 0x10000e3b, 8)` | `(unique, 0x10000e33, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 312 | `0x6bc668` | **PTRSUB** | `(unique, 0x10000e43, 8)` | `(unique, 0x100002fb, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x6bc668` | **PTRSUB** | `(unique, 0x10000e4b, 8)` | `(unique, 0x10000e43, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x6bc668` | **PTRADD** | `(unique, 0x10000e53, 8)` | `(unique, 0x10000e4b, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 315 | `0x6bc668` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e53, 8), (const, 0x41c80000, 4)` | Store value to memory address |
| 316 | `0x6bc66c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x43610000, 4)` | Store value to memory address |
| 317 | `0x6bc66c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x6bc66c` | **PTRSUB** | `(unique, 0x100003bb, 8)` | `(register, 0x4000, 8), (const, 0x2d0, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x6bc66c` | **PTRSUB** | `(unique, 0x1000077b, 8)` | `(unique, 0x100003bb, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x6bc66c` | **PTRSUB** | `(unique, 0x10000a1b, 8)` | `(unique, 0x1000077b, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x6bc66c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000a1b, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 322 | `0x6bc670` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000007e, 8), (const, 0x0, 8)` | Store value to memory address |
| 323 | `0x6bc670` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 324 | `0x6bc670` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000086, 8), (const, 0x0, 8)` | Store value to memory address |
| 325 | `0x6bc670` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8)` | Store value to memory address |
| 326 | `0x6bc670` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x6bc670` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x6bc670` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x6bc670` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x6bc670` | **PTRSUB** | `(unique, 0x100003cb, 8)` | `(register, 0x4000, 8), (const, 0x2d0, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x6bc670` | **PTRSUB** | `(unique, 0x100003db, 8)` | `(register, 0x4000, 8), (const, 0x2d0, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x6bc670` | **PTRSUB** | `(unique, 0x100003eb, 8)` | `(register, 0x4000, 8), (const, 0x2d0, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x6bc670` | **PTRSUB** | `(unique, 0x100003fb, 8)` | `(register, 0x4000, 8), (const, 0x2d0, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x6bc670` | **PTRSUB** | `(unique, 0x1000078b, 8)` | `(unique, 0x100003cb, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x6bc670` | **PTRSUB** | `(unique, 0x1000079b, 8)` | `(unique, 0x100003db, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x6bc670` | **PTRSUB** | `(unique, 0x100007ab, 8)` | `(unique, 0x100003eb, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x6bc670` | **PTRSUB** | `(unique, 0x100007bb, 8)` | `(unique, 0x100003fb, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x6bc670` | **PTRSUB** | `(unique, 0x10000a2b, 8)` | `(unique, 0x1000078b, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x6bc670` | **PTRSUB** | `(unique, 0x10000a3b, 8)` | `(unique, 0x1000079b, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x6bc670` | **PTRSUB** | `(unique, 0x10000a4b, 8)` | `(unique, 0x100007ab, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x6bc670` | **PTRSUB** | `(unique, 0x10000a5b, 8)` | `(unique, 0x100007bb, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x6bc670` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000a2b, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 343 | `0x6bc670` | **PTRADD** | `(unique, 0x282300, 8)` | `(unique, 0x10000a3b, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 344 | `0x6bc670` | **PTRADD** | `(unique, 0x1000007e, 8)` | `(unique, 0x10000a4b, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 345 | `0x6bc670` | **PTRADD** | `(unique, 0x10000086, 8)` | `(unique, 0x10000a5b, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 346 | `0x6bc674` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000008e, 8), (const, 0x0, 8)` | Store value to memory address |
| 347 | `0x6bc674` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8)` | Store value to memory address |
| 348 | `0x6bc674` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x6bc674` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x6bc674` | **PTRSUB** | `(unique, 0x1000040b, 8)` | `(register, 0x4000, 8), (const, 0x2d0, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x6bc674` | **PTRSUB** | `(unique, 0x1000041b, 8)` | `(register, 0x4000, 8), (const, 0x2d0, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x6bc674` | **PTRSUB** | `(unique, 0x100007cb, 8)` | `(unique, 0x1000040b, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x6bc674` | **PTRSUB** | `(unique, 0x100007db, 8)` | `(unique, 0x1000041b, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x6bc674` | **PTRSUB** | `(unique, 0x10000a6b, 8)` | `(unique, 0x100007cb, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x6bc674` | **PTRSUB** | `(unique, 0x10000a7b, 8)` | `(unique, 0x100007db, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x6bc674` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x10000a6b, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 357 | `0x6bc674` | **PTRADD** | `(unique, 0x1000008e, 8)` | `(unique, 0x10000a7b, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 358 | `0x6bc678` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e6b, 8), (const, 0x41c80000, 4)` | Store value to memory address |
| 359 | `0x6bc678` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x6bc678` | **PTRSUB** | `(unique, 0x1000042b, 8)` | `(register, 0x4000, 8), (const, 0x2d0, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x6bc678` | **PTRSUB** | `(unique, 0x10000e5b, 8)` | `(unique, 0x1000042b, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x6bc678` | **PTRSUB** | `(unique, 0x10000e63, 8)` | `(unique, 0x10000e5b, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x6bc678` | **PTRADD** | `(unique, 0x10000e6b, 8)` | `(unique, 0x10000e63, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 364 | `0x6bc678` | **PTRSUB** | `(unique, 0x10000e73, 8)` | `(unique, 0x1000042b, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x6bc678` | **PTRSUB** | `(unique, 0x10000e7b, 8)` | `(unique, 0x10000e73, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x6bc678` | **PTRADD** | `(unique, 0x10000e83, 8)` | `(unique, 0x10000e7b, 8), (const, 0x9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 367 | `0x6bc678` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e83, 8), (const, 0x41c80000, 4)` | Store value to memory address |
| 368 | `0x6bc67c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ea3, 8), (const, 0x0, 1)` | Store value to memory address |
| 369 | `0x6bc67c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x6bc67c` | **PTRSUB** | `(unique, 0x10000e8b, 8)` | `(register, 0x4000, 8), (const, 0x2d0, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x6bc67c` | **PTRSUB** | `(unique, 0x10000e93, 8)` | `(unique, 0x10000e8b, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x6bc67c` | **PTRSUB** | `(unique, 0x10000e9b, 8)` | `(unique, 0x10000e93, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x6bc67c` | **PTRSUB** | `(unique, 0x10000ea3, 8)` | `(unique, 0x10000e9b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x6bc67c` | **PTRSUB** | `(unique, 0x10000eab, 8)` | `(register, 0x4000, 8), (const, 0x2d0, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x6bc67c` | **PTRSUB** | `(unique, 0x10000eb3, 8)` | `(unique, 0x10000eab, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x6bc67c` | **PTRSUB** | `(unique, 0x10000ebb, 8)` | `(unique, 0x10000eb3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x6bc67c` | **PTRSUB** | `(unique, 0x10000ec3, 8)` | `(unique, 0x10000ebb, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x6bc67c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ec3, 8), (const, 0x0, 1)` | Store value to memory address |
| 379 | `0x6bc680` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ee3, 8), (const, 0x0, 4)` | Store value to memory address |
| 380 | `0x6bc680` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x6bc680` | **PTRSUB** | `(unique, 0x10000ecb, 8)` | `(register, 0x4000, 8), (const, 0x2d0, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x6bc680` | **PTRSUB** | `(unique, 0x10000ed3, 8)` | `(unique, 0x10000ecb, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x6bc680` | **PTRSUB** | `(unique, 0x10000edb, 8)` | `(unique, 0x10000ed3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x6bc680` | **PTRSUB** | `(unique, 0x10000ee3, 8)` | `(unique, 0x10000edb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x6bc680` | **PTRSUB** | `(unique, 0x10000eeb, 8)` | `(register, 0x4000, 8), (const, 0x2d0, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x6bc680` | **PTRSUB** | `(unique, 0x10000ef3, 8)` | `(unique, 0x10000eeb, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x6bc680` | **PTRSUB** | `(unique, 0x10000efb, 8)` | `(unique, 0x10000ef3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x6bc680` | **PTRSUB** | `(unique, 0x10000f03, 8)` | `(unique, 0x10000efb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x6bc680` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f03, 8), (const, 0x0, 4)` | Store value to memory address |
| 390 | `0x6bc684` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f1b, 8), (const, 0x1, 1)` | Store value to memory address |
| 391 | `0x6bc684` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x6bc684` | **PTRSUB** | `(unique, 0x10000f0b, 8)` | `(register, 0x4000, 8), (const, 0x2d0, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x6bc684` | **PTRSUB** | `(unique, 0x10000f13, 8)` | `(unique, 0x10000f0b, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x6bc684` | **PTRSUB** | `(unique, 0x10000f1b, 8)` | `(unique, 0x10000f13, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x6bc684` | **PTRSUB** | `(unique, 0x10000f23, 8)` | `(register, 0x4000, 8), (const, 0x2d0, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x6bc684` | **PTRSUB** | `(unique, 0x10000f2b, 8)` | `(unique, 0x10000f23, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x6bc684` | **PTRSUB** | `(unique, 0x10000f33, 8)` | `(unique, 0x10000f2b, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x6bc684` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f33, 8), (const, 0x0, 1)` | Store value to memory address |
| 399 | `0x6bc688` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 400 | `0x6bc688` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x6bc688` | **PTRSUB** | `(unique, 0x10000473, 8)` | `(register, 0x4000, 8), (const, 0x2d0, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x6bc688` | **PTRSUB** | `(unique, 0x10000823, 8)` | `(unique, 0x10000473, 8), (const, 0x108, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x6bc688` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000823, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x6bc68c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f53, 8), (const, 0x0, 1)` | Store value to memory address |
| 405 | `0x6bc68c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x6bc68c` | **PTRSUB** | `(unique, 0x10000f3b, 8)` | `(register, 0x4000, 8), (const, 0x2d0, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x6bc68c` | **PTRSUB** | `(unique, 0x10000f43, 8)` | `(unique, 0x10000f3b, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x6bc68c` | **PTRSUB** | `(unique, 0x10000f4b, 8)` | `(unique, 0x10000f43, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x6bc68c` | **PTRSUB** | `(unique, 0x10000f53, 8)` | `(unique, 0x10000f4b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x6bc68c` | **PTRSUB** | `(unique, 0x10000f5b, 8)` | `(register, 0x4000, 8), (const, 0x2d0, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x6bc68c` | **PTRSUB** | `(unique, 0x10000f63, 8)` | `(unique, 0x10000f5b, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x6bc68c` | **PTRSUB** | `(unique, 0x10000f6b, 8)` | `(unique, 0x10000f63, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x6bc68c` | **PTRSUB** | `(unique, 0x10000f73, 8)` | `(unique, 0x10000f6b, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x6bc68c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f73, 8), (const, 0x0, 1)` | Store value to memory address |
| 415 | `0x6bc690` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f93, 8), (const, 0x0, 4)` | Store value to memory address |
| 416 | `0x6bc690` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x6bc690` | **PTRSUB** | `(unique, 0x10000f7b, 8)` | `(register, 0x4000, 8), (const, 0x2d0, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x6bc690` | **PTRSUB** | `(unique, 0x10000f83, 8)` | `(unique, 0x10000f7b, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x6bc690` | **PTRSUB** | `(unique, 0x10000f8b, 8)` | `(unique, 0x10000f83, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x6bc690` | **PTRSUB** | `(unique, 0x10000f93, 8)` | `(unique, 0x10000f8b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x6bc690` | **PTRSUB** | `(unique, 0x10000f9b, 8)` | `(register, 0x4000, 8), (const, 0x2d0, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x6bc690` | **PTRSUB** | `(unique, 0x10000fa3, 8)` | `(unique, 0x10000f9b, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x6bc690` | **PTRSUB** | `(unique, 0x10000fab, 8)` | `(unique, 0x10000fa3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x6bc690` | **PTRSUB** | `(unique, 0x10000fb3, 8)` | `(unique, 0x10000fab, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x6bc690` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000fb3, 8), (const, 0x0, 4)` | Store value to memory address |
| 426 | `0x6bc694` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000fd3, 8), (const, 0x0, 1)` | Store value to memory address |
| 427 | `0x6bc694` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x6bc694` | **PTRSUB** | `(unique, 0x10000fbb, 8)` | `(register, 0x4000, 8), (const, 0x2d0, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x6bc694` | **PTRSUB** | `(unique, 0x10000fc3, 8)` | `(unique, 0x10000fbb, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x6bc694` | **PTRSUB** | `(unique, 0x10000fcb, 8)` | `(unique, 0x10000fc3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x6bc694` | **PTRSUB** | `(unique, 0x10000fd3, 8)` | `(unique, 0x10000fcb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x6bc694` | **PTRSUB** | `(unique, 0x10000fdb, 8)` | `(register, 0x4000, 8), (const, 0x2d0, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x6bc694` | **PTRSUB** | `(unique, 0x10000fe3, 8)` | `(unique, 0x10000fdb, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x6bc694` | **PTRSUB** | `(unique, 0x10000feb, 8)` | `(unique, 0x10000fe3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x6bc694` | **PTRSUB** | `(unique, 0x10000ff3, 8)` | `(unique, 0x10000feb, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x6bc694` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ff3, 8), (const, 0x0, 1)` | Store value to memory address |
| 437 | `0x6bc698` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001013, 8), (const, 0x0, 4)` | Store value to memory address |
| 438 | `0x6bc698` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x6bc698` | **PTRSUB** | `(unique, 0x10000ffb, 8)` | `(register, 0x4000, 8), (const, 0x2d0, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x6bc698` | **PTRSUB** | `(unique, 0x10001003, 8)` | `(unique, 0x10000ffb, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x6bc698` | **PTRSUB** | `(unique, 0x1000100b, 8)` | `(unique, 0x10001003, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x6bc698` | **PTRSUB** | `(unique, 0x10001013, 8)` | `(unique, 0x1000100b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x6bc698` | **PTRSUB** | `(unique, 0x1000101b, 8)` | `(register, 0x4000, 8), (const, 0x2d0, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x6bc698` | **PTRSUB** | `(unique, 0x10001023, 8)` | `(unique, 0x1000101b, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x6bc698` | **PTRSUB** | `(unique, 0x1000102b, 8)` | `(unique, 0x10001023, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x6bc698` | **PTRSUB** | `(unique, 0x10001033, 8)` | `(unique, 0x1000102b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x6bc698` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001033, 8), (const, 0x0, 4)` | Store value to memory address |
| 448 | `0x6bc69c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 449 | `0x6bc69c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x6bc6a8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 451 | `0x6bc6ac` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 452 | `0x6bc6b8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 453 | `0x6bc6bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004cb, 8), (const, 0x0, 1)` | Store value to memory address |
| 454 | `0x6bc6bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x6bc6bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x400, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x6bc6bc` | **PTRSUB** | `(unique, 0x100004cb, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x6bc6c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 458 | `0x6bc6c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x6bc6c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x418, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x6bc6c4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x453b8000, 4)` | Floating-point multiplication |
| 461 | `0x6bc6c8` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 462 | `0x6bc6cc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x1000104b, 4), (register, 0x4040, 4)` | Integer addition |
| 463 | `0x6bc6d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004e3, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 464 | `0x6bc6d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x6bc6d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2d0, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x6bc6d0` | **PTRSUB** | `(unique, 0x100004e3, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x6bc6d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000105f, 8), (const, 0x0, 8)` | Store value to memory address |
| 468 | `0x6bc6d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x6bc6d4` | **PTRSUB** | `(unique, 0x100004eb, 8)` | `(register, 0x4000, 8), (const, 0x404, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x6bc6d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004eb, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x6bc6d4` | **CAST** | `(unique, 0x1000105f, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 472 | `0x6bc6d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 473 | `0x6bc6d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 474 | `0x6bc6dc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Integer subtraction |
| 475 | `0x6bc6e0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0xa, 4)` | Unsigned integer less-than (<) |
| 476 | `0x6bc6e4` | **CBRANCH** | `` | `(ram, 0x6bc6f4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 477 | `0x6bc6f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000103b, 8), (const, 0x42200000, 4)` | Store value to memory address |
| 478 | `0x6bc6f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x6bc6f0` | **PTRSUB** | `(unique, 0x1000103b, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x6bc6f0` | **PTRSUB** | `(unique, 0x10001043, 8)` | `(register, 0x4000, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x6bc6f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001043, 8), (const, 0x42200000, 4)` | Store value to memory address |
| 482 | `0x6bc6f4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x6bc6f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 484 | `0x6bc6fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 485 | `0x6bc6fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x6bc6fc` | **PTRSUB** | `(unique, 0x10000513, 8)` | `(register, 0x4000, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x6bc6fc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000513, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 488 | `0x6bc700` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000036, 8), (const, 0x0, 8)` | Store value to memory address |
| 489 | `0x6bc700` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 490 | `0x6bc700` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x6bc700` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x6bc700` | **PTRSUB** | `(unique, 0x10000523, 8)` | `(register, 0x4000, 8), (const, 0x428, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x6bc700` | **PTRADD** | `(unique, 0x10000036, 8)` | `(unique, 0x10000523, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 494 | `0x6bc710` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 495 | `0x6bc710` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 877 | 1398 | 521 |
| uVar2 | (register, 0x4000, 4) | ? | — | 320 | 328 | 8 |
| uVar1 | (unique, 0x1000104b, 4) | ? | — | 195 | 1400 | 1205 |
| pPed | (register, 0x4008, 8) | ? | — | 32 | 1015 | 983 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedIntelligence * | 1 |
| pPed | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 105

## Decompiler AST

Nodes: 996 | Edges: 995

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6bc510 | — |
| block_1 | BlockNode | B1 | 0x6bc6e8 | — |
| block_2 | BlockNode | B2 | 0x6bc6f4 | — |
| stmt_0 | StmtNode | assignment | 0x6bc528 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_2 | StmtNode | store | 0x6bc52c | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b3, 8), (register, 0x4008, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6bc52c | 2 |
| expr_5 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x20, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6bc52c | 3 |
| expr_7 | ExprNode | (unique, 0x100000b3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | call | 0x6bc530 | 4 |
| expr_9 | ExprNode | None (ram, 0x32d6b0, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6bc530 | 5 |
| expr_11 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x22, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6bc534 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_14 | StmtNode | call | 0x6bc53c | 7 |
| expr_15 | ExprNode | None (ram, 0x31ead0, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6bc53c | 8 |
| expr_17 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2c, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6bc540 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xc8, 8) | — | — |
| stmt_20 | StmtNode | call | 0x6bc548 | 10 |
| expr_21 | ExprNode | None (ram, 0x327ed0, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6bc548 | 11 |
| expr_23 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x36, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6bc568 | 12 |
| expr_25 | ExprNode | (unique, 0x100000cb, 8) (register, 0x4000, 8), (const, 0x180, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6bc568 | 13 |
| expr_27 | ExprNode | (unique, 0x10000533, 8) (unique, 0x100000cb, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6bc568 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000533, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | store | 0x6bc574 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x6bc574 | 16 |
| expr_33 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4f, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6bc574 | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x17e, 8) | — | — |
| stmt_36 | StmtNode | store | 0x6bc578 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000bdb, 8), (const, 0xffffffff, 4) | — | — |
| stmt_38 | StmtNode | store | 0x6bc578 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000beb, 8), (const, 0x41700000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6bc578 | 20 |
| expr_41 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x53, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6bc578 | 21 |
| expr_43 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x55, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6bc578 | 22 |
| expr_45 | ExprNode | (unique, 0x10000bdb, 8) (register, 0x4000, 8), (const, 0x160, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6bc578 | 23 |
| expr_47 | ExprNode | (unique, 0x10000be3, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_48 | StmtNode | store | 0x6bc578 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000be3, 8), (const, 0xffffffff, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6bc578 | 25 |
| expr_51 | ExprNode | (unique, 0x10000beb, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6bc578 | 26 |
| expr_53 | ExprNode | (unique, 0x10000bf3, 8) (register, 0x4000, 8), (const, 0x16c, 8) | — | — |
| stmt_54 | StmtNode | store | 0x6bc578 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000bf3, 8), (const, 0x41700000, 4) | — | — |
| stmt_56 | StmtNode | store | 0x6bc57c | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000bfb, 8), (const, 0x3, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6bc57c | 29 |
| expr_59 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x57, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6bc57c | 30 |
| expr_61 | ExprNode | (unique, 0x10000bfb, 8) (register, 0x4000, 8), (const, 0x170, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6bc57c | 31 |
| expr_63 | ExprNode | (unique, 0x10000c03, 8) (register, 0x4000, 8), (const, 0x174, 8) | — | — |
| stmt_64 | StmtNode | store | 0x6bc57c | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000c03, 8), (const, 0x41700000, 4) | — | — |
| stmt_66 | StmtNode | store | 0x6bc580 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x41f00000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6bc580 | 34 |
| expr_69 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x59, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6bc580 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x178, 8) | — | — |
| stmt_72 | StmtNode | store | 0x6bc584 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000c0b, 8), (const, 0xff, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x6bc584 | 37 |
| expr_75 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5c, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6bc584 | 38 |
| expr_77 | ExprNode | (unique, 0x10000c0b, 8) (register, 0x4000, 8), (const, 0x17c, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6bc584 | 39 |
| expr_79 | ExprNode | (unique, 0x10000c13, 8) (register, 0x4000, 8), (const, 0x17d, 8) | — | — |
| stmt_80 | StmtNode | store | 0x6bc584 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000c13, 8), (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | call | 0x6bc588 | 41 |
| expr_83 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x90, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6bc588 | 42 |
| expr_85 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5e, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6bc598 | 43 |
| expr_87 | ExprNode | (unique, 0x1000010b, 8) (register, 0x4000, 8), (const, 0x218, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6bc598 | 44 |
| expr_89 | ExprNode | (unique, 0x10000543, 8) (unique, 0x1000010b, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6bc598 | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000543, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | store | 0x6bc5a8 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x10, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6bc5a8 | 47 |
| expr_95 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x75, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6bc5a8 | 48 |
| expr_97 | ExprNode | (unique, 0x1000011b, 8) (register, 0x4000, 8), (const, 0x180, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6bc5a8 | 49 |
| expr_99 | ExprNode | (unique, 0x10000553, 8) (unique, 0x1000011b, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6bc5a8 | 50 |
| expr_101 | ExprNode | (unique, 0x10000883, 8) (unique, 0x10000553, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6bc5a8 | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000883, 8), (const, 0x4, 8) | — | — |
| stmt_104 | StmtNode | store | 0x6bc5ac | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000563, 8), (unique, 0x1000104f, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6bc5ac | 53 |
| expr_107 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x77, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6bc5ac | 54 |
| expr_109 | ExprNode | (unique, 0x1000009b, 8) (const, 0x0, 8), (const, 0x9330c8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6bc5ac | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x180, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6bc5ac | 56 |
| expr_113 | ExprNode | (unique, 0x10000133, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6bc5ac | 57 |
| expr_115 | ExprNode | (unique, 0x10000563, 8) (unique, 0x10000133, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6bc5ac | 58 |
| expr_117 | ExprNode | (unique, 0x1000104f, 8) (unique, 0x1000009b, 8) | — | — |
| stmt_118 | StmtNode | call | 0x6bc5b0 | 59 |
| expr_119 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x90, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6bc5b0 | 60 |
| expr_121 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x79, 4) | — | — |
| stmt_122 | StmtNode | store | 0x6bc5b4 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x10, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6bc5b4 | 62 |
| expr_125 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7b, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6bc5b4 | 63 |
| expr_127 | ExprNode | (unique, 0x1000013b, 8) (register, 0x4000, 8), (const, 0x218, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6bc5b4 | 64 |
| expr_129 | ExprNode | (unique, 0x1000056b, 8) (unique, 0x1000013b, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6bc5b4 | 65 |
| expr_131 | ExprNode | (unique, 0x10000893, 8) (unique, 0x1000056b, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6bc5b4 | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000893, 8), (const, 0x4, 8) | — | — |
| stmt_134 | StmtNode | store | 0x6bc5c0 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000153, 8), (const, 0x0, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x6bc5c0 | 68 |
| expr_137 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x82, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6bc5c0 | 69 |
| expr_139 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2b0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6bc5c0 | 70 |
| expr_141 | ExprNode | (unique, 0x10000153, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | store | 0x6bc5e4 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000583, 8), (unique, 0x10001057, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6bc5e4 | 72 |
| expr_145 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x9f, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6bc5e4 | 73 |
| expr_147 | ExprNode | (unique, 0x100000a3, 8) (const, 0x0, 8), (const, 0x9330e0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6bc5e4 | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x218, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6bc5e4 | 75 |
| expr_151 | ExprNode | (unique, 0x10000173, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6bc5e4 | 76 |
| expr_153 | ExprNode | (unique, 0x10000583, 8) (unique, 0x10000173, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6bc5e4 | 77 |
| expr_155 | ExprNode | (unique, 0x10001057, 8) (unique, 0x100000a3, 8) | — | — |
| stmt_156 | StmtNode | store | 0x6bc5e8 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000c2b, 8), (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6bc5e8 | 79 |
| expr_159 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa2, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6bc5e8 | 80 |
| expr_161 | ExprNode | (unique, 0x10000c1b, 8) (register, 0x4000, 8), (const, 0x2b0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6bc5e8 | 81 |
| expr_163 | ExprNode | (unique, 0x10000c23, 8) (unique, 0x10000c1b, 8), (const, 0x4, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6bc5e8 | 82 |
| expr_165 | ExprNode | (unique, 0x10000c2b, 8) (unique, 0x10000c23, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6bc5e8 | 83 |
| expr_167 | ExprNode | (unique, 0x10000c33, 8) (register, 0x4000, 8), (const, 0x2b0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6bc5e8 | 84 |
| expr_169 | ExprNode | (unique, 0x10000c3b, 8) (unique, 0x10000c33, 8), (const, 0x4, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6bc5e8 | 85 |
| expr_171 | ExprNode | (unique, 0x10000c43, 8) (unique, 0x10000c3b, 8), (const, 0x4, 8) | — | — |
| stmt_172 | StmtNode | store | 0x6bc5e8 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000c43, 8), (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | store | 0x6bc5ec | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000c5b, 8), (const, 0x0, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x6bc5ec | 88 |
| expr_177 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa6, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6bc5ec | 89 |
| expr_179 | ExprNode | (unique, 0x10000c4b, 8) (register, 0x4000, 8), (const, 0x2b0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6bc5ec | 90 |
| expr_181 | ExprNode | (unique, 0x10000c53, 8) (unique, 0x10000c4b, 8), (const, 0x4, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6bc5ec | 91 |
| expr_183 | ExprNode | (unique, 0x10000c5b, 8) (unique, 0x10000c53, 8), (const, 0x8, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6bc5ec | 92 |
| expr_185 | ExprNode | (unique, 0x10000c63, 8) (register, 0x4000, 8), (const, 0x2b0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6bc5ec | 93 |
| expr_187 | ExprNode | (unique, 0x10000c6b, 8) (unique, 0x10000c63, 8), (const, 0x4, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6bc5ec | 94 |
| expr_189 | ExprNode | (unique, 0x10000c73, 8) (unique, 0x10000c6b, 8), (const, 0x9, 8) | — | — |
| stmt_190 | StmtNode | store | 0x6bc5ec | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000c73, 8), (const, 0x0, 1) | — | — |
| stmt_192 | StmtNode | store | 0x6bc5f0 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x6bc5f0 | 97 |
| expr_195 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xaa, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6bc5f0 | 98 |
| expr_197 | ExprNode | (unique, 0x1000018b, 8) (register, 0x4000, 8), (const, 0x2b0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6bc5f0 | 99 |
| expr_199 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000018b, 8), (const, 0x18, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6bc5f0 | 100 |
| expr_201 | ExprNode | (unique, 0x1000104b, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_202 | StmtNode | store | 0x6bc600 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x6bc600 | 102 |
| expr_205 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xbe, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6bc600 | 103 |
| expr_207 | ExprNode | (unique, 0x100001bb, 8) (register, 0x4000, 8), (const, 0x2b0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6bc600 | 104 |
| expr_209 | ExprNode | (unique, 0x100005bb, 8) (unique, 0x100001bb, 8), (const, 0x4, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6bc600 | 105 |
| expr_211 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005bb, 8), (const, 0x4, 8) | — | — |
| stmt_212 | StmtNode | store | 0x6bc604 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x6bc604 | 107 |
| expr_215 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc1, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6bc604 | 108 |
| expr_217 | ExprNode | (unique, 0x100001cb, 8) (register, 0x4000, 8), (const, 0x2b0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6bc604 | 109 |
| expr_219 | ExprNode | (unique, 0x100005cb, 8) (unique, 0x100001cb, 8), (const, 0x4, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6bc604 | 110 |
| expr_221 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100005cb, 8), (const, 0x8, 8) | — | — |
| stmt_222 | StmtNode | store | 0x6bc608 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001eb, 8), (unique, 0x1000104b, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x6bc608 | 112 |
| expr_225 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc3, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x6bc608 | 113 |
| expr_227 | ExprNode | (unique, 0x100001db, 8) (register, 0x4000, 8), (const, 0x2b0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6bc608 | 114 |
| expr_229 | ExprNode | (unique, 0x100001eb, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6bc608 | 115 |
| expr_231 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001db, 8), (const, 0x4, 8) | — | — |
| stmt_232 | StmtNode | store | 0x6bc60c | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000c93, 8), (const, 0x0, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x6bc60c | 117 |
| expr_235 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc6, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6bc60c | 118 |
| expr_237 | ExprNode | (unique, 0x10000c7b, 8) (register, 0x4000, 8), (const, 0x2d0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6bc60c | 119 |
| expr_239 | ExprNode | (unique, 0x10000c83, 8) (unique, 0x10000c7b, 8), (const, 0x4, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6bc60c | 120 |
| expr_241 | ExprNode | (unique, 0x10000c8b, 8) (unique, 0x10000c83, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6bc60c | 121 |
| expr_243 | ExprNode | (unique, 0x10000c93, 8) (unique, 0x10000c8b, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6bc60c | 122 |
| expr_245 | ExprNode | (unique, 0x10000c9b, 8) (register, 0x4000, 8), (const, 0x2d0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6bc60c | 123 |
| expr_247 | ExprNode | (unique, 0x10000ca3, 8) (unique, 0x10000c9b, 8), (const, 0x4, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6bc60c | 124 |
| expr_249 | ExprNode | (unique, 0x10000cab, 8) (unique, 0x10000ca3, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6bc60c | 125 |
| expr_251 | ExprNode | (unique, 0x10000cb3, 8) (unique, 0x10000cab, 8), (const, 0x4, 8) | — | — |
| stmt_252 | StmtNode | store | 0x6bc60c | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000cb3, 8), (const, 0x0, 4) | — | — |
| stmt_254 | StmtNode | store | 0x6bc610 | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000cd3, 8), (const, 0x0, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x6bc610 | 128 |
| expr_257 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xca, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x6bc610 | 129 |
| expr_259 | ExprNode | (unique, 0x10000cbb, 8) (register, 0x4000, 8), (const, 0x2d0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6bc610 | 130 |
| expr_261 | ExprNode | (unique, 0x10000cc3, 8) (unique, 0x10000cbb, 8), (const, 0x4, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6bc610 | 131 |
| expr_263 | ExprNode | (unique, 0x10000ccb, 8) (unique, 0x10000cc3, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6bc610 | 132 |
| expr_265 | ExprNode | (unique, 0x10000cd3, 8) (unique, 0x10000ccb, 8), (const, 0x8, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6bc610 | 133 |
| expr_267 | ExprNode | (unique, 0x10000cdb, 8) (register, 0x4000, 8), (const, 0x2d0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6bc610 | 134 |
| expr_269 | ExprNode | (unique, 0x10000ce3, 8) (unique, 0x10000cdb, 8), (const, 0x4, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6bc610 | 135 |
| expr_271 | ExprNode | (unique, 0x10000ceb, 8) (unique, 0x10000ce3, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6bc610 | 136 |
| expr_273 | ExprNode | (unique, 0x10000cf3, 8) (unique, 0x10000ceb, 8), (const, 0x9, 8) | — | — |
| stmt_274 | StmtNode | store | 0x6bc610 | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000cf3, 8), (const, 0x0, 1) | — | — |
| stmt_276 | StmtNode | store | 0x6bc614 | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000d13, 8), (const, 0x0, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x6bc614 | 139 |
| expr_279 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xce, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x6bc614 | 140 |
| expr_281 | ExprNode | (unique, 0x10000cfb, 8) (register, 0x4000, 8), (const, 0x2d0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6bc614 | 141 |
| expr_283 | ExprNode | (unique, 0x10000d03, 8) (unique, 0x10000cfb, 8), (const, 0x10, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6bc614 | 142 |
| expr_285 | ExprNode | (unique, 0x10000d0b, 8) (unique, 0x10000d03, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6bc614 | 143 |
| expr_287 | ExprNode | (unique, 0x10000d13, 8) (unique, 0x10000d0b, 8), (const, 0x8, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6bc614 | 144 |
| expr_289 | ExprNode | (unique, 0x10000d1b, 8) (register, 0x4000, 8), (const, 0x2d0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6bc614 | 145 |
| expr_291 | ExprNode | (unique, 0x10000d23, 8) (unique, 0x10000d1b, 8), (const, 0x10, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x6bc614 | 146 |
| expr_293 | ExprNode | (unique, 0x10000d2b, 8) (unique, 0x10000d23, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x6bc614 | 147 |
| expr_295 | ExprNode | (unique, 0x10000d33, 8) (unique, 0x10000d2b, 8), (const, 0x9, 8) | — | — |
| stmt_296 | StmtNode | store | 0x6bc614 | 148 |
| expr_297 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000d33, 8), (const, 0x0, 1) | — | — |
| stmt_298 | StmtNode | store | 0x6bc618 | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000d53, 8), (const, 0x0, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x6bc618 | 150 |
| expr_301 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd1, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x6bc618 | 151 |
| expr_303 | ExprNode | (unique, 0x10000d3b, 8) (register, 0x4000, 8), (const, 0x2d0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x6bc618 | 152 |
| expr_305 | ExprNode | (unique, 0x10000d43, 8) (unique, 0x10000d3b, 8), (const, 0x10, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x6bc618 | 153 |
| expr_307 | ExprNode | (unique, 0x10000d4b, 8) (unique, 0x10000d43, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6bc618 | 154 |
| expr_309 | ExprNode | (unique, 0x10000d53, 8) (unique, 0x10000d4b, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6bc618 | 155 |
| expr_311 | ExprNode | (unique, 0x10000d5b, 8) (register, 0x4000, 8), (const, 0x2d0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x6bc618 | 156 |
| expr_313 | ExprNode | (unique, 0x10000d63, 8) (unique, 0x10000d5b, 8), (const, 0x10, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x6bc618 | 157 |
| expr_315 | ExprNode | (unique, 0x10000d6b, 8) (unique, 0x10000d63, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x6bc618 | 158 |
| expr_317 | ExprNode | (unique, 0x10000d73, 8) (unique, 0x10000d6b, 8), (const, 0x4, 8) | — | — |
| stmt_318 | StmtNode | store | 0x6bc618 | 159 |
| expr_319 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000d73, 8), (const, 0x0, 4) | — | — |
| stmt_320 | StmtNode | store | 0x6bc61c | 160 |
| expr_321 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000243, 8), (const, 0x1, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x6bc61c | 161 |
| expr_323 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd4, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x6bc61c | 162 |
| expr_325 | ExprNode | (unique, 0x10000233, 8) (register, 0x4000, 8), (const, 0x2d0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x6bc61c | 163 |
| expr_327 | ExprNode | (unique, 0x10000243, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x6bc61c | 164 |
| expr_329 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000233, 8), (const, 0x20, 8) | — | — |
| stmt_330 | StmtNode | store | 0x6bc620 | 165 |
| expr_331 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000d93, 8), (const, 0x0, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x6bc620 | 166 |
| expr_333 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd8, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x6bc620 | 167 |
| expr_335 | ExprNode | (unique, 0x10000d7b, 8) (register, 0x4000, 8), (const, 0x2d0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x6bc620 | 168 |
| expr_337 | ExprNode | (unique, 0x10000d83, 8) (unique, 0x10000d7b, 8), (const, 0x20, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x6bc620 | 169 |
| expr_339 | ExprNode | (unique, 0x10000d8b, 8) (unique, 0x10000d83, 8), (const, 0x4, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x6bc620 | 170 |
| expr_341 | ExprNode | (unique, 0x10000d93, 8) (unique, 0x10000d8b, 8), (const, 0x8, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x6bc620 | 171 |
| expr_343 | ExprNode | (unique, 0x10000d9b, 8) (register, 0x4000, 8), (const, 0x2d0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x6bc620 | 172 |
| expr_345 | ExprNode | (unique, 0x10000da3, 8) (unique, 0x10000d9b, 8), (const, 0x20, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x6bc620 | 173 |
| expr_347 | ExprNode | (unique, 0x10000dab, 8) (unique, 0x10000da3, 8), (const, 0x4, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x6bc620 | 174 |
| expr_349 | ExprNode | (unique, 0x10000db3, 8) (unique, 0x10000dab, 8), (const, 0x9, 8) | — | — |
| stmt_350 | StmtNode | store | 0x6bc620 | 175 |
| expr_351 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000db3, 8), (const, 0x0, 1) | — | — |
| stmt_352 | StmtNode | store | 0x6bc624 | 176 |
| expr_353 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000dd3, 8), (const, 0x0, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x6bc624 | 177 |
| expr_355 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xdb, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x6bc624 | 178 |
| expr_357 | ExprNode | (unique, 0x10000dbb, 8) (register, 0x4000, 8), (const, 0x2d0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x6bc624 | 179 |
| expr_359 | ExprNode | (unique, 0x10000dc3, 8) (unique, 0x10000dbb, 8), (const, 0x20, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x6bc624 | 180 |
| expr_361 | ExprNode | (unique, 0x10000dcb, 8) (unique, 0x10000dc3, 8), (const, 0x4, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x6bc624 | 181 |
| expr_363 | ExprNode | (unique, 0x10000dd3, 8) (unique, 0x10000dcb, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x6bc624 | 182 |
| expr_365 | ExprNode | (unique, 0x10000ddb, 8) (register, 0x4000, 8), (const, 0x2d0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x6bc624 | 183 |
| expr_367 | ExprNode | (unique, 0x10000de3, 8) (unique, 0x10000ddb, 8), (const, 0x20, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x6bc624 | 184 |
| expr_369 | ExprNode | (unique, 0x10000deb, 8) (unique, 0x10000de3, 8), (const, 0x4, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x6bc624 | 185 |
| expr_371 | ExprNode | (unique, 0x10000df3, 8) (unique, 0x10000deb, 8), (const, 0x4, 8) | — | — |
| stmt_372 | StmtNode | store | 0x6bc624 | 186 |
| expr_373 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000df3, 8), (const, 0x0, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x6bc634 | 187 |
| expr_375 | ExprNode | (unique, 0x1000025b, 8) (register, 0x4000, 8), (const, 0x2d0, 8) | — | — |
| stmt_376 | StmtNode | store | 0x6bc63c | 188 |
| expr_377 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x41c80000, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x6bc63c | 189 |
| expr_379 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xed, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x6bc63c | 190 |
| expr_381 | ExprNode | (unique, 0x1000026b, 8) (register, 0x4000, 8), (const, 0x2d0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x6bc63c | 191 |
| expr_383 | ExprNode | (unique, 0x10000633, 8) (unique, 0x1000026b, 8), (const, 0x20, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x6bc63c | 192 |
| expr_385 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000633, 8), (const, 0xc0, 8) | — | — |
| stmt_386 | StmtNode | store | 0x6bc640 | 193 |
| expr_387 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000003e, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | store | 0x6bc640 | 194 |
| expr_389 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | store | 0x6bc640 | 195 |
| expr_391 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000046, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | store | 0x6bc640 | 196 |
| expr_393 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x6bc640 | 197 |
| expr_395 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1bc, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x6bc640 | 198 |
| expr_397 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1bd, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x6bc640 | 199 |
| expr_399 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1bf, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x6bc640 | 200 |
| expr_401 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1c0, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x6bc640 | 201 |
| expr_403 | ExprNode | (unique, 0x1000027b, 8) (register, 0x4000, 8), (const, 0x2d0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x6bc640 | 202 |
| expr_405 | ExprNode | (unique, 0x1000028b, 8) (register, 0x4000, 8), (const, 0x2d0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x6bc640 | 203 |
| expr_407 | ExprNode | (unique, 0x1000029b, 8) (register, 0x4000, 8), (const, 0x2d0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x6bc640 | 204 |
| expr_409 | ExprNode | (unique, 0x100002ab, 8) (register, 0x4000, 8), (const, 0x2d0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x6bc640 | 205 |
| expr_411 | ExprNode | (unique, 0x10000643, 8) (unique, 0x1000027b, 8), (const, 0x20, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x6bc640 | 206 |
| expr_413 | ExprNode | (unique, 0x10000653, 8) (unique, 0x1000028b, 8), (const, 0x20, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x6bc640 | 207 |
| expr_415 | ExprNode | (unique, 0x10000663, 8) (unique, 0x1000029b, 8), (const, 0x20, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x6bc640 | 208 |
| expr_417 | ExprNode | (unique, 0x10000673, 8) (unique, 0x100002ab, 8), (const, 0x20, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x6bc640 | 209 |
| expr_419 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000643, 8), (const, 0x10, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x6bc640 | 210 |
| expr_421 | ExprNode | (unique, 0x282300, 8) (unique, 0x10000653, 8), (const, 0x20, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x6bc640 | 211 |
| expr_423 | ExprNode | (unique, 0x1000003e, 8) (unique, 0x10000663, 8), (const, 0x18, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x6bc640 | 212 |
| expr_425 | ExprNode | (unique, 0x10000923, 8) (unique, 0x10000673, 8), (const, 0x20, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x6bc640 | 213 |
| expr_427 | ExprNode | (unique, 0x10000046, 8) (unique, 0x10000923, 8), (const, 0x1, 8), (const, 0x8... | — | — |
| stmt_428 | StmtNode | store | 0x6bc644 | 214 |
| expr_429 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000004e, 8), (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | store | 0x6bc644 | 215 |
| expr_431 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | store | 0x6bc644 | 216 |
| expr_433 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000056, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | store | 0x6bc644 | 217 |
| expr_435 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x6bc644 | 218 |
| expr_437 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1c2, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x6bc644 | 219 |
| expr_439 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1c3, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x6bc644 | 220 |
| expr_441 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1c5, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x6bc644 | 221 |
| expr_443 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1c6, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x6bc644 | 222 |
| expr_445 | ExprNode | (unique, 0x100002bb, 8) (register, 0x4000, 8), (const, 0x2d0, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x6bc644 | 223 |
| expr_447 | ExprNode | (unique, 0x100002cb, 8) (register, 0x4000, 8), (const, 0x2d0, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x6bc644 | 224 |
| expr_449 | ExprNode | (unique, 0x100002db, 8) (register, 0x4000, 8), (const, 0x2d0, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x6bc644 | 225 |
| expr_451 | ExprNode | (unique, 0x100002eb, 8) (register, 0x4000, 8), (const, 0x2d0, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x6bc644 | 226 |
| expr_453 | ExprNode | (unique, 0x10000683, 8) (unique, 0x100002bb, 8), (const, 0x20, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x6bc644 | 227 |
| expr_455 | ExprNode | (unique, 0x10000693, 8) (unique, 0x100002cb, 8), (const, 0x20, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x6bc644 | 228 |
| expr_457 | ExprNode | (unique, 0x100006a3, 8) (unique, 0x100002db, 8), (const, 0x20, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x6bc644 | 229 |
| expr_459 | ExprNode | (unique, 0x100006b3, 8) (unique, 0x100002eb, 8), (const, 0x20, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x6bc644 | 230 |
| expr_461 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000683, 8), (const, 0x70, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x6bc644 | 231 |
| expr_463 | ExprNode | (unique, 0x1000093b, 8) (unique, 0x10000693, 8), (const, 0x70, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x6bc644 | 232 |
| expr_465 | ExprNode | (unique, 0x1000094b, 8) (unique, 0x100006a3, 8), (const, 0x70, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x6bc644 | 233 |
| expr_467 | ExprNode | (unique, 0x1000095b, 8) (unique, 0x100006b3, 8), (const, 0x70, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x6bc644 | 234 |
| expr_469 | ExprNode | (unique, 0x282300, 8) (unique, 0x1000093b, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x6bc644 | 235 |
| expr_471 | ExprNode | (unique, 0x1000004e, 8) (unique, 0x1000094b, 8), (const, 0x1, 8), (const, 0x8... | — | — |
| stmt_472 | StmtNode | assignment | 0x6bc644 | 236 |
| expr_473 | ExprNode | (unique, 0x10000056, 8) (unique, 0x1000095b, 8), (const, 0x3, 8), (const, 0x8... | — | — |
| stmt_474 | StmtNode | store | 0x6bc648 | 237 |
| expr_475 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000e0b, 8), (const, 0x41c80000, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x6bc648 | 238 |
| expr_477 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf7, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x6bc648 | 239 |
| expr_479 | ExprNode | (unique, 0x10000dfb, 8) (unique, 0x1000025b, 8), (const, 0x20, 8) | — | — |
| stmt_480 | StmtNode | assignment | 0x6bc648 | 240 |
| expr_481 | ExprNode | (unique, 0x10000e03, 8) (unique, 0x10000dfb, 8), (const, 0xc0, 8) | — | — |
| stmt_482 | StmtNode | assignment | 0x6bc648 | 241 |
| expr_483 | ExprNode | (unique, 0x10000e0b, 8) (unique, 0x10000e03, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_484 | StmtNode | assignment | 0x6bc648 | 242 |
| expr_485 | ExprNode | (unique, 0x10000e13, 8) (unique, 0x1000025b, 8), (const, 0x20, 8) | — | — |
| stmt_486 | StmtNode | assignment | 0x6bc648 | 243 |
| expr_487 | ExprNode | (unique, 0x10000e1b, 8) (unique, 0x10000e13, 8), (const, 0xc0, 8) | — | — |
| stmt_488 | StmtNode | assignment | 0x6bc648 | 244 |
| expr_489 | ExprNode | (unique, 0x10000e23, 8) (unique, 0x10000e1b, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_490 | StmtNode | store | 0x6bc648 | 245 |
| expr_491 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000e23, 8), (const, 0x41c80000, 4) | — | — |
| stmt_492 | StmtNode | assignment | 0x6bc64c | 246 |
| expr_493 | ExprNode | (unique, 0x100002fb, 8) (register, 0x4000, 8), (const, 0x2d0, 8) | — | — |
| stmt_494 | StmtNode | store | 0x6bc650 | 247 |
| expr_495 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x41c80000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6bc528 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 1 | 0x6bc52c | *((unique, 0x100000b3, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000b3, 8), (register, 0x4008, 8) | exact |
| 2 | 0x6bc52c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x20, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x20, 4) | inferred |
| 3 | 0x6bc52c | (unique, 0x100000b3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6bc530 | (ram, 0x32d6b0, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x32d6b0, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 5 | 0x6bc530 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x22, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x22, 4) | inferred |
| 6 | 0x6bc534 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 7 | 0x6bc53c | (ram, 0x31ead0, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31ead0, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 8 | 0x6bc53c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2c, 4) | inferred |
| 9 | 0x6bc540 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xc8, 8) | inferred |
| 10 | 0x6bc548 | (ram, 0x327ed0, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x327ed0, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 11 | 0x6bc548 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x36, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x36, 4) | inferred |
| 12 | 0x6bc568 | (unique, 0x100000cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x180, 8)) | (unique, 0x100000cb, 8) | (register, 0x4000, 8), (const, 0x180, 8) | inferred |
| 13 | 0x6bc568 | (unique, 0x10000533, 8) = ptrsub((unique, 0x100000cb, 8), (const, 0x0, 8)) | (unique, 0x10000533, 8) | (unique, 0x100000cb, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6bc568 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000533, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000533, 8), (const, 0x8, 8) | inferred |
| 15 | 0x6bc574 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 16 | 0x6bc574 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4f, 4) | inferred |
| 17 | 0x6bc574 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x17e, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x17e, 8) | inferred |
| 18 | 0x6bc578 | *((unique, 0x10000bdb, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000bdb, 8), (const, 0xffffffff, 4) | exact |
| 19 | 0x6bc578 | *((unique, 0x10000beb, 8)) = (const, 0x41700000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000beb, 8), (const, 0x41700000, 4) | exact |
| 20 | 0x6bc578 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x53, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x53, 4) | inferred |
| 21 | 0x6bc578 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x55, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x55, 4) | inferred |
| 22 | 0x6bc578 | (unique, 0x10000bdb, 8) = ptrsub((register, 0x4000, 8), (const, 0x160, 8)) | (unique, 0x10000bdb, 8) | (register, 0x4000, 8), (const, 0x160, 8) | inferred |
| 23 | 0x6bc578 | (unique, 0x10000be3, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0x10000be3, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 24 | 0x6bc578 | *((unique, 0x10000be3, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x10000be3, 8), (const, 0xffffffff, 4) | exact |
| 25 | 0x6bc578 | (unique, 0x10000beb, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0x10000beb, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 26 | 0x6bc578 | (unique, 0x10000bf3, 8) = ptrsub((register, 0x4000, 8), (const, 0x16c, 8)) | (unique, 0x10000bf3, 8) | (register, 0x4000, 8), (const, 0x16c, 8) | inferred |
| 27 | 0x6bc578 | *((unique, 0x10000bf3, 8)) = (const, 0x41700000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000bf3, 8), (const, 0x41700000, 4) | exact |
| 28 | 0x6bc57c | *((unique, 0x10000bfb, 8)) = (const, 0x3, 4) |  | (const, 0x1b1, 4), (unique, 0x10000bfb, 8), (const, 0x3, 4) | exact |
| 29 | 0x6bc57c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x57, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x57, 4) | inferred |
| 30 | 0x6bc57c | (unique, 0x10000bfb, 8) = ptrsub((register, 0x4000, 8), (const, 0x170, 8)) | (unique, 0x10000bfb, 8) | (register, 0x4000, 8), (const, 0x170, 8) | inferred |
| 31 | 0x6bc57c | (unique, 0x10000c03, 8) = ptrsub((register, 0x4000, 8), (const, 0x174, 8)) | (unique, 0x10000c03, 8) | (register, 0x4000, 8), (const, 0x174, 8) | inferred |
| 32 | 0x6bc57c | *((unique, 0x10000c03, 8)) = (const, 0x41700000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000c03, 8), (const, 0x41700000, 4) | exact |
| 33 | 0x6bc580 | *((unique, 0xc000, 8)) = (const, 0x41f00000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x41f00000, 4) | exact |
| 34 | 0x6bc580 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x59, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x59, 4) | inferred |
| 35 | 0x6bc580 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x178, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x178, 8) | inferred |
| 36 | 0x6bc584 | *((unique, 0x10000c0b, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0x10000c0b, 8), (const, 0xff, 1) | exact |
| 37 | 0x6bc584 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5c, 4) | inferred |
| 38 | 0x6bc584 | (unique, 0x10000c0b, 8) = ptrsub((register, 0x4000, 8), (const, 0x17c, 8)) | (unique, 0x10000c0b, 8) | (register, 0x4000, 8), (const, 0x17c, 8) | inferred |
| 39 | 0x6bc584 | (unique, 0x10000c13, 8) = ptrsub((register, 0x4000, 8), (const, 0x17d, 8)) | (unique, 0x10000c13, 8) | (register, 0x4000, 8), (const, 0x17d, 8) | inferred |
| 40 | 0x6bc584 | *((unique, 0x10000c13, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000c13, 8), (const, 0x0, 1) | exact |
| 41 | 0x6bc588 | (ram, 0x31fff0, 8)((unique, 0x23700, 8), (const, 0x0, 4), (const, 0x90, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, ... | inferred |
| 42 | 0x6bc588 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5e, 4) | inferred |
| 43 | 0x6bc598 | (unique, 0x1000010b, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0x1000010b, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 44 | 0x6bc598 | (unique, 0x10000543, 8) = ptrsub((unique, 0x1000010b, 8), (const, 0x0, 8)) | (unique, 0x10000543, 8) | (unique, 0x1000010b, 8), (const, 0x0, 8) | inferred |
| 45 | 0x6bc598 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000543, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000543, 8), (const, 0x8, 8) | inferred |
| 46 | 0x6bc5a8 | *((unique, 0xc000, 8)) = (const, 0x10, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x10, 4) | exact |
| 47 | 0x6bc5a8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x75, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x75, 4) | inferred |
| 48 | 0x6bc5a8 | (unique, 0x1000011b, 8) = ptrsub((register, 0x4000, 8), (const, 0x180, 8)) | (unique, 0x1000011b, 8) | (register, 0x4000, 8), (const, 0x180, 8) | inferred |
| 49 | 0x6bc5a8 | (unique, 0x10000553, 8) = ptrsub((unique, 0x1000011b, 8), (const, 0x0, 8)) | (unique, 0x10000553, 8) | (unique, 0x1000011b, 8), (const, 0x0, 8) | inferred |
| 50 | 0x6bc5a8 | (unique, 0x10000883, 8) = ptrsub((unique, 0x10000553, 8), (const, 0x8, 8)) | (unique, 0x10000883, 8) | (unique, 0x10000553, 8), (const, 0x8, 8) | inferred |
| 51 | 0x6bc5a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000883, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000883, 8), (const, 0x4, 8) | inferred |
| 52 | 0x6bc5ac | *((unique, 0x10000563, 8)) = (unique, 0x1000104f, 8) |  | (const, 0x1b1, 4), (unique, 0x10000563, 8), (unique, 0x1000104f, 8) | exact |
| 53 | 0x6bc5ac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x77, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x77, 4) | inferred |
| 54 | 0x6bc5ac | (unique, 0x1000009b, 8) = ptrsub((const, 0x0, 8), (const, 0x9330c8, 8)) | (unique, 0x1000009b, 8) | (const, 0x0, 8), (const, 0x9330c8, 8) | inferred |
| 55 | 0x6bc5ac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x180, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x180, 8) | inferred |
| 56 | 0x6bc5ac | (unique, 0x10000133, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000133, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 57 | 0x6bc5ac | (unique, 0x10000563, 8) = ptrsub((unique, 0x10000133, 8), (const, 0x0, 8)) | (unique, 0x10000563, 8) | (unique, 0x10000133, 8), (const, 0x0, 8) | inferred |
| 58 | 0x6bc5ac | (unique, 0x1000104f, 8) = cast((unique, 0x1000009b, 8)) | (unique, 0x1000104f, 8) | (unique, 0x1000009b, 8) | inferred |
| 59 | 0x6bc5b0 | (ram, 0x31fff0, 8)((unique, 0x23700, 8), (const, 0x0, 4), (const, 0x90, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, ... | inferred |
| 60 | 0x6bc5b0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x79, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x79, 4) | inferred |
| 61 | 0x6bc5b4 | *((unique, 0xc000, 8)) = (const, 0x10, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x10, 4) | exact |
| 62 | 0x6bc5b4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7b, 4) | inferred |
| 63 | 0x6bc5b4 | (unique, 0x1000013b, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0x1000013b, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 64 | 0x6bc5b4 | (unique, 0x1000056b, 8) = ptrsub((unique, 0x1000013b, 8), (const, 0x0, 8)) | (unique, 0x1000056b, 8) | (unique, 0x1000013b, 8), (const, 0x0, 8) | inferred |
| 65 | 0x6bc5b4 | (unique, 0x10000893, 8) = ptrsub((unique, 0x1000056b, 8), (const, 0x8, 8)) | (unique, 0x10000893, 8) | (unique, 0x1000056b, 8), (const, 0x8, 8) | inferred |
| 66 | 0x6bc5b4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000893, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000893, 8), (const, 0x4, 8) | inferred |
| 67 | 0x6bc5c0 | *((unique, 0x10000153, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000153, 8), (const, 0x0, 1) | exact |
| 68 | 0x6bc5c0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x82, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x82, 4) | inferred |
| 69 | 0x6bc5c0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2b0, 8) | inferred |
| 70 | 0x6bc5c0 | (unique, 0x10000153, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000153, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 71 | 0x6bc5e4 | *((unique, 0x10000583, 8)) = (unique, 0x10001057, 8) |  | (const, 0x1b1, 4), (unique, 0x10000583, 8), (unique, 0x10001057, 8) | exact |
| 72 | 0x6bc5e4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9f, 4) | inferred |
| 73 | 0x6bc5e4 | (unique, 0x100000a3, 8) = ptrsub((const, 0x0, 8), (const, 0x9330e0, 8)) | (unique, 0x100000a3, 8) | (const, 0x0, 8), (const, 0x9330e0, 8) | inferred |
| 74 | 0x6bc5e4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x218, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x218, 8) | inferred |
| 75 | 0x6bc5e4 | (unique, 0x10000173, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000173, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 76 | 0x6bc5e4 | (unique, 0x10000583, 8) = ptrsub((unique, 0x10000173, 8), (const, 0x0, 8)) | (unique, 0x10000583, 8) | (unique, 0x10000173, 8), (const, 0x0, 8) | inferred |
| 77 | 0x6bc5e4 | (unique, 0x10001057, 8) = cast((unique, 0x100000a3, 8)) | (unique, 0x10001057, 8) | (unique, 0x100000a3, 8) | inferred |
| 78 | 0x6bc5e8 | *((unique, 0x10000c2b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000c2b, 8), (const, 0x0, 4) | exact |
| 79 | 0x6bc5e8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa2, 4) | inferred |
| 80 | 0x6bc5e8 | (unique, 0x10000c1b, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b0, 8)) | (unique, 0x10000c1b, 8) | (register, 0x4000, 8), (const, 0x2b0, 8) | inferred |
| 81 | 0x6bc5e8 | (unique, 0x10000c23, 8) = ptrsub((unique, 0x10000c1b, 8), (const, 0x4, 8)) | (unique, 0x10000c23, 8) | (unique, 0x10000c1b, 8), (const, 0x4, 8) | inferred |
| 82 | 0x6bc5e8 | (unique, 0x10000c2b, 8) = ptrsub((unique, 0x10000c23, 8), (const, 0x0, 8)) | (unique, 0x10000c2b, 8) | (unique, 0x10000c23, 8), (const, 0x0, 8) | inferred |
| 83 | 0x6bc5e8 | (unique, 0x10000c33, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b0, 8)) | (unique, 0x10000c33, 8) | (register, 0x4000, 8), (const, 0x2b0, 8) | inferred |
| 84 | 0x6bc5e8 | (unique, 0x10000c3b, 8) = ptrsub((unique, 0x10000c33, 8), (const, 0x4, 8)) | (unique, 0x10000c3b, 8) | (unique, 0x10000c33, 8), (const, 0x4, 8) | inferred |
| 85 | 0x6bc5e8 | (unique, 0x10000c43, 8) = ptrsub((unique, 0x10000c3b, 8), (const, 0x4, 8)) | (unique, 0x10000c43, 8) | (unique, 0x10000c3b, 8), (const, 0x4, 8) | inferred |
| 86 | 0x6bc5e8 | *((unique, 0x10000c43, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000c43, 8), (const, 0x0, 4) | exact |
| 87 | 0x6bc5ec | *((unique, 0x10000c5b, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000c5b, 8), (const, 0x0, 1) | exact |
| 88 | 0x6bc5ec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa6, 4) | inferred |
| 89 | 0x6bc5ec | (unique, 0x10000c4b, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b0, 8)) | (unique, 0x10000c4b, 8) | (register, 0x4000, 8), (const, 0x2b0, 8) | inferred |
| 90 | 0x6bc5ec | (unique, 0x10000c53, 8) = ptrsub((unique, 0x10000c4b, 8), (const, 0x4, 8)) | (unique, 0x10000c53, 8) | (unique, 0x10000c4b, 8), (const, 0x4, 8) | inferred |
| 91 | 0x6bc5ec | (unique, 0x10000c5b, 8) = ptrsub((unique, 0x10000c53, 8), (const, 0x8, 8)) | (unique, 0x10000c5b, 8) | (unique, 0x10000c53, 8), (const, 0x8, 8) | inferred |
| 92 | 0x6bc5ec | (unique, 0x10000c63, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b0, 8)) | (unique, 0x10000c63, 8) | (register, 0x4000, 8), (const, 0x2b0, 8) | inferred |
| 93 | 0x6bc5ec | (unique, 0x10000c6b, 8) = ptrsub((unique, 0x10000c63, 8), (const, 0x4, 8)) | (unique, 0x10000c6b, 8) | (unique, 0x10000c63, 8), (const, 0x4, 8) | inferred |
| 94 | 0x6bc5ec | (unique, 0x10000c73, 8) = ptrsub((unique, 0x10000c6b, 8), (const, 0x9, 8)) | (unique, 0x10000c73, 8) | (unique, 0x10000c6b, 8), (const, 0x9, 8) | inferred |
| 95 | 0x6bc5ec | *((unique, 0x10000c73, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000c73, 8), (const, 0x0, 1) | exact |
| 96 | 0x6bc5f0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 97 | 0x6bc5f0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xaa, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xaa, 4) | inferred |
| 98 | 0x6bc5f0 | (unique, 0x1000018b, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b0, 8)) | (unique, 0x1000018b, 8) | (register, 0x4000, 8), (const, 0x2b0, 8) | inferred |
| 99 | 0x6bc5f0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000018b, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000018b, 8), (const, 0x18, 8) | inferred |
| 100 | 0x6bc5f0 | (unique, 0x1000104b, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x1000104b, 4) | (ram, 0xcdc558, 4) | inferred |
| 101 | 0x6bc600 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 102 | 0x6bc600 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xbe, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xbe, 4) | inferred |
| 103 | 0x6bc600 | (unique, 0x100001bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b0, 8)) | (unique, 0x100001bb, 8) | (register, 0x4000, 8), (const, 0x2b0, 8) | inferred |
| 104 | 0x6bc600 | (unique, 0x100005bb, 8) = ptrsub((unique, 0x100001bb, 8), (const, 0x4, 8)) | (unique, 0x100005bb, 8) | (unique, 0x100001bb, 8), (const, 0x4, 8) | inferred |
| 105 | 0x6bc600 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005bb, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100005bb, 8), (const, 0x4, 8) | inferred |
| 106 | 0x6bc604 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 107 | 0x6bc604 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc1, 4) | inferred |
| 108 | 0x6bc604 | (unique, 0x100001cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b0, 8)) | (unique, 0x100001cb, 8) | (register, 0x4000, 8), (const, 0x2b0, 8) | inferred |
| 109 | 0x6bc604 | (unique, 0x100005cb, 8) = ptrsub((unique, 0x100001cb, 8), (const, 0x4, 8)) | (unique, 0x100005cb, 8) | (unique, 0x100001cb, 8), (const, 0x4, 8) | inferred |
| 110 | 0x6bc604 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100005cb, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005cb, 8), (const, 0x8, 8) | inferred |
| 111 | 0x6bc608 | *((unique, 0x100001eb, 8)) = (unique, 0x1000104b, 4) |  | (const, 0x1b1, 4), (unique, 0x100001eb, 8), (unique, 0x1000104b, 4) | exact |
| 112 | 0x6bc608 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc3, 4) | inferred |
| 113 | 0x6bc608 | (unique, 0x100001db, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b0, 8)) | (unique, 0x100001db, 8) | (register, 0x4000, 8), (const, 0x2b0, 8) | inferred |
| 114 | 0x6bc608 | (unique, 0x100001eb, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001eb, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 115 | 0x6bc608 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001db, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001db, 8), (const, 0x4, 8) | inferred |
| 116 | 0x6bc60c | *((unique, 0x10000c93, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000c93, 8), (const, 0x0, 4) | exact |
| 117 | 0x6bc60c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc6, 4) | inferred |
| 118 | 0x6bc60c | (unique, 0x10000c7b, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d0, 8)) | (unique, 0x10000c7b, 8) | (register, 0x4000, 8), (const, 0x2d0, 8) | inferred |
| 119 | 0x6bc60c | (unique, 0x10000c83, 8) = ptrsub((unique, 0x10000c7b, 8), (const, 0x4, 8)) | (unique, 0x10000c83, 8) | (unique, 0x10000c7b, 8), (const, 0x4, 8) | inferred |
| 120 | 0x6bc60c | (unique, 0x10000c8b, 8) = ptrsub((unique, 0x10000c83, 8), (const, 0x0, 8)) | (unique, 0x10000c8b, 8) | (unique, 0x10000c83, 8), (const, 0x0, 8) | inferred |
| 121 | 0x6bc60c | (unique, 0x10000c93, 8) = ptrsub((unique, 0x10000c8b, 8), (const, 0x0, 8)) | (unique, 0x10000c93, 8) | (unique, 0x10000c8b, 8), (const, 0x0, 8) | inferred |
| 122 | 0x6bc60c | (unique, 0x10000c9b, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d0, 8)) | (unique, 0x10000c9b, 8) | (register, 0x4000, 8), (const, 0x2d0, 8) | inferred |
| 123 | 0x6bc60c | (unique, 0x10000ca3, 8) = ptrsub((unique, 0x10000c9b, 8), (const, 0x4, 8)) | (unique, 0x10000ca3, 8) | (unique, 0x10000c9b, 8), (const, 0x4, 8) | inferred |
| 124 | 0x6bc60c | (unique, 0x10000cab, 8) = ptrsub((unique, 0x10000ca3, 8), (const, 0x0, 8)) | (unique, 0x10000cab, 8) | (unique, 0x10000ca3, 8), (const, 0x0, 8) | inferred |
| 125 | 0x6bc60c | (unique, 0x10000cb3, 8) = ptrsub((unique, 0x10000cab, 8), (const, 0x4, 8)) | (unique, 0x10000cb3, 8) | (unique, 0x10000cab, 8), (const, 0x4, 8) | inferred |
| 126 | 0x6bc60c | *((unique, 0x10000cb3, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000cb3, 8), (const, 0x0, 4) | exact |
| 127 | 0x6bc610 | *((unique, 0x10000cd3, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000cd3, 8), (const, 0x0, 1) | exact |
| 128 | 0x6bc610 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xca, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xca, 4) | inferred |
| 129 | 0x6bc610 | (unique, 0x10000cbb, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d0, 8)) | (unique, 0x10000cbb, 8) | (register, 0x4000, 8), (const, 0x2d0, 8) | inferred |
| 130 | 0x6bc610 | (unique, 0x10000cc3, 8) = ptrsub((unique, 0x10000cbb, 8), (const, 0x4, 8)) | (unique, 0x10000cc3, 8) | (unique, 0x10000cbb, 8), (const, 0x4, 8) | inferred |
| 131 | 0x6bc610 | (unique, 0x10000ccb, 8) = ptrsub((unique, 0x10000cc3, 8), (const, 0x0, 8)) | (unique, 0x10000ccb, 8) | (unique, 0x10000cc3, 8), (const, 0x0, 8) | inferred |
| 132 | 0x6bc610 | (unique, 0x10000cd3, 8) = ptrsub((unique, 0x10000ccb, 8), (const, 0x8, 8)) | (unique, 0x10000cd3, 8) | (unique, 0x10000ccb, 8), (const, 0x8, 8) | inferred |
| 133 | 0x6bc610 | (unique, 0x10000cdb, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d0, 8)) | (unique, 0x10000cdb, 8) | (register, 0x4000, 8), (const, 0x2d0, 8) | inferred |
| 134 | 0x6bc610 | (unique, 0x10000ce3, 8) = ptrsub((unique, 0x10000cdb, 8), (const, 0x4, 8)) | (unique, 0x10000ce3, 8) | (unique, 0x10000cdb, 8), (const, 0x4, 8) | inferred |
| 135 | 0x6bc610 | (unique, 0x10000ceb, 8) = ptrsub((unique, 0x10000ce3, 8), (const, 0x0, 8)) | (unique, 0x10000ceb, 8) | (unique, 0x10000ce3, 8), (const, 0x0, 8) | inferred |
| 136 | 0x6bc610 | (unique, 0x10000cf3, 8) = ptrsub((unique, 0x10000ceb, 8), (const, 0x9, 8)) | (unique, 0x10000cf3, 8) | (unique, 0x10000ceb, 8), (const, 0x9, 8) | inferred |
| 137 | 0x6bc610 | *((unique, 0x10000cf3, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000cf3, 8), (const, 0x0, 1) | exact |
| 138 | 0x6bc614 | *((unique, 0x10000d13, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000d13, 8), (const, 0x0, 1) | exact |
| 139 | 0x6bc614 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xce, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xce, 4) | inferred |
| 140 | 0x6bc614 | (unique, 0x10000cfb, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d0, 8)) | (unique, 0x10000cfb, 8) | (register, 0x4000, 8), (const, 0x2d0, 8) | inferred |
| 141 | 0x6bc614 | (unique, 0x10000d03, 8) = ptrsub((unique, 0x10000cfb, 8), (const, 0x10, 8)) | (unique, 0x10000d03, 8) | (unique, 0x10000cfb, 8), (const, 0x10, 8) | inferred |
| 142 | 0x6bc614 | (unique, 0x10000d0b, 8) = ptrsub((unique, 0x10000d03, 8), (const, 0x0, 8)) | (unique, 0x10000d0b, 8) | (unique, 0x10000d03, 8), (const, 0x0, 8) | inferred |
| 143 | 0x6bc614 | (unique, 0x10000d13, 8) = ptrsub((unique, 0x10000d0b, 8), (const, 0x8, 8)) | (unique, 0x10000d13, 8) | (unique, 0x10000d0b, 8), (const, 0x8, 8) | inferred |
| 144 | 0x6bc614 | (unique, 0x10000d1b, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d0, 8)) | (unique, 0x10000d1b, 8) | (register, 0x4000, 8), (const, 0x2d0, 8) | inferred |
| 145 | 0x6bc614 | (unique, 0x10000d23, 8) = ptrsub((unique, 0x10000d1b, 8), (const, 0x10, 8)) | (unique, 0x10000d23, 8) | (unique, 0x10000d1b, 8), (const, 0x10, 8) | inferred |
| 146 | 0x6bc614 | (unique, 0x10000d2b, 8) = ptrsub((unique, 0x10000d23, 8), (const, 0x0, 8)) | (unique, 0x10000d2b, 8) | (unique, 0x10000d23, 8), (const, 0x0, 8) | inferred |
| 147 | 0x6bc614 | (unique, 0x10000d33, 8) = ptrsub((unique, 0x10000d2b, 8), (const, 0x9, 8)) | (unique, 0x10000d33, 8) | (unique, 0x10000d2b, 8), (const, 0x9, 8) | inferred |
| 148 | 0x6bc614 | *((unique, 0x10000d33, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000d33, 8), (const, 0x0, 1) | exact |
| 149 | 0x6bc618 | *((unique, 0x10000d53, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000d53, 8), (const, 0x0, 4) | exact |
| 150 | 0x6bc618 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd1, 4) | inferred |
| 151 | 0x6bc618 | (unique, 0x10000d3b, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d0, 8)) | (unique, 0x10000d3b, 8) | (register, 0x4000, 8), (const, 0x2d0, 8) | inferred |
| 152 | 0x6bc618 | (unique, 0x10000d43, 8) = ptrsub((unique, 0x10000d3b, 8), (const, 0x10, 8)) | (unique, 0x10000d43, 8) | (unique, 0x10000d3b, 8), (const, 0x10, 8) | inferred |
| 153 | 0x6bc618 | (unique, 0x10000d4b, 8) = ptrsub((unique, 0x10000d43, 8), (const, 0x0, 8)) | (unique, 0x10000d4b, 8) | (unique, 0x10000d43, 8), (const, 0x0, 8) | inferred |
| 154 | 0x6bc618 | (unique, 0x10000d53, 8) = ptrsub((unique, 0x10000d4b, 8), (const, 0x0, 8)) | (unique, 0x10000d53, 8) | (unique, 0x10000d4b, 8), (const, 0x0, 8) | inferred |
| 155 | 0x6bc618 | (unique, 0x10000d5b, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d0, 8)) | (unique, 0x10000d5b, 8) | (register, 0x4000, 8), (const, 0x2d0, 8) | inferred |
| 156 | 0x6bc618 | (unique, 0x10000d63, 8) = ptrsub((unique, 0x10000d5b, 8), (const, 0x10, 8)) | (unique, 0x10000d63, 8) | (unique, 0x10000d5b, 8), (const, 0x10, 8) | inferred |
| 157 | 0x6bc618 | (unique, 0x10000d6b, 8) = ptrsub((unique, 0x10000d63, 8), (const, 0x0, 8)) | (unique, 0x10000d6b, 8) | (unique, 0x10000d63, 8), (const, 0x0, 8) | inferred |
| 158 | 0x6bc618 | (unique, 0x10000d73, 8) = ptrsub((unique, 0x10000d6b, 8), (const, 0x4, 8)) | (unique, 0x10000d73, 8) | (unique, 0x10000d6b, 8), (const, 0x4, 8) | inferred |
| 159 | 0x6bc618 | *((unique, 0x10000d73, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000d73, 8), (const, 0x0, 4) | exact |
| 160 | 0x6bc61c | *((unique, 0x10000243, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x10000243, 8), (const, 0x1, 1) | exact |
| 161 | 0x6bc61c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd4, 4) | inferred |
| 162 | 0x6bc61c | (unique, 0x10000233, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d0, 8)) | (unique, 0x10000233, 8) | (register, 0x4000, 8), (const, 0x2d0, 8) | inferred |
| 163 | 0x6bc61c | (unique, 0x10000243, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000243, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 164 | 0x6bc61c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000233, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000233, 8), (const, 0x20, 8) | inferred |
| 165 | 0x6bc620 | *((unique, 0x10000d93, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000d93, 8), (const, 0x0, 1) | exact |
| 166 | 0x6bc620 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd8, 4) | inferred |
| 167 | 0x6bc620 | (unique, 0x10000d7b, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d0, 8)) | (unique, 0x10000d7b, 8) | (register, 0x4000, 8), (const, 0x2d0, 8) | inferred |
| 168 | 0x6bc620 | (unique, 0x10000d83, 8) = ptrsub((unique, 0x10000d7b, 8), (const, 0x20, 8)) | (unique, 0x10000d83, 8) | (unique, 0x10000d7b, 8), (const, 0x20, 8) | inferred |
| 169 | 0x6bc620 | (unique, 0x10000d8b, 8) = ptrsub((unique, 0x10000d83, 8), (const, 0x4, 8)) | (unique, 0x10000d8b, 8) | (unique, 0x10000d83, 8), (const, 0x4, 8) | inferred |
| 170 | 0x6bc620 | (unique, 0x10000d93, 8) = ptrsub((unique, 0x10000d8b, 8), (const, 0x8, 8)) | (unique, 0x10000d93, 8) | (unique, 0x10000d8b, 8), (const, 0x8, 8) | inferred |
| 171 | 0x6bc620 | (unique, 0x10000d9b, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d0, 8)) | (unique, 0x10000d9b, 8) | (register, 0x4000, 8), (const, 0x2d0, 8) | inferred |
| 172 | 0x6bc620 | (unique, 0x10000da3, 8) = ptrsub((unique, 0x10000d9b, 8), (const, 0x20, 8)) | (unique, 0x10000da3, 8) | (unique, 0x10000d9b, 8), (const, 0x20, 8) | inferred |
| 173 | 0x6bc620 | (unique, 0x10000dab, 8) = ptrsub((unique, 0x10000da3, 8), (const, 0x4, 8)) | (unique, 0x10000dab, 8) | (unique, 0x10000da3, 8), (const, 0x4, 8) | inferred |
| 174 | 0x6bc620 | (unique, 0x10000db3, 8) = ptrsub((unique, 0x10000dab, 8), (const, 0x9, 8)) | (unique, 0x10000db3, 8) | (unique, 0x10000dab, 8), (const, 0x9, 8) | inferred |
| 175 | 0x6bc620 | *((unique, 0x10000db3, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000db3, 8), (const, 0x0, 1) | exact |
| 176 | 0x6bc624 | *((unique, 0x10000dd3, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000dd3, 8), (const, 0x0, 4) | exact |
| 177 | 0x6bc624 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xdb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xdb, 4) | inferred |
| 178 | 0x6bc624 | (unique, 0x10000dbb, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d0, 8)) | (unique, 0x10000dbb, 8) | (register, 0x4000, 8), (const, 0x2d0, 8) | inferred |
| 179 | 0x6bc624 | (unique, 0x10000dc3, 8) = ptrsub((unique, 0x10000dbb, 8), (const, 0x20, 8)) | (unique, 0x10000dc3, 8) | (unique, 0x10000dbb, 8), (const, 0x20, 8) | inferred |
| 180 | 0x6bc624 | (unique, 0x10000dcb, 8) = ptrsub((unique, 0x10000dc3, 8), (const, 0x4, 8)) | (unique, 0x10000dcb, 8) | (unique, 0x10000dc3, 8), (const, 0x4, 8) | inferred |
| 181 | 0x6bc624 | (unique, 0x10000dd3, 8) = ptrsub((unique, 0x10000dcb, 8), (const, 0x0, 8)) | (unique, 0x10000dd3, 8) | (unique, 0x10000dcb, 8), (const, 0x0, 8) | inferred |
| 182 | 0x6bc624 | (unique, 0x10000ddb, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d0, 8)) | (unique, 0x10000ddb, 8) | (register, 0x4000, 8), (const, 0x2d0, 8) | inferred |
| 183 | 0x6bc624 | (unique, 0x10000de3, 8) = ptrsub((unique, 0x10000ddb, 8), (const, 0x20, 8)) | (unique, 0x10000de3, 8) | (unique, 0x10000ddb, 8), (const, 0x20, 8) | inferred |
| 184 | 0x6bc624 | (unique, 0x10000deb, 8) = ptrsub((unique, 0x10000de3, 8), (const, 0x4, 8)) | (unique, 0x10000deb, 8) | (unique, 0x10000de3, 8), (const, 0x4, 8) | inferred |
| 185 | 0x6bc624 | (unique, 0x10000df3, 8) = ptrsub((unique, 0x10000deb, 8), (const, 0x4, 8)) | (unique, 0x10000df3, 8) | (unique, 0x10000deb, 8), (const, 0x4, 8) | inferred |
| 186 | 0x6bc624 | *((unique, 0x10000df3, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000df3, 8), (const, 0x0, 4) | exact |
| 187 | 0x6bc634 | (unique, 0x1000025b, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d0, 8)) | (unique, 0x1000025b, 8) | (register, 0x4000, 8), (const, 0x2d0, 8) | inferred |
| 188 | 0x6bc63c | *((unique, 0xc000, 8)) = (const, 0x41c80000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x41c80000, 4) | exact |
| 189 | 0x6bc63c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xed, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xed, 4) | inferred |
| 190 | 0x6bc63c | (unique, 0x1000026b, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d0, 8)) | (unique, 0x1000026b, 8) | (register, 0x4000, 8), (const, 0x2d0, 8) | inferred |
| 191 | 0x6bc63c | (unique, 0x10000633, 8) = ptrsub((unique, 0x1000026b, 8), (const, 0x20, 8)) | (unique, 0x10000633, 8) | (unique, 0x1000026b, 8), (const, 0x20, 8) | inferred |
| 192 | 0x6bc63c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000633, 8), (const, 0xc0, 8)) | (unique, 0xc000, 8) | (unique, 0x10000633, 8), (const, 0xc0, 8) | inferred |
| 193 | 0x6bc640 | *((unique, 0x1000003e, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000003e, 8), (const, 0x0, 8) | exact |
| 194 | 0x6bc640 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 195 | 0x6bc640 | *((unique, 0x10000046, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000046, 8), (const, 0x0, 8) | exact |
| 196 | 0x6bc640 | *((unique, 0x282300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8) | exact |
| 197 | 0x6bc640 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1bc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1bc, 4) | inferred |
| 198 | 0x6bc640 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1bd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1bd, 4) | inferred |
| 199 | 0x6bc640 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1bf, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1bf, 4) | inferred |
| 200 | 0x6bc640 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1c0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1c0, 4) | inferred |
| 201 | 0x6bc640 | (unique, 0x1000027b, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d0, 8)) | (unique, 0x1000027b, 8) | (register, 0x4000, 8), (const, 0x2d0, 8) | inferred |
| 202 | 0x6bc640 | (unique, 0x1000028b, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d0, 8)) | (unique, 0x1000028b, 8) | (register, 0x4000, 8), (const, 0x2d0, 8) | inferred |
| 203 | 0x6bc640 | (unique, 0x1000029b, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d0, 8)) | (unique, 0x1000029b, 8) | (register, 0x4000, 8), (const, 0x2d0, 8) | inferred |
| 204 | 0x6bc640 | (unique, 0x100002ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d0, 8)) | (unique, 0x100002ab, 8) | (register, 0x4000, 8), (const, 0x2d0, 8) | inferred |
| 205 | 0x6bc640 | (unique, 0x10000643, 8) = ptrsub((unique, 0x1000027b, 8), (const, 0x20, 8)) | (unique, 0x10000643, 8) | (unique, 0x1000027b, 8), (const, 0x20, 8) | inferred |
| 206 | 0x6bc640 | (unique, 0x10000653, 8) = ptrsub((unique, 0x1000028b, 8), (const, 0x20, 8)) | (unique, 0x10000653, 8) | (unique, 0x1000028b, 8), (const, 0x20, 8) | inferred |
| 207 | 0x6bc640 | (unique, 0x10000663, 8) = ptrsub((unique, 0x1000029b, 8), (const, 0x20, 8)) | (unique, 0x10000663, 8) | (unique, 0x1000029b, 8), (const, 0x20, 8) | inferred |
| 208 | 0x6bc640 | (unique, 0x10000673, 8) = ptrsub((unique, 0x100002ab, 8), (const, 0x20, 8)) | (unique, 0x10000673, 8) | (unique, 0x100002ab, 8), (const, 0x20, 8) | inferred |
| 209 | 0x6bc640 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000643, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (unique, 0x10000643, 8), (const, 0x10, 8) | inferred |
| 210 | 0x6bc640 | (unique, 0x282300, 8) = ptrsub((unique, 0x10000653, 8), (const, 0x20, 8)) | (unique, 0x282300, 8) | (unique, 0x10000653, 8), (const, 0x20, 8) | inferred |
| 211 | 0x6bc640 | (unique, 0x1000003e, 8) = ptrsub((unique, 0x10000663, 8), (const, 0x18, 8)) | (unique, 0x1000003e, 8) | (unique, 0x10000663, 8), (const, 0x18, 8) | inferred |
| 212 | 0x6bc640 | (unique, 0x10000923, 8) = ptrsub((unique, 0x10000673, 8), (const, 0x20, 8)) | (unique, 0x10000923, 8) | (unique, 0x10000673, 8), (const, 0x20, 8) | inferred |
| 213 | 0x6bc640 | (unique, 0x10000046, 8) = ptradd((unique, 0x10000923, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000046, 8) | (unique, 0x10000923, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 214 | 0x6bc644 | *((unique, 0x1000004e, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000004e, 8), (const, 0x0, 8) | exact |
| 215 | 0x6bc644 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 216 | 0x6bc644 | *((unique, 0x10000056, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000056, 8), (const, 0x0, 8) | exact |
| 217 | 0x6bc644 | *((unique, 0x282300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8) | exact |
| 218 | 0x6bc644 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1c2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1c2, 4) | inferred |
| 219 | 0x6bc644 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1c3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1c3, 4) | inferred |
| 220 | 0x6bc644 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1c5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1c5, 4) | inferred |
| 221 | 0x6bc644 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1c6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1c6, 4) | inferred |
| 222 | 0x6bc644 | (unique, 0x100002bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d0, 8)) | (unique, 0x100002bb, 8) | (register, 0x4000, 8), (const, 0x2d0, 8) | inferred |
| 223 | 0x6bc644 | (unique, 0x100002cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d0, 8)) | (unique, 0x100002cb, 8) | (register, 0x4000, 8), (const, 0x2d0, 8) | inferred |
| 224 | 0x6bc644 | (unique, 0x100002db, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d0, 8)) | (unique, 0x100002db, 8) | (register, 0x4000, 8), (const, 0x2d0, 8) | inferred |
| 225 | 0x6bc644 | (unique, 0x100002eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d0, 8)) | (unique, 0x100002eb, 8) | (register, 0x4000, 8), (const, 0x2d0, 8) | inferred |
| 226 | 0x6bc644 | (unique, 0x10000683, 8) = ptrsub((unique, 0x100002bb, 8), (const, 0x20, 8)) | (unique, 0x10000683, 8) | (unique, 0x100002bb, 8), (const, 0x20, 8) | inferred |
| 227 | 0x6bc644 | (unique, 0x10000693, 8) = ptrsub((unique, 0x100002cb, 8), (const, 0x20, 8)) | (unique, 0x10000693, 8) | (unique, 0x100002cb, 8), (const, 0x20, 8) | inferred |
| 228 | 0x6bc644 | (unique, 0x100006a3, 8) = ptrsub((unique, 0x100002db, 8), (const, 0x20, 8)) | (unique, 0x100006a3, 8) | (unique, 0x100002db, 8), (const, 0x20, 8) | inferred |
| 229 | 0x6bc644 | (unique, 0x100006b3, 8) = ptrsub((unique, 0x100002eb, 8), (const, 0x20, 8)) | (unique, 0x100006b3, 8) | (unique, 0x100002eb, 8), (const, 0x20, 8) | inferred |
| 230 | 0x6bc644 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000683, 8), (const, 0x70, 8)) | (unique, 0xef00, 8) | (unique, 0x10000683, 8), (const, 0x70, 8) | inferred |
| 231 | 0x6bc644 | (unique, 0x1000093b, 8) = ptrsub((unique, 0x10000693, 8), (const, 0x70, 8)) | (unique, 0x1000093b, 8) | (unique, 0x10000693, 8), (const, 0x70, 8) | inferred |
| 232 | 0x6bc644 | (unique, 0x1000094b, 8) = ptrsub((unique, 0x100006a3, 8), (const, 0x70, 8)) | (unique, 0x1000094b, 8) | (unique, 0x100006a3, 8), (const, 0x70, 8) | inferred |
| 233 | 0x6bc644 | (unique, 0x1000095b, 8) = ptrsub((unique, 0x100006b3, 8), (const, 0x70, 8)) | (unique, 0x1000095b, 8) | (unique, 0x100006b3, 8), (const, 0x70, 8) | inferred |
| 234 | 0x6bc644 | (unique, 0x282300, 8) = ptradd((unique, 0x1000093b, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x282300, 8) | (unique, 0x1000093b, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 235 | 0x6bc644 | (unique, 0x1000004e, 8) = ptradd((unique, 0x1000094b, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x1000004e, 8) | (unique, 0x1000094b, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 236 | 0x6bc644 | (unique, 0x10000056, 8) = ptradd((unique, 0x1000095b, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x10000056, 8) | (unique, 0x1000095b, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 237 | 0x6bc648 | *((unique, 0x10000e0b, 8)) = (const, 0x41c80000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000e0b, 8), (const, 0x41c80000, 4) | exact |
| 238 | 0x6bc648 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf7, 4) | inferred |
| 239 | 0x6bc648 | (unique, 0x10000dfb, 8) = ptrsub((unique, 0x1000025b, 8), (const, 0x20, 8)) | (unique, 0x10000dfb, 8) | (unique, 0x1000025b, 8), (const, 0x20, 8) | inferred |
| 240 | 0x6bc648 | (unique, 0x10000e03, 8) = ptrsub((unique, 0x10000dfb, 8), (const, 0xc0, 8)) | (unique, 0x10000e03, 8) | (unique, 0x10000dfb, 8), (const, 0xc0, 8) | inferred |
| 241 | 0x6bc648 | (unique, 0x10000e0b, 8) = ptradd((unique, 0x10000e03, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x10000e0b, 8) | (unique, 0x10000e03, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 242 | 0x6bc648 | (unique, 0x10000e13, 8) = ptrsub((unique, 0x1000025b, 8), (const, 0x20, 8)) | (unique, 0x10000e13, 8) | (unique, 0x1000025b, 8), (const, 0x20, 8) | inferred |
| 243 | 0x6bc648 | (unique, 0x10000e1b, 8) = ptrsub((unique, 0x10000e13, 8), (const, 0xc0, 8)) | (unique, 0x10000e1b, 8) | (unique, 0x10000e13, 8), (const, 0xc0, 8) | inferred |
| 244 | 0x6bc648 | (unique, 0x10000e23, 8) = ptradd((unique, 0x10000e1b, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x10000e23, 8) | (unique, 0x10000e1b, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 245 | 0x6bc648 | *((unique, 0x10000e23, 8)) = (const, 0x41c80000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000e23, 8), (const, 0x41c80000, 4) | exact |
| 246 | 0x6bc64c | (unique, 0x100002fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d0, 8)) | (unique, 0x100002fb, 8) | (register, 0x4000, 8), (const, 0x2d0, 8) | inferred |
| 247 | 0x6bc650 | *((unique, 0xc000, 8)) = (const, 0x41c80000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x41c80000, 4) | exact |
| 248 | 0x6bc650 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x100, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x100, 4) | inferred |
| 249 | 0x6bc650 | (unique, 0x1000030b, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d0, 8)) | (unique, 0x1000030b, 8) | (register, 0x4000, 8), (const, 0x2d0, 8) | inferred |
| 250 | 0x6bc650 | (unique, 0x100006d3, 8) = ptrsub((unique, 0x1000030b, 8), (const, 0x20, 8)) | (unique, 0x100006d3, 8) | (unique, 0x1000030b, 8), (const, 0x20, 8) | inferred |
| 251 | 0x6bc650 | (unique, 0x1000097b, 8) = ptrsub((unique, 0x100006d3, 8), (const, 0xc0, 8)) | (unique, 0x1000097b, 8) | (unique, 0x100006d3, 8), (const, 0xc0, 8) | inferred |
| 252 | 0x6bc650 | (unique, 0xc000, 8) = ptradd((unique, 0x1000097b, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000097b, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 253 | 0x6bc65c | *((unique, 0xc000, 8)) = (const, 0x43610000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x43610000, 4) | exact |
| 254 | 0x6bc65c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x10e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x10e, 4) | inferred |
| 255 | 0x6bc65c | (unique, 0x1000032b, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d0, 8)) | (unique, 0x1000032b, 8) | (register, 0x4000, 8), (const, 0x2d0, 8) | inferred |
| 256 | 0x6bc65c | (unique, 0x100006eb, 8) = ptrsub((unique, 0x1000032b, 8), (const, 0x20, 8)) | (unique, 0x100006eb, 8) | (unique, 0x1000032b, 8), (const, 0x20, 8) | inferred |
| 257 | 0x6bc65c | (unique, 0x1000098b, 8) = ptrsub((unique, 0x100006eb, 8), (const, 0xc0, 8)) | (unique, 0x1000098b, 8) | (unique, 0x100006eb, 8), (const, 0xc0, 8) | inferred |
| 258 | 0x6bc65c | (unique, 0xc000, 8) = ptradd((unique, 0x1000098b, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000098b, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 259 | 0x6bc660 | *((unique, 0x1000005e, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000005e, 8), (const, 0x0, 8) | exact |
| 260 | 0x6bc660 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 261 | 0x6bc660 | *((unique, 0x10000066, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000066, 8), (const, 0x0, 8) | exact |
| 262 | 0x6bc660 | *((unique, 0x282300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8) | exact |
| 263 | 0x6bc660 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1c8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1c8, 4) | inferred |
| 264 | 0x6bc660 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1c9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1c9, 4) | inferred |
| 265 | 0x6bc660 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1cb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1cb, 4) | inferred |
| 266 | 0x6bc660 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1cc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1cc, 4) | inferred |
| 267 | 0x6bc660 | (unique, 0x1000033b, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d0, 8)) | (unique, 0x1000033b, 8) | (register, 0x4000, 8), (const, 0x2d0, 8) | inferred |
| 268 | 0x6bc660 | (unique, 0x1000034b, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d0, 8)) | (unique, 0x1000034b, 8) | (register, 0x4000, 8), (const, 0x2d0, 8) | inferred |
| 269 | 0x6bc660 | (unique, 0x1000035b, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d0, 8)) | (unique, 0x1000035b, 8) | (register, 0x4000, 8), (const, 0x2d0, 8) | inferred |
| 270 | 0x6bc660 | (unique, 0x1000036b, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d0, 8)) | (unique, 0x1000036b, 8) | (register, 0x4000, 8), (const, 0x2d0, 8) | inferred |
| 271 | 0x6bc660 | (unique, 0x100006fb, 8) = ptrsub((unique, 0x1000033b, 8), (const, 0x20, 8)) | (unique, 0x100006fb, 8) | (unique, 0x1000033b, 8), (const, 0x20, 8) | inferred |
| 272 | 0x6bc660 | (unique, 0x1000070b, 8) = ptrsub((unique, 0x1000034b, 8), (const, 0x20, 8)) | (unique, 0x1000070b, 8) | (unique, 0x1000034b, 8), (const, 0x20, 8) | inferred |
| 273 | 0x6bc660 | (unique, 0x1000071b, 8) = ptrsub((unique, 0x1000035b, 8), (const, 0x20, 8)) | (unique, 0x1000071b, 8) | (unique, 0x1000035b, 8), (const, 0x20, 8) | inferred |
| 274 | 0x6bc660 | (unique, 0x1000072b, 8) = ptrsub((unique, 0x1000036b, 8), (const, 0x20, 8)) | (unique, 0x1000072b, 8) | (unique, 0x1000036b, 8), (const, 0x20, 8) | inferred |
| 275 | 0x6bc660 | (unique, 0x1000099b, 8) = ptrsub((unique, 0x100006fb, 8), (const, 0x20, 8)) | (unique, 0x1000099b, 8) | (unique, 0x100006fb, 8), (const, 0x20, 8) | inferred |
| 276 | 0x6bc660 | (unique, 0x100009ab, 8) = ptrsub((unique, 0x1000070b, 8), (const, 0x20, 8)) | (unique, 0x100009ab, 8) | (unique, 0x1000070b, 8), (const, 0x20, 8) | inferred |
| 277 | 0x6bc660 | (unique, 0x100009bb, 8) = ptrsub((unique, 0x1000071b, 8), (const, 0x20, 8)) | (unique, 0x100009bb, 8) | (unique, 0x1000071b, 8), (const, 0x20, 8) | inferred |
| 278 | 0x6bc660 | (unique, 0x100009cb, 8) = ptrsub((unique, 0x1000072b, 8), (const, 0x20, 8)) | (unique, 0x100009cb, 8) | (unique, 0x1000072b, 8), (const, 0x20, 8) | inferred |
| 279 | 0x6bc660 | (unique, 0xef00, 8) = ptradd((unique, 0x1000099b, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x1000099b, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 280 | 0x6bc660 | (unique, 0x282300, 8) = ptradd((unique, 0x100009ab, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0x282300, 8) | (unique, 0x100009ab, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 281 | 0x6bc660 | (unique, 0x1000005e, 8) = ptradd((unique, 0x100009bb, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x1000005e, 8) | (unique, 0x100009bb, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 282 | 0x6bc660 | (unique, 0x10000066, 8) = ptradd((unique, 0x100009cb, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0x10000066, 8) | (unique, 0x100009cb, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 283 | 0x6bc664 | *((unique, 0x1000006e, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000006e, 8), (const, 0x0, 8) | exact |
| 284 | 0x6bc664 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 285 | 0x6bc664 | *((unique, 0x10000076, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000076, 8), (const, 0x0, 8) | exact |
| 286 | 0x6bc664 | *((unique, 0x282300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8) | exact |
| 287 | 0x6bc664 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1ce, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1ce, 4) | inferred |
| 288 | 0x6bc664 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1cf, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1cf, 4) | inferred |
| 289 | 0x6bc664 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1d1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1d1, 4) | inferred |
| 290 | 0x6bc664 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1d2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1d2, 4) | inferred |
| 291 | 0x6bc664 | (unique, 0x1000037b, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d0, 8)) | (unique, 0x1000037b, 8) | (register, 0x4000, 8), (const, 0x2d0, 8) | inferred |
| 292 | 0x6bc664 | (unique, 0x1000038b, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d0, 8)) | (unique, 0x1000038b, 8) | (register, 0x4000, 8), (const, 0x2d0, 8) | inferred |
| 293 | 0x6bc664 | (unique, 0x1000039b, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d0, 8)) | (unique, 0x1000039b, 8) | (register, 0x4000, 8), (const, 0x2d0, 8) | inferred |
| 294 | 0x6bc664 | (unique, 0x100003ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d0, 8)) | (unique, 0x100003ab, 8) | (register, 0x4000, 8), (const, 0x2d0, 8) | inferred |
| 295 | 0x6bc664 | (unique, 0x1000073b, 8) = ptrsub((unique, 0x1000037b, 8), (const, 0x20, 8)) | (unique, 0x1000073b, 8) | (unique, 0x1000037b, 8), (const, 0x20, 8) | inferred |
| 296 | 0x6bc664 | (unique, 0x1000074b, 8) = ptrsub((unique, 0x1000038b, 8), (const, 0x20, 8)) | (unique, 0x1000074b, 8) | (unique, 0x1000038b, 8), (const, 0x20, 8) | inferred |
| 297 | 0x6bc664 | (unique, 0x1000075b, 8) = ptrsub((unique, 0x1000039b, 8), (const, 0x20, 8)) | (unique, 0x1000075b, 8) | (unique, 0x1000039b, 8), (const, 0x20, 8) | inferred |
| 298 | 0x6bc664 | (unique, 0x1000076b, 8) = ptrsub((unique, 0x100003ab, 8), (const, 0x20, 8)) | (unique, 0x1000076b, 8) | (unique, 0x100003ab, 8), (const, 0x20, 8) | inferred |
| 299 | 0x6bc664 | (unique, 0x100009db, 8) = ptrsub((unique, 0x1000073b, 8), (const, 0x70, 8)) | (unique, 0x100009db, 8) | (unique, 0x1000073b, 8), (const, 0x70, 8) | inferred |
| 300 | 0x6bc664 | (unique, 0x100009eb, 8) = ptrsub((unique, 0x1000074b, 8), (const, 0x70, 8)) | (unique, 0x100009eb, 8) | (unique, 0x1000074b, 8), (const, 0x70, 8) | inferred |
| 301 | 0x6bc664 | (unique, 0x100009fb, 8) = ptrsub((unique, 0x1000075b, 8), (const, 0x70, 8)) | (unique, 0x100009fb, 8) | (unique, 0x1000075b, 8), (const, 0x70, 8) | inferred |
| 302 | 0x6bc664 | (unique, 0x10000a0b, 8) = ptrsub((unique, 0x1000076b, 8), (const, 0x70, 8)) | (unique, 0x10000a0b, 8) | (unique, 0x1000076b, 8), (const, 0x70, 8) | inferred |
| 303 | 0x6bc664 | (unique, 0xef00, 8) = ptradd((unique, 0x100009db, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100009db, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 304 | 0x6bc664 | (unique, 0x282300, 8) = ptradd((unique, 0x100009eb, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0x282300, 8) | (unique, 0x100009eb, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 305 | 0x6bc664 | (unique, 0x1000006e, 8) = ptradd((unique, 0x100009fb, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0x1000006e, 8) | (unique, 0x100009fb, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 306 | 0x6bc664 | (unique, 0x10000076, 8) = ptradd((unique, 0x10000a0b, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0x10000076, 8) | (unique, 0x10000a0b, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 307 | 0x6bc668 | *((unique, 0x10000e3b, 8)) = (const, 0x41c80000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000e3b, 8), (const, 0x41c80000, 4) | exact |
| 308 | 0x6bc668 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x118, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x118, 4) | inferred |
| 309 | 0x6bc668 | (unique, 0x10000e2b, 8) = ptrsub((unique, 0x100002fb, 8), (const, 0x20, 8)) | (unique, 0x10000e2b, 8) | (unique, 0x100002fb, 8), (const, 0x20, 8) | inferred |
| 310 | 0x6bc668 | (unique, 0x10000e33, 8) = ptrsub((unique, 0x10000e2b, 8), (const, 0xc0, 8)) | (unique, 0x10000e33, 8) | (unique, 0x10000e2b, 8), (const, 0xc0, 8) | inferred |
| 311 | 0x6bc668 | (unique, 0x10000e3b, 8) = ptradd((unique, 0x10000e33, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0x10000e3b, 8) | (unique, 0x10000e33, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 312 | 0x6bc668 | (unique, 0x10000e43, 8) = ptrsub((unique, 0x100002fb, 8), (const, 0x20, 8)) | (unique, 0x10000e43, 8) | (unique, 0x100002fb, 8), (const, 0x20, 8) | inferred |
| 313 | 0x6bc668 | (unique, 0x10000e4b, 8) = ptrsub((unique, 0x10000e43, 8), (const, 0xc0, 8)) | (unique, 0x10000e4b, 8) | (unique, 0x10000e43, 8), (const, 0xc0, 8) | inferred |
| 314 | 0x6bc668 | (unique, 0x10000e53, 8) = ptradd((unique, 0x10000e4b, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0x10000e53, 8) | (unique, 0x10000e4b, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 315 | 0x6bc668 | *((unique, 0x10000e53, 8)) = (const, 0x41c80000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000e53, 8), (const, 0x41c80000, 4) | exact |
| 316 | 0x6bc66c | *((unique, 0xc000, 8)) = (const, 0x43610000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x43610000, 4) | exact |
| 317 | 0x6bc66c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x11a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x11a, 4) | inferred |
| 318 | 0x6bc66c | (unique, 0x100003bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d0, 8)) | (unique, 0x100003bb, 8) | (register, 0x4000, 8), (const, 0x2d0, 8) | inferred |
| 319 | 0x6bc66c | (unique, 0x1000077b, 8) = ptrsub((unique, 0x100003bb, 8), (const, 0x20, 8)) | (unique, 0x1000077b, 8) | (unique, 0x100003bb, 8), (const, 0x20, 8) | inferred |
| 320 | 0x6bc66c | (unique, 0x10000a1b, 8) = ptrsub((unique, 0x1000077b, 8), (const, 0xc0, 8)) | (unique, 0x10000a1b, 8) | (unique, 0x1000077b, 8), (const, 0xc0, 8) | inferred |
| 321 | 0x6bc66c | (unique, 0xc000, 8) = ptradd((unique, 0x10000a1b, 8), (const, 0x7, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a1b, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 322 | 0x6bc670 | *((unique, 0x1000007e, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000007e, 8), (const, 0x0, 8) | exact |
| 323 | 0x6bc670 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 324 | 0x6bc670 | *((unique, 0x10000086, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000086, 8), (const, 0x0, 8) | exact |
| 325 | 0x6bc670 | *((unique, 0x282300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8) | exact |
| 326 | 0x6bc670 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1d4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1d4, 4) | inferred |
| 327 | 0x6bc670 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1d5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1d5, 4) | inferred |
| 328 | 0x6bc670 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1d7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1d7, 4) | inferred |
| 329 | 0x6bc670 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1d8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1d8, 4) | inferred |
| 330 | 0x6bc670 | (unique, 0x100003cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d0, 8)) | (unique, 0x100003cb, 8) | (register, 0x4000, 8), (const, 0x2d0, 8) | inferred |
| 331 | 0x6bc670 | (unique, 0x100003db, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d0, 8)) | (unique, 0x100003db, 8) | (register, 0x4000, 8), (const, 0x2d0, 8) | inferred |
| 332 | 0x6bc670 | (unique, 0x100003eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d0, 8)) | (unique, 0x100003eb, 8) | (register, 0x4000, 8), (const, 0x2d0, 8) | inferred |
| 333 | 0x6bc670 | (unique, 0x100003fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d0, 8)) | (unique, 0x100003fb, 8) | (register, 0x4000, 8), (const, 0x2d0, 8) | inferred |
| 334 | 0x6bc670 | (unique, 0x1000078b, 8) = ptrsub((unique, 0x100003cb, 8), (const, 0x20, 8)) | (unique, 0x1000078b, 8) | (unique, 0x100003cb, 8), (const, 0x20, 8) | inferred |
| 335 | 0x6bc670 | (unique, 0x1000079b, 8) = ptrsub((unique, 0x100003db, 8), (const, 0x20, 8)) | (unique, 0x1000079b, 8) | (unique, 0x100003db, 8), (const, 0x20, 8) | inferred |
| 336 | 0x6bc670 | (unique, 0x100007ab, 8) = ptrsub((unique, 0x100003eb, 8), (const, 0x20, 8)) | (unique, 0x100007ab, 8) | (unique, 0x100003eb, 8), (const, 0x20, 8) | inferred |
| 337 | 0x6bc670 | (unique, 0x100007bb, 8) = ptrsub((unique, 0x100003fb, 8), (const, 0x20, 8)) | (unique, 0x100007bb, 8) | (unique, 0x100003fb, 8), (const, 0x20, 8) | inferred |
| 338 | 0x6bc670 | (unique, 0x10000a2b, 8) = ptrsub((unique, 0x1000078b, 8), (const, 0x20, 8)) | (unique, 0x10000a2b, 8) | (unique, 0x1000078b, 8), (const, 0x20, 8) | inferred |
| 339 | 0x6bc670 | (unique, 0x10000a3b, 8) = ptrsub((unique, 0x1000079b, 8), (const, 0x20, 8)) | (unique, 0x10000a3b, 8) | (unique, 0x1000079b, 8), (const, 0x20, 8) | inferred |
| 340 | 0x6bc670 | (unique, 0x10000a4b, 8) = ptrsub((unique, 0x100007ab, 8), (const, 0x20, 8)) | (unique, 0x10000a4b, 8) | (unique, 0x100007ab, 8), (const, 0x20, 8) | inferred |
| 341 | 0x6bc670 | (unique, 0x10000a5b, 8) = ptrsub((unique, 0x100007bb, 8), (const, 0x20, 8)) | (unique, 0x10000a5b, 8) | (unique, 0x100007bb, 8), (const, 0x20, 8) | inferred |
| 342 | 0x6bc670 | (unique, 0xef00, 8) = ptradd((unique, 0x10000a2b, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000a2b, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 343 | 0x6bc670 | (unique, 0x282300, 8) = ptradd((unique, 0x10000a3b, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0x282300, 8) | (unique, 0x10000a3b, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 344 | 0x6bc670 | (unique, 0x1000007e, 8) = ptradd((unique, 0x10000a4b, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0x1000007e, 8) | (unique, 0x10000a4b, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 345 | 0x6bc670 | (unique, 0x10000086, 8) = ptradd((unique, 0x10000a5b, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0x10000086, 8) | (unique, 0x10000a5b, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 346 | 0x6bc674 | *((unique, 0x1000008e, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000008e, 8), (const, 0x0, 8) | exact |
| 347 | 0x6bc674 | *((unique, 0xc400, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8) | exact |
| 348 | 0x6bc674 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1da, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1da, 4) | inferred |
| 349 | 0x6bc674 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1db, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1db, 4) | inferred |
| 350 | 0x6bc674 | (unique, 0x1000040b, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d0, 8)) | (unique, 0x1000040b, 8) | (register, 0x4000, 8), (const, 0x2d0, 8) | inferred |
| 351 | 0x6bc674 | (unique, 0x1000041b, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d0, 8)) | (unique, 0x1000041b, 8) | (register, 0x4000, 8), (const, 0x2d0, 8) | inferred |
| 352 | 0x6bc674 | (unique, 0x100007cb, 8) = ptrsub((unique, 0x1000040b, 8), (const, 0x20, 8)) | (unique, 0x100007cb, 8) | (unique, 0x1000040b, 8), (const, 0x20, 8) | inferred |
| 353 | 0x6bc674 | (unique, 0x100007db, 8) = ptrsub((unique, 0x1000041b, 8), (const, 0x20, 8)) | (unique, 0x100007db, 8) | (unique, 0x1000041b, 8), (const, 0x20, 8) | inferred |
| 354 | 0x6bc674 | (unique, 0x10000a6b, 8) = ptrsub((unique, 0x100007cb, 8), (const, 0x70, 8)) | (unique, 0x10000a6b, 8) | (unique, 0x100007cb, 8), (const, 0x70, 8) | inferred |
| 355 | 0x6bc674 | (unique, 0x10000a7b, 8) = ptrsub((unique, 0x100007db, 8), (const, 0x70, 8)) | (unique, 0x10000a7b, 8) | (unique, 0x100007db, 8), (const, 0x70, 8) | inferred |
| 356 | 0x6bc674 | (unique, 0xc400, 8) = ptradd((unique, 0x10000a6b, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0xc400, 8) | (unique, 0x10000a6b, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 357 | 0x6bc674 | (unique, 0x1000008e, 8) = ptradd((unique, 0x10000a7b, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0x1000008e, 8) | (unique, 0x10000a7b, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 358 | 0x6bc678 | *((unique, 0x10000e6b, 8)) = (const, 0x41c80000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000e6b, 8), (const, 0x41c80000, 4) | exact |
| 359 | 0x6bc678 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x122, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x122, 4) | inferred |
| 360 | 0x6bc678 | (unique, 0x1000042b, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d0, 8)) | (unique, 0x1000042b, 8) | (register, 0x4000, 8), (const, 0x2d0, 8) | inferred |
| 361 | 0x6bc678 | (unique, 0x10000e5b, 8) = ptrsub((unique, 0x1000042b, 8), (const, 0x20, 8)) | (unique, 0x10000e5b, 8) | (unique, 0x1000042b, 8), (const, 0x20, 8) | inferred |
| 362 | 0x6bc678 | (unique, 0x10000e63, 8) = ptrsub((unique, 0x10000e5b, 8), (const, 0xc0, 8)) | (unique, 0x10000e63, 8) | (unique, 0x10000e5b, 8), (const, 0xc0, 8) | inferred |
| 363 | 0x6bc678 | (unique, 0x10000e6b, 8) = ptradd((unique, 0x10000e63, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0x10000e6b, 8) | (unique, 0x10000e63, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 364 | 0x6bc678 | (unique, 0x10000e73, 8) = ptrsub((unique, 0x1000042b, 8), (const, 0x20, 8)) | (unique, 0x10000e73, 8) | (unique, 0x1000042b, 8), (const, 0x20, 8) | inferred |
| 365 | 0x6bc678 | (unique, 0x10000e7b, 8) = ptrsub((unique, 0x10000e73, 8), (const, 0xc0, 8)) | (unique, 0x10000e7b, 8) | (unique, 0x10000e73, 8), (const, 0xc0, 8) | inferred |
| 366 | 0x6bc678 | (unique, 0x10000e83, 8) = ptradd((unique, 0x10000e7b, 8), (const, 0x9, 8), (const, 0x4, 8)) | (unique, 0x10000e83, 8) | (unique, 0x10000e7b, 8), (const, 0x9, 8), (const, 0x4, 8) | inferred |
| 367 | 0x6bc678 | *((unique, 0x10000e83, 8)) = (const, 0x41c80000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000e83, 8), (const, 0x41c80000, 4) | exact |
| 368 | 0x6bc67c | *((unique, 0x10000ea3, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000ea3, 8), (const, 0x0, 1) | exact |
| 369 | 0x6bc67c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x126, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x126, 4) | inferred |
| 370 | 0x6bc67c | (unique, 0x10000e8b, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d0, 8)) | (unique, 0x10000e8b, 8) | (register, 0x4000, 8), (const, 0x2d0, 8) | inferred |
| 371 | 0x6bc67c | (unique, 0x10000e93, 8) = ptrsub((unique, 0x10000e8b, 8), (const, 0x108, 8)) | (unique, 0x10000e93, 8) | (unique, 0x10000e8b, 8), (const, 0x108, 8) | inferred |
| 372 | 0x6bc67c | (unique, 0x10000e9b, 8) = ptrsub((unique, 0x10000e93, 8), (const, 0x0, 8)) | (unique, 0x10000e9b, 8) | (unique, 0x10000e93, 8), (const, 0x0, 8) | inferred |
| 373 | 0x6bc67c | (unique, 0x10000ea3, 8) = ptrsub((unique, 0x10000e9b, 8), (const, 0x8, 8)) | (unique, 0x10000ea3, 8) | (unique, 0x10000e9b, 8), (const, 0x8, 8) | inferred |
| 374 | 0x6bc67c | (unique, 0x10000eab, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d0, 8)) | (unique, 0x10000eab, 8) | (register, 0x4000, 8), (const, 0x2d0, 8) | inferred |
| 375 | 0x6bc67c | (unique, 0x10000eb3, 8) = ptrsub((unique, 0x10000eab, 8), (const, 0x108, 8)) | (unique, 0x10000eb3, 8) | (unique, 0x10000eab, 8), (const, 0x108, 8) | inferred |
| 376 | 0x6bc67c | (unique, 0x10000ebb, 8) = ptrsub((unique, 0x10000eb3, 8), (const, 0x0, 8)) | (unique, 0x10000ebb, 8) | (unique, 0x10000eb3, 8), (const, 0x0, 8) | inferred |
| 377 | 0x6bc67c | (unique, 0x10000ec3, 8) = ptrsub((unique, 0x10000ebb, 8), (const, 0x9, 8)) | (unique, 0x10000ec3, 8) | (unique, 0x10000ebb, 8), (const, 0x9, 8) | inferred |
| 378 | 0x6bc67c | *((unique, 0x10000ec3, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000ec3, 8), (const, 0x0, 1) | exact |
| 379 | 0x6bc680 | *((unique, 0x10000ee3, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000ee3, 8), (const, 0x0, 4) | exact |
| 380 | 0x6bc680 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x129, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x129, 4) | inferred |
| 381 | 0x6bc680 | (unique, 0x10000ecb, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d0, 8)) | (unique, 0x10000ecb, 8) | (register, 0x4000, 8), (const, 0x2d0, 8) | inferred |
| 382 | 0x6bc680 | (unique, 0x10000ed3, 8) = ptrsub((unique, 0x10000ecb, 8), (const, 0x108, 8)) | (unique, 0x10000ed3, 8) | (unique, 0x10000ecb, 8), (const, 0x108, 8) | inferred |
| 383 | 0x6bc680 | (unique, 0x10000edb, 8) = ptrsub((unique, 0x10000ed3, 8), (const, 0x0, 8)) | (unique, 0x10000edb, 8) | (unique, 0x10000ed3, 8), (const, 0x0, 8) | inferred |
| 384 | 0x6bc680 | (unique, 0x10000ee3, 8) = ptrsub((unique, 0x10000edb, 8), (const, 0x0, 8)) | (unique, 0x10000ee3, 8) | (unique, 0x10000edb, 8), (const, 0x0, 8) | inferred |
| 385 | 0x6bc680 | (unique, 0x10000eeb, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d0, 8)) | (unique, 0x10000eeb, 8) | (register, 0x4000, 8), (const, 0x2d0, 8) | inferred |
| 386 | 0x6bc680 | (unique, 0x10000ef3, 8) = ptrsub((unique, 0x10000eeb, 8), (const, 0x108, 8)) | (unique, 0x10000ef3, 8) | (unique, 0x10000eeb, 8), (const, 0x108, 8) | inferred |
| 387 | 0x6bc680 | (unique, 0x10000efb, 8) = ptrsub((unique, 0x10000ef3, 8), (const, 0x0, 8)) | (unique, 0x10000efb, 8) | (unique, 0x10000ef3, 8), (const, 0x0, 8) | inferred |
| 388 | 0x6bc680 | (unique, 0x10000f03, 8) = ptrsub((unique, 0x10000efb, 8), (const, 0x4, 8)) | (unique, 0x10000f03, 8) | (unique, 0x10000efb, 8), (const, 0x4, 8) | inferred |
| 389 | 0x6bc680 | *((unique, 0x10000f03, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000f03, 8), (const, 0x0, 4) | exact |
| 390 | 0x6bc684 | *((unique, 0x10000f1b, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x10000f1b, 8), (const, 0x1, 1) | exact |
| 391 | 0x6bc684 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x12c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x12c, 4) | inferred |
| 392 | 0x6bc684 | (unique, 0x10000f0b, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d0, 8)) | (unique, 0x10000f0b, 8) | (register, 0x4000, 8), (const, 0x2d0, 8) | inferred |
| 393 | 0x6bc684 | (unique, 0x10000f13, 8) = ptrsub((unique, 0x10000f0b, 8), (const, 0x108, 8)) | (unique, 0x10000f13, 8) | (unique, 0x10000f0b, 8), (const, 0x108, 8) | inferred |
| 394 | 0x6bc684 | (unique, 0x10000f1b, 8) = ptrsub((unique, 0x10000f13, 8), (const, 0xc, 8)) | (unique, 0x10000f1b, 8) | (unique, 0x10000f13, 8), (const, 0xc, 8) | inferred |
| 395 | 0x6bc684 | (unique, 0x10000f23, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d0, 8)) | (unique, 0x10000f23, 8) | (register, 0x4000, 8), (const, 0x2d0, 8) | inferred |
| 396 | 0x6bc684 | (unique, 0x10000f2b, 8) = ptrsub((unique, 0x10000f23, 8), (const, 0x108, 8)) | (unique, 0x10000f2b, 8) | (unique, 0x10000f23, 8), (const, 0x108, 8) | inferred |
| 397 | 0x6bc684 | (unique, 0x10000f33, 8) = ptrsub((unique, 0x10000f2b, 8), (const, 0xd, 8)) | (unique, 0x10000f33, 8) | (unique, 0x10000f2b, 8), (const, 0xd, 8) | inferred |
| 398 | 0x6bc684 | *((unique, 0x10000f33, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000f33, 8), (const, 0x0, 1) | exact |
| 399 | 0x6bc688 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 400 | 0x6bc688 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x130, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x130, 4) | inferred |
| 401 | 0x6bc688 | (unique, 0x10000473, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d0, 8)) | (unique, 0x10000473, 8) | (register, 0x4000, 8), (const, 0x2d0, 8) | inferred |
| 402 | 0x6bc688 | (unique, 0x10000823, 8) = ptrsub((unique, 0x10000473, 8), (const, 0x108, 8)) | (unique, 0x10000823, 8) | (unique, 0x10000473, 8), (const, 0x108, 8) | inferred |
| 403 | 0x6bc688 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000823, 8), (const, 0xe, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000823, 8), (const, 0xe, 8) | inferred |
| 404 | 0x6bc68c | *((unique, 0x10000f53, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000f53, 8), (const, 0x0, 1) | exact |
| 405 | 0x6bc68c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x134, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x134, 4) | inferred |
| 406 | 0x6bc68c | (unique, 0x10000f3b, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d0, 8)) | (unique, 0x10000f3b, 8) | (register, 0x4000, 8), (const, 0x2d0, 8) | inferred |
| 407 | 0x6bc68c | (unique, 0x10000f43, 8) = ptrsub((unique, 0x10000f3b, 8), (const, 0x118, 8)) | (unique, 0x10000f43, 8) | (unique, 0x10000f3b, 8), (const, 0x118, 8) | inferred |
| 408 | 0x6bc68c | (unique, 0x10000f4b, 8) = ptrsub((unique, 0x10000f43, 8), (const, 0x0, 8)) | (unique, 0x10000f4b, 8) | (unique, 0x10000f43, 8), (const, 0x0, 8) | inferred |
| 409 | 0x6bc68c | (unique, 0x10000f53, 8) = ptrsub((unique, 0x10000f4b, 8), (const, 0x8, 8)) | (unique, 0x10000f53, 8) | (unique, 0x10000f4b, 8), (const, 0x8, 8) | inferred |
| 410 | 0x6bc68c | (unique, 0x10000f5b, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d0, 8)) | (unique, 0x10000f5b, 8) | (register, 0x4000, 8), (const, 0x2d0, 8) | inferred |
| 411 | 0x6bc68c | (unique, 0x10000f63, 8) = ptrsub((unique, 0x10000f5b, 8), (const, 0x118, 8)) | (unique, 0x10000f63, 8) | (unique, 0x10000f5b, 8), (const, 0x118, 8) | inferred |
| 412 | 0x6bc68c | (unique, 0x10000f6b, 8) = ptrsub((unique, 0x10000f63, 8), (const, 0x0, 8)) | (unique, 0x10000f6b, 8) | (unique, 0x10000f63, 8), (const, 0x0, 8) | inferred |
| 413 | 0x6bc68c | (unique, 0x10000f73, 8) = ptrsub((unique, 0x10000f6b, 8), (const, 0x9, 8)) | (unique, 0x10000f73, 8) | (unique, 0x10000f6b, 8), (const, 0x9, 8) | inferred |
| 414 | 0x6bc68c | *((unique, 0x10000f73, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000f73, 8), (const, 0x0, 1) | exact |
| 415 | 0x6bc690 | *((unique, 0x10000f93, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000f93, 8), (const, 0x0, 4) | exact |
| 416 | 0x6bc690 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x137, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x137, 4) | inferred |
| 417 | 0x6bc690 | (unique, 0x10000f7b, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d0, 8)) | (unique, 0x10000f7b, 8) | (register, 0x4000, 8), (const, 0x2d0, 8) | inferred |
| 418 | 0x6bc690 | (unique, 0x10000f83, 8) = ptrsub((unique, 0x10000f7b, 8), (const, 0x118, 8)) | (unique, 0x10000f83, 8) | (unique, 0x10000f7b, 8), (const, 0x118, 8) | inferred |
| 419 | 0x6bc690 | (unique, 0x10000f8b, 8) = ptrsub((unique, 0x10000f83, 8), (const, 0x0, 8)) | (unique, 0x10000f8b, 8) | (unique, 0x10000f83, 8), (const, 0x0, 8) | inferred |
| 420 | 0x6bc690 | (unique, 0x10000f93, 8) = ptrsub((unique, 0x10000f8b, 8), (const, 0x0, 8)) | (unique, 0x10000f93, 8) | (unique, 0x10000f8b, 8), (const, 0x0, 8) | inferred |
| 421 | 0x6bc690 | (unique, 0x10000f9b, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d0, 8)) | (unique, 0x10000f9b, 8) | (register, 0x4000, 8), (const, 0x2d0, 8) | inferred |
| 422 | 0x6bc690 | (unique, 0x10000fa3, 8) = ptrsub((unique, 0x10000f9b, 8), (const, 0x118, 8)) | (unique, 0x10000fa3, 8) | (unique, 0x10000f9b, 8), (const, 0x118, 8) | inferred |
| 423 | 0x6bc690 | (unique, 0x10000fab, 8) = ptrsub((unique, 0x10000fa3, 8), (const, 0x0, 8)) | (unique, 0x10000fab, 8) | (unique, 0x10000fa3, 8), (const, 0x0, 8) | inferred |
| 424 | 0x6bc690 | (unique, 0x10000fb3, 8) = ptrsub((unique, 0x10000fab, 8), (const, 0x4, 8)) | (unique, 0x10000fb3, 8) | (unique, 0x10000fab, 8), (const, 0x4, 8) | inferred |
| 425 | 0x6bc690 | *((unique, 0x10000fb3, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000fb3, 8), (const, 0x0, 4) | exact |
| 426 | 0x6bc694 | *((unique, 0x10000fd3, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000fd3, 8), (const, 0x0, 1) | exact |
| 427 | 0x6bc694 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x13b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x13b, 4) | inferred |
| 428 | 0x6bc694 | (unique, 0x10000fbb, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d0, 8)) | (unique, 0x10000fbb, 8) | (register, 0x4000, 8), (const, 0x2d0, 8) | inferred |
| 429 | 0x6bc694 | (unique, 0x10000fc3, 8) = ptrsub((unique, 0x10000fbb, 8), (const, 0x124, 8)) | (unique, 0x10000fc3, 8) | (unique, 0x10000fbb, 8), (const, 0x124, 8) | inferred |
| 430 | 0x6bc694 | (unique, 0x10000fcb, 8) = ptrsub((unique, 0x10000fc3, 8), (const, 0x0, 8)) | (unique, 0x10000fcb, 8) | (unique, 0x10000fc3, 8), (const, 0x0, 8) | inferred |
| 431 | 0x6bc694 | (unique, 0x10000fd3, 8) = ptrsub((unique, 0x10000fcb, 8), (const, 0x8, 8)) | (unique, 0x10000fd3, 8) | (unique, 0x10000fcb, 8), (const, 0x8, 8) | inferred |
| 432 | 0x6bc694 | (unique, 0x10000fdb, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d0, 8)) | (unique, 0x10000fdb, 8) | (register, 0x4000, 8), (const, 0x2d0, 8) | inferred |
| 433 | 0x6bc694 | (unique, 0x10000fe3, 8) = ptrsub((unique, 0x10000fdb, 8), (const, 0x124, 8)) | (unique, 0x10000fe3, 8) | (unique, 0x10000fdb, 8), (const, 0x124, 8) | inferred |
| 434 | 0x6bc694 | (unique, 0x10000feb, 8) = ptrsub((unique, 0x10000fe3, 8), (const, 0x0, 8)) | (unique, 0x10000feb, 8) | (unique, 0x10000fe3, 8), (const, 0x0, 8) | inferred |
| 435 | 0x6bc694 | (unique, 0x10000ff3, 8) = ptrsub((unique, 0x10000feb, 8), (const, 0x9, 8)) | (unique, 0x10000ff3, 8) | (unique, 0x10000feb, 8), (const, 0x9, 8) | inferred |
| 436 | 0x6bc694 | *((unique, 0x10000ff3, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000ff3, 8), (const, 0x0, 1) | exact |
| 437 | 0x6bc698 | *((unique, 0x10001013, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10001013, 8), (const, 0x0, 4) | exact |
| 438 | 0x6bc698 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x13e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x13e, 4) | inferred |
| 439 | 0x6bc698 | (unique, 0x10000ffb, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d0, 8)) | (unique, 0x10000ffb, 8) | (register, 0x4000, 8), (const, 0x2d0, 8) | inferred |
| 440 | 0x6bc698 | (unique, 0x10001003, 8) = ptrsub((unique, 0x10000ffb, 8), (const, 0x124, 8)) | (unique, 0x10001003, 8) | (unique, 0x10000ffb, 8), (const, 0x124, 8) | inferred |
| 441 | 0x6bc698 | (unique, 0x1000100b, 8) = ptrsub((unique, 0x10001003, 8), (const, 0x0, 8)) | (unique, 0x1000100b, 8) | (unique, 0x10001003, 8), (const, 0x0, 8) | inferred |
| 442 | 0x6bc698 | (unique, 0x10001013, 8) = ptrsub((unique, 0x1000100b, 8), (const, 0x0, 8)) | (unique, 0x10001013, 8) | (unique, 0x1000100b, 8), (const, 0x0, 8) | inferred |
| 443 | 0x6bc698 | (unique, 0x1000101b, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d0, 8)) | (unique, 0x1000101b, 8) | (register, 0x4000, 8), (const, 0x2d0, 8) | inferred |
| 444 | 0x6bc698 | (unique, 0x10001023, 8) = ptrsub((unique, 0x1000101b, 8), (const, 0x124, 8)) | (unique, 0x10001023, 8) | (unique, 0x1000101b, 8), (const, 0x124, 8) | inferred |
| 445 | 0x6bc698 | (unique, 0x1000102b, 8) = ptrsub((unique, 0x10001023, 8), (const, 0x0, 8)) | (unique, 0x1000102b, 8) | (unique, 0x10001023, 8), (const, 0x0, 8) | inferred |
| 446 | 0x6bc698 | (unique, 0x10001033, 8) = ptrsub((unique, 0x1000102b, 8), (const, 0x4, 8)) | (unique, 0x10001033, 8) | (unique, 0x1000102b, 8), (const, 0x4, 8) | inferred |
| 447 | 0x6bc698 | *((unique, 0x10001033, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10001033, 8), (const, 0x0, 4) | exact |
| 448 | 0x6bc69c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 449 | 0x6bc69c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x140, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x140, 4) | inferred |
| 450 | 0x6bc6a8 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 451 | 0x6bc6ac | (register, 0x5020, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5020, 4) | (unique, 0x24300, 4) | inferred |
| 452 | 0x6bc6b8 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x37800000, 4) | inferred |
| 453 | 0x6bc6bc | *((unique, 0x100004cb, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100004cb, 8), (const, 0x0, 1) | exact |
| 454 | 0x6bc6bc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x15e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x15e, 4) | inferred |
| 455 | 0x6bc6bc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x400, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x400, 8) | inferred |
| 456 | 0x6bc6bc | (unique, 0x100004cb, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100004cb, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 457 | 0x6bc6c0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 458 | 0x6bc6c0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x161, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x161, 4) | inferred |
| 459 | 0x6bc6c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x418, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x418, 8) | inferred |
| 460 | 0x6bc6c4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x453b8000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x453b8000, 4) | inferred |
| 461 | 0x6bc6c8 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 462 | 0x6bc6cc | (unique, 0x23d00, 4) = (unique, 0x1000104b, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (unique, 0x1000104b, 4), (register, 0x4040, 4) | exact |
| 463 | 0x6bc6d0 | *((unique, 0x100004e3, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0x100004e3, 8), (unique, 0x23d00, 4) | exact |
| 464 | 0x6bc6d0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x171, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x171, 4) | inferred |
| 465 | 0x6bc6d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2d0, 8) | inferred |
| 466 | 0x6bc6d0 | (unique, 0x100004e3, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100004e3, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 467 | 0x6bc6d4 | *((unique, 0x1000105f, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000105f, 8), (const, 0x0, 8) | exact |
| 468 | 0x6bc6d4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x174, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x174, 4) | inferred |
| 469 | 0x6bc6d4 | (unique, 0x100004eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x404, 8)) | (unique, 0x100004eb, 8) | (register, 0x4000, 8), (const, 0x404, 8) | inferred |
| 470 | 0x6bc6d4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004eb, 8), (const, 0xc, 8)) | (unique, 0xc200, 8) | (unique, 0x100004eb, 8), (const, 0xc, 8) | inferred |
| 471 | 0x6bc6d4 | (unique, 0x1000105f, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000105f, 8) | (unique, 0xc200, 8) | inferred |
| 472 | 0x6bc6d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 473 | 0x6bc6d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x720, 8) | inferred |
| 474 | 0x6bc6dc | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x7, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x7, 4) | exact |
| 475 | 0x6bc6e0 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0xa, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0xa, 4) | inferred |
| 476 | 0x6bc6e4 | if ((register, 0x105, 1)) goto (ram, 0x6bc6f4, 1) |  | (ram, 0x6bc6f4, 1), (register, 0x105, 1) | inferred |
| 477 | 0x6bc6f0 | *((unique, 0x1000103b, 8)) = (const, 0x42200000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000103b, 8), (const, 0x42200000, 4) | exact |
| 478 | 0x6bc6f0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x189, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x189, 4) | inferred |
| 479 | 0x6bc6f0 | (unique, 0x1000103b, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0x1000103b, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 480 | 0x6bc6f0 | (unique, 0x10001043, 8) = ptrsub((register, 0x4000, 8), (const, 0x16c, 8)) | (unique, 0x10001043, 8) | (register, 0x4000, 8), (const, 0x16c, 8) | inferred |
| 481 | 0x6bc6f0 | *((unique, 0x10001043, 8)) = (const, 0x42200000, 4) |  | (const, 0x1b1, 4), (unique, 0x10001043, 8), (const, 0x42200000, 4) | exact |
| 482 | 0x6bc6f4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 483 | 0x6bc6f4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x428, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x428, 8) | inferred |
| 484 | 0x6bc6fc | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 485 | 0x6bc6fc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x198, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x198, 4) | inferred |
| 486 | 0x6bc6fc | (unique, 0x10000513, 8) = ptrsub((register, 0x4000, 8), (const, 0x428, 8)) | (unique, 0x10000513, 8) | (register, 0x4000, 8), (const, 0x428, 8) | inferred |
| 487 | 0x6bc6fc | (unique, 0xc200, 8) = ptradd((unique, 0x10000513, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000513, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 488 | 0x6bc700 | *((unique, 0x10000036, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000036, 8), (const, 0x0, 8) | exact |
| 489 | 0x6bc700 | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 490 | 0x6bc700 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1b9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1b9, 4) | inferred |
| 491 | 0x6bc700 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1ba, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1ba, 4) | inferred |
| 492 | 0x6bc700 | (unique, 0x10000523, 8) = ptrsub((register, 0x4000, 8), (const, 0x428, 8)) | (unique, 0x10000523, 8) | (register, 0x4000, 8), (const, 0x428, 8) | inferred |
| 493 | 0x6bc700 | (unique, 0x10000036, 8) = ptradd((unique, 0x10000523, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000036, 8) | (unique, 0x10000523, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 494 | 0x6bc710 | return  |  | (const, 0x0, 8) | inferred |
| 495 | 0x6bc710 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6bc510\n0x6bc6e4"]
    BB1["Block 1\n0x6bc6e8\n0x6bc6f0"]
    BB2["Block 2\n0x6bc6f4\n0x6bc710"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6bc510 | 0x6bc6e4 | 0 | 2 |
| 1 | 0x6bc6e8 | 0x6bc6f0 | 1 | 1 |
| 2 | 0x6bc6f4 | 0x6bc710 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x6bc510\n0x6bc6e7"]
    BB1["Block 1\n0x6bc6e8\n0x6bc6f3"]
    BB2["Block 2\n0x6bc6f4\n0x6bc713"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6bc510 | 0x6bc6e7 | 118 |
| 1 | 0x6bc6e8 | 0x6bc6f3 | 3 |
| 2 | 0x6bc6f4 | 0x6bc713 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedIntelligence * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100000b3, 8) |
| call_arg | callee: (ram, 0x32d6b0, 8) |
| call_arg | callee: (ram, 0x31ead0, 8) |
| call_arg | callee: (ram, 0x327ed0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000bdb, 8) |
| global_write | addr: (unique, 0x10000beb, 8) |
| global_write | addr: (unique, 0x10000be3, 8) |
| global_write | addr: (unique, 0x10000bf3, 8) |
| global_write | addr: (unique, 0x10000bfb, 8) |
| global_write | addr: (unique, 0x10000c03, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000c0b, 8) |
| global_write | addr: (unique, 0x10000c13, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000563, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000153, 8) |
| global_write | addr: (unique, 0x10000583, 8) |
| global_write | addr: (unique, 0x10000c2b, 8) |
| global_write | addr: (unique, 0x10000c43, 8) |
| global_write | addr: (unique, 0x10000c5b, 8) |
| global_write | addr: (unique, 0x10000c73, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100001eb, 8) |
| global_write | addr: (unique, 0x10000c93, 8) |

## Call Graph

```mermaid
flowchart LR
    CPedIntelligence["CPedIntelligence"]
    CPedIntelligence_caller["CPedIntelligence"]
    CPedIntelligence_caller --> CPedIntelligence
    CTaskManager_callee["CTaskManager"]
    CPedIntelligence -->|"call"| CTaskManager_callee
    CEventHandler_callee["CEventHandler"]
    CPedIntelligence -->|"call"| CEventHandler_callee
    CEventGroup_callee["CEventGroup"]
    CPedIntelligence -->|"call"| CEventGroup_callee
    memset_callee["memset"]
    CPedIntelligence -->|"call"| memset_callee
    memset_callee["memset"]
    CPedIntelligence -->|"call"| memset_callee
    rand_callee["rand"]
    CPedIntelligence -->|"call"| rand_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CPedIntelligence` | `CPedIntelligence` | `0x327da0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskManager` | `CTaskManager` | `0x32d6b0` | `0x6bc530` | No | Yes | CTaskManager |
| `CEventHandler` | `CEventHandler` | `0x31ead0` | `0x6bc53c` | No | Yes | CEventHandler |
| `CEventGroup` | `CEventGroup` | `0x327ed0` | `0x6bc548` | No | Yes | CEventGroup |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x6bc588` | No | Yes | memset |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x6bc5b0` | No | Yes | memset |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6bc69c` | No | Yes | rand |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944f80` | — | — | DATA | No | Yes |
| `0x327dac` | CPedIntelligence::CPedIntelligence | CPedIntelligence | COMPUTED_CALL | Yes | Yes |
| `0x87daf0` | — | — | INDIRECTION | No | Yes |
| `0x8e6410` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPedIntelligence::CPedIntelligence | CPedIntelligence | WRITE | Yes | Yes |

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

