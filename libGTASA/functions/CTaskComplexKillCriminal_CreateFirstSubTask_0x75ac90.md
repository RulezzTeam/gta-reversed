# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexKillCriminal::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x75ac90` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexKillCriminal * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexKillCriminal` |
| **Class** | `CTaskComplexKillCriminal` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 371 |
| **Body Range** | `0x75ac90` .. `0x75b25b` |

## Function Metadata

**Comment:**

TaskPolice.cpp:1492
DWARF DIE: 104fce6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexKillCriminal * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x75ac90
 * Qualified namespace: CTaskComplexKillCriminal
 * Class / struct (namespace): CTaskComplexKillCriminal
 * Signature: CTask * CreateFirstSubTask(CTaskComplexKillCriminal * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: AddCriminalToKill @ 0x319000 | CCopPed
 * CALLEE: SetPedDecisionMakerType @ 0x32f0c0 | CPedIntelligence
 * CALLEE: SetPartner @ 0x330550 | CCopPed
 * CALLEE: FindTaskByType @ 0x328e20 | CPedIntelligence
 * CALLEE: CreateSubTask @ 0x75b25c | CTaskComplexKillCriminal
 * CALLEE: GiveWeapon @ 0x324800 | CPed
 * CALLEE: SetCurrentWeapon @ 0x320d90 | CPed
 * CALLEE: CEventAcquaintancePed @ 0x31a950 | CEventAcquaintancePed
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: ~CEventAcquaintancePed @ 0x31af10 | CEventAcquaintancePed
 * CALLEE: Add @ 0x329860 | CInterestingEvents
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexLeaveCar @ 0x32f480 | CTaskComplexLeaveCar
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CCopPed * | CCopPed
 * TYPE: CPed * | CPed
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: bool | bool
 * TYPE: CPedFlags * | CPedFlags
 * TYPE: undefined1 * | undefined1
 * TYPE: CTaskComplexKillCriminal * | CTaskComplexKillCriminal
 * TYPE: /DWARF/Events.h/CEventAcquaintancePed
pack()
Structure CEventAcquaintancePed {
   0   CEventEditable | /DWARF/Events.h/CEventAcquaintancePed
pack()
Structure CEventAcquaintancePed {
   0   CEventEditableResponse   24   super_CEventEditableResponse   ""
   24   CPed *   8   m_pAcquaintancePed   ""
}
Length: 32 Alignment: 8
 * TYPE: long | long
 * TYPE: CVehicle * | CVehicle
 * TYPE: ulong | ulong
 * TYPE: CTask * | CTask
 * TYPE: CTaskComplexLeaveCar * | CTaskComplexLeaveCar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* TaskPolice.cpp:1492
   DWARF DIE: 104fce6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexKillCriminal * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexKillCriminal::CreateFirstSubTask(CTaskComplexKillCriminal *this,CPed *pPed)

{
  CPedFlags *pCVar1;
  undefined1 *puVar2;
  UInt8 UVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  CPlayerPed *pCVar7;
  CCopPed *pCVar8;
  CTask *pCVar9;
  CTaskComplexLeaveCar *this_00;
  CCopPed *pCVar10;
  CPed *pCVar11;
  CVehicle *pCVar12;
  ulong uVar13;
  long lVar14;
  CCopPed **ppAddress;
  CPed *this_01;
  CEventAcquaintancePed local_60;
  
                    /* Unresolved local var: CTask * pSubTask@[???] */
  if (this->m_pCriminal == (CPed *)0x0) {
    return (CTask *)0x0;
  }
  bVar4 = CPed::IsPlayer(this->m_pCriminal);
  if (bVar4) {
    return (CTask *)0x0;
  }
  pCVar7 = FindPlayerPed(-1);
                    /* Begin: inline Int32 GetWantedLevel(CPlayerPed * this)
                       Begin: inline CWanted * GetPlayerWanted(CPed * this) */
  if (((pCVar7->super_CPed).m_pPlayerData)->m_Wanted->m_WantedLevel != WANTED_CLEAN) {
    return (CTask *)0x0;
  }
                    /* Begin: inline bool IsAmbientCrimeEnabled(CLoadMonitor * this) */
  if (g_LoadMonitor.m_bEnableAmbientCrime == false) {
    return (CTask *)0x0;
  }
  if (pPed->m_nPedType != 6) {
    return (CTask *)0x0;
  }
  pCVar11 = this->m_pCriminal;
  pCVar12 = pCVar11->m_pMyVehicle;
  if (pCVar12 != (CVehicle *)0x0) {
    if (pCVar12->pDriver != (CPed *)0x0) {
      bVar4 = CPed::IsPlayer(pCVar12->pDriver);
      if (bVar4) {
        return (CTask *)0x0;
      }
      pCVar11 = this->m_pCriminal;
      pCVar12 = pCVar11->m_pMyVehicle;
    }
                    /* Begin: lexical_block_3
                       Unresolved local var: int32 i@[???] */
    if (pCVar12->m_nMaxPassengers != '\0') {
      lVar14 = 0;
      do {
                    /* Begin: lexical_block_3_0
                       Unresolved local var: CPed * pPassenger@[???] */
        if (pCVar12->pPassengers[lVar14] != (CPed *)0x0) {
          bVar4 = CPed::IsPlayer(pCVar12->pPassengers[lVar14]);
          if (bVar4) {
            return (CTask *)0x0;
          }
          pCVar11 = this->m_pCriminal;
        }
        pCVar12 = pCVar11->m_pMyVehicle;
        lVar14 = lVar14 + 1;
      } while (lVar14 < (long)(ulong)pCVar12->m_nMaxPassengers);
    }
  }
  ppAddress = &this->m_pCopPed;
  *ppAddress = (CCopPed *)pPed;
  CEntity::RegisterReference((CEntity *)pPed,(CEntity **)ppAddress);
  if ((this->m_bRandomise != false) &&
     (pCVar11 = this->m_pCriminal, (*(ulong *)&(pCVar11->m_nPedFlags).field_0x8 >> 0x2b & 1) == 0))
  {
                    /* Begin: lexical_block_4
                       Unresolved local var: int bProbabilityOfChase@[???] */
    if (((uint)*(undefined8 *)&pCVar11->m_nPedFlags >> 8 & 1) == 0) {
      return (CTask *)0x0;
    }
    if (pCVar11->m_pMyVehicle == (CVehicle *)0x0) {
      return (CTask *)0x0;
    }
    if (((byte)(pCVar11->m_pMyVehicle->m_nVehicleFlags).field_0x6 >> 3 & 1) == 0) {
      return (CTask *)0x0;
    }
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    uVar5 = rand();
    if ((int)((float)(uVar5 & 0xffff) * 1.5258789e-05 * 3.0) != 0) {
      return (CTask *)0x0;
    }
  }
  CCopPed::AddCriminalToKill(this->m_pCopPed,this->m_pCriminal);
  if (((this->m_pCriminal->m_nPedFlags).field_0x1 & 1) != 0) {
    CPedIntelligence::SetPedDecisionMakerType(this->m_pCriminal->m_pPedIntelligence,6);
  }
  pCVar8 = *ppAddress;
  if ((((pCVar8->super_CPed).m_nPedFlags.field_0x1 & 1) == 0) ||
     (pCVar12 = (pCVar8->super_CPed).m_pMyVehicle, pCVar12 == (CVehicle *)0x0)) {
    if ((pCVar8->m_pPartner == (CCopPed *)0x0) ||
       ((pCVar8->m_pPartner->super_CPed).m_nHealth <= 0.0)) {
                    /* Begin: inline void SetIAmDriver(CCopPed * this, bool b) */
      pCVar8->m_bIAmDriver = true;
    }
LAB_0075aea8:
    iVar6 = 1000;
  }
  else {
    pCVar10 = (CCopPed *)pCVar12->pDriver;
    if (pCVar10 == (CCopPed *)pPed) {
                    /* Begin: inline void SetIAmDriver(CCopPed * this, bool b) */
      pCVar8->m_bIAmDriver = true;
      pCVar8 = *ppAddress;
      if (pCVar8->m_pPartner == (CCopPed *)0x0) {
                    /* Begin: lexical_block_15 - Disjoint
                       Unresolved local var: int32 i@[???] */
        pCVar12 = (pCVar8->super_CPed).m_pMyVehicle;
        uVar13 = (ulong)pCVar12->m_nMaxPassengers;
        if (uVar13 != 0) {
          lVar14 = 0;
                    /* Begin: lexical_block_15_0 - Disjoint
                       Unresolved local var: CPed * pPassenger@[???] */
          do {
            pCVar10 = (CCopPed *)pCVar12->pPassengers[lVar14];
            if ((pCVar10 != (CCopPed *)0x0) && ((pCVar10->super_CPed).m_nPedType == 6)) {
              CCopPed::SetPartner(pCVar8,pCVar10);
              if ((*ppAddress)->m_pPartner != (CCopPed *)0x0) goto LAB_0075b020;
              break;
            }
            lVar14 = lVar14 + 1;
          } while (lVar14 < (long)uVar13);
        }
      }
      else {
LAB_0075b020:
                    /* Begin: lexical_block_16
                       Unresolved local var: CEventAcquaintancePedHate eventHate@[???] */
                    /* Begin: inline void CEventAcquaintancePedHate(CEventAcquaintancePedHate *
                       this, CPed * pAcquaintancePed) */
        CEventAcquaintancePed::CEventAcquaintancePed(&local_60,this->m_pCriminal);
                    /* Begin: inline void SetResponseTaskType(CEventEditableResponse * this, int
                       iTaskType) */
        local_60.super_CEventEditableResponse.super_CEvent._14_2_ = 0x451;
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
        local_60.super_CEventEditableResponse.super_CEvent._vptr_CEvent =
             (_func_int **)&PTR__CEventAcquaintancePed_0092b768;
        CEventGroup::Add(&((this->m_pCopPed->m_pPartner->super_CPed).m_pPedIntelligence)->
                          m_eventGroup,(CEvent *)&local_60,false);
        CEventAcquaintancePed::~CEventAcquaintancePed(&local_60);
      }
    }
    else {
      if ((pCVar10 != (CCopPed *)0x0) && ((pCVar10->super_CPed).m_nPedType == 6)) {
        CCopPed::SetPartner(pCVar8,pCVar10);
                    /* Begin: inline void SetIAmDriver(CCopPed * this, bool b) */
        *(undefined1 *)
         &(((*ppAddress)->super_CPed).m_pMyVehicle)->pDriver[1].super_CPhysical.super_CEntity.
          pReferences = 1;
        pCVar8 = *ppAddress;
      }
      pCVar10 = pCVar8->m_pPartner;
      if (pCVar10 == (CCopPed *)0x0) {
                    /* Begin: inline void SetIAmDriver(CCopPed * this, bool b) */
        pCVar8->m_bIAmDriver = true;
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexKillCriminal * this, int
                       iSubTaskType, CPed * pPed, bool bForce)
                       Unresolved local var: CTask * pSubTask@[???] */
        pCVar9 = (this->super_CTaskComplex).m_pSubTask;
        if ((pCVar9 == (CTask *)0x0) || (iVar6 = (*pCVar9->_vptr_CTask[5])(), iVar6 != 0x2c0)) {
          this_00 = CTask::operator_new(0x50);
          CTaskComplexLeaveCar::CTaskComplexLeaveCar(this_00,pPed->m_pMyVehicle,0,0,true,false);
        }
        else {
          this_00 = (CTaskComplexLeaveCar *)(this->super_CTaskComplex).m_pSubTask;
        }
        if (this_00 != (CTaskComplexLeaveCar *)0x0) goto LAB_0075aec0;
      }
      else if (pCVar10->m_bIAmDriver != false) {
                    /* Begin: lexical_block_10 - Disjoint
                       Unresolved local var: CTaskComplexKillCriminal * pDriverTask@[???] */
        pCVar9 = CPedIntelligence::FindTaskByType((pCVar10->super_CPed).m_pPedIntelligence,0x451);
        if (pCVar9 == (CTask *)0x0) {
          pCVar11 = this->m_pCriminal;
LAB_0075b1e4:
                    /* Begin: lexical_block_10_2
                       Unresolved local var: CEventAcquaintancePedHate eventHate@[???]
                       Begin: inline void CEventAcquaintancePedHate(CEventAcquaintancePedHate *
                       this, CPed * pAcquaintancePed) */
          CEventAcquaintancePed::CEventAcquaintancePed(&local_60,pCVar11);
                    /* Begin: inline void SetResponseTaskType(CEventEditableResponse * this, int
                       iTaskType) */
          local_60.super_CEventEditableResponse.super_CEvent._14_2_ = 0x451;
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
          local_60.super_CEventEditableResponse.super_CEvent._vptr_CEvent =
               (_func_int **)&PTR__CEventAcquaintancePed_0092b768;
          CEventGroup::Add(&(((*ppAddress)->m_pPartner->super_CPed).m_pPedIntelligence)->
                            m_eventGroup,(CEvent *)&local_60,false);
          CEventAcquaintancePed::~CEventAcquaintancePed(&local_60);
          return (CTask *)0x0;
        }
        pCVar11 = this->m_pCriminal;
        if ((CPed *)pCVar9[1].m_pParent != pCVar11) goto LAB_0075b1e4;
        (*ppAddress)->m_bIAmDriver = false;
        pCVar1 = &((*ppAddress)->super_CPed).m_nPedFlags;
        puVar2 = &((*ppAddress)->super_CPed).m_nPedFlags.field_0x8;
        uVar13 = *(ulong *)pCVar1;
        *(undefined8 *)puVar2 = *(undefined8 *)puVar2;
        *(ulong *)pCVar1 = uVar13 | 0x20000000;
      }
    }
    if ((((this->m_pCriminal->m_nPedFlags).field_0x1 & 1) == 0) ||
       (this->m_pCriminal->m_pMyVehicle == (CVehicle *)0x0)) goto LAB_0075aea8;
    iVar6 = 0x2d4;
    if ((*ppAddress)->m_bIAmDriver == false) {
      iVar6 = 0x2c5;
    }
  }
  this_00 = (CTaskComplexLeaveCar *)CreateSubTask(this,iVar6,pPed,false);
LAB_0075aec0:
  if ((pPed->m_pMyVehicle != (CVehicle *)0x0) && ((*ppAddress)->m_bIAmDriver != false)) {
    this->m_origDrivingMode = (pPed->m_pMyVehicle->AutoPilot).DrivingMode;
    this->m_origMission = (pPed->m_pMyVehicle->AutoPilot).Mission;
    UVar3 = (pPed->m_pMyVehicle->AutoPilot).CruiseSpeed;
    this->m_bSetUp = true;
    this->m_origCruiseSpeed = UVar3;
  }
  pCVar12 = this->m_pCriminal->m_pMyVehicle;
  if (pCVar12 == (CVehicle *)0x0) {
    uVar5 = rand();
    if ((uVar5 & 1) != 0) {
                    /* Begin: lexical_block_24
                       Unresolved local var: CEventAcquaintancePedHate event@[???] */
      CPed::GiveWeapon(this->m_pCriminal,WEAPONTYPE_PISTOL,1000,true);
      CPed::SetCurrentWeapon(this->m_pCriminal,WEAPONTYPE_PISTOL);
                    /* Begin: inline void CEventAcquaintancePedHate(CEventAcquaintancePedHate *
                       this, CPed * pAcquaintancePed) */
      CEventAcquaintancePed::CEventAcquaintancePed(&local_60,pPed);
      local_60.super_CEventEditableResponse.super_CEvent._14_2_ = 1000;
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
      local_60.super_CEventEditableResponse.super_CEvent._vptr_CEvent =
           (_func_int **)&PTR__CEventAcquaintancePed_0092b768;
      CEventGroup::Add(&this->m_pCriminal->m_pPedIntelligence->m_eventGroup,(CEvent *)&local_60,
                       false);
      CEventAcquaintancePed::~CEventAcquaintancePed(&local_60);
    }
  }
  else if (((byte)(pCVar12->m_nVehicleFlags).field_0x6 >> 3 & 1) != 0) {
    if (pCVar12->m_nNumPassengers == '\0') {
      uVar5 = rand();
      if ((uVar5 & 1) != 0) {
        CPed::GiveWeapon(this->m_pCriminal,WEAPONTYPE_PISTOL,1000,true);
        CPed::SetCurrentWeapon(this->m_pCriminal,WEAPONTYPE_PISTOL);
      }
    }
    else {
      CPed::GiveWeapon(this->m_pCriminal,WEAPONTYPE_PISTOL,1000,true);
      CPed::SetCurrentWeapon(this->m_pCriminal,WEAPONTYPE_PISTOL);
                    /* Begin: lexical_block_21
                       Unresolved local var: int32 i@[???] */
      pCVar11 = this->m_pCriminal;
      pCVar12 = pCVar11->m_pMyVehicle;
      if (pCVar12->m_nMaxPassengers != '\0') {
        lVar14 = 0;
        do {
                    /* Begin: lexical_block_21_0
                       Unresolved local var: CPed * pPassenger@[???] */
          this_01 = pCVar12->pPassengers[lVar14];
          if (this_01 != (CPed *)0x0) {
            CPed::GiveWeapon(this_01,WEAPONTYPE_PISTOL,1000,true);
            CPed::SetCurrentWeapon(this_01,WEAPONTYPE_PISTOL);
            CCopPed::AddCriminalToKill(this->m_pCopPed,this_01);
            pCVar11 = this->m_pCriminal;
          }
          pCVar12 = pCVar11->m_pMyVehicle;
          lVar14 = lVar14 + 1;
        } while (lVar14 < (long)(ulong)pCVar12->m_nMaxPassengers);
      }
    }
  }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  pPed->DontUseSmallerRemovalRange = CTimer::m_snTimeInMilliseconds + 300000;
  *(ulong *)&pPed->m_nPedFlags = *(ulong *)&pPed->m_nPedFlags | 0x4000000000;
  pPed->fRemoveRangeMultiplier = 0.3;
  if (pPed->m_pMyVehicle != (CVehicle *)0x0) {
    pPed->m_pMyVehicle->ExtendedRemovalRange = 0xff;
    pPed->m_pMyVehicle->m_nVehicleFlags =
         (CVehicleFlags)((ulong)pPed->m_pMyVehicle->m_nVehicleFlags | 0x4000000000);
    pCVar12 = pPed->m_pMyVehicle;
    if ((pCVar12 != (CVehicle *)0x0) && (((pPed->m_nPedFlags).field_0x1 & 1) != 0)) {
      pCVar12->m_nVehicleFlags = (CVehicleFlags)((ulong)pCVar12->m_nVehicleFlags | 0x800000000000);
    }
  }
  CInterestingEvents::Add(&g_InterestingEvents,ECopKillingCriminal,(CEntity *)pPed);
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x75ac90` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x75ac90` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x75ac90` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x75ac90` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x75ac90` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x75ac90` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x75ac90` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x75ac90` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x75ac90` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x75acac` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x75acac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x75acb4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 12 | `0x75acb4` | **CBRANCH** | `` | `(ram, 0x75b228, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x75acb8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 14 | `0x75acb8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x75acb8` | **INDIRECT** | `(stack, 0xffffffffffffffae, 2)` | `(stack, 0xffffffffffffffae, 2), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x75acb8` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x75acb8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x75acbc` | **CBRANCH** | `` | `(ram, 0x75b228, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 19 | `0x75acc4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 20 | `0x75acc4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x75acc4` | **INDIRECT** | `(stack, 0xffffffffffffffae, 2)` | `(stack, 0xffffffffffffffae, 2), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x75acc4` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x75acc4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x75acc8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x75acc8` | **PTRSUB** | `(unique, 0x1000022e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x75acc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000022e, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x75acd0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000023e, 8)` | Load value from memory address |
| 28 | `0x75acd0` | **PTRSUB** | `(unique, 0x1000023e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x75acd4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 30 | `0x75acd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x75acd8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 32 | `0x75acd8` | **CBRANCH** | `` | `(ram, 0x75b22c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 33 | `0x75ace8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcc24cc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 34 | `0x75ace8` | **CBRANCH** | `` | `(ram, 0x75b22c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 35 | `0x75acec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 36 | `0x75acec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x75acf0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 38 | `0x75acf4` | **CBRANCH** | `` | `(ram, 0x75b228, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x75acf8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x75acf8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x75acfc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x75acfc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x75ad00` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 44 | `0x75ad00` | **CBRANCH** | `` | `(ram, 0x75ad54, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 45 | `0x75ad04` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x75ad04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x75ad08` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 48 | `0x75ad08` | **CBRANCH** | `` | `(ram, 0x75ad1c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 49 | `0x75ad0c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 50 | `0x75ad0c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x75ad0c` | **INDIRECT** | `(stack, 0xffffffffffffffae, 2)` | `(stack, 0xffffffffffffffae, 2), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x75ad0c` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x75ad0c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x75ad10` | **CBRANCH** | `` | `(ram, 0x75b228, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 55 | `0x75ad14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 56 | `0x75ad14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x75ad18` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 58 | `0x75ad18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x75ad1c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 60 | `0x75ad1c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x75ad1c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x75ad1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x75ad1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffae, 2)` | `(stack, 0xffffffffffffffae, 2), (stack, 0xffffffffffffffae, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x75ad1c` | **MULTIEQUAL** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x75ad1c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x75ad1c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x5ec, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x75ad20` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 68 | `0x75ad20` | **CBRANCH** | `` | `(ram, 0x75ad54, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 69 | `0x75ad24` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 70 | `0x75ad28` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x75ad28` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x75ad28` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x75ad28` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x75ad28` | **MULTIEQUAL** | `(stack, 0xffffffffffffffae, 2)` | `(stack, 0xffffffffffffffae, 2), (stack, 0xffffffffffffffae, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x75ad28` | **MULTIEQUAL** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x75ad28` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x75ad2c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 78 | `0x75ad2c` | **PTRSUB** | `(unique, 0x1000028e, 8)` | `(register, 0x4048, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x75ad2c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000028e, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x75ad30` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 81 | `0x75ad30` | **CBRANCH** | `` | `(ram, 0x75ad40, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 82 | `0x75ad34` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 83 | `0x75ad34` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x75ad34` | **INDIRECT** | `(stack, 0xffffffffffffffae, 2)` | `(stack, 0xffffffffffffffae, 2), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x75ad34` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x75ad34` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x75ad38` | **CBRANCH** | `` | `(ram, 0x75b228, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 88 | `0x75ad3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 89 | `0x75ad3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x75ad40` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 91 | `0x75ad40` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x75ad40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x75ad40` | **MULTIEQUAL** | `(stack, 0xffffffffffffffae, 2)` | `(stack, 0xffffffffffffffae, 2), (stack, 0xffffffffffffffae, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x75ad40` | **MULTIEQUAL** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x75ad40` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x75ad40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x75ad44` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 98 | `0x75ad48` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 99 | `0x75ad48` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 100 | `0x75ad48` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x5ec, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x75ad50` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x10000807, 8)` | Signed integer less-than (<) |
| 102 | `0x75ad50` | **CBRANCH** | `` | `(ram, 0x75ad28, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 103 | `0x75ad50` | **CAST** | `(unique, 0x10000807, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 104 | `0x75ad54` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x75ad54` | **MULTIEQUAL** | `(stack, 0xffffffffffffffae, 2)` | `(stack, 0xffffffffffffffae, 2), (stack, 0xffffffffffffffae, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x75ad54` | **MULTIEQUAL** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x75ad54` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x75ad58` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a8, 8), (unique, 0x1000080f, 8)` | Store value to memory address |
| 109 | `0x75ad58` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x75ad58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x75ad58` | **PTRSUB** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x75ad58` | **CAST** | `(unique, 0x1000080f, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 113 | `0x75ad64` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000817, 8), (unique, 0x1000081f, 8)` | Direct function call |
| 114 | `0x75ad64` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x75ad64` | **INDIRECT** | `(stack, 0xffffffffffffffae, 2)` | `(stack, 0xffffffffffffffae, 2), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x75ad64` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x75ad64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x75ad64` | **CAST** | `(unique, 0x10000817, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 119 | `0x75ad64` | **CAST** | `(unique, 0x1000081f, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 120 | `0x75ad68` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 121 | `0x75ad68` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x75ad6c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 123 | `0x75ad6c` | **CBRANCH** | `` | `(ram, 0x75adc4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 124 | `0x75ad70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 125 | `0x75ad70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x75ad74` | **PTRSUB** | `(unique, 0x100002ce, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x75ad74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002ce, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x75ad78` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000827, 8)` | Load value from memory address |
| 129 | `0x75ad78` | **CAST** | `(unique, 0x10000827, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 130 | `0x75ad7c` | **INT_RIGHT** | `(unique, 0x30500, 8)` | `(register, 0x4048, 8), (const, 0x2b, 4)` | Unsigned (logical) right bit shift |
| 131 | `0x75ad7c` | **INT_AND** | `(unique, 0x30600, 8)` | `(unique, 0x30500, 8), (const, 0x1, 8)` | Bitwise AND |
| 132 | `0x75ad7c` | **INT_EQUAL** | `(unique, 0x30800, 1)` | `(unique, 0x30600, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 133 | `0x75ad7c` | **CBRANCH** | `` | `(ram, 0x75adc4, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 134 | `0x75ad80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x75ad84` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000082f, 8)` | Load value from memory address |
| 136 | `0x75ad84` | **CAST** | `(unique, 0x1000082f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 137 | `0x75ad88` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4048, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 138 | `0x75ad88` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 139 | `0x75ad88` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 140 | `0x75ad88` | **CBRANCH** | `` | `(ram, 0x75b228, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 141 | `0x75ad88` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 142 | `0x75ad8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 143 | `0x75ad8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x75ad90` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 145 | `0x75ad90` | **CBRANCH** | `` | `(ram, 0x75b228, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 146 | `0x75ad94` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 147 | `0x75ad94` | **PTRSUB** | `(unique, 0x100002ee, 8)` | `(register, 0x4040, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x75ad94` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002ee, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x75ad98` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001af, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 150 | `0x75ad98` | **CBRANCH** | `` | `(ram, 0x75b228, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 151 | `0x75ad98` | **INT_RIGHT** | `(unique, 0x100001ae, 1)` | `(unique, 0x10000837, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 152 | `0x75ad98` | **INT_AND** | `(unique, 0x100001af, 1)` | `(unique, 0x100001ae, 1), (const, 0x1, 1)` | Bitwise AND |
| 153 | `0x75ad98` | **CAST** | `(unique, 0x10000837, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 154 | `0x75ad9c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 155 | `0x75ad9c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x75ad9c` | **INDIRECT** | `(stack, 0xffffffffffffffae, 2)` | `(stack, 0xffffffffffffffae, 2), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x75ad9c` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x75ad9c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x75ada8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 160 | `0x75adac` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 161 | `0x75adb0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 162 | `0x75adb8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 163 | `0x75adbc` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 164 | `0x75adc0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 165 | `0x75adc0` | **CBRANCH** | `` | `(ram, 0x75b228, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 166 | `0x75adc4` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 167 | `0x75adc4` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 168 | `0x75adc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x75adc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffae, 2)` | `(stack, 0xffffffffffffffae, 2), (stack, 0xffffffffffffffae, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x75adc4` | **MULTIEQUAL** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x75adc4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x75adc4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x75adc4` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x75adc8` | **CALL** | `` | `(ram, 0x319000, 8), (unique, 0x48700, 8), (unique, 0x48400, 8)` | Direct function call |
| 175 | `0x75adc8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x75adc8` | **INDIRECT** | `(stack, 0xffffffffffffffae, 2)` | `(stack, 0xffffffffffffffae, 2), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x75adc8` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x75adc8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x75adcc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 180 | `0x75adcc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x75add0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 182 | `0x75add0` | **PTRSUB** | `(unique, 0x10000316, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x75add0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000316, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x75add4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001b0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 185 | `0x75add4` | **CBRANCH** | `` | `(ram, 0x75ade4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 186 | `0x75add4` | **INT_AND** | `(unique, 0x100001b0, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 187 | `0x75add8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 188 | `0x75add8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x75ade0` | **CALL** | `` | `(ram, 0x32f0c0, 8), (register, 0x4000, 8), (const, 0x6, 4)` | Direct function call |
| 190 | `0x75ade0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x75ade0` | **INDIRECT** | `(stack, 0xffffffffffffffae, 2)` | `(stack, 0xffffffffffffffae, 2), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x75ade0` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x75ade0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x75ade4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 195 | `0x75ade4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x75ade4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffae, 2)` | `(stack, 0xffffffffffffffae, 2), (stack, 0xffffffffffffffae, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x75ade4` | **MULTIEQUAL** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x75ade4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x75ade8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 200 | `0x75ade8` | **PTRSUB** | `(unique, 0x1000032e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x75ade8` | **PTRSUB** | `(unique, 0x1000070e, 8)` | `(unique, 0x1000032e, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x75ade8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000070e, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x75adec` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001b1, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 204 | `0x75adec` | **CBRANCH** | `` | `(ram, 0x75ae8c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 205 | `0x75adec` | **INT_AND** | `(unique, 0x100001b1, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 206 | `0x75adf0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 207 | `0x75adf0` | **PTRSUB** | `(unique, 0x1000033e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x75adf0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000033e, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x75adf4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 210 | `0x75adf4` | **CBRANCH** | `` | `(ram, 0x75ae8c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 211 | `0x75adf8` | **LOAD** | `(unique, 0x10000838, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 212 | `0x75adf8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x75adf8` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10000838, 8)` | Type cast without changing bit representation |
| 214 | `0x75adfc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 8), (unique, 0x10000840, 8)` | Integer equality comparison (==) |
| 215 | `0x75adfc` | **CAST** | `(unique, 0x10000840, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 216 | `0x75ae00` | **CBRANCH** | `` | `(ram, 0x75b00c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 217 | `0x75ae04` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 218 | `0x75ae04` | **CBRANCH** | `` | `(ram, 0x75ae30, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 219 | `0x75ae08` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 220 | `0x75ae08` | **PTRSUB** | `(unique, 0x10000356, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x75ae08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000356, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x75ae0c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 223 | `0x75ae10` | **CBRANCH** | `` | `(ram, 0x75ae30, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 224 | `0x75ae14` | **CALL** | `` | `(ram, 0x330550, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 225 | `0x75ae14` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x75ae14` | **INDIRECT** | `(stack, 0xffffffffffffffae, 2)` | `(stack, 0xffffffffffffffae, 2), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x75ae14` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x75ae14` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x75ae18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 230 | `0x75ae20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 231 | `0x75ae20` | **PTRSUB** | `(unique, 0x10000366, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x75ae20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000366, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x75ae24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 234 | `0x75ae24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x75ae28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000868, 8), (const, 0x1, 1)` | Store value to memory address |
| 236 | `0x75ae28` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x75ae28` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x75ae28` | **PTRADD** | `(unique, 0x1000037e, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x988, 8)` | Pointer arithmetic with element-size scaling |
| 239 | `0x75ae28` | **PTRSUB** | `(unique, 0x10000386, 8)` | `(unique, 0x1000037e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x75ae28` | **PTRSUB** | `(unique, 0x10000736, 8)` | `(unique, 0x10000386, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x75ae28` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000736, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x75ae28` | **CAST** | `(unique, 0x10000868, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 243 | `0x75ae2c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 244 | `0x75ae30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 245 | `0x75ae30` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x75ae30` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x75ae30` | **MULTIEQUAL** | `(stack, 0xffffffffffffffae, 2)` | `(stack, 0xffffffffffffffae, 2), (stack, 0xffffffffffffffae, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x75ae30` | **MULTIEQUAL** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x75ae30` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x75ae30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x990, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x75ae34` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 252 | `0x75ae34` | **CBRANCH** | `` | `(ram, 0x75b14c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 253 | `0x75ae38` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 254 | `0x75ae38` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x9c0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x75ae3c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 256 | `0x75ae3c` | **CBRANCH** | `` | `(ram, 0x75b068, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 257 | `0x75ae40` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 258 | `0x75ae40` | **PTRSUB** | `(unique, 0x100003a6, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x75ae40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003a6, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x75ae48` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x451, 4)` | Direct function call |
| 261 | `0x75ae48` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x75ae48` | **INDIRECT** | `(stack, 0xffffffffffffffae, 2)` | `(stack, 0xffffffffffffffae, 2), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x75ae48` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x75ae48` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x75ae4c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 266 | `0x75ae4c` | **CBRANCH** | `` | `(ram, 0x75b1e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 267 | `0x75ae50` | **LOAD** | `(unique, 0x10000870, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 268 | `0x75ae50` | **PTRADD** | `(unique, 0x100003b6, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 269 | `0x75ae50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003b6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x75ae50` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000870, 8)` | Type cast without changing bit representation |
| 271 | `0x75ae54` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 272 | `0x75ae54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x75ae58` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 274 | `0x75ae5c` | **CBRANCH** | `` | `(ram, 0x75b1e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 275 | `0x75ae60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 276 | `0x75ae64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 277 | `0x75ae64` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x75ae64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x75ae64` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x9c0, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x75ae68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 281 | `0x75ae6c` | **PTRSUB** | `(unique, 0x100003d6, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x75ae6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003d6, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x75ae70` | **PTRSUB** | `(unique, 0x100003e6, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x75ae70` | **PTRSUB** | `(unique, 0x10000756, 8)` | `(unique, 0x100003e6, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x75ae70` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000756, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x75ae74` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000878, 8)` | Load value from memory address |
| 287 | `0x75ae74` | **CAST** | `(unique, 0x10000878, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 288 | `0x75ae78` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x10000880, 8)` | Load value from memory address |
| 289 | `0x75ae78` | **CAST** | `(unique, 0x10000880, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 290 | `0x75ae7c` | **INT_OR** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x20000000, 8)` | Bitwise OR |
| 291 | `0x75ae80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000888, 8), (register, 0x4058, 8)` | Store value to memory address |
| 292 | `0x75ae80` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x75ae80` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x75ae80` | **CAST** | `(unique, 0x10000888, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 295 | `0x75ae84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000890, 8), (register, 0x4050, 8)` | Store value to memory address |
| 296 | `0x75ae84` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x75ae84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x75ae84` | **CAST** | `(unique, 0x10000890, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 299 | `0x75ae88` | **BRANCH** | `` | `(ram, 0x75b068, 1)` | Unconditional jump to target address |
| 300 | `0x75ae8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 301 | `0x75ae8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x990, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x75ae90` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 303 | `0x75ae90` | **CBRANCH** | `` | `(ram, 0x75aea0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 304 | `0x75ae94` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 305 | `0x75ae94` | **PTRSUB** | `(unique, 0x100003fe, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x75ae94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003fe, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x75ae9c` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 308 | `0x75ae9c` | **CBRANCH** | `` | `(ram, 0x75aea8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 309 | `0x75aea4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 310 | `0x75aea4` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x75aea4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x75aea4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x9c0, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x75aea8` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| 314 | `0x75aea8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x75aea8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffae, 2)` | `(stack, 0xffffffffffffffae, 2), (stack, 0xffffffffffffffae, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x75aea8` | **MULTIEQUAL** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x75aea8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x75aeac` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4040, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x75aeac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x75aeac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffae, 2)` | `(stack, 0xffffffffffffffae, 2), (stack, 0xffffffffffffffae, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x75aeac` | **MULTIEQUAL** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x75aeac` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x75aeb8` | **CALL** | `(unique, 0x100008b0, 8)` | `(ram, 0x75b25c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 324 | `0x75aeb8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x75aeb8` | **INDIRECT** | `(stack, 0xffffffffffffffae, 2)` | `(stack, 0xffffffffffffffae, 2), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x75aeb8` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x75aeb8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x75aeb8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100008b0, 8)` | Type cast without changing bit representation |
| 329 | `0x75aec0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 330 | `0x75aec0` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (unique, 0x100006c7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x75aec0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (unique, 0x100006cf, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x75aec0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffae, 2)` | `(stack, 0xffffffffffffffae, 2), (unique, 0x100006d7, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x75aec0` | **MULTIEQUAL** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (unique, 0x100006d9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x75aec0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (unique, 0x100006da, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x75aec0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x75aec4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 337 | `0x75aec4` | **CBRANCH** | `` | `(ram, 0x75aefc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 338 | `0x75aec8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 339 | `0x75aecc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 340 | `0x75aecc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x9c0, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x75aed0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 342 | `0x75aed0` | **CBRANCH** | `` | `(ram, 0x75aefc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 343 | `0x75aed4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 344 | `0x75aed4` | **PTRSUB** | `(unique, 0x10000426, 8)` | `(register, 0x4040, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x75aed4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000426, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x75aedc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 347 | `0x75aedc` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x75aedc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x75aedc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2f, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x75aee0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 351 | `0x75aee0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x75aee4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 353 | `0x75aee4` | **PTRSUB** | `(unique, 0x10000446, 8)` | `(register, 0x4040, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x75aee4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000446, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x75aee8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 356 | `0x75aee8` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x75aee8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x75aee8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x75aeec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 360 | `0x75aeec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x75aef0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 362 | `0x75aef0` | **PTRSUB** | `(unique, 0x10000466, 8)` | `(register, 0x4040, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x75aef0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000466, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x75aef4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 365 | `0x75aef4` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x75aef4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x75aef4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x75aef8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 369 | `0x75aef8` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x75aef8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x75aef8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x31, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x75aefc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 373 | `0x75aefc` | **MULTIEQUAL** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x75aefc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x75aefc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x75af00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 377 | `0x75af00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x75af04` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 379 | `0x75af04` | **CBRANCH** | `` | `(ram, 0x75af9c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 380 | `0x75af08` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 381 | `0x75af08` | **PTRSUB** | `(unique, 0x10000496, 8)` | `(register, 0x4040, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x75af08` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000496, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x75af0c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001b3, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 384 | `0x75af0c` | **CBRANCH** | `` | `(ram, 0x75b0c0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 385 | `0x75af0c` | **INT_RIGHT** | `(unique, 0x100001b2, 1)` | `(unique, 0x100008c8, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 386 | `0x75af0c` | **INT_AND** | `(unique, 0x100001b3, 1)` | `(unique, 0x100001b2, 1), (const, 0x1, 1)` | Bitwise AND |
| 387 | `0x75af0c` | **CAST** | `(unique, 0x100008c8, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 388 | `0x75af10` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 389 | `0x75af10` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5e8, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x75af14` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 391 | `0x75af14` | **CBRANCH** | `` | `(ram, 0x75b098, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 392 | `0x75af24` | **CALL** | `` | `(ram, 0x324800, 8), (register, 0x4000, 8), (const, 0x16, 4), (const, ...` | Direct function call |
| 393 | `0x75af24` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x75af24` | **INDIRECT** | `(stack, 0xffffffffffffffae, 2)` | `(stack, 0xffffffffffffffae, 2), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x75af24` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x75af24` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x75af28` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 398 | `0x75af28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x75af30` | **CALL** | `` | `(ram, 0x320d90, 8), (register, 0x4000, 8), (const, 0x16, 4)` | Direct function call |
| 400 | `0x75af30` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x75af30` | **INDIRECT** | `(stack, 0xffffffffffffffae, 2)` | `(stack, 0xffffffffffffffae, 2), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x75af30` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x75af30` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x75af34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 405 | `0x75af34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x75af38` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 407 | `0x75af38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x75af3c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 409 | `0x75af3c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x5ec, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x75af40` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 411 | `0x75af40` | **CBRANCH** | `` | `(ram, 0x75b0c0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 412 | `0x75af44` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 413 | `0x75af48` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x75af48` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x75af48` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x75af48` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x75af48` | **MULTIEQUAL** | `(stack, 0xffffffffffffffae, 2)` | `(stack, 0xffffffffffffffae, 2), (stack, 0xffffffffffffffae, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x75af48` | **MULTIEQUAL** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x75af48` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x75af4c` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 421 | `0x75af4c` | **PTRSUB** | `(unique, 0x100004de, 8)` | `(register, 0x4048, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x75af4c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100004de, 8), (register, 0x40b8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 423 | `0x75af50` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 424 | `0x75af50` | **CBRANCH** | `` | `(ram, 0x75af84, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 425 | `0x75af64` | **CALL** | `` | `(ram, 0x324800, 8), (register, 0x40a8, 8), (const, 0x16, 4), (const, ...` | Direct function call |
| 426 | `0x75af64` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x75af64` | **INDIRECT** | `(stack, 0xffffffffffffffae, 2)` | `(stack, 0xffffffffffffffae, 2), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x75af64` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x75af64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x75af70` | **CALL** | `` | `(ram, 0x320d90, 8), (register, 0x40a8, 8), (const, 0x16, 4)` | Direct function call |
| 431 | `0x75af70` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x75af70` | **INDIRECT** | `(stack, 0xffffffffffffffae, 2)` | `(stack, 0xffffffffffffffae, 2), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x75af70` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x75af70` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x75af74` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 436 | `0x75af74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x75af7c` | **CALL** | `` | `(ram, 0x319000, 8), (register, 0x4000, 8), (register, 0x40a8, 8)` | Direct function call |
| 438 | `0x75af7c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x75af7c` | **INDIRECT** | `(stack, 0xffffffffffffffae, 2)` | `(stack, 0xffffffffffffffae, 2), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x75af7c` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x75af7c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x75af80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 443 | `0x75af80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x75af84` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 445 | `0x75af84` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x75af84` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x75af84` | **MULTIEQUAL** | `(stack, 0xffffffffffffffae, 2)` | `(stack, 0xffffffffffffffae, 2), (stack, 0xffffffffffffffae, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x75af84` | **MULTIEQUAL** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x75af84` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x75af84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x75af88` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 452 | `0x75af8c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 453 | `0x75af8c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 454 | `0x75af8c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x5ec, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x75af94` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x100008c9, 8)` | Signed integer less-than (<) |
| 456 | `0x75af94` | **CBRANCH** | `` | `(ram, 0x75af48, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 457 | `0x75af94` | **CAST** | `(unique, 0x100008c9, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 458 | `0x75af9c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 459 | `0x75af9c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x75af9c` | **INDIRECT** | `(stack, 0xffffffffffffffae, 2)` | `(stack, 0xffffffffffffffae, 2), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x75af9c` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x75af9c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x75afa0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 464 | `0x75afa0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 465 | `0x75afa0` | **CBRANCH** | `` | `(ram, 0x75b0c0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 466 | `0x75afa4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 467 | `0x75afa4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x75afb8` | **CALL** | `` | `(ram, 0x324800, 8), (register, 0x4000, 8), (const, 0x16, 4), (const, ...` | Direct function call |
| 469 | `0x75afb8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x75afb8` | **INDIRECT** | `(stack, 0xffffffffffffffae, 2)` | `(stack, 0xffffffffffffffae, 2), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x75afb8` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x75afb8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x75afbc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 474 | `0x75afbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 475 | `0x75afc4` | **CALL** | `` | `(ram, 0x320d90, 8), (register, 0x4000, 8), (const, 0x16, 4)` | Direct function call |
| 476 | `0x75afc4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x75afc4` | **INDIRECT** | `(stack, 0xffffffffffffffae, 2)` | `(stack, 0xffffffffffffffae, 2), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x75afc4` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x75afc4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x75afd0` | **CALL** | `` | `(ram, 0x31a950, 8), (register, 0x8, 8), (register, 0x4008, 8)` | Direct function call |
| 481 | `0x75afd0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x75afd0` | **INDIRECT** | `(stack, 0xffffffffffffffae, 2)` | `(stack, 0xffffffffffffffae, 2), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x75afd0` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x75afd0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x75afdc` | **COPY** | `(stack, 0xffffffffffffffae, 2)` | `(const, 0x3e8, 2)` | Direct copy/assignment of a value |
| 486 | `0x75afe8` | **PTRSUB** | `(unique, 0x100008b8, 8)` | `(const, 0x0, 8), (const, 0x92b768, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x75afe8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100008b8, 8)` | Type cast without changing bit representation |
| 488 | `0x75aff0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 489 | `0x75aff0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x75aff4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 491 | `0x75aff4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x75aff8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x75affc` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x100008c0, 8), (c...` | Direct function call |
| 494 | `0x75affc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(unique, 0x23700, 8), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x75affc` | **INDIRECT** | `(stack, 0xffffffffffffffae, 2)` | `(stack, 0xffffffffffffffae, 2), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x75affc` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x75affc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x75affc` | **CAST** | `(unique, 0x100008c0, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 499 | `0x75b004` | **CALL** | `` | `(ram, 0x31af10, 8), (register, 0x8, 8)` | Direct function call |
| 500 | `0x75b004` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x75b004` | **INDIRECT** | `(stack, 0xffffffffffffffae, 2)` | `(stack, 0xffffffffffffffae, 2), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x75b004` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x75b004` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x75b008` | **BRANCH** | `` | `(ram, 0x75b0c0, 1)` | Unconditional jump to target address |
| 505 | `0x75b010` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 506 | `0x75b010` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x75b010` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x75b010` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x9c0, 8)` | Pointer subtraction or struct field offset access |
| 509 | `0x75b014` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 510 | `0x75b018` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 511 | `0x75b018` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x990, 8)` | Pointer subtraction or struct field offset access |
| 512 | `0x75b01c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 513 | `0x75b01c` | **CBRANCH** | `` | `(ram, 0x75b1a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 514 | `0x75b020` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 515 | `0x75b020` | **MULTIEQUAL** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 516 | `0x75b020` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 517 | `0x75b020` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 518 | `0x75b028` | **CALL** | `` | `(ram, 0x31a950, 8), (register, 0x8, 8), (register, 0x4008, 8)` | Direct function call |
| 519 | `0x75b028` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x75b028` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x75b038` | **COPY** | `(stack, 0xffffffffffffffae, 2)` | `(const, 0x451, 2)` | Direct copy/assignment of a value |
| 522 | `0x75b040` | **PTRSUB** | `(unique, 0x10000858, 8)` | `(const, 0x0, 8), (const, 0x92b768, 8)` | Pointer subtraction or struct field offset access |
| 523 | `0x75b040` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000858, 8)` | Type cast without changing bit representation |
| 524 | `0x75b048` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 525 | `0x75b048` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x75b050` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 527 | `0x75b050` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x990, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x75b054` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 529 | `0x75b054` | **PTRSUB** | `(unique, 0x1000055e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x75b054` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000055e, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x75b058` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x75b05c` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x10000860, 8), (c...` | Direct function call |
| 533 | `0x75b05c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(unique, 0x23700, 8), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x75b05c` | **INDIRECT** | `(stack, 0xffffffffffffffae, 2)` | `(stack, 0xffffffffffffffae, 2), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x75b05c` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x75b05c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x75b05c` | **CAST** | `(unique, 0x10000860, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 538 | `0x75b064` | **CALL** | `` | `(ram, 0x31af10, 8), (register, 0x8, 8)` | Direct function call |
| 539 | `0x75b064` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x75b064` | **INDIRECT** | `(stack, 0xffffffffffffffae, 2)` | `(stack, 0xffffffffffffffae, 2), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x75b064` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x75b064` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x75b068` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 544 | `0x75b068` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 545 | `0x75b068` | **MULTIEQUAL** | `(stack, 0xffffffffffffffae, 2)` | `(stack, 0xffffffffffffffae, 2), (stack, 0xffffffffffffffae, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 546 | `0x75b068` | **MULTIEQUAL** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 547 | `0x75b068` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 548 | `0x75b068` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 549 | `0x75b06c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 550 | `0x75b06c` | **PTRSUB** | `(unique, 0x1000057e, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x75b06c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000057e, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 552 | `0x75b070` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001b4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 553 | `0x75b070` | **CBRANCH** | `` | `(ram, 0x75aea8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 554 | `0x75b070` | **INT_AND** | `(unique, 0x100001b4, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 555 | `0x75b074` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 556 | `0x75b074` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 557 | `0x75b078` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 558 | `0x75b078` | **CBRANCH** | `` | `(ram, 0x75aea8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 559 | `0x75b07c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 560 | `0x75b084` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 561 | `0x75b084` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x9c0, 8)` | Pointer subtraction or struct field offset access |
| 562 | `0x75b088` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 563 | `0x75b090` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 564 | `0x75b090` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x2d4, 4)` | Direct copy/assignment of a value |
| 565 | `0x75b090` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x2c5, 4)` | Direct copy/assignment of a value |
| 566 | `0x75b098` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 567 | `0x75b098` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x75b098` | **INDIRECT** | `(stack, 0xffffffffffffffae, 2)` | `(stack, 0xffffffffffffffae, 2), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x75b098` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x75b098` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x75b09c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 572 | `0x75b09c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 573 | `0x75b09c` | **CBRANCH** | `` | `(ram, 0x75b0c0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 574 | `0x75b0a0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 575 | `0x75b0a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 576 | `0x75b0b0` | **CALL** | `` | `(ram, 0x324800, 8), (register, 0x4000, 8), (const, 0x16, 4), (const, ...` | Direct function call |
| 577 | `0x75b0b0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x75b0b0` | **INDIRECT** | `(stack, 0xffffffffffffffae, 2)` | `(stack, 0xffffffffffffffae, 2), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x75b0b0` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x75b0b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x75b0b4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 582 | `0x75b0b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 583 | `0x75b0bc` | **CALL** | `` | `(ram, 0x320d90, 8), (register, 0x4000, 8), (const, 0x16, 4)` | Direct function call |
| 584 | `0x75b0bc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x75b0bc` | **INDIRECT** | `(stack, 0xffffffffffffffae, 2)` | `(stack, 0xffffffffffffffae, 2), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x75b0bc` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x75b0bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x75b0c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 589 | `0x75b0c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffae, 2)` | `(stack, 0xffffffffffffffae, 2), (stack, 0xffffffffffffffae, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 590 | `0x75b0c0` | **MULTIEQUAL** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 591 | `0x75b0c0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 592 | `0x75b0dc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcdc558, 4), (const, 0x493e0, 4)` | Integer addition |
| 593 | `0x75b0e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 594 | `0x75b0e0` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x75b0e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x75b0e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6b8, 8)` | Pointer subtraction or struct field offset access |
| 597 | `0x75b0e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 598 | `0x75b0e8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100008d1, 8)` | Load value from memory address |
| 599 | `0x75b0e8` | **CAST** | `(unique, 0x100008d1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 600 | `0x75b0ec` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x4000000000, 8)` | Bitwise OR |
| 601 | `0x75b0f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008d9, 8), (register, 0x4048, 8)` | Store value to memory address |
| 602 | `0x75b0f0` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x75b0f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x75b0f0` | **CAST** | `(unique, 0x100008d9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 605 | `0x75b0f4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 606 | `0x75b0f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 607 | `0x75b0f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3e99999a, 4)` | Store value to memory address |
| 608 | `0x75b0f8` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x75b0f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x75b0f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x978, 8)` | Pointer subtraction or struct field offset access |
| 611 | `0x75b0fc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 612 | `0x75b0fc` | **CBRANCH** | `` | `(ram, 0x75b134, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 613 | `0x75b104` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xff, 2)` | Store value to memory address |
| 614 | `0x75b104` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x75b104` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x75b104` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4048, 8), (const, 0x618, 8)` | Pointer subtraction or struct field offset access |
| 617 | `0x75b108` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 618 | `0x75b108` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 619 | `0x75b10c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 620 | `0x75b10c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 621 | `0x75b110` | **INT_OR** | `(register, 0x4050, 8)` | `(unique, 0x100008e1, 8), (const, 0x4000000000, 8)` | Bitwise OR |
| 622 | `0x75b110` | **CAST** | `(unique, 0x100008e1, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 623 | `0x75b114` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100008e9, 8)` | Store value to memory address |
| 624 | `0x75b114` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x75b114` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x75b114` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 627 | `0x75b114` | **CAST** | `(unique, 0x100008e9, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 628 | `0x75b118` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 629 | `0x75b118` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 630 | `0x75b11c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 631 | `0x75b11c` | **CBRANCH** | `` | `(ram, 0x75b134, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 632 | `0x75b120` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 633 | `0x75b120` | **PTRSUB** | `(unique, 0x100005f6, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 634 | `0x75b120` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005f6, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 635 | `0x75b124` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001b5, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 636 | `0x75b124` | **CBRANCH** | `` | `(ram, 0x75b134, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 637 | `0x75b124` | **INT_AND** | `(unique, 0x100001b5, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 638 | `0x75b128` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 639 | `0x75b128` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 640 | `0x75b12c` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x100008f1, 8), (const, 0x800000000000, 8)` | Bitwise OR |
| 641 | `0x75b12c` | **CAST** | `(unique, 0x100008f1, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 642 | `0x75b130` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100008f9, 8)` | Store value to memory address |
| 643 | `0x75b130` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x75b130` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x75b130` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 646 | `0x75b130` | **CAST** | `(unique, 0x100008f9, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 647 | `0x75b134` | **MULTIEQUAL** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 648 | `0x75b134` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 649 | `0x75b144` | **CALL** | `` | `(ram, 0x329860, 8), (unique, 0x100001d6, 8), (const, 0x19, 4), (uniqu...` | Direct function call |
| 650 | `0x75b144` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x75b144` | **INDIRECT** | `(stack, 0xffffffffffffffae, 2)` | `(stack, 0xffffffffffffffae, 2), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x75b144` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x75b144` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x75b144` | **PTRSUB** | `(unique, 0x100001d6, 8)` | `(const, 0x0, 8), (const, 0xd8c180, 8)` | Pointer subtraction or struct field offset access |
| 655 | `0x75b144` | **CAST** | `(unique, 0x10000901, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 656 | `0x75b150` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 657 | `0x75b150` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x75b150` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x75b150` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x9c0, 8)` | Pointer subtraction or struct field offset access |
| 660 | `0x75b154` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 661 | `0x75b154` | **PTRSUB** | `(unique, 0x1000061e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 662 | `0x75b154` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000061e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 663 | `0x75b158` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 664 | `0x75b158` | **CBRANCH** | `` | `(ram, 0x75b17c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 665 | `0x75b15c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000062e, 8)` | Load value from memory address |
| 666 | `0x75b15c` | **PTRSUB** | `(unique, 0x1000062e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 667 | `0x75b160` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 668 | `0x75b160` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 669 | `0x75b164` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 670 | `0x75b164` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x75b164` | **INDIRECT** | `(stack, 0xffffffffffffffae, 2)` | `(stack, 0xffffffffffffffae, 2), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x75b164` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x75b164` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x75b168` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2c0, 4)` | Integer inequality comparison (!=) |
| 675 | `0x75b16c` | **CBRANCH** | `` | `(ram, 0x75b17c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 676 | `0x75b170` | **LOAD** | `(unique, 0x100008a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 677 | `0x75b170` | **PTRSUB** | `(unique, 0x10000636, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 678 | `0x75b170` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000636, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 679 | `0x75b170` | **CAST** | `(register, 0x40b0, 8)` | `(unique, 0x100008a8, 8)` | Type cast without changing bit representation |
| 680 | `0x75b17c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 681 | `0x75b17c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffae, 2)` | `(stack, 0xffffffffffffffae, 2), (stack, 0xffffffffffffffae, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 682 | `0x75b17c` | **MULTIEQUAL** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 683 | `0x75b17c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 684 | `0x75b180` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 685 | `0x75b180` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x75b180` | **INDIRECT** | `(stack, 0xffffffffffffffae, 2)` | `(stack, 0xffffffffffffffae, 2), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x75b180` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x75b180` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x75b184` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 690 | `0x75b184` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 691 | `0x75b19c` | **CALL** | `` | `(ram, 0x32f480, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 692 | `0x75b19c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x75b19c` | **INDIRECT** | `(stack, 0xffffffffffffffae, 2)` | `(stack, 0xffffffffffffffae, 2), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x75b19c` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x75b19c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x75b1a0` | **INT_NOTEQUAL** | `(unique, 0x100006c6, 1)` | `(unique, 0x100006c7, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 697 | `0x75b1a0` | **CBRANCH** | `` | `(ram, 0x75aec0, 1), (unique, 0x100006c6, 1)` | Conditional branch based on boolean condition |
| 698 | `0x75b1a0` | **MULTIEQUAL** | `(unique, 0x100006c7, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 699 | `0x75b1a0` | **MULTIEQUAL** | `(unique, 0x100006cf, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 700 | `0x75b1a0` | **MULTIEQUAL** | `(unique, 0x100006d7, 2)` | `(stack, 0xffffffffffffffae, 2), (stack, 0xffffffffffffffae, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 701 | `0x75b1a0` | **MULTIEQUAL** | `(unique, 0x100006d9, 1)` | `(ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 702 | `0x75b1a0` | **MULTIEQUAL** | `(unique, 0x100006da, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 703 | `0x75b1a8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 704 | `0x75b1a8` | **PTRSUB** | `(unique, 0x1000064e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 705 | `0x75b1a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000064e, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 706 | `0x75b1ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 707 | `0x75b1ac` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 708 | `0x75b1ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x5ec, 8)` | Pointer subtraction or struct field offset access |
| 709 | `0x75b1b0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 710 | `0x75b1b0` | **CBRANCH** | `` | `(ram, 0x75b068, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 711 | `0x75b1b4` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 712 | `0x75b1bc` | **LOAD** | `(unique, 0x10000848, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 713 | `0x75b1bc` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 714 | `0x75b1bc` | **PTRSUB** | `(unique, 0x10000676, 8)` | `(register, 0x4050, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 715 | `0x75b1bc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000676, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 716 | `0x75b1bc` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10000848, 8)` | Type cast without changing bit representation |
| 717 | `0x75b1c0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 718 | `0x75b1c0` | **CBRANCH** | `` | `(ram, 0x75b1d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 719 | `0x75b1c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 720 | `0x75b1c4` | **PTRSUB** | `(unique, 0x10000686, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 721 | `0x75b1c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000686, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 722 | `0x75b1c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 723 | `0x75b1cc` | **CBRANCH** | `` | `(ram, 0x75b248, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 724 | `0x75b1d0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 725 | `0x75b1d8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x10000850, 8)` | Signed integer less-than (<) |
| 726 | `0x75b1d8` | **CBRANCH** | `` | `(ram, 0x75b1bc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 727 | `0x75b1d8` | **CAST** | `(unique, 0x10000850, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 728 | `0x75b1e0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 729 | `0x75b1e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 730 | `0x75b1e4` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 731 | `0x75b1e8` | **CALL** | `` | `(ram, 0x31a950, 8), (register, 0x8, 8), (register, 0x4008, 8)` | Direct function call |
| 732 | `0x75b1e8` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x75b1e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x75b1f8` | **COPY** | `(stack, 0xffffffffffffffae, 2)` | `(const, 0x451, 2)` | Direct copy/assignment of a value |
| 735 | `0x75b200` | **PTRSUB** | `(unique, 0x10000898, 8)` | `(const, 0x0, 8), (const, 0x92b768, 8)` | Pointer subtraction or struct field offset access |
| 736 | `0x75b200` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000898, 8)` | Type cast without changing bit representation |
| 737 | `0x75b208` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 738 | `0x75b210` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 739 | `0x75b210` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x990, 8)` | Pointer subtraction or struct field offset access |
| 740 | `0x75b214` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 741 | `0x75b214` | **PTRSUB** | `(unique, 0x100006a6, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 742 | `0x75b214` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006a6, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 743 | `0x75b218` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 744 | `0x75b21c` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x100008a0, 8), (c...` | Direct function call |
| 745 | `0x75b21c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(unique, 0x23700, 8), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x75b21c` | **INDIRECT** | `(stack, 0xffffffffffffffae, 2)` | `(stack, 0xffffffffffffffae, 2), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x75b21c` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x75b21c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x30c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x75b21c` | **CAST** | `(unique, 0x100008a0, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 750 | `0x75b224` | **CALL** | `` | `(ram, 0x31af10, 8), (register, 0x8, 8)` | Direct function call |
| 751 | `0x75b224` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x75b224` | **INDIRECT** | `(stack, 0xffffffffffffffae, 2)` | `(stack, 0xffffffffffffffae, 2), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x75b224` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x75b224` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x75b22c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 756 | `0x75b22c` | **COPY** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1)` | Direct copy/assignment of a value |
| 757 | `0x75b22c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 758 | `0x75b22c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 759 | `0x75b22c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 760 | `0x75b22c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 761 | `0x75b22c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 762 | `0x75b22c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 763 | `0x75b22c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 764 | `0x75b22c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 765 | `0x75b22c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 766 | `0x75b22c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 767 | `0x75b22c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 768 | `0x75b22c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 769 | `0x75b22c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 770 | `0x75b244` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 771 | `0x75b244` | **COPY** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1)` | Direct copy/assignment of a value |
| 772 | `0x75b244` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 773 | `0x75b244` | **COPY** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1)` | Direct copy/assignment of a value |
| 774 | `0x75b244` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 775 | `0x75b244` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000909, 8)` | Return from current function |
| 776 | `0x75b244` | **COPY** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1)` | Direct copy/assignment of a value |
| 777 | `0x75b244` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 778 | `0x75b244` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 779 | `0x75b244` | **COPY** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1)` | Direct copy/assignment of a value |
| 780 | `0x75b244` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 781 | `0x75b244` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 782 | `0x75b244` | **COPY** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1)` | Direct copy/assignment of a value |
| 783 | `0x75b244` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 784 | `0x75b244` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 785 | `0x75b244` | **COPY** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1)` | Direct copy/assignment of a value |
| 786 | `0x75b244` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 787 | `0x75b244` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 788 | `0x75b244` | **COPY** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1)` | Direct copy/assignment of a value |
| 789 | `0x75b244` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 790 | `0x75b244` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 791 | `0x75b244` | **COPY** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1)` | Direct copy/assignment of a value |
| 792 | `0x75b244` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 793 | `0x75b244` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 794 | `0x75b244` | **COPY** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1)` | Direct copy/assignment of a value |
| 795 | `0x75b244` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 796 | `0x75b244` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 797 | `0x75b244` | **COPY** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1)` | Direct copy/assignment of a value |
| 798 | `0x75b244` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 799 | `0x75b244` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 800 | `0x75b244` | **COPY** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1)` | Direct copy/assignment of a value |
| 801 | `0x75b244` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 802 | `0x75b244` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 803 | `0x75b244` | **COPY** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1)` | Direct copy/assignment of a value |
| 804 | `0x75b244` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 805 | `0x75b244` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 806 | `0x75b244` | **COPY** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1)` | Direct copy/assignment of a value |
| 807 | `0x75b244` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 808 | `0x75b244` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 809 | `0x75b244` | **CAST** | `(unique, 0x10000909, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 810 | `0x75b248` | **CALL** | `` | `(ram, 0x330550, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 811 | `0x75b248` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x75b248` | **INDIRECT** | `(stack, 0xffffffffffffffae, 2)` | `(stack, 0xffffffffffffffae, 2), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x75b248` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x75b248` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x75b24c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 816 | `0x75b250` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 817 | `0x75b250` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x990, 8)` | Pointer subtraction or struct field offset access |
| 818 | `0x75b254` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 819 | `0x75b254` | **CBRANCH** | `` | `(ram, 0x75b020, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_OR | Bitwise OR |
| BRANCH | Unconditional jump to target address |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar7 | (register, 0x4000, 8) | ? | — | 43 | 4043 | 4000 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 2088 | 4168 | 2080 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 264 | 4140 | 3876 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 319 | 2088 | 1769 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 842 | 4175 | 3333 |
| pPed | (register, 0x4008, 8) | ? | — | 425 | 4367 | 3942 |
| uVar5 | (register, 0x4000, 4) | ? | — | 204 | 212 | 8 |
| uVar5 | (register, 0x4000, 4) | ? | — | 685 | 687 | 2 |
| uVar5 | (register, 0x4000, 4) | ? | — | 666 | 668 | 2 |
| iVar6 | (register, 0x4000, 4) | ? | — | 801 | 807 | 6 |
| iVar6 | (register, 0x4008, 4) | ? | — | 425 | 3291 | 2866 |
| iVar6 | (register, 0x4008, 4) | ? | — | 3290 | 3291 | 1 |
| iVar6 | (register, 0x4040, 4) | ? | — | 2414 | 3291 | 877 |
| iVar6 | (register, 0x4048, 4) | ? | — | 2494 | 3291 | 797 |
| UVar3 | (unique, 0x4a100, 1) | ? | — | 456 | 463 | 7 |
| bVar4 | (register, 0x4000, 1) | ? | — | 35 | 40 | 5 |
| bVar4 | (register, 0x4000, 1) | ? | — | 88 | 93 | 5 |
| bVar4 | (register, 0x4000, 1) | ? | — | 117 | 122 | 5 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 4210 | 4352 | 142 |
| puVar2 | (unique, 0x23700, 8) | ? | — | 4231 | 4351 | 120 |
| this | (register, 0x4000, 8) | ? | — | 425 | 4184 | 3759 |
| local_60 | (unique, 0x23700, 8) | ? | — | 3380 | 4357 | 977 |
| local_60 | (unique, 0x23700, 8) | ? | — | 3373 | 4353 | 980 |
| local_60 | (unique, 0x23700, 8) | ? | — | 3365 | 4345 | 980 |
| local_60 | (unique, 0x100006cf, 8) | ? | — | 3395 | 4192 | 797 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3355 | 3355 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3355 | 3356 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3356 | 3408 | 52 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3357 | 3408 | 51 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3405 | 3408 | 3 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3358 | 3406 | 48 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3358 | 3404 | 46 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3404 | 3406 | 2 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3359 | 3405 | 46 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3359 | 3403 | 44 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3360 | 3403 | 43 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3361 | 3403 | 42 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3361 | 3407 | 46 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3362 | 3407 | 45 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3363 | 3407 | 44 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3367 | 3399 | 32 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3368 | 3399 | 31 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3371 | 3395 | 24 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3401 | 3402 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3375 | 3402 | 27 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3375 | 3397 | 22 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3376 | 3397 | 21 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3385 | 3386 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3386 | 3393 | 7 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3387 | 3392 | 5 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3387 | 3388 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3388 | 3389 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3389 | 3391 | 2 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3391 | 3393 | 2 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3376 | 3393 | 17 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3377 | 3378 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3378 | 3379 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3379 | 3379 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3380 | 3381 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3381 | 3393 | 12 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3365 | 3366 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3366 | 3395 | 29 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3395 | 3402 | 7 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3382 | 3393 | 11 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3383 | 3384 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3384 | 3393 | 9 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3390 | 3393 | 3 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3390 | 3390 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3368 | 4192 | 824 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3369 | 3398 | 29 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3369 | 3370 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3370 | 4192 | 822 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3373 | 3374 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3374 | 3374 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 3363 | 3395 | 32 |
| this_01 | (register, 0x40a8, 8) | ? | — | 512 | 529 | 17 |
| lVar14 | (unique, 0x23700, 8) | ? | — | 130 | 2683 | 2553 |
| lVar14 | (unique, 0x23700, 8) | ? | — | 928 | 2544 | 1616 |
| lVar14 | (unique, 0x23700, 8) | ? | — | 537 | 2691 | 2154 |
| lVar14 | (register, 0x4048, 8) | ? | — | 928 | 4226 | 3298 |
| lVar14 | (register, 0x4048, 8) | ? | — | 896 | 2544 | 1648 |
| lVar14 | (register, 0x40a8, 8) | ? | — | 130 | 4198 | 4068 |
| lVar14 | (register, 0x40a8, 8) | ? | — | 103 | 2683 | 2580 |
| lVar14 | (register, 0x40b8, 8) | ? | — | 537 | 4218 | 3681 |
| lVar14 | (register, 0x40b8, 8) | ? | — | 502 | 2691 | 2189 |
| ppAddress | (register, 0x40a8, 8) | ? | — | 151 | 4337 | 4186 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 274 | 4079 | 3805 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 467 | 4122 | 3655 |
| pCVar12 | (register, 0x4048, 8) | ? | — | 2556 | 4055 | 1499 |
| pCVar12 | (register, 0x4048, 8) | ? | — | 2556 | 4052 | 1496 |
| pCVar12 | (register, 0x4048, 8) | ? | — | 126 | 4059 | 3933 |
| pCVar12 | (register, 0x4048, 8) | ? | — | 80 | 4049 | 3969 |
| pCVar12 | (register, 0x4048, 8) | ? | — | 97 | 2558 | 2461 |
| pCVar12 | (register, 0x4048, 8) | ? | — | 2541 | 4129 | 1588 |
| pCVar12 | (register, 0x4048, 8) | ? | — | 496 | 4126 | 3630 |
| pCVar12 | (register, 0x4048, 8) | ? | — | 533 | 4134 | 3601 |
| pCVar12 | (register, 0x4048, 8) | ? | — | 611 | 4167 | 3556 |
| pCVar12 | (register, 0x4050, 8) | ? | — | 890 | 4180 | 3290 |
| uVar13 | (register, 0x4040, 8) | ? | — | 893 | 4344 | 3451 |
| uVar13 | (register, 0x4050, 8) | ? | — | 374 | 377 | 3 |
| pCVar10 | (register, 0x4008, 8) | ? | — | 283 | 4341 | 4058 |
| pCVar10 | (register, 0x4008, 8) | ? | — | 909 | 4343 | 3434 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 321 | 4090 | 3769 |
| pCVar11 | (register, 0x4008, 8) | ? | — | 746 | 2152 | 1406 |
| pCVar11 | (register, 0x4008, 8) | ? | — | 339 | 2152 | 1813 |
| pCVar11 | (register, 0x4008, 8) | ? | — | 786 | 2152 | 1366 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 2482 | 4058 | 1576 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 2482 | 2485 | 3 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 124 | 2482 | 2358 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 2485 | 2488 | 3 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 78 | 4048 | 3970 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 95 | 4051 | 3956 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 162 | 4066 | 3904 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 2469 | 4133 | 1664 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 2469 | 2470 | 1 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 531 | 2469 | 1938 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 494 | 4125 | 3631 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 333 | 4092 | 3759 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 792 | 4171 | 3379 |
| this_00 | (unique, 0x100006c7, 8) | ? | — | 834 | 4191 | 3357 |
| this_00 | (register, 0x4000, 8) | ? | — | 2685 | 4356 | 1671 |
| this_00 | (register, 0x4000, 8) | ? | — | 821 | 4191 | 3370 |
| this_00 | (register, 0x40b0, 8) | ? | — | 2685 | 4235 | 1550 |
| this_00 | (register, 0x40b0, 8) | ? | — | 4191 | 4355 | 164 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexKillCriminal * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar7 | CPlayerPed * | (register, 0x4000, 8) |
| pCVar8 | CCopPed * | (register, 0x4000, 8) |
| pCVar8 | CCopPed * | (register, 0x4000, 8) |
| pCVar8 | CCopPed * | (register, 0x4000, 8) |
| pCVar8 | CCopPed * | (register, 0x4000, 8) |
| this | CTaskComplexKillCriminal * | (register, 0x4000, 8) |
| pCVar9 | CTask * | (register, 0x4000, 8) |
| pCVar9 | CTask * | (register, 0x4000, 8) |
| this_00 | CTaskComplexLeaveCar * | (register, 0x4000, 8) |
| this_00 | CTaskComplexLeaveCar * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar8 | (register, 0x4000, 8) | 0x75ae30 | PTRSUB@0x75ae30, PTRSUB@0x75b150 |
| iVar6 | (register, 0x4008, 4) | 0x75aeac | CALL@0x75aeb8 |
| local_60 | (unique, 0x100006cf, 8) | 0x75b1a0 | MULTIEQUAL@0x75b068, MULTIEQUAL@0x75aec0 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x75ad1c | MULTIEQUAL@0x75ad28, MULTIEQUAL@0x75ad54 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x75ad28 | INDIRECT@0x75ad34, MULTIEQUAL@0x75ad40 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x75ad40 | MULTIEQUAL@0x75ad28, MULTIEQUAL@0x75ad54 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x75ad54 | INDIRECT@0x75ad64 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x75adc4 | INDIRECT@0x75adc8 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x75ade4 | INDIRECT@0x75b248, INDIRECT@0x75ae14, MULTIEQUAL@0x75ae30, MULTIEQUAL@0x75ae30, MULTIEQ... |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x75ae30 | INDIRECT@0x75ae48, INDIRECT@0x75b164, MULTIEQUAL@0x75b17c, MULTIEQUAL@0x75b068 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x75aea8 | MULTIEQUAL@0x75aeac |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x75aeac | INDIRECT@0x75aeb8 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x75aec0 | INDIRECT@0x75af9c, INDIRECT@0x75b098, INDIRECT@0x75af24, MULTIEQUAL@0x75b0c0 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x75af48 | INDIRECT@0x75af64, MULTIEQUAL@0x75af84 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x75af84 | MULTIEQUAL@0x75af48, MULTIEQUAL@0x75b0c0 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x75b068 | MULTIEQUAL@0x75aea8, MULTIEQUAL@0x75aea8, MULTIEQUAL@0x75aeac, MULTIEQUAL@0x75aeac |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x75b0c0 | INDIRECT@0x75b144 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x75b17c | INDIRECT@0x75b180 |
| lVar14 | (register, 0x4048, 8) | 0x75b1bc | PTRADD@0x75b1bc, INT_ADD@0x75b1d0 |
| lVar14 | (register, 0x40a8, 8) | 0x75ad28 | PTRADD@0x75ad2c, INT_ADD@0x75ad44 |
| lVar14 | (register, 0x40b8, 8) | 0x75af48 | PTRADD@0x75af4c, INT_ADD@0x75af88 |
| pCVar12 | (register, 0x4048, 8) | 0x75ad28 | PTRSUB@0x75ad2c |
| pCVar12 | (register, 0x4048, 8) | 0x75ad1c | PTRSUB@0x75ad1c, MULTIEQUAL@0x75ad28 |
| pCVar12 | (register, 0x4048, 8) | 0x75af48 | PTRSUB@0x75af4c |
| pCVar11 | (register, 0x4008, 8) | 0x75b1e4 | CALL@0x75b1e8 |
| pCVar11 | (register, 0x4040, 8) | 0x75ad40 | MULTIEQUAL@0x75ad28, PTRSUB@0x75ad40 |
| pCVar11 | (register, 0x4040, 8) | 0x75ad28 | MULTIEQUAL@0x75ad40 |
| pCVar11 | (register, 0x4040, 8) | 0x75ad1c | MULTIEQUAL@0x75ad28 |
| pCVar11 | (register, 0x4040, 8) | 0x75af84 | MULTIEQUAL@0x75af48, PTRSUB@0x75af84 |
| pCVar11 | (register, 0x4040, 8) | 0x75af48 | MULTIEQUAL@0x75af84 |
| this_00 | (unique, 0x100006c7, 8) | 0x75b1a0 | INT_NOTEQUAL@0x75b1a0, MULTIEQUAL@0x75aec0 |
| this_00 | (register, 0x40b0, 8) | 0x75aec0 | COPY@0x75b22c |

### SSA Def-Use Graph

Nodes: 124 | Edges: 385

## Decompiler AST

Nodes: 1730 | Edges: 1729

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x75ac90 | — |
| block_1 | BlockNode | B1 | 0x75b228 | — |
| block_2 | BlockNode | B2 | 0x75acb8 | — |
| block_3 | BlockNode | B3 | 0x75b228 | — |
| block_4 | BlockNode | B4 | 0x75acc0 | — |
| block_5 | BlockNode | B5 | 0x75b22c | — |
| block_6 | BlockNode | B6 | 0x75acdc | — |
| block_7 | BlockNode | B7 | 0x75b22c | — |
| block_8 | BlockNode | B8 | 0x75acec | — |
| block_9 | BlockNode | B9 | 0x75b228 | — |
| block_10 | BlockNode | B10 | 0x75acf8 | — |
| block_11 | BlockNode | B11 | 0x75ad04 | — |
| block_12 | BlockNode | B12 | 0x75ad0c | — |
| block_13 | BlockNode | B13 | 0x75b228 | — |
| block_14 | BlockNode | B14 | 0x75ad14 | — |
| block_15 | BlockNode | B15 | 0x75ad1c | — |
| block_16 | BlockNode | B16 | 0x75ad24 | — |
| block_17 | BlockNode | B17 | 0x75ad28 | — |
| block_18 | BlockNode | B18 | 0x75ad34 | — |
| block_19 | BlockNode | B19 | 0x75b228 | — |
| block_20 | BlockNode | B20 | 0x75ad3c | — |
| block_21 | BlockNode | B21 | 0x75ad40 | — |
| block_22 | BlockNode | B22 | 0x75ad54 | — |
| block_23 | BlockNode | B23 | 0x75ad70 | — |
| block_24 | BlockNode | B24 | 0x75ad80 | — |
| block_25 | BlockNode | B25 | 0x75b228 | — |
| block_26 | BlockNode | B26 | 0x75ad8c | — |
| block_27 | BlockNode | B27 | 0x75b228 | — |
| block_28 | BlockNode | B28 | 0x75ad94 | — |
| block_29 | BlockNode | B29 | 0x75b228 | — |
| block_30 | BlockNode | B30 | 0x75ad9c | — |
| block_31 | BlockNode | B31 | 0x75b228 | — |
| block_32 | BlockNode | B32 | 0x75adc4 | — |
| block_33 | BlockNode | B33 | 0x75add8 | — |
| block_34 | BlockNode | B34 | 0x75ade4 | — |
| block_35 | BlockNode | B35 | 0x75adf0 | — |
| block_36 | BlockNode | B36 | 0x75ae8c | — |
| block_37 | BlockNode | B37 | 0x75ae94 | — |
| block_38 | BlockNode | B38 | 0x75aea0 | — |
| block_39 | BlockNode | B39 | 0x75adf8 | — |
| block_40 | BlockNode | B40 | 0x75b00c | — |
| block_41 | BlockNode | B41 | 0x75b1a8 | — |
| block_42 | BlockNode | B42 | 0x75b1b4 | — |
| block_43 | BlockNode | B43 | 0x75b1bc | — |
| block_44 | BlockNode | B44 | 0x75b1c4 | — |
| block_45 | BlockNode | B45 | 0x75b248 | — |
| block_46 | BlockNode | B46 | 0x75b1d0 | — |
| block_47 | BlockNode | B47 | 0x75b020 | — |
| block_48 | BlockNode | B48 | 0x75ae04 | — |
| block_49 | BlockNode | B49 | 0x75ae08 | — |
| block_50 | BlockNode | B50 | 0x75ae14 | — |
| block_51 | BlockNode | B51 | 0x75ae30 | — |
| block_52 | BlockNode | B52 | 0x75ae38 | — |
| block_53 | BlockNode | B53 | 0x75ae40 | — |
| block_54 | BlockNode | B54 | 0x75b1e0 | — |
| block_55 | BlockNode | B55 | 0x75ae50 | — |
| block_56 | BlockNode | B56 | 0x75ae60 | — |
| block_57 | BlockNode | B57 | 0x75b1e4 | — |
| block_58 | BlockNode | B58 | 0x75b14c | — |
| block_59 | BlockNode | B59 | 0x75b15c | — |
| block_60 | BlockNode | B60 | 0x75b17c | — |
| block_61 | BlockNode | B61 | 0x75b170 | — |
| block_62 | BlockNode | B62 | 0x75b1a0 | — |
| block_63 | BlockNode | B63 | 0x75b068 | — |
| block_64 | BlockNode | B64 | 0x75b074 | — |
| block_65 | BlockNode | B65 | 0x75aea8 | — |
| block_66 | BlockNode | B66 | 0x75b07c | — |
| block_67 | BlockNode | B67 | 0x75b090 | — |
| block_68 | BlockNode | B68 | 0x75aeac | — |
| block_69 | BlockNode | B69 | 0x75aec0 | — |
| block_70 | BlockNode | B70 | 0x75aec8 | — |
| block_71 | BlockNode | B71 | 0x75aed4 | — |
| block_72 | BlockNode | B72 | 0x75aefc | — |
| block_73 | BlockNode | B73 | 0x75af9c | — |
| block_74 | BlockNode | B74 | 0x75afa4 | — |
| block_75 | BlockNode | B75 | 0x75af08 | — |
| block_76 | BlockNode | B76 | 0x75af10 | — |
| block_77 | BlockNode | B77 | 0x75b098 | — |
| block_78 | BlockNode | B78 | 0x75b0a0 | — |
| block_79 | BlockNode | B79 | 0x75af18 | — |
| block_80 | BlockNode | B80 | 0x75af44 | — |
| block_81 | BlockNode | B81 | 0x75af48 | — |
| block_82 | BlockNode | B82 | 0x75af54 | — |
| block_83 | BlockNode | B83 | 0x75af84 | — |
| block_84 | BlockNode | B84 | 0x75b0c0 | — |
| block_85 | BlockNode | B85 | 0x75b100 | — |
| block_86 | BlockNode | B86 | 0x75b120 | — |
| block_87 | BlockNode | B87 | 0x75b128 | — |
| block_88 | BlockNode | B88 | 0x75b134 | — |
| stmt_0 | StmtNode | assignment | 0x75ac90 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x75ac90 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x75ac90 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x75ac90 | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x75ac90 | 4 |
| expr_9 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x75ac90 | 5 |
| expr_11 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x75ac90 | 6 |
| expr_13 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x75ac90 | 7 |
| expr_15 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x75ac90 | 8 |
| expr_17 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_18 | StmtNode | load | 0x75acac | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x75acac | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x75acb4 | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x75acb4 | 12 |
| expr_25 | ExprNode | None (ram, 0x75b228, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | call | 0x75acb8 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x75acb8 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x23, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x75acb8 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffae, 2) (stack, 0xffffffffffffffae, 2), (const, 0x23, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x75acb8 | 16 |
| expr_33 | ExprNode | (ram, 0xcc24cc, 1) (ram, 0xcc24cc, 1), (const, 0x23, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x75acb8 | 17 |
| expr_35 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x23, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x75acbc | 18 |
| expr_37 | ExprNode | None (ram, 0x75b228, 1), (register, 0x4000, 1) | — | — |
| stmt_38 | StmtNode | call | 0x75acc4 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x75acc4 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x2b, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x75acc4 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffae, 2) (stack, 0xffffffffffffffae, 2), (const, 0x2b, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x75acc4 | 22 |
| expr_45 | ExprNode | (ram, 0xcc24cc, 1) (ram, 0xcc24cc, 1), (const, 0x2b, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x75acc4 | 23 |
| expr_47 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2b, 4) | — | — |
| stmt_48 | StmtNode | load | 0x75acc8 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x75acc8 | 25 |
| expr_51 | ExprNode | (unique, 0x1000022e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x75acc8 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000022e, 8), (const, 0x540, 8) | — | — |
| stmt_54 | StmtNode | load | 0x75acd0 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000023e, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x75acd0 | 28 |
| expr_57 | ExprNode | (unique, 0x1000023e, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | load | 0x75acd4 | 29 |
| expr_59 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x75acd4 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x75acd8 | 31 |
| expr_63 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x75acd8 | 32 |
| expr_65 | ExprNode | None (ram, 0x75b22c, 1), (unique, 0x31300, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x75ace8 | 33 |
| expr_67 | ExprNode | (unique, 0x31500, 1) (ram, 0xcc24cc, 1), (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | branch | 0x75ace8 | 34 |
| expr_69 | ExprNode | None (ram, 0x75b22c, 1), (unique, 0x31500, 1) | — | — |
| stmt_70 | StmtNode | load | 0x75acec | 35 |
| expr_71 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x75acec | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x720, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x75acf0 | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x75acf4 | 38 |
| expr_77 | ExprNode | None (ram, 0x75b228, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | load | 0x75acf8 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x75acf8 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_82 | StmtNode | load | 0x75acfc | 41 |
| expr_83 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x75acfc | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x708, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x75ad00 | 43 |
| expr_87 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x75ad00 | 44 |
| expr_89 | ExprNode | None (ram, 0x75ad54, 1), (unique, 0x31600, 1) | — | — |
| stmt_90 | StmtNode | load | 0x75ad04 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x75ad04 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x5a0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x75ad08 | 47 |
| expr_95 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x75ad08 | 48 |
| expr_97 | ExprNode | None (ram, 0x75ad1c, 1), (unique, 0x31600, 1) | — | — |
| stmt_98 | StmtNode | call | 0x75ad0c | 49 |
| expr_99 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x75ad0c | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x58, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x75ad0c | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffae, 2) (stack, 0xffffffffffffffae, 2), (const, 0x58, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x75ad0c | 52 |
| expr_105 | ExprNode | (ram, 0xcc24cc, 1) (ram, 0xcc24cc, 1), (const, 0x58, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x75ad0c | 53 |
| expr_107 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x58, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x75ad10 | 54 |
| expr_109 | ExprNode | None (ram, 0x75b228, 1), (register, 0x4000, 1) | — | — |
| stmt_110 | StmtNode | load | 0x75ad14 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x75ad14 | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_114 | StmtNode | load | 0x75ad18 | 57 |
| expr_115 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x75ad18 | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x708, 8) | — | — |
| stmt_118 | StmtNode | load | 0x75ad1c | 59 |
| expr_119 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x75ad1c | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x75ad1c | 61 |
| expr_123 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x75ad1c | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_126 | StmtNode | assignment | 0x75ad1c | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffae, 2) (stack, 0xffffffffffffffae, 2), (stack, 0xffff... | — | — |
| stmt_128 | StmtNode | assignment | 0x75ad1c | 64 |
| expr_129 | ExprNode | (ram, 0xcc24cc, 1) (ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x75ad1c | 65 |
| expr_131 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x75ad1c | 66 |
| expr_133 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x5ec, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x75ad20 | 67 |
| expr_135 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_136 | StmtNode | branch | 0x75ad20 | 68 |
| expr_137 | ExprNode | None (ram, 0x75ad54, 1), (unique, 0x31500, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x75ad24 | 69 |
| expr_139 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x75ad28 | 70 |
| expr_141 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x75ad28 | 71 |
| expr_143 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x75ad28 | 72 |
| expr_145 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x75ad28 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_148 | StmtNode | assignment | 0x75ad28 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffae, 2) (stack, 0xffffffffffffffae, 2), (stack, 0xffff... | — | — |
| stmt_150 | StmtNode | assignment | 0x75ad28 | 75 |
| expr_151 | ExprNode | (ram, 0xcc24cc, 1) (ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x75ad28 | 76 |
| expr_153 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_154 | StmtNode | load | 0x75ad2c | 77 |
| expr_155 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x75ad2c | 78 |
| expr_157 | ExprNode | (unique, 0x1000028e, 8) (register, 0x4048, 8), (const, 0x5a8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x75ad2c | 79 |
| expr_159 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000028e, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_160 | StmtNode | assignment | 0x75ad30 | 80 |
| expr_161 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | branch | 0x75ad30 | 81 |
| expr_163 | ExprNode | None (ram, 0x75ad40, 1), (unique, 0x31600, 1) | — | — |
| stmt_164 | StmtNode | call | 0x75ad34 | 82 |
| expr_165 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x75ad34 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x75, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x75ad34 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffae, 2) (stack, 0xffffffffffffffae, 2), (const, 0x75, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x75ad34 | 85 |
| expr_171 | ExprNode | (ram, 0xcc24cc, 1) (ram, 0xcc24cc, 1), (const, 0x75, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x75ad34 | 86 |
| expr_173 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x75, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x75ad38 | 87 |
| expr_175 | ExprNode | None (ram, 0x75b228, 1), (register, 0x4000, 1) | — | — |
| stmt_176 | StmtNode | load | 0x75ad3c | 88 |
| expr_177 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x75ad3c | 89 |
| expr_179 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_180 | StmtNode | load | 0x75ad40 | 90 |
| expr_181 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x75ad40 | 91 |
| expr_183 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x75ad40 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_186 | StmtNode | assignment | 0x75ad40 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffffae, 2) (stack, 0xffffffffffffffae, 2), (stack, 0xffff... | — | — |
| stmt_188 | StmtNode | assignment | 0x75ad40 | 94 |
| expr_189 | ExprNode | (ram, 0xcc24cc, 1) (ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x75ad40 | 95 |
| expr_191 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x75ad40 | 96 |
| expr_193 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x708, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x75ad44 | 97 |
| expr_195 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8) | — | — |
| stmt_196 | StmtNode | load | 0x75ad48 | 98 |
| expr_197 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x75ad48 | 99 |
| expr_199 | ExprNode | (register, 0x4050, 8) (unique, 0x4a100, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x75ad48 | 100 |
| expr_201 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x5ec, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x75ad50 | 101 |
| expr_203 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0x10000807, 8) | — | — |
| stmt_204 | StmtNode | branch | 0x75ad50 | 102 |
| expr_205 | ExprNode | None (ram, 0x75ad28, 1), (unique, 0x2400, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x75ad50 | 103 |
| expr_207 | ExprNode | (unique, 0x10000807, 8) (register, 0x4050, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x75ad54 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_210 | StmtNode | assignment | 0x75ad54 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffffae, 2) (stack, 0xffffffffffffffae, 2), (stack, 0xffff... | — | — |
| stmt_212 | StmtNode | assignment | 0x75ad54 | 106 |
| expr_213 | ExprNode | (ram, 0xcc24cc, 1) (ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x75ad54 | 107 |
| expr_215 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_216 | StmtNode | store | 0x75ad58 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a8, 8), (unique, 0x1000080f, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x75ad58 | 109 |
| expr_219 | ExprNode | (ram, 0xcc24cc, 1) (ram, 0xcc24cc, 1), (const, 0x97, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x75ad58 | 110 |
| expr_221 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x97, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x75ad58 | 111 |
| expr_223 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x75ad58 | 112 |
| expr_225 | ExprNode | (unique, 0x1000080f, 8) (register, 0x4008, 8) | — | — |
| stmt_226 | StmtNode | call | 0x75ad64 | 113 |
| expr_227 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000817, 8), (unique, 0x1000081f, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x75ad64 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x9b, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x75ad64 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffffae, 2) (stack, 0xffffffffffffffae, 2), (const, 0x9b, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x75ad64 | 116 |
| expr_233 | ExprNode | (ram, 0xcc24cc, 1) (ram, 0xcc24cc, 1), (const, 0x9b, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x75ad64 | 117 |
| expr_235 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x9b, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x75ad64 | 118 |
| expr_237 | ExprNode | (unique, 0x10000817, 8) (register, 0x4008, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x75ad64 | 119 |
| expr_239 | ExprNode | (unique, 0x1000081f, 8) (register, 0x40a8, 8) | — | — |
| stmt_240 | StmtNode | load | 0x75ad68 | 120 |
| expr_241 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x75ad68 | 121 |
| expr_243 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x75ad6c | 122 |
| expr_245 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_246 | StmtNode | branch | 0x75ad6c | 123 |
| expr_247 | ExprNode | None (ram, 0x75adc4, 1), (unique, 0x31500, 1) | — | — |
| stmt_248 | StmtNode | load | 0x75ad70 | 124 |
| expr_249 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x75ad70 | 125 |
| expr_251 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x75ad74 | 126 |
| expr_253 | ExprNode | (unique, 0x100002ce, 8) (register, 0x4040, 8), (const, 0x584, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x75ad74 | 127 |
| expr_255 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002ce, 8), (const, 0x8, 8) | — | — |
| stmt_256 | StmtNode | load | 0x75ad78 | 128 |
| expr_257 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000827, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x75ad78 | 129 |
| expr_259 | ExprNode | (unique, 0x10000827, 8) (unique, 0x23700, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x75ad7c | 130 |
| expr_261 | ExprNode | (unique, 0x30500, 8) (register, 0x4048, 8), (const, 0x2b, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x75ad7c | 131 |
| expr_263 | ExprNode | (unique, 0x30600, 8) (unique, 0x30500, 8), (const, 0x1, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x75ad7c | 132 |
| expr_265 | ExprNode | (unique, 0x30800, 1) (unique, 0x30600, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | branch | 0x75ad7c | 133 |
| expr_267 | ExprNode | None (ram, 0x75adc4, 1), (unique, 0x30800, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x75ad80 | 134 |
| expr_269 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x584, 8) | — | — |
| stmt_270 | StmtNode | load | 0x75ad84 | 135 |
| expr_271 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000082f, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x75ad84 | 136 |
| expr_273 | ExprNode | (unique, 0x1000082f, 8) (unique, 0x23700, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x75ad88 | 137 |
| expr_275 | ExprNode | (unique, 0x30900, 4) (register, 0x4048, 4), (const, 0x8, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x75ad88 | 138 |
| expr_277 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x75ad88 | 139 |
| expr_279 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_280 | StmtNode | branch | 0x75ad88 | 140 |
| expr_281 | ExprNode | None (ram, 0x75b228, 1), (unique, 0x30c00, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x75ad88 | 141 |
| expr_283 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_284 | StmtNode | load | 0x75ad8c | 142 |
| expr_285 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x75ad8c | 143 |
| expr_287 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x708, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x75ad90 | 144 |
| expr_289 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | branch | 0x75ad90 | 145 |
| expr_291 | ExprNode | None (ram, 0x75b228, 1), (unique, 0x31600, 1) | — | — |
| stmt_292 | StmtNode | load | 0x75ad94 | 146 |
| expr_293 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x75ad94 | 147 |
| expr_295 | ExprNode | (unique, 0x100002ee, 8) (register, 0x4040, 8), (const, 0x568, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x75ad94 | 148 |
| expr_297 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002ee, 8), (const, 0x6, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x75ad98 | 149 |
| expr_299 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100001af, 1), (const, 0x0, 1) | — | — |
| stmt_300 | StmtNode | branch | 0x75ad98 | 150 |
| expr_301 | ExprNode | None (ram, 0x75b228, 1), (unique, 0x30c00, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x75ad98 | 151 |
| expr_303 | ExprNode | (unique, 0x100001ae, 1) (unique, 0x10000837, 1), (const, 0x3, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x75ad98 | 152 |
| expr_305 | ExprNode | (unique, 0x100001af, 1) (unique, 0x100001ae, 1), (const, 0x1, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x75ad98 | 153 |
| expr_307 | ExprNode | (unique, 0x10000837, 1) (unique, 0x4a100, 1) | — | — |
| stmt_308 | StmtNode | call | 0x75ad9c | 154 |
| expr_309 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x75ad9c | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xcc, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x75ad9c | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffffae, 2) (stack, 0xffffffffffffffae, 2), (const, 0xcc, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x75ad9c | 157 |
| expr_315 | ExprNode | (ram, 0xcc24cc, 1) (ram, 0xcc24cc, 1), (const, 0xcc, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x75ad9c | 158 |
| expr_317 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xcc, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x75ada8 | 159 |
| expr_319 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x75adac | 160 |
| expr_321 | ExprNode | (register, 0x5020, 4) (unique, 0x24300, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x75adb0 | 161 |
| expr_323 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x37800000, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x75adb8 | 162 |
| expr_325 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40400000, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x75adbc | 163 |
| expr_327 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x75adc0 | 164 |
| expr_329 | ExprNode | (unique, 0x31300, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_330 | StmtNode | branch | 0x75adc0 | 165 |
| expr_331 | ExprNode | None (ram, 0x75b228, 1), (unique, 0x31300, 1) | — | — |
| stmt_332 | StmtNode | load | 0x75adc4 | 166 |
| expr_333 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_334 | StmtNode | load | 0x75adc4 | 167 |
| expr_335 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x75adc4 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_338 | StmtNode | assignment | 0x75adc4 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffffae, 2) (stack, 0xffffffffffffffae, 2), (stack, 0xffff... | — | — |
| stmt_340 | StmtNode | assignment | 0x75adc4 | 170 |
| expr_341 | ExprNode | (ram, 0xcc24cc, 1) (ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x75adc4 | 171 |
| expr_343 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x75adc4 | 172 |
| expr_345 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x75adc4 | 173 |
| expr_347 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_348 | StmtNode | call | 0x75adc8 | 174 |
| expr_349 | ExprNode | None (ram, 0x319000, 8), (unique, 0x48700, 8), (unique, 0x48400, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x75adc8 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xf5, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x75adc8 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffffae, 2) (stack, 0xffffffffffffffae, 2), (const, 0xf5, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x75adc8 | 177 |
| expr_355 | ExprNode | (ram, 0xcc24cc, 1) (ram, 0xcc24cc, 1), (const, 0xf5, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x75adc8 | 178 |
| expr_357 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf5, 4) | — | — |
| stmt_358 | StmtNode | load | 0x75adcc | 179 |
| expr_359 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x75adcc | 180 |
| expr_361 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_362 | StmtNode | load | 0x75add0 | 181 |
| expr_363 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x75add0 | 182 |
| expr_365 | ExprNode | (unique, 0x10000316, 8) (register, 0x4040, 8), (const, 0x584, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x75add0 | 183 |
| expr_367 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000316, 8), (const, 0x1, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x75add4 | 184 |
| expr_369 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100001b0, 1), (const, 0x0, 1) | — | — |
| stmt_370 | StmtNode | branch | 0x75add4 | 185 |
| expr_371 | ExprNode | None (ram, 0x75ade4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x75add4 | 186 |
| expr_373 | ExprNode | (unique, 0x100001b0, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_374 | StmtNode | load | 0x75add8 | 187 |
| expr_375 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x75add8 | 188 |
| expr_377 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_378 | StmtNode | call | 0x75ade0 | 189 |
| expr_379 | ExprNode | None (ram, 0x32f0c0, 8), (register, 0x4000, 8), (const, 0x6, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x75ade0 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x106, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x75ade0 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffffae, 2) (stack, 0xffffffffffffffae, 2), (const, 0x106, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x75ade0 | 192 |
| expr_385 | ExprNode | (ram, 0xcc24cc, 1) (ram, 0xcc24cc, 1), (const, 0x106, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x75ade0 | 193 |
| expr_387 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x106, 4) | — | — |
| stmt_388 | StmtNode | load | 0x75ade4 | 194 |
| expr_389 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x75ade4 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (stack, 0xffff... | — | — |
| stmt_392 | StmtNode | assignment | 0x75ade4 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffffae, 2) (stack, 0xffffffffffffffae, 2), (stack, 0xffff... | — | — |
| stmt_394 | StmtNode | assignment | 0x75ade4 | 197 |
| expr_395 | ExprNode | (ram, 0xcc24cc, 1) (ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x75ade4 | 198 |
| expr_397 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_398 | StmtNode | load | 0x75ade8 | 199 |
| expr_399 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x75ade8 | 200 |
| expr_401 | ExprNode | (unique, 0x1000032e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x75ade8 | 201 |
| expr_403 | ExprNode | (unique, 0x1000070e, 8) (unique, 0x1000032e, 8), (const, 0x584, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x75ade8 | 202 |
| expr_405 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000070e, 8), (const, 0x1, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x75adec | 203 |
| expr_407 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100001b1, 1), (const, 0x0, 1) | — | — |
| stmt_408 | StmtNode | branch | 0x75adec | 204 |
| expr_409 | ExprNode | None (ram, 0x75ae8c, 1), (unique, 0x30c00, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x75ac90 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 1 | 0x75ac90 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 2 | 0x75ac90 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 3 | 0x75ac90 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 4 | 0x75ac90 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 5 | 0x75ac90 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 6 | 0x75ac90 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 7 | 0x75ac90 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 8 | 0x75ac90 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 9 | 0x75acac | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x75acac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 11 | 0x75acb4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x75acb4 | if ((unique, 0x31600, 1)) goto (ram, 0x75b228, 1) |  | (ram, 0x75b228, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x75acb8 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 14 | 0x75acb8 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x23, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x23, 4) | inferred |
| 15 | 0x75acb8 | (stack, 0xffffffffffffffae, 2) = indirect((stack, 0xffffffffffffffae, 2), (const, 0x23, 4)) | (stack, 0xffffffffffffffae, 2) | (stack, 0xffffffffffffffae, 2), (const, 0x23, 4) | inferred |
| 16 | 0x75acb8 | (ram, 0xcc24cc, 1) = indirect((ram, 0xcc24cc, 1), (const, 0x23, 4)) | (ram, 0xcc24cc, 1) | (ram, 0xcc24cc, 1), (const, 0x23, 4) | inferred |
| 17 | 0x75acb8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x23, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x23, 4) | inferred |
| 18 | 0x75acbc | if ((register, 0x4000, 1)) goto (ram, 0x75b228, 1) |  | (ram, 0x75b228, 1), (register, 0x4000, 1) | inferred |
| 19 | 0x75acc4 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 20 | 0x75acc4 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x2b, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x2b, 4) | inferred |
| 21 | 0x75acc4 | (stack, 0xffffffffffffffae, 2) = indirect((stack, 0xffffffffffffffae, 2), (const, 0x2b, 4)) | (stack, 0xffffffffffffffae, 2) | (stack, 0xffffffffffffffae, 2), (const, 0x2b, 4) | inferred |
| 22 | 0x75acc4 | (ram, 0xcc24cc, 1) = indirect((ram, 0xcc24cc, 1), (const, 0x2b, 4)) | (ram, 0xcc24cc, 1) | (ram, 0xcc24cc, 1), (const, 0x2b, 4) | inferred |
| 23 | 0x75acc4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2b, 4) | inferred |
| 24 | 0x75acc8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x75acc8 | (unique, 0x1000022e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000022e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x75acc8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000022e, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x1000022e, 8), (const, 0x540, 8) | inferred |
| 27 | 0x75acd0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000023e, 8) | exact |
| 28 | 0x75acd0 | (unique, 0x1000023e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000023e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 29 | 0x75acd4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 30 | 0x75acd4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 31 | 0x75acd8 | (unique, 0x31300, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 32 | 0x75acd8 | if ((unique, 0x31300, 1)) goto (ram, 0x75b22c, 1) |  | (ram, 0x75b22c, 1), (unique, 0x31300, 1) | inferred |
| 33 | 0x75ace8 | (unique, 0x31500, 1) = int_equal((ram, 0xcc24cc, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcc24cc, 1), (const, 0x0, 1) | inferred |
| 34 | 0x75ace8 | if ((unique, 0x31500, 1)) goto (ram, 0x75b22c, 1) |  | (ram, 0x75b22c, 1), (unique, 0x31500, 1) | inferred |
| 35 | 0x75acec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 36 | 0x75acec | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x720, 8) | inferred |
| 37 | 0x75acf0 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 38 | 0x75acf4 | if ((register, 0x108, 1)) goto (ram, 0x75b228, 1) |  | (ram, 0x75b228, 1), (register, 0x108, 1) | inferred |
| 39 | 0x75acf8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x75acf8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 41 | 0x75acfc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x75acfc | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x708, 8) | inferred |
| 43 | 0x75ad00 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 44 | 0x75ad00 | if ((unique, 0x31600, 1)) goto (ram, 0x75ad54, 1) |  | (ram, 0x75ad54, 1), (unique, 0x31600, 1) | inferred |
| 45 | 0x75ad04 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x75ad04 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x5a0, 8) | inferred |
| 47 | 0x75ad08 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x75ad08 | if ((unique, 0x31600, 1)) goto (ram, 0x75ad1c, 1) |  | (ram, 0x75ad1c, 1), (unique, 0x31600, 1) | inferred |
| 49 | 0x75ad0c | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 50 | 0x75ad0c | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x58, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x58, 4) | inferred |
| 51 | 0x75ad0c | (stack, 0xffffffffffffffae, 2) = indirect((stack, 0xffffffffffffffae, 2), (const, 0x58, 4)) | (stack, 0xffffffffffffffae, 2) | (stack, 0xffffffffffffffae, 2), (const, 0x58, 4) | inferred |
| 52 | 0x75ad0c | (ram, 0xcc24cc, 1) = indirect((ram, 0xcc24cc, 1), (const, 0x58, 4)) | (ram, 0xcc24cc, 1) | (ram, 0xcc24cc, 1), (const, 0x58, 4) | inferred |
| 53 | 0x75ad0c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x58, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x58, 4) | inferred |
| 54 | 0x75ad10 | if ((register, 0x4000, 1)) goto (ram, 0x75b228, 1) |  | (ram, 0x75b228, 1), (register, 0x4000, 1) | inferred |
| 55 | 0x75ad14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 56 | 0x75ad14 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 57 | 0x75ad18 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 58 | 0x75ad18 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x708, 8) | inferred |
| 59 | 0x75ad1c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 60 | 0x75ad1c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 61 | 0x75ad1c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 62 | 0x75ad1c | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 63 | 0x75ad1c | (stack, 0xffffffffffffffae, 2) = phi((stack, 0xffffffffffffffae, 2), (stack, 0xffffffffffffffae, 2)) | (stack, 0xffffffffffffffae, 2) | (stack, 0xffffffffffffffae, 2), (stack, 0xffffffffffffffae, 2) | inferred |
| 64 | 0x75ad1c | (ram, 0xcc24cc, 1) = phi((ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1)) | (ram, 0xcc24cc, 1) | (ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1) | inferred |
| 65 | 0x75ad1c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 66 | 0x75ad1c | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x5ec, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x5ec, 8) | inferred |
| 67 | 0x75ad20 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 68 | 0x75ad20 | if ((unique, 0x31500, 1)) goto (ram, 0x75ad54, 1) |  | (ram, 0x75ad54, 1), (unique, 0x31500, 1) | inferred |
| 69 | 0x75ad24 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 70 | 0x75ad28 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 71 | 0x75ad28 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 72 | 0x75ad28 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 73 | 0x75ad28 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 74 | 0x75ad28 | (stack, 0xffffffffffffffae, 2) = phi((stack, 0xffffffffffffffae, 2), (stack, 0xffffffffffffffae, 2)) | (stack, 0xffffffffffffffae, 2) | (stack, 0xffffffffffffffae, 2), (stack, 0xffffffffffffffae, 2) | inferred |
| 75 | 0x75ad28 | (ram, 0xcc24cc, 1) = phi((ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1)) | (ram, 0xcc24cc, 1) | (ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1) | inferred |
| 76 | 0x75ad28 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 77 | 0x75ad2c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 78 | 0x75ad2c | (unique, 0x1000028e, 8) = ptrsub((register, 0x4048, 8), (const, 0x5a8, 8)) | (unique, 0x1000028e, 8) | (register, 0x4048, 8), (const, 0x5a8, 8) | inferred |
| 79 | 0x75ad2c | (unique, 0xc200, 8) = ptradd((unique, 0x1000028e, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000028e, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 80 | 0x75ad30 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 81 | 0x75ad30 | if ((unique, 0x31600, 1)) goto (ram, 0x75ad40, 1) |  | (ram, 0x75ad40, 1), (unique, 0x31600, 1) | inferred |
| 82 | 0x75ad34 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 83 | 0x75ad34 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x75, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x75, 4) | inferred |
| 84 | 0x75ad34 | (stack, 0xffffffffffffffae, 2) = indirect((stack, 0xffffffffffffffae, 2), (const, 0x75, 4)) | (stack, 0xffffffffffffffae, 2) | (stack, 0xffffffffffffffae, 2), (const, 0x75, 4) | inferred |
| 85 | 0x75ad34 | (ram, 0xcc24cc, 1) = indirect((ram, 0xcc24cc, 1), (const, 0x75, 4)) | (ram, 0xcc24cc, 1) | (ram, 0xcc24cc, 1), (const, 0x75, 4) | inferred |
| 86 | 0x75ad34 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x75, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x75, 4) | inferred |
| 87 | 0x75ad38 | if ((register, 0x4000, 1)) goto (ram, 0x75b228, 1) |  | (ram, 0x75b228, 1), (register, 0x4000, 1) | inferred |
| 88 | 0x75ad3c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 89 | 0x75ad3c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 90 | 0x75ad40 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 91 | 0x75ad40 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 92 | 0x75ad40 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 93 | 0x75ad40 | (stack, 0xffffffffffffffae, 2) = phi((stack, 0xffffffffffffffae, 2), (stack, 0xffffffffffffffae, 2)) | (stack, 0xffffffffffffffae, 2) | (stack, 0xffffffffffffffae, 2), (stack, 0xffffffffffffffae, 2) | inferred |
| 94 | 0x75ad40 | (ram, 0xcc24cc, 1) = phi((ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1)) | (ram, 0xcc24cc, 1) | (ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1) | inferred |
| 95 | 0x75ad40 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 96 | 0x75ad40 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x708, 8) | inferred |
| 97 | 0x75ad44 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 98 | 0x75ad48 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 99 | 0x75ad48 | (register, 0x4050, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 8) | (unique, 0x4a100, 1) | inferred |
| 100 | 0x75ad48 | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x5ec, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x5ec, 8) | inferred |
| 101 | 0x75ad50 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0x10000807, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0x10000807, 8) | inferred |
| 102 | 0x75ad50 | if ((unique, 0x2400, 1)) goto (ram, 0x75ad28, 1) |  | (ram, 0x75ad28, 1), (unique, 0x2400, 1) | inferred |
| 103 | 0x75ad50 | (unique, 0x10000807, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000807, 8) | (register, 0x4050, 8) | inferred |
| 104 | 0x75ad54 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (st... | inferred |
| 105 | 0x75ad54 | (stack, 0xffffffffffffffae, 2) = phi((stack, 0xffffffffffffffae, 2), (stack, 0xffffffffffffffae, 2), (stack, 0xffffffffffffffae, 2)) | (stack, 0xffffffffffffffae, 2) | (stack, 0xffffffffffffffae, 2), (stack, 0xffffffffffffffae, 2), (st... | inferred |
| 106 | 0x75ad54 | (ram, 0xcc24cc, 1) = phi((ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1)) | (ram, 0xcc24cc, 1) | (ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1) | inferred |
| 107 | 0x75ad54 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 108 | 0x75ad58 | *((register, 0x40a8, 8)) = (unique, 0x1000080f, 8) |  | (const, 0x1b1, 4), (register, 0x40a8, 8), (unique, 0x1000080f, 8) | exact |
| 109 | 0x75ad58 | (ram, 0xcc24cc, 1) = indirect((ram, 0xcc24cc, 1), (const, 0x97, 4)) | (ram, 0xcc24cc, 1) | (ram, 0xcc24cc, 1), (const, 0x97, 4) | inferred |
| 110 | 0x75ad58 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x97, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x97, 4) | inferred |
| 111 | 0x75ad58 | (register, 0x40a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 112 | 0x75ad58 | (unique, 0x1000080f, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000080f, 8) | (register, 0x4008, 8) | inferred |
| 113 | 0x75ad64 | (ram, 0x325aa0, 8)((unique, 0x10000817, 8), (unique, 0x1000081f, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000817, 8), (unique, 0x1000081f, 8) | inferred |
| 114 | 0x75ad64 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x9b, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x9b, 4) | inferred |
| 115 | 0x75ad64 | (stack, 0xffffffffffffffae, 2) = indirect((stack, 0xffffffffffffffae, 2), (const, 0x9b, 4)) | (stack, 0xffffffffffffffae, 2) | (stack, 0xffffffffffffffae, 2), (const, 0x9b, 4) | inferred |
| 116 | 0x75ad64 | (ram, 0xcc24cc, 1) = indirect((ram, 0xcc24cc, 1), (const, 0x9b, 4)) | (ram, 0xcc24cc, 1) | (ram, 0xcc24cc, 1), (const, 0x9b, 4) | inferred |
| 117 | 0x75ad64 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9b, 4) | inferred |
| 118 | 0x75ad64 | (unique, 0x10000817, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000817, 8) | (register, 0x4008, 8) | inferred |
| 119 | 0x75ad64 | (unique, 0x1000081f, 8) = cast((register, 0x40a8, 8)) | (unique, 0x1000081f, 8) | (register, 0x40a8, 8) | inferred |
| 120 | 0x75ad68 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 121 | 0x75ad68 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 122 | 0x75ad6c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 123 | 0x75ad6c | if ((unique, 0x31500, 1)) goto (ram, 0x75adc4, 1) |  | (ram, 0x75adc4, 1), (unique, 0x31500, 1) | inferred |
| 124 | 0x75ad70 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 125 | 0x75ad70 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 126 | 0x75ad74 | (unique, 0x100002ce, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x100002ce, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 127 | 0x75ad74 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002ce, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002ce, 8), (const, 0x8, 8) | inferred |
| 128 | 0x75ad78 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000827, 8) | exact |
| 129 | 0x75ad78 | (unique, 0x10000827, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000827, 8) | (unique, 0x23700, 8) | inferred |
| 130 | 0x75ad7c | (unique, 0x30500, 8) = int_right((register, 0x4048, 8), (const, 0x2b, 4)) | (unique, 0x30500, 8) | (register, 0x4048, 8), (const, 0x2b, 4) | inferred |
| 131 | 0x75ad7c | (unique, 0x30600, 8) = int_and((unique, 0x30500, 8), (const, 0x1, 8)) | (unique, 0x30600, 8) | (unique, 0x30500, 8), (const, 0x1, 8) | inferred |
| 132 | 0x75ad7c | (unique, 0x30800, 1) = int_equal((unique, 0x30600, 8), (const, 0x0, 8)) | (unique, 0x30800, 1) | (unique, 0x30600, 8), (const, 0x0, 8) | inferred |
| 133 | 0x75ad7c | if ((unique, 0x30800, 1)) goto (ram, 0x75adc4, 1) |  | (ram, 0x75adc4, 1), (unique, 0x30800, 1) | inferred |
| 134 | 0x75ad80 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 135 | 0x75ad84 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000082f, 8) | exact |
| 136 | 0x75ad84 | (unique, 0x1000082f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000082f, 8) | (unique, 0x23700, 8) | inferred |
| 137 | 0x75ad88 | (unique, 0x30900, 4) = int_right((register, 0x4048, 4), (const, 0x8, 4)) | (unique, 0x30900, 4) | (register, 0x4048, 4), (const, 0x8, 4) | inferred |
| 138 | 0x75ad88 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 139 | 0x75ad88 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 140 | 0x75ad88 | if ((unique, 0x30c00, 1)) goto (ram, 0x75b228, 1) |  | (ram, 0x75b228, 1), (unique, 0x30c00, 1) | inferred |
| 141 | 0x75ad88 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 142 | 0x75ad8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 143 | 0x75ad8c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x708, 8) | inferred |
| 144 | 0x75ad90 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 145 | 0x75ad90 | if ((unique, 0x31600, 1)) goto (ram, 0x75b228, 1) |  | (ram, 0x75b228, 1), (unique, 0x31600, 1) | inferred |
| 146 | 0x75ad94 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 147 | 0x75ad94 | (unique, 0x100002ee, 8) = ptrsub((register, 0x4040, 8), (const, 0x568, 8)) | (unique, 0x100002ee, 8) | (register, 0x4040, 8), (const, 0x568, 8) | inferred |
| 148 | 0x75ad94 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002ee, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002ee, 8), (const, 0x6, 8) | inferred |
| 149 | 0x75ad98 | (unique, 0x30c00, 1) = int_equal((unique, 0x100001af, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001af, 1), (const, 0x0, 1) | inferred |
| 150 | 0x75ad98 | if ((unique, 0x30c00, 1)) goto (ram, 0x75b228, 1) |  | (ram, 0x75b228, 1), (unique, 0x30c00, 1) | inferred |
| 151 | 0x75ad98 | (unique, 0x100001ae, 1) = int_right((unique, 0x10000837, 1), (const, 0x3, 4)) | (unique, 0x100001ae, 1) | (unique, 0x10000837, 1), (const, 0x3, 4) | inferred |
| 152 | 0x75ad98 | (unique, 0x100001af, 1) = int_and((unique, 0x100001ae, 1), (const, 0x1, 1)) | (unique, 0x100001af, 1) | (unique, 0x100001ae, 1), (const, 0x1, 1) | inferred |
| 153 | 0x75ad98 | (unique, 0x10000837, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000837, 1) | (unique, 0x4a100, 1) | inferred |
| 154 | 0x75ad9c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 155 | 0x75ad9c | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xcc, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xcc, 4) | inferred |
| 156 | 0x75ad9c | (stack, 0xffffffffffffffae, 2) = indirect((stack, 0xffffffffffffffae, 2), (const, 0xcc, 4)) | (stack, 0xffffffffffffffae, 2) | (stack, 0xffffffffffffffae, 2), (const, 0xcc, 4) | inferred |
| 157 | 0x75ad9c | (ram, 0xcc24cc, 1) = indirect((ram, 0xcc24cc, 1), (const, 0xcc, 4)) | (ram, 0xcc24cc, 1) | (ram, 0xcc24cc, 1), (const, 0xcc, 4) | inferred |
| 158 | 0x75ad9c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xcc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xcc, 4) | inferred |
| 159 | 0x75ada8 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 160 | 0x75adac | (register, 0x5020, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5020, 4) | (unique, 0x24300, 4) | inferred |
| 161 | 0x75adb0 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x37800000, 4) | inferred |
| 162 | 0x75adb8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x40400000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40400000, 4) | inferred |
| 163 | 0x75adbc | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 164 | 0x75adc0 | (unique, 0x31300, 1) = int_notequal((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 165 | 0x75adc0 | if ((unique, 0x31300, 1)) goto (ram, 0x75b228, 1) |  | (ram, 0x75b228, 1), (unique, 0x31300, 1) | inferred |
| 166 | 0x75adc4 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 167 | 0x75adc4 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 168 | 0x75adc4 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (st... | inferred |
| 169 | 0x75adc4 | (stack, 0xffffffffffffffae, 2) = phi((stack, 0xffffffffffffffae, 2), (stack, 0xffffffffffffffae, 2), (stack, 0xffffffffffffffae, 2)) | (stack, 0xffffffffffffffae, 2) | (stack, 0xffffffffffffffae, 2), (stack, 0xffffffffffffffae, 2), (st... | inferred |
| 170 | 0x75adc4 | (ram, 0xcc24cc, 1) = phi((ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1)) | (ram, 0xcc24cc, 1) | (ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1) | inferred |
| 171 | 0x75adc4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 172 | 0x75adc4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 173 | 0x75adc4 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 174 | 0x75adc8 | (ram, 0x319000, 8)((unique, 0x48700, 8), (unique, 0x48400, 8)) |  | (ram, 0x319000, 8), (unique, 0x48700, 8), (unique, 0x48400, 8) | inferred |
| 175 | 0x75adc8 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xf5, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xf5, 4) | inferred |
| 176 | 0x75adc8 | (stack, 0xffffffffffffffae, 2) = indirect((stack, 0xffffffffffffffae, 2), (const, 0xf5, 4)) | (stack, 0xffffffffffffffae, 2) | (stack, 0xffffffffffffffae, 2), (const, 0xf5, 4) | inferred |
| 177 | 0x75adc8 | (ram, 0xcc24cc, 1) = indirect((ram, 0xcc24cc, 1), (const, 0xf5, 4)) | (ram, 0xcc24cc, 1) | (ram, 0xcc24cc, 1), (const, 0xf5, 4) | inferred |
| 178 | 0x75adc8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf5, 4) | inferred |
| 179 | 0x75adcc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 180 | 0x75adcc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 181 | 0x75add0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 182 | 0x75add0 | (unique, 0x10000316, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x10000316, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 183 | 0x75add0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000316, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000316, 8), (const, 0x1, 8) | inferred |
| 184 | 0x75add4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100001b0, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001b0, 1), (const, 0x0, 1) | inferred |
| 185 | 0x75add4 | if ((unique, 0x30c00, 1)) goto (ram, 0x75ade4, 1) |  | (ram, 0x75ade4, 1), (unique, 0x30c00, 1) | inferred |
| 186 | 0x75add4 | (unique, 0x100001b0, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100001b0, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 187 | 0x75add8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 188 | 0x75add8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 189 | 0x75ade0 | (ram, 0x32f0c0, 8)((register, 0x4000, 8), (const, 0x6, 4)) |  | (ram, 0x32f0c0, 8), (register, 0x4000, 8), (const, 0x6, 4) | inferred |
| 190 | 0x75ade0 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x106, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x106, 4) | inferred |
| 191 | 0x75ade0 | (stack, 0xffffffffffffffae, 2) = indirect((stack, 0xffffffffffffffae, 2), (const, 0x106, 4)) | (stack, 0xffffffffffffffae, 2) | (stack, 0xffffffffffffffae, 2), (const, 0x106, 4) | inferred |
| 192 | 0x75ade0 | (ram, 0xcc24cc, 1) = indirect((ram, 0xcc24cc, 1), (const, 0x106, 4)) | (ram, 0xcc24cc, 1) | (ram, 0xcc24cc, 1), (const, 0x106, 4) | inferred |
| 193 | 0x75ade0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x106, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x106, 4) | inferred |
| 194 | 0x75ade4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 195 | 0x75ade4 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 196 | 0x75ade4 | (stack, 0xffffffffffffffae, 2) = phi((stack, 0xffffffffffffffae, 2), (stack, 0xffffffffffffffae, 2)) | (stack, 0xffffffffffffffae, 2) | (stack, 0xffffffffffffffae, 2), (stack, 0xffffffffffffffae, 2) | inferred |
| 197 | 0x75ade4 | (ram, 0xcc24cc, 1) = phi((ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1)) | (ram, 0xcc24cc, 1) | (ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1) | inferred |
| 198 | 0x75ade4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 199 | 0x75ade8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 200 | 0x75ade8 | (unique, 0x1000032e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000032e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 201 | 0x75ade8 | (unique, 0x1000070e, 8) = ptrsub((unique, 0x1000032e, 8), (const, 0x584, 8)) | (unique, 0x1000070e, 8) | (unique, 0x1000032e, 8), (const, 0x584, 8) | inferred |
| 202 | 0x75ade8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000070e, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000070e, 8), (const, 0x1, 8) | inferred |
| 203 | 0x75adec | (unique, 0x30c00, 1) = int_equal((unique, 0x100001b1, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001b1, 1), (const, 0x0, 1) | inferred |
| 204 | 0x75adec | if ((unique, 0x30c00, 1)) goto (ram, 0x75ae8c, 1) |  | (ram, 0x75ae8c, 1), (unique, 0x30c00, 1) | inferred |
| 205 | 0x75adec | (unique, 0x100001b1, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100001b1, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 206 | 0x75adf0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 207 | 0x75adf0 | (unique, 0x1000033e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000033e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 208 | 0x75adf0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000033e, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (unique, 0x1000033e, 8), (const, 0x708, 8) | inferred |
| 209 | 0x75adf4 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 210 | 0x75adf4 | if ((unique, 0x31600, 1)) goto (ram, 0x75ae8c, 1) |  | (ram, 0x75ae8c, 1), (unique, 0x31600, 1) | inferred |
| 211 | 0x75adf8 | (unique, 0x10000838, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000838, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 212 | 0x75adf8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5a0, 8) | inferred |
| 213 | 0x75adf8 | (register, 0x4008, 8) = cast((unique, 0x10000838, 8)) | (register, 0x4008, 8) | (unique, 0x10000838, 8) | inferred |
| 214 | 0x75adfc | (register, 0x108, 1) = int_equal((register, 0x4008, 8), (unique, 0x10000840, 8)) | (register, 0x108, 1) | (register, 0x4008, 8), (unique, 0x10000840, 8) | inferred |
| 215 | 0x75adfc | (unique, 0x10000840, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000840, 8) | (register, 0x4008, 8) | inferred |
| 216 | 0x75ae00 | if ((register, 0x108, 1)) goto (ram, 0x75b00c, 1) |  | (ram, 0x75b00c, 1), (register, 0x108, 1) | inferred |
| 217 | 0x75ae04 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 218 | 0x75ae04 | if ((unique, 0x31600, 1)) goto (ram, 0x75ae30, 1) |  | (ram, 0x75ae30, 1), (unique, 0x31600, 1) | inferred |
| 219 | 0x75ae08 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 220 | 0x75ae08 | (unique, 0x10000356, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000356, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 221 | 0x75ae08 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000356, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (unique, 0x10000356, 8), (const, 0x720, 8) | inferred |
| 222 | 0x75ae0c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 223 | 0x75ae10 | if ((register, 0x108, 1)) goto (ram, 0x75ae30, 1) |  | (ram, 0x75ae30, 1), (register, 0x108, 1) | inferred |
| 224 | 0x75ae14 | (ram, 0x330550, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x330550, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 225 | 0x75ae14 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x133, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x133, 4) | inferred |
| 226 | 0x75ae14 | (stack, 0xffffffffffffffae, 2) = indirect((stack, 0xffffffffffffffae, 2), (const, 0x133, 4)) | (stack, 0xffffffffffffffae, 2) | (stack, 0xffffffffffffffae, 2), (const, 0x133, 4) | inferred |
| 227 | 0x75ae14 | (ram, 0xcc24cc, 1) = indirect((ram, 0xcc24cc, 1), (const, 0x133, 4)) | (ram, 0xcc24cc, 1) | (ram, 0xcc24cc, 1), (const, 0x133, 4) | inferred |
| 228 | 0x75ae14 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x133, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x133, 4) | inferred |
| 229 | 0x75ae18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 230 | 0x75ae20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 231 | 0x75ae20 | (unique, 0x10000366, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000366, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 232 | 0x75ae20 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000366, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (unique, 0x10000366, 8), (const, 0x708, 8) | inferred |
| 233 | 0x75ae24 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 234 | 0x75ae24 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5a0, 8) | inferred |
| 235 | 0x75ae28 | *((unique, 0x10000868, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x10000868, 8), (const, 0x1, 1) | exact |
| 236 | 0x75ae28 | (ram, 0xcc24cc, 1) = indirect((ram, 0xcc24cc, 1), (const, 0x13d, 4)) | (ram, 0xcc24cc, 1) | (ram, 0xcc24cc, 1), (const, 0x13d, 4) | inferred |
| 237 | 0x75ae28 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x13d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x13d, 4) | inferred |
| 238 | 0x75ae28 | (unique, 0x1000037e, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x988, 8)) | (unique, 0x1000037e, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x988, 8) | inferred |
| 239 | 0x75ae28 | (unique, 0x10000386, 8) = ptrsub((unique, 0x1000037e, 8), (const, 0x0, 8)) | (unique, 0x10000386, 8) | (unique, 0x1000037e, 8), (const, 0x0, 8) | inferred |
| 240 | 0x75ae28 | (unique, 0x10000736, 8) = ptrsub((unique, 0x10000386, 8), (const, 0x0, 8)) | (unique, 0x10000736, 8) | (unique, 0x10000386, 8), (const, 0x0, 8) | inferred |
| 241 | 0x75ae28 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000736, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000736, 8), (const, 0x38, 8) | inferred |
| 242 | 0x75ae28 | (unique, 0x10000868, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000868, 8) | (unique, 0xbc00, 8) | inferred |
| 243 | 0x75ae2c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 244 | 0x75ae30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 245 | 0x75ae30 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 246 | 0x75ae30 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (st... | inferred |
| 247 | 0x75ae30 | (stack, 0xffffffffffffffae, 2) = phi((stack, 0xffffffffffffffae, 2), (stack, 0xffffffffffffffae, 2), (stack, 0xffffffffffffffae, 2)) | (stack, 0xffffffffffffffae, 2) | (stack, 0xffffffffffffffae, 2), (stack, 0xffffffffffffffae, 2), (st... | inferred |
| 248 | 0x75ae30 | (ram, 0xcc24cc, 1) = phi((ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1)) | (ram, 0xcc24cc, 1) | (ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1) | inferred |
| 249 | 0x75ae30 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 250 | 0x75ae30 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x990, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x990, 8) | inferred |
| 251 | 0x75ae34 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 252 | 0x75ae34 | if ((unique, 0x31600, 1)) goto (ram, 0x75b14c, 1) |  | (ram, 0x75b14c, 1), (unique, 0x31600, 1) | inferred |
| 253 | 0x75ae38 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 254 | 0x75ae38 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x9c0, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x9c0, 8) | inferred |
| 255 | 0x75ae3c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 256 | 0x75ae3c | if ((unique, 0x31500, 1)) goto (ram, 0x75b068, 1) |  | (ram, 0x75b068, 1), (unique, 0x31500, 1) | inferred |
| 257 | 0x75ae40 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 258 | 0x75ae40 | (unique, 0x100003a6, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003a6, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 259 | 0x75ae40 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003a6, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (unique, 0x100003a6, 8), (const, 0x538, 8) | inferred |
| 260 | 0x75ae48 | (register, 0x4000, 8) = (ram, 0x328e20, 8)((register, 0x4000, 8), (const, 0x451, 4)) | (register, 0x4000, 8) | (ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x451, 4) | inferred |
| 261 | 0x75ae48 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x14d, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x14d, 4) | inferred |
| 262 | 0x75ae48 | (stack, 0xffffffffffffffae, 2) = indirect((stack, 0xffffffffffffffae, 2), (const, 0x14d, 4)) | (stack, 0xffffffffffffffae, 2) | (stack, 0xffffffffffffffae, 2), (const, 0x14d, 4) | inferred |
| 263 | 0x75ae48 | (ram, 0xcc24cc, 1) = indirect((ram, 0xcc24cc, 1), (const, 0x14d, 4)) | (ram, 0xcc24cc, 1) | (ram, 0xcc24cc, 1), (const, 0x14d, 4) | inferred |
| 264 | 0x75ae48 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x14d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x14d, 4) | inferred |
| 265 | 0x75ae4c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 266 | 0x75ae4c | if ((unique, 0x31600, 1)) goto (ram, 0x75b1e0, 1) |  | (ram, 0x75b1e0, 1), (unique, 0x31600, 1) | inferred |
| 267 | 0x75ae50 | (unique, 0x10000870, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000870, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 268 | 0x75ae50 | (unique, 0x100003b6, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100003b6, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 269 | 0x75ae50 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003b6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100003b6, 8), (const, 0x8, 8) | inferred |
| 270 | 0x75ae50 | (register, 0x4040, 8) = cast((unique, 0x10000870, 8)) | (register, 0x4040, 8) | (unique, 0x10000870, 8) | inferred |
| 271 | 0x75ae54 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 272 | 0x75ae54 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 273 | 0x75ae58 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 274 | 0x75ae5c | if ((register, 0x108, 1)) goto (ram, 0x75b1e4, 1) |  | (ram, 0x75b1e4, 1), (register, 0x108, 1) | inferred |
| 275 | 0x75ae60 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 276 | 0x75ae64 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 277 | 0x75ae64 | (ram, 0xcc24cc, 1) = indirect((ram, 0xcc24cc, 1), (const, 0x164, 4)) | (ram, 0xcc24cc, 1) | (ram, 0xcc24cc, 1), (const, 0x164, 4) | inferred |
| 278 | 0x75ae64 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x164, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x164, 4) | inferred |
| 279 | 0x75ae64 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x9c0, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x9c0, 8) | inferred |
| 280 | 0x75ae68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 281 | 0x75ae6c | (unique, 0x100003d6, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003d6, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 282 | 0x75ae6c | (unique, 0x23700, 8) = ptrsub((unique, 0x100003d6, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (unique, 0x100003d6, 8), (const, 0x584, 8) | inferred |
| 283 | 0x75ae70 | (unique, 0x100003e6, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003e6, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 284 | 0x75ae70 | (unique, 0x10000756, 8) = ptrsub((unique, 0x100003e6, 8), (const, 0x584, 8)) | (unique, 0x10000756, 8) | (unique, 0x100003e6, 8), (const, 0x584, 8) | inferred |
| 285 | 0x75ae70 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000756, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000756, 8), (const, 0x8, 8) | inferred |
| 286 | 0x75ae74 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000878, 8) | exact |
| 287 | 0x75ae74 | (unique, 0x10000878, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000878, 8) | (unique, 0x23700, 8) | inferred |
| 288 | 0x75ae78 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x10000880, 8) | exact |
| 289 | 0x75ae78 | (unique, 0x10000880, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000880, 8) | (unique, 0x23700, 8) | inferred |
| 290 | 0x75ae7c | (register, 0x4050, 8) = int_or((register, 0x4050, 8), (const, 0x20000000, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x20000000, 8) | inferred |
| 291 | 0x75ae80 | *((unique, 0x10000888, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0x10000888, 8), (register, 0x4058, 8) | exact |
| 292 | 0x75ae80 | (ram, 0xcc24cc, 1) = indirect((ram, 0xcc24cc, 1), (const, 0x17b, 4)) | (ram, 0xcc24cc, 1) | (ram, 0xcc24cc, 1), (const, 0x17b, 4) | inferred |
| 293 | 0x75ae80 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x17b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x17b, 4) | inferred |
| 294 | 0x75ae80 | (unique, 0x10000888, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000888, 8) | (unique, 0x23700, 8) | inferred |
| 295 | 0x75ae84 | *((unique, 0x10000890, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0x10000890, 8), (register, 0x4050, 8) | exact |
| 296 | 0x75ae84 | (ram, 0xcc24cc, 1) = indirect((ram, 0xcc24cc, 1), (const, 0x17d, 4)) | (ram, 0xcc24cc, 1) | (ram, 0xcc24cc, 1), (const, 0x17d, 4) | inferred |
| 297 | 0x75ae84 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x17d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x17d, 4) | inferred |
| 298 | 0x75ae84 | (unique, 0x10000890, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000890, 8) | (unique, 0x23700, 8) | inferred |
| 299 | 0x75ae88 | branch((ram, 0x75b068, 1)) |  | (ram, 0x75b068, 1) | inferred |
| 300 | 0x75ae8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 301 | 0x75ae8c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x990, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x990, 8) | inferred |
| 302 | 0x75ae90 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 303 | 0x75ae90 | if ((unique, 0x31600, 1)) goto (ram, 0x75aea0, 1) |  | (ram, 0x75aea0, 1), (unique, 0x31600, 1) | inferred |
| 304 | 0x75ae94 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 305 | 0x75ae94 | (unique, 0x100003fe, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003fe, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 306 | 0x75ae94 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003fe, 8), (const, 0x6ac, 8)) | (unique, 0xc000, 8) | (unique, 0x100003fe, 8), (const, 0x6ac, 8) | inferred |
| 307 | 0x75ae9c | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 308 | 0x75ae9c | if ((unique, 0x2800, 1)) goto (ram, 0x75aea8, 1) |  | (ram, 0x75aea8, 1), (unique, 0x2800, 1) | inferred |
| 309 | 0x75aea4 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 310 | 0x75aea4 | (ram, 0xcc24cc, 1) = indirect((ram, 0xcc24cc, 1), (const, 0x3d7, 4)) | (ram, 0xcc24cc, 1) | (ram, 0xcc24cc, 1), (const, 0x3d7, 4) | inferred |
| 311 | 0x75aea4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3d7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3d7, 4) | inferred |
| 312 | 0x75aea4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x9c0, 8) | inferred |
| 313 | 0x75aea8 | (register, 0x4008, 4) = copy((const, 0x3e8, 4)) | (register, 0x4008, 4) | (const, 0x3e8, 4) | inferred |
| 314 | 0x75aea8 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (st... | inferred |
| 315 | 0x75aea8 | (stack, 0xffffffffffffffae, 2) = phi((stack, 0xffffffffffffffae, 2), (stack, 0xffffffffffffffae, 2), (stack, 0xffffffffffffffae, 2), (stack, 0xffffffffffffffae, 2)) | (stack, 0xffffffffffffffae, 2) | (stack, 0xffffffffffffffae, 2), (stack, 0xffffffffffffffae, 2), (st... | inferred |
| 316 | 0x75aea8 | (ram, 0xcc24cc, 1) = phi((ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1)) | (ram, 0xcc24cc, 1) | (ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1), (ram, 0... | inferred |
| 317 | 0x75aea8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 318 | 0x75aeac | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 319 | 0x75aeac | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8), (st... | inferred |
| 320 | 0x75aeac | (stack, 0xffffffffffffffae, 2) = phi((stack, 0xffffffffffffffae, 2), (stack, 0xffffffffffffffae, 2), (stack, 0xffffffffffffffae, 2)) | (stack, 0xffffffffffffffae, 2) | (stack, 0xffffffffffffffae, 2), (stack, 0xffffffffffffffae, 2), (st... | inferred |
| 321 | 0x75aeac | (ram, 0xcc24cc, 1) = phi((ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1)) | (ram, 0xcc24cc, 1) | (ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1) | inferred |
| 322 | 0x75aeac | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 323 | 0x75aeb8 | (unique, 0x100008b0, 8) = (ram, 0x75b25c, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4008, 8), (const, 0x0, 1)) | (unique, 0x100008b0, 8) | (ram, 0x75b25c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 324 | 0x75aeb8 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x1a9, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x1a9, 4) | inferred |
| 325 | 0x75aeb8 | (stack, 0xffffffffffffffae, 2) = indirect((stack, 0xffffffffffffffae, 2), (const, 0x1a9, 4)) | (stack, 0xffffffffffffffae, 2) | (stack, 0xffffffffffffffae, 2), (const, 0x1a9, 4) | inferred |
| 326 | 0x75aeb8 | (ram, 0xcc24cc, 1) = indirect((ram, 0xcc24cc, 1), (const, 0x1a9, 4)) | (ram, 0xcc24cc, 1) | (ram, 0xcc24cc, 1), (const, 0x1a9, 4) | inferred |
| 327 | 0x75aeb8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1a9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1a9, 4) | inferred |
| 328 | 0x75aeb8 | (register, 0x4000, 8) = cast((unique, 0x100008b0, 8)) | (register, 0x4000, 8) | (unique, 0x100008b0, 8) | inferred |
| 329 | 0x75aec0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 330 | 0x75aec0 | (register, 0x40b0, 8) = phi((register, 0x4000, 8), (unique, 0x100006c7, 8)) | (register, 0x40b0, 8) | (register, 0x4000, 8), (unique, 0x100006c7, 8) | inferred |
| 331 | 0x75aec0 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (unique, 0x100006cf, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (unique, 0x100006cf, 8) | inferred |
| 332 | 0x75aec0 | (stack, 0xffffffffffffffae, 2) = phi((stack, 0xffffffffffffffae, 2), (unique, 0x100006d7, 2)) | (stack, 0xffffffffffffffae, 2) | (stack, 0xffffffffffffffae, 2), (unique, 0x100006d7, 2) | inferred |
| 333 | 0x75aec0 | (ram, 0xcc24cc, 1) = phi((ram, 0xcc24cc, 1), (unique, 0x100006d9, 1)) | (ram, 0xcc24cc, 1) | (ram, 0xcc24cc, 1), (unique, 0x100006d9, 1) | inferred |
| 334 | 0x75aec0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (unique, 0x100006da, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (unique, 0x100006da, 4) | inferred |
| 335 | 0x75aec0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 336 | 0x75aec4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 337 | 0x75aec4 | if ((unique, 0x31600, 1)) goto (ram, 0x75aefc, 1) |  | (ram, 0x75aefc, 1), (unique, 0x31600, 1) | inferred |
| 338 | 0x75aec8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 339 | 0x75aecc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 340 | 0x75aecc | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x9c0, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x9c0, 8) | inferred |
| 341 | 0x75aed0 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 342 | 0x75aed0 | if ((unique, 0x31500, 1)) goto (ram, 0x75aefc, 1) |  | (ram, 0x75aefc, 1), (unique, 0x31500, 1) | inferred |
| 343 | 0x75aed4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 344 | 0x75aed4 | (unique, 0x10000426, 8) = ptrsub((register, 0x4040, 8), (const, 0x4c0, 8)) | (unique, 0x10000426, 8) | (register, 0x4040, 8), (const, 0x4c0, 8) | inferred |
| 345 | 0x75aed4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000426, 8), (const, 0x29, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000426, 8), (const, 0x29, 8) | inferred |
| 346 | 0x75aedc | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 347 | 0x75aedc | (ram, 0xcc24cc, 1) = indirect((ram, 0xcc24cc, 1), (const, 0x1bc, 4)) | (ram, 0xcc24cc, 1) | (ram, 0xcc24cc, 1), (const, 0x1bc, 4) | inferred |
| 348 | 0x75aedc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1bc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1bc, 4) | inferred |
| 349 | 0x75aedc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2f, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2f, 8) | inferred |
| 350 | 0x75aee0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 351 | 0x75aee0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 352 | 0x75aee4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 353 | 0x75aee4 | (unique, 0x10000446, 8) = ptrsub((register, 0x4040, 8), (const, 0x4c0, 8)) | (unique, 0x10000446, 8) | (register, 0x4040, 8), (const, 0x4c0, 8) | inferred |
| 354 | 0x75aee4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000446, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000446, 8), (const, 0x2a, 8) | inferred |
| 355 | 0x75aee8 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 356 | 0x75aee8 | (ram, 0xcc24cc, 1) = indirect((ram, 0xcc24cc, 1), (const, 0x1c4, 4)) | (ram, 0xcc24cc, 1) | (ram, 0xcc24cc, 1), (const, 0x1c4, 4) | inferred |
| 357 | 0x75aee8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1c4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1c4, 4) | inferred |
| 358 | 0x75aee8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 359 | 0x75aeec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 360 | 0x75aeec | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 361 | 0x75aef0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 362 | 0x75aef0 | (unique, 0x10000466, 8) = ptrsub((register, 0x4040, 8), (const, 0x4c0, 8)) | (unique, 0x10000466, 8) | (register, 0x4040, 8), (const, 0x4c0, 8) | inferred |
| 363 | 0x75aef0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000466, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000466, 8), (const, 0x40, 8) | inferred |
| 364 | 0x75aef4 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 365 | 0x75aef4 | (ram, 0xcc24cc, 1) = indirect((ram, 0xcc24cc, 1), (const, 0x1cc, 4)) | (ram, 0xcc24cc, 1) | (ram, 0xcc24cc, 1), (const, 0x1cc, 4) | inferred |
| 366 | 0x75aef4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1cc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1cc, 4) | inferred |
| 367 | 0x75aef4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 368 | 0x75aef8 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 369 | 0x75aef8 | (ram, 0xcc24cc, 1) = indirect((ram, 0xcc24cc, 1), (const, 0x1cf, 4)) | (ram, 0xcc24cc, 1) | (ram, 0xcc24cc, 1), (const, 0x1cf, 4) | inferred |
| 370 | 0x75aef8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1cf, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1cf, 4) | inferred |
| 371 | 0x75aef8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x31, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x31, 8) | inferred |
| 372 | 0x75aefc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 373 | 0x75aefc | (ram, 0xcc24cc, 1) = phi((ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1)) | (ram, 0xcc24cc, 1) | (ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1) | inferred |
| 374 | 0x75aefc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 375 | 0x75aefc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 376 | 0x75af00 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 377 | 0x75af00 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x708, 8) | inferred |
| 378 | 0x75af04 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 379 | 0x75af04 | if ((unique, 0x31600, 1)) goto (ram, 0x75af9c, 1) |  | (ram, 0x75af9c, 1), (unique, 0x31600, 1) | inferred |
| 380 | 0x75af08 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 381 | 0x75af08 | (unique, 0x10000496, 8) = ptrsub((register, 0x4040, 8), (const, 0x568, 8)) | (unique, 0x10000496, 8) | (register, 0x4040, 8), (const, 0x568, 8) | inferred |
| 382 | 0x75af08 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000496, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000496, 8), (const, 0x6, 8) | inferred |
| 383 | 0x75af0c | (unique, 0x30c00, 1) = int_notequal((unique, 0x100001b3, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001b3, 1), (const, 0x0, 1) | inferred |
| 384 | 0x75af0c | if ((unique, 0x30c00, 1)) goto (ram, 0x75b0c0, 1) |  | (ram, 0x75b0c0, 1), (unique, 0x30c00, 1) | inferred |
| 385 | 0x75af0c | (unique, 0x100001b2, 1) = int_right((unique, 0x100008c8, 1), (const, 0x3, 4)) | (unique, 0x100001b2, 1) | (unique, 0x100008c8, 1), (const, 0x3, 4) | inferred |
| 386 | 0x75af0c | (unique, 0x100001b3, 1) = int_and((unique, 0x100001b2, 1), (const, 0x1, 1)) | (unique, 0x100001b3, 1) | (unique, 0x100001b2, 1), (const, 0x1, 1) | inferred |
| 387 | 0x75af0c | (unique, 0x100008c8, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100008c8, 1) | (unique, 0x4a100, 1) | inferred |
| 388 | 0x75af10 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 389 | 0x75af10 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x5e8, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x5e8, 8) | inferred |
| 390 | 0x75af14 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 391 | 0x75af14 | if ((unique, 0x31500, 1)) goto (ram, 0x75b098, 1) |  | (ram, 0x75b098, 1), (unique, 0x31500, 1) | inferred |
| 392 | 0x75af24 | (ram, 0x324800, 8)((register, 0x4000, 8), (const, 0x16, 4), (const, 0x3e8, 4), (const, 0x1, 1)) |  | (ram, 0x324800, 8), (register, 0x4000, 8), (const, 0x16, 4), (const... | inferred |
| 393 | 0x75af24 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x1e7, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x1e7, 4) | inferred |
| 394 | 0x75af24 | (stack, 0xffffffffffffffae, 2) = indirect((stack, 0xffffffffffffffae, 2), (const, 0x1e7, 4)) | (stack, 0xffffffffffffffae, 2) | (stack, 0xffffffffffffffae, 2), (const, 0x1e7, 4) | inferred |
| 395 | 0x75af24 | (ram, 0xcc24cc, 1) = indirect((ram, 0xcc24cc, 1), (const, 0x1e7, 4)) | (ram, 0xcc24cc, 1) | (ram, 0xcc24cc, 1), (const, 0x1e7, 4) | inferred |
| 396 | 0x75af24 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1e7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1e7, 4) | inferred |
| 397 | 0x75af28 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 398 | 0x75af28 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 399 | 0x75af30 | (ram, 0x320d90, 8)((register, 0x4000, 8), (const, 0x16, 4)) |  | (ram, 0x320d90, 8), (register, 0x4000, 8), (const, 0x16, 4) | inferred |
| 400 | 0x75af30 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x1ec, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x1ec, 4) | inferred |
| 401 | 0x75af30 | (stack, 0xffffffffffffffae, 2) = indirect((stack, 0xffffffffffffffae, 2), (const, 0x1ec, 4)) | (stack, 0xffffffffffffffae, 2) | (stack, 0xffffffffffffffae, 2), (const, 0x1ec, 4) | inferred |
| 402 | 0x75af30 | (ram, 0xcc24cc, 1) = indirect((ram, 0xcc24cc, 1), (const, 0x1ec, 4)) | (ram, 0xcc24cc, 1) | (ram, 0xcc24cc, 1), (const, 0x1ec, 4) | inferred |
| 403 | 0x75af30 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1ec, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1ec, 4) | inferred |
| 404 | 0x75af34 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 405 | 0x75af34 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 406 | 0x75af38 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 407 | 0x75af38 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x708, 8) | inferred |
| 408 | 0x75af3c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 409 | 0x75af3c | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x5ec, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x5ec, 8) | inferred |
| 410 | 0x75af40 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 411 | 0x75af40 | if ((unique, 0x31500, 1)) goto (ram, 0x75b0c0, 1) |  | (ram, 0x75b0c0, 1), (unique, 0x31500, 1) | inferred |
| 412 | 0x75af44 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 413 | 0x75af48 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 414 | 0x75af48 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 415 | 0x75af48 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 416 | 0x75af48 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 417 | 0x75af48 | (stack, 0xffffffffffffffae, 2) = phi((stack, 0xffffffffffffffae, 2), (stack, 0xffffffffffffffae, 2)) | (stack, 0xffffffffffffffae, 2) | (stack, 0xffffffffffffffae, 2), (stack, 0xffffffffffffffae, 2) | inferred |
| 418 | 0x75af48 | (ram, 0xcc24cc, 1) = phi((ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1)) | (ram, 0xcc24cc, 1) | (ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1) | inferred |
| 419 | 0x75af48 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 420 | 0x75af4c | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 421 | 0x75af4c | (unique, 0x100004de, 8) = ptrsub((register, 0x4048, 8), (const, 0x5a8, 8)) | (unique, 0x100004de, 8) | (register, 0x4048, 8), (const, 0x5a8, 8) | inferred |
| 422 | 0x75af4c | (unique, 0xc200, 8) = ptradd((unique, 0x100004de, 8), (register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100004de, 8), (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 423 | 0x75af50 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 424 | 0x75af50 | if ((unique, 0x31600, 1)) goto (ram, 0x75af84, 1) |  | (ram, 0x75af84, 1), (unique, 0x31600, 1) | inferred |
| 425 | 0x75af64 | (ram, 0x324800, 8)((register, 0x40a8, 8), (const, 0x16, 4), (const, 0x3e8, 4), (const, 0x1, 1)) |  | (ram, 0x324800, 8), (register, 0x40a8, 8), (const, 0x16, 4), (const... | inferred |
| 426 | 0x75af64 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x208, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x208, 4) | inferred |
| 427 | 0x75af64 | (stack, 0xffffffffffffffae, 2) = indirect((stack, 0xffffffffffffffae, 2), (const, 0x208, 4)) | (stack, 0xffffffffffffffae, 2) | (stack, 0xffffffffffffffae, 2), (const, 0x208, 4) | inferred |
| 428 | 0x75af64 | (ram, 0xcc24cc, 1) = indirect((ram, 0xcc24cc, 1), (const, 0x208, 4)) | (ram, 0xcc24cc, 1) | (ram, 0xcc24cc, 1), (const, 0x208, 4) | inferred |
| 429 | 0x75af64 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x208, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x208, 4) | inferred |
| 430 | 0x75af70 | (ram, 0x320d90, 8)((register, 0x40a8, 8), (const, 0x16, 4)) |  | (ram, 0x320d90, 8), (register, 0x40a8, 8), (const, 0x16, 4) | inferred |
| 431 | 0x75af70 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x20c, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x20c, 4) | inferred |
| 432 | 0x75af70 | (stack, 0xffffffffffffffae, 2) = indirect((stack, 0xffffffffffffffae, 2), (const, 0x20c, 4)) | (stack, 0xffffffffffffffae, 2) | (stack, 0xffffffffffffffae, 2), (const, 0x20c, 4) | inferred |
| 433 | 0x75af70 | (ram, 0xcc24cc, 1) = indirect((ram, 0xcc24cc, 1), (const, 0x20c, 4)) | (ram, 0xcc24cc, 1) | (ram, 0xcc24cc, 1), (const, 0x20c, 4) | inferred |
| 434 | 0x75af70 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x20c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x20c, 4) | inferred |
| 435 | 0x75af74 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 436 | 0x75af74 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 437 | 0x75af7c | (ram, 0x319000, 8)((register, 0x4000, 8), (register, 0x40a8, 8)) |  | (ram, 0x319000, 8), (register, 0x4000, 8), (register, 0x40a8, 8) | inferred |
| 438 | 0x75af7c | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x211, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x211, 4) | inferred |
| 439 | 0x75af7c | (stack, 0xffffffffffffffae, 2) = indirect((stack, 0xffffffffffffffae, 2), (const, 0x211, 4)) | (stack, 0xffffffffffffffae, 2) | (stack, 0xffffffffffffffae, 2), (const, 0x211, 4) | inferred |
| 440 | 0x75af7c | (ram, 0xcc24cc, 1) = indirect((ram, 0xcc24cc, 1), (const, 0x211, 4)) | (ram, 0xcc24cc, 1) | (ram, 0xcc24cc, 1), (const, 0x211, 4) | inferred |
| 441 | 0x75af7c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x211, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x211, 4) | inferred |
| 442 | 0x75af80 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 443 | 0x75af80 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 444 | 0x75af84 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 445 | 0x75af84 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 446 | 0x75af84 | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 447 | 0x75af84 | (stack, 0xffffffffffffffae, 2) = phi((stack, 0xffffffffffffffae, 2), (stack, 0xffffffffffffffae, 2)) | (stack, 0xffffffffffffffae, 2) | (stack, 0xffffffffffffffae, 2), (stack, 0xffffffffffffffae, 2) | inferred |
| 448 | 0x75af84 | (ram, 0xcc24cc, 1) = phi((ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1)) | (ram, 0xcc24cc, 1) | (ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1) | inferred |
| 449 | 0x75af84 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 450 | 0x75af84 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x708, 8) | inferred |
| 451 | 0x75af88 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 452 | 0x75af8c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 453 | 0x75af8c | (register, 0x4050, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 8) | (unique, 0x4a100, 1) | inferred |
| 454 | 0x75af8c | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x5ec, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x5ec, 8) | inferred |
| 455 | 0x75af94 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0x100008c9, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0x100008c9, 8) | inferred |
| 456 | 0x75af94 | if ((unique, 0x2400, 1)) goto (ram, 0x75af48, 1) |  | (ram, 0x75af48, 1), (unique, 0x2400, 1) | inferred |
| 457 | 0x75af94 | (unique, 0x100008c9, 8) = cast((register, 0x4050, 8)) | (unique, 0x100008c9, 8) | (register, 0x4050, 8) | inferred |
| 458 | 0x75af9c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 459 | 0x75af9c | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x2ad, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x2ad, 4) | inferred |
| 460 | 0x75af9c | (stack, 0xffffffffffffffae, 2) = indirect((stack, 0xffffffffffffffae, 2), (const, 0x2ad, 4)) | (stack, 0xffffffffffffffae, 2) | (stack, 0xffffffffffffffae, 2), (const, 0x2ad, 4) | inferred |
| 461 | 0x75af9c | (ram, 0xcc24cc, 1) = indirect((ram, 0xcc24cc, 1), (const, 0x2ad, 4)) | (ram, 0xcc24cc, 1) | (ram, 0xcc24cc, 1), (const, 0x2ad, 4) | inferred |
| 462 | 0x75af9c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2ad, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2ad, 4) | inferred |
| 463 | 0x75afa0 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 464 | 0x75afa0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 465 | 0x75afa0 | if ((unique, 0x30c00, 1)) goto (ram, 0x75b0c0, 1) |  | (ram, 0x75b0c0, 1), (unique, 0x30c00, 1) | inferred |
| 466 | 0x75afa4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 467 | 0x75afa4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 468 | 0x75afb8 | (ram, 0x324800, 8)((register, 0x4000, 8), (const, 0x16, 4), (const, 0x3e8, 4), (const, 0x1, 1)) |  | (ram, 0x324800, 8), (register, 0x4000, 8), (const, 0x16, 4), (const... | inferred |
| 469 | 0x75afb8 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x2ba, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x2ba, 4) | inferred |
| 470 | 0x75afb8 | (stack, 0xffffffffffffffae, 2) = indirect((stack, 0xffffffffffffffae, 2), (const, 0x2ba, 4)) | (stack, 0xffffffffffffffae, 2) | (stack, 0xffffffffffffffae, 2), (const, 0x2ba, 4) | inferred |
| 471 | 0x75afb8 | (ram, 0xcc24cc, 1) = indirect((ram, 0xcc24cc, 1), (const, 0x2ba, 4)) | (ram, 0xcc24cc, 1) | (ram, 0xcc24cc, 1), (const, 0x2ba, 4) | inferred |
| 472 | 0x75afb8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2ba, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2ba, 4) | inferred |
| 473 | 0x75afbc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 474 | 0x75afbc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 475 | 0x75afc4 | (ram, 0x320d90, 8)((register, 0x4000, 8), (const, 0x16, 4)) |  | (ram, 0x320d90, 8), (register, 0x4000, 8), (const, 0x16, 4) | inferred |
| 476 | 0x75afc4 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x2bf, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x2bf, 4) | inferred |
| 477 | 0x75afc4 | (stack, 0xffffffffffffffae, 2) = indirect((stack, 0xffffffffffffffae, 2), (const, 0x2bf, 4)) | (stack, 0xffffffffffffffae, 2) | (stack, 0xffffffffffffffae, 2), (const, 0x2bf, 4) | inferred |
| 478 | 0x75afc4 | (ram, 0xcc24cc, 1) = indirect((ram, 0xcc24cc, 1), (const, 0x2bf, 4)) | (ram, 0xcc24cc, 1) | (ram, 0xcc24cc, 1), (const, 0x2bf, 4) | inferred |
| 479 | 0x75afc4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2bf, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2bf, 4) | inferred |
| 480 | 0x75afd0 | (ram, 0x31a950, 8)((register, 0x8, 8), (register, 0x4008, 8)) |  | (ram, 0x31a950, 8), (register, 0x8, 8), (register, 0x4008, 8) | inferred |
| 481 | 0x75afd0 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x2c3, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x2c3, 4) | inferred |
| 482 | 0x75afd0 | (stack, 0xffffffffffffffae, 2) = indirect((stack, 0xffffffffffffffae, 2), (const, 0x2c3, 4)) | (stack, 0xffffffffffffffae, 2) | (stack, 0xffffffffffffffae, 2), (const, 0x2c3, 4) | inferred |
| 483 | 0x75afd0 | (ram, 0xcc24cc, 1) = indirect((ram, 0xcc24cc, 1), (const, 0x2c3, 4)) | (ram, 0xcc24cc, 1) | (ram, 0xcc24cc, 1), (const, 0x2c3, 4) | inferred |
| 484 | 0x75afd0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2c3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2c3, 4) | inferred |
| 485 | 0x75afdc | (stack, 0xffffffffffffffae, 2) = copy((const, 0x3e8, 2)) | (stack, 0xffffffffffffffae, 2) | (const, 0x3e8, 2) | inferred |
| 486 | 0x75afe8 | (unique, 0x100008b8, 8) = ptrsub((const, 0x0, 8), (const, 0x92b768, 8)) | (unique, 0x100008b8, 8) | (const, 0x0, 8), (const, 0x92b768, 8) | inferred |
| 487 | 0x75afe8 | (unique, 0x23700, 8) = cast((unique, 0x100008b8, 8)) | (unique, 0x23700, 8) | (unique, 0x100008b8, 8) | inferred |
| 488 | 0x75aff0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 489 | 0x75aff0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 490 | 0x75aff4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 491 | 0x75aff4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 492 | 0x75aff8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0xc8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xc8, 8) | inferred |
| 493 | 0x75affc | (ram, 0x3196e0, 8)((unique, 0x23700, 8), (unique, 0x100008c0, 8), (const, 0x0, 1)) |  | (ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x100008c0, 8), ... | inferred |
| 494 | 0x75affc | (stack, 0xffffffffffffffa0, 8) = indirect((unique, 0x23700, 8), (const, 0x2e2, 4)) | (stack, 0xffffffffffffffa0, 8) | (unique, 0x23700, 8), (const, 0x2e2, 4) | inferred |
| 495 | 0x75affc | (stack, 0xffffffffffffffae, 2) = indirect((stack, 0xffffffffffffffae, 2), (const, 0x2e2, 4)) | (stack, 0xffffffffffffffae, 2) | (stack, 0xffffffffffffffae, 2), (const, 0x2e2, 4) | inferred |
| 496 | 0x75affc | (ram, 0xcc24cc, 1) = indirect((ram, 0xcc24cc, 1), (const, 0x2e2, 4)) | (ram, 0xcc24cc, 1) | (ram, 0xcc24cc, 1), (const, 0x2e2, 4) | inferred |
| 497 | 0x75affc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2e2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2e2, 4) | inferred |
| 498 | 0x75affc | (unique, 0x100008c0, 8) = cast((register, 0x8, 8)) | (unique, 0x100008c0, 8) | (register, 0x8, 8) | inferred |
| 499 | 0x75b004 | (ram, 0x31af10, 8)((register, 0x8, 8)) |  | (ram, 0x31af10, 8), (register, 0x8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -82 | local_52 | undefined2 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 89 | **Edges:** 131

```mermaid
flowchart TD
    BB0["Block 0\n0x75ac90\n0x75acb4"]
    BB1["Block 1\n0x75b228\n0x75b244"]
    BB2["Block 2\n0x75acb8\n0x75acbc"]
    BB3["Block 3\n0x75b228\n0x75b244"]
    BB4["Block 4\n0x75acc0\n0x75acd8"]
    BB5["Block 5\n0x75b22c\n0x75b244"]
    BB6["Block 6\n0x75acdc\n0x75ace8"]
    BB7["Block 7\n0x75b22c\n0x75b244"]
    BB8["Block 8\n0x75acec\n0x75acf4"]
    BB9["Block 9\n0x75b228\n0x75b244"]
    BB10["Block 10\n0x75acf8\n0x75ad00"]
    BB11["Block 11\n0x75ad04\n0x75ad08"]
    BB12["Block 12\n0x75ad0c\n0x75ad10"]
    BB13["Block 13\n0x75b228\n0x75b244"]
    BB14["Block 14\n0x75ad14\n0x75ad18"]
    BB15["Block 15\n0x75ad1c\n0x75ad20"]
    BB16["Block 16\n0x75ad24\n0x75ad24"]
    BB17["Block 17\n0x75ad28\n0x75ad30"]
    BB18["Block 18\n0x75ad34\n0x75ad38"]
    BB19["Block 19\n0x75b228\n0x75b244"]
    BB20["Block 20\n0x75ad3c\n0x75ad3c"]
    BB21["Block 21\n0x75ad40\n0x75ad50"]
    BB22["Block 22\n0x75ad54\n0x75ad6c"]
    BB23["Block 23\n0x75ad70\n0x75ad7c"]
    BB24["Block 24\n0x75ad80\n0x75ad88"]
    BB25["Block 25\n0x75b228\n0x75b244"]
    BB26["Block 26\n0x75ad8c\n0x75ad90"]
    BB27["Block 27\n0x75b228\n0x75b244"]
    BB28["Block 28\n0x75ad94\n0x75ad98"]
    BB29["Block 29\n0x75b228\n0x75b244"]
    BB30["Block 30\n0x75ad9c\n0x75adc0"]
    BB31["Block 31\n0x75b228\n0x75b244"]
    BB32["Block 32\n0x75adc4\n0x75add4"]
    BB33["Block 33\n0x75add8\n0x75ade0"]
    BB34["Block 34\n0x75ade4\n0x75adec"]
    BB35["Block 35\n0x75adf0\n0x75adf4"]
    BB36["Block 36\n0x75ae8c\n0x75ae90"]
    BB37["Block 37\n0x75ae94\n0x75ae9c"]
    BB38["Block 38\n0x75aea0\n0x75aea4"]
    BB39["Block 39\n0x75adf8\n0x75ae00"]
    BB40["Block 40\n0x75b00c\n0x75b01c"]
    BB41["Block 41\n0x75b1a8\n0x75b1b0"]
    BB42["Block 42\n0x75b1b4\n0x75b1b8"]
    BB43["Block 43\n0x75b1bc\n0x75b1c0"]
    BB44["Block 44\n0x75b1c4\n0x75b1cc"]
    BB45["Block 45\n0x75b248\n0x75b254"]
    BB46["Block 46\n0x75b1d0\n0x75b1d8"]
    BB47["Block 47\n0x75b020\n0x75b064"]
    BB48["Block 48\n0x75ae04\n0x75ae04"]
    BB49["Block 49\n0x75ae08\n0x75ae10"]
    BB50["Block 50\n0x75ae14\n0x75ae2c"]
    BB51["Block 51\n0x75ae30\n0x75ae34"]
    BB52["Block 52\n0x75ae38\n0x75ae3c"]
    BB53["Block 53\n0x75ae40\n0x75ae4c"]
    BB54["Block 54\n0x75b1e0\n0x75b1e0"]
    BB55["Block 55\n0x75ae50\n0x75ae5c"]
    BB56["Block 56\n0x75ae60\n0x75ae88"]
    BB57["Block 57\n0x75b1e4\n0x75b244"]
    BB58["Block 58\n0x75b14c\n0x75b158"]
    BB59["Block 59\n0x75b15c\n0x75b16c"]
    BB60["Block 60\n0x75b17c\n0x75b1a0"]
    BB61["Block 61\n0x75b170\n0x75b174"]
    BB62["Block 62\n0x75b1a0\n0x75b1a0"]
    BB63["Block 63\n0x75b068\n0x75b070"]
    BB64["Block 64\n0x75b074\n0x75b078"]
    BB65["Block 65\n0x75aea8\n0x75aea8"]
    BB66["Block 66\n0x75b07c\n0x75b090"]
    BB67["Block 67\n0x75b090\n0x75b090"]
    BB68["Block 68\n0x75aeac\n0x75aebc"]
    BB69["Block 69\n0x75aec0\n0x75aec4"]
    BB70["Block 70\n0x75aec8\n0x75aed0"]
    BB71["Block 71\n0x75aed4\n0x75aef8"]
    BB72["Block 72\n0x75aefc\n0x75af04"]
    BB73["Block 73\n0x75af9c\n0x75afa0"]
    BB74["Block 74\n0x75afa4\n0x75b008"]
    BB75["Block 75\n0x75af08\n0x75af0c"]
    BB76["Block 76\n0x75af10\n0x75af14"]
    BB77["Block 77\n0x75b098\n0x75b09c"]
    BB78["Block 78\n0x75b0a0\n0x75b0bc"]
    BB79["Block 79\n0x75af18\n0x75af40"]
    BB80["Block 80\n0x75af44\n0x75af44"]
    BB81["Block 81\n0x75af48\n0x75af50"]
    BB82["Block 82\n0x75af54\n0x75af80"]
    BB83["Block 83\n0x75af84\n0x75af94"]
    BB84["Block 84\n0x75b0c0\n0x75b0fc"]
    BB85["Block 85\n0x75b100\n0x75b11c"]
    BB86["Block 86\n0x75b120\n0x75b124"]
    BB87["Block 87\n0x75b128\n0x75b130"]
    BB88["Block 88\n0x75b134\n0x75b244"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB31
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB31
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB31
    BB10 -->|"branch false"| BB22
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB31
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB22
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB31
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB17
    BB22 -->|"branch false"| BB32
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB32
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB31
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB31
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB31
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB36
    BB35 -->|"branch false"| BB39
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB38
    BB37 -->|"branch false"| BB65
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB65
    BB39 -->|"branch false"| BB48
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB47
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB63
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB46
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB63
    BB45 -->|"branch true"| BB47
    BB46 -->|"branch false"| BB63
    BB46 -->|"branch true"| BB43
    BB47 -->|"fallthrough"| BB63
    BB48 -->|"branch false"| BB51
    BB48 -->|"branch true"| BB49
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB50
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"branch false"| BB52
    BB51 -->|"branch true"| BB58
    BB52 -->|"branch false"| BB63
    BB52 -->|"branch true"| BB53
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB54
    BB54 -->|"fallthrough"| BB57
    BB55 -->|"branch false"| BB56
    BB55 -->|"branch true"| BB57
    BB56 -->|"fallthrough"| BB63
    BB58 -->|"branch false"| BB59
    BB58 -->|"branch true"| BB60
    BB59 -->|"branch false"| BB61
    BB59 -->|"branch true"| BB60
    BB60 -->|"fallthrough"| BB62
    BB61 -->|"fallthrough"| BB62
    BB62 -->|"branch false"| BB63
    BB62 -->|"branch true"| BB69
    BB63 -->|"branch false"| BB64
    BB63 -->|"branch true"| BB65
    BB64 -->|"branch false"| BB66
    BB64 -->|"branch true"| BB65
    BB65 -->|"fallthrough"| BB68
    BB66 -->|"branch false"| BB68
    BB66 -->|"branch true"| BB67
    BB67 -->|"fallthrough"| BB68
    BB68 -->|"fallthrough"| BB69
    BB69 -->|"branch false"| BB72
    BB69 -->|"branch true"| BB70
    BB70 -->|"branch false"| BB72
    BB70 -->|"branch true"| BB71
    BB71 -->|"fallthrough"| BB72
    BB72 -->|"branch false"| BB75
    BB72 -->|"branch true"| BB73
    BB73 -->|"branch false"| BB84
    BB73 -->|"branch true"| BB74
    BB74 -->|"fallthrough"| BB84
    BB75 -->|"branch false"| BB84
    BB75 -->|"branch true"| BB76
    BB76 -->|"branch false"| BB79
    BB76 -->|"branch true"| BB77
    BB77 -->|"branch false"| BB84
    BB77 -->|"branch true"| BB78
    BB78 -->|"fallthrough"| BB84
    BB79 -->|"branch false"| BB84
    BB79 -->|"branch true"| BB80
    BB80 -->|"fallthrough"| BB81
    BB81 -->|"branch false"| BB83
    BB81 -->|"branch true"| BB82
    BB82 -->|"fallthrough"| BB83
    BB83 -->|"branch false"| BB84
    BB83 -->|"branch true"| BB81
    BB84 -->|"branch false"| BB88
    BB84 -->|"branch true"| BB85
    BB85 -->|"branch false"| BB88
    BB85 -->|"branch true"| BB86
    BB86 -->|"branch false"| BB88
    BB86 -->|"branch true"| BB87
    BB87 -->|"fallthrough"| BB88
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x75ac90 | 0x75acb4 | 0 | 2 |
| 1 | 0x75b228 | 0x75b244 | 1 | 0 |
| 2 | 0x75acb8 | 0x75acbc | 1 | 2 |
| 3 | 0x75b228 | 0x75b244 | 1 | 0 |
| 4 | 0x75acc0 | 0x75acd8 | 1 | 2 |
| 5 | 0x75b22c | 0x75b244 | 1 | 0 |
| 6 | 0x75acdc | 0x75ace8 | 1 | 2 |
| 7 | 0x75b22c | 0x75b244 | 1 | 0 |
| 8 | 0x75acec | 0x75acf4 | 1 | 2 |
| 9 | 0x75b228 | 0x75b244 | 1 | 0 |
| 10 | 0x75acf8 | 0x75ad00 | 1 | 2 |
| 11 | 0x75ad04 | 0x75ad08 | 1 | 2 |
| 12 | 0x75ad0c | 0x75ad10 | 1 | 2 |
| 13 | 0x75b228 | 0x75b244 | 1 | 0 |
| 14 | 0x75ad14 | 0x75ad18 | 1 | 1 |
| 15 | 0x75ad1c | 0x75ad20 | 2 | 2 |
| 16 | 0x75ad24 | 0x75ad24 | 1 | 1 |
| 17 | 0x75ad28 | 0x75ad30 | 2 | 2 |
| 18 | 0x75ad34 | 0x75ad38 | 1 | 2 |
| 19 | 0x75b228 | 0x75b244 | 1 | 0 |
| 20 | 0x75ad3c | 0x75ad3c | 1 | 1 |
| 21 | 0x75ad40 | 0x75ad50 | 2 | 2 |
| 22 | 0x75ad54 | 0x75ad6c | 3 | 2 |
| 23 | 0x75ad70 | 0x75ad7c | 1 | 2 |
| 24 | 0x75ad80 | 0x75ad88 | 1 | 2 |
| 25 | 0x75b228 | 0x75b244 | 1 | 0 |
| 26 | 0x75ad8c | 0x75ad90 | 1 | 2 |
| 27 | 0x75b228 | 0x75b244 | 1 | 0 |
| 28 | 0x75ad94 | 0x75ad98 | 1 | 2 |
| 29 | 0x75b228 | 0x75b244 | 1 | 0 |
| 30 | 0x75ad9c | 0x75adc0 | 1 | 2 |
| 31 | 0x75b228 | 0x75b244 | 1 | 0 |
| 32 | 0x75adc4 | 0x75add4 | 3 | 2 |
| 33 | 0x75add8 | 0x75ade0 | 1 | 1 |
| 34 | 0x75ade4 | 0x75adec | 2 | 2 |
| 35 | 0x75adf0 | 0x75adf4 | 1 | 2 |
| 36 | 0x75ae8c | 0x75ae90 | 2 | 2 |
| 37 | 0x75ae94 | 0x75ae9c | 1 | 2 |
| 38 | 0x75aea0 | 0x75aea4 | 2 | 1 |
| 39 | 0x75adf8 | 0x75ae00 | 1 | 2 |
| 40 | 0x75b00c | 0x75b01c | 1 | 2 |
| 41 | 0x75b1a8 | 0x75b1b0 | 1 | 2 |
| 42 | 0x75b1b4 | 0x75b1b8 | 1 | 1 |
| 43 | 0x75b1bc | 0x75b1c0 | 2 | 2 |
| 44 | 0x75b1c4 | 0x75b1cc | 1 | 2 |
| 45 | 0x75b248 | 0x75b254 | 1 | 2 |
| 46 | 0x75b1d0 | 0x75b1d8 | 2 | 2 |
| 47 | 0x75b020 | 0x75b064 | 2 | 1 |
| 48 | 0x75ae04 | 0x75ae04 | 1 | 2 |
| 49 | 0x75ae08 | 0x75ae10 | 1 | 2 |
| 50 | 0x75ae14 | 0x75ae2c | 1 | 1 |
| 51 | 0x75ae30 | 0x75ae34 | 3 | 2 |
| 52 | 0x75ae38 | 0x75ae3c | 1 | 2 |
| 53 | 0x75ae40 | 0x75ae4c | 1 | 2 |
| 54 | 0x75b1e0 | 0x75b1e0 | 1 | 1 |
| 55 | 0x75ae50 | 0x75ae5c | 1 | 2 |
| 56 | 0x75ae60 | 0x75ae88 | 1 | 1 |
| 57 | 0x75b1e4 | 0x75b244 | 2 | 0 |
| 58 | 0x75b14c | 0x75b158 | 1 | 2 |
| 59 | 0x75b15c | 0x75b16c | 1 | 2 |
| 60 | 0x75b17c | 0x75b1a0 | 2 | 1 |
| 61 | 0x75b170 | 0x75b174 | 1 | 1 |
| 62 | 0x75b1a0 | 0x75b1a0 | 2 | 2 |
| 63 | 0x75b068 | 0x75b070 | 7 | 2 |
| 64 | 0x75b074 | 0x75b078 | 1 | 2 |
| 65 | 0x75aea8 | 0x75aea8 | 4 | 1 |
| 66 | 0x75b07c | 0x75b090 | 1 | 2 |
| 67 | 0x75b090 | 0x75b090 | 1 | 1 |
| 68 | 0x75aeac | 0x75aebc | 3 | 1 |
| 69 | 0x75aec0 | 0x75aec4 | 2 | 2 |
| 70 | 0x75aec8 | 0x75aed0 | 1 | 2 |
| 71 | 0x75aed4 | 0x75aef8 | 1 | 1 |
| 72 | 0x75aefc | 0x75af04 | 3 | 2 |
| 73 | 0x75af9c | 0x75afa0 | 1 | 2 |
| 74 | 0x75afa4 | 0x75b008 | 1 | 1 |
| 75 | 0x75af08 | 0x75af0c | 1 | 2 |
| 76 | 0x75af10 | 0x75af14 | 1 | 2 |
| 77 | 0x75b098 | 0x75b09c | 1 | 2 |
| 78 | 0x75b0a0 | 0x75b0bc | 1 | 1 |
| 79 | 0x75af18 | 0x75af40 | 1 | 2 |
| 80 | 0x75af44 | 0x75af44 | 1 | 1 |
| 81 | 0x75af48 | 0x75af50 | 2 | 2 |
| 82 | 0x75af54 | 0x75af80 | 1 | 1 |
| 83 | 0x75af84 | 0x75af94 | 2 | 2 |
| 84 | 0x75b0c0 | 0x75b0fc | 7 | 2 |
| 85 | 0x75b100 | 0x75b11c | 1 | 2 |
| 86 | 0x75b120 | 0x75b124 | 1 | 2 |
| 87 | 0x75b128 | 0x75b130 | 1 | 1 |
| 88 | 0x75b134 | 0x75b244 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 83 | **Edges:** 137

```mermaid
flowchart TD
    BB0["Block 0\n0x75ac90\n0x75acb7"]
    BB1["Block 1\n0x75acb8\n0x75acbf"]
    BB2["Block 2\n0x75acc0\n0x75acdb"]
    BB3["Block 3\n0x75acdc\n0x75aceb"]
    BB4["Block 4\n0x75acec\n0x75acf7"]
    BB5["Block 5\n0x75acf8\n0x75ad03"]
    BB6["Block 6\n0x75ad04\n0x75ad0b"]
    BB7["Block 7\n0x75ad0c\n0x75ad13"]
    BB8["Block 8\n0x75ad14\n0x75ad1b"]
    BB9["Block 9\n0x75ad1c\n0x75ad23"]
    BB10["Block 10\n0x75ad24\n0x75ad27"]
    BB11["Block 11\n0x75ad28\n0x75ad33"]
    BB12["Block 12\n0x75ad34\n0x75ad3b"]
    BB13["Block 13\n0x75ad3c\n0x75ad3f"]
    BB14["Block 14\n0x75ad40\n0x75ad53"]
    BB15["Block 15\n0x75ad54\n0x75ad6f"]
    BB16["Block 16\n0x75ad70\n0x75ad7f"]
    BB17["Block 17\n0x75ad80\n0x75ad8b"]
    BB18["Block 18\n0x75ad8c\n0x75ad93"]
    BB19["Block 19\n0x75ad94\n0x75ad9b"]
    BB20["Block 20\n0x75ad9c\n0x75adc3"]
    BB21["Block 21\n0x75adc4\n0x75add7"]
    BB22["Block 22\n0x75add8\n0x75ade3"]
    BB23["Block 23\n0x75ade4\n0x75adef"]
    BB24["Block 24\n0x75adf0\n0x75adf7"]
    BB25["Block 25\n0x75adf8\n0x75ae03"]
    BB26["Block 26\n0x75ae04\n0x75ae07"]
    BB27["Block 27\n0x75ae08\n0x75ae13"]
    BB28["Block 28\n0x75ae14\n0x75ae2f"]
    BB29["Block 29\n0x75ae30\n0x75ae37"]
    BB30["Block 30\n0x75ae38\n0x75ae3f"]
    BB31["Block 31\n0x75ae40\n0x75ae4f"]
    BB32["Block 32\n0x75ae50\n0x75ae5f"]
    BB33["Block 33\n0x75ae60\n0x75ae8b"]
    BB34["Block 34\n0x75ae8c\n0x75ae93"]
    BB35["Block 35\n0x75ae94\n0x75ae9f"]
    BB36["Block 36\n0x75aea0\n0x75aea7"]
    BB37["Block 37\n0x75aea8\n0x75aeab"]
    BB38["Block 38\n0x75aeac\n0x75aebf"]
    BB39["Block 39\n0x75aec0\n0x75aec7"]
    BB40["Block 40\n0x75aec8\n0x75aed3"]
    BB41["Block 41\n0x75aed4\n0x75aefb"]
    BB42["Block 42\n0x75aefc\n0x75af07"]
    BB43["Block 43\n0x75af08\n0x75af0f"]
    BB44["Block 44\n0x75af10\n0x75af17"]
    BB45["Block 45\n0x75af18\n0x75af43"]
    BB46["Block 46\n0x75af44\n0x75af47"]
    BB47["Block 47\n0x75af48\n0x75af53"]
    BB48["Block 48\n0x75af54\n0x75af83"]
    BB49["Block 49\n0x75af84\n0x75af97"]
    BB50["Block 50\n0x75af98\n0x75af9b"]
    BB51["Block 51\n0x75af9c\n0x75afa3"]
    BB52["Block 52\n0x75afa4\n0x75b00b"]
    BB53["Block 53\n0x75b00c\n0x75b01f"]
    BB54["Block 54\n0x75b020\n0x75b067"]
    BB55["Block 55\n0x75b068\n0x75b073"]
    BB56["Block 56\n0x75b074\n0x75b07b"]
    BB57["Block 57\n0x75b07c\n0x75b097"]
    BB58["Block 58\n0x75b098\n0x75b09f"]
    BB59["Block 59\n0x75b0a0\n0x75b0bf"]
    BB60["Block 60\n0x75b0c0\n0x75b0ff"]
    BB61["Block 61\n0x75b100\n0x75b11f"]
    BB62["Block 62\n0x75b120\n0x75b127"]
    BB63["Block 63\n0x75b128\n0x75b133"]
    BB64["Block 64\n0x75b134\n0x75b14b"]
    BB65["Block 65\n0x75b14c\n0x75b15b"]
    BB66["Block 66\n0x75b15c\n0x75b16f"]
    BB67["Block 67\n0x75b170\n0x75b177"]
    BB68["Block 68\n0x75b178\n0x75b17b"]
    BB69["Block 69\n0x75b17c\n0x75b1a3"]
    BB70["Block 70\n0x75b1a4\n0x75b1a7"]
    BB71["Block 71\n0x75b1a8\n0x75b1b3"]
    BB72["Block 72\n0x75b1b4\n0x75b1bb"]
    BB73["Block 73\n0x75b1bc\n0x75b1c3"]
    BB74["Block 74\n0x75b1c4\n0x75b1cf"]
    BB75["Block 75\n0x75b1d0\n0x75b1db"]
    BB76["Block 76\n0x75b1dc\n0x75b1df"]
    BB77["Block 77\n0x75b1e0\n0x75b1e3"]
    BB78["Block 78\n0x75b1e4\n0x75b227"]
    BB79["Block 79\n0x75b228\n0x75b22b"]
    BB80["Block 80\n0x75b22c\n0x75b247"]
    BB81["Block 81\n0x75b248\n0x75b257"]
    BB82["Block 82\n0x75b258\n0x75b25b"]
    BB0 -->|"CONDITIONAL JUMP"| BB79
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB79
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB80
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB80
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB79
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB15
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB79
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB15
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB79
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB11
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB21
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB21
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB79
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB79
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB79
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB79
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB34
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB34
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB53
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB29
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB65
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB55
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB77
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB78
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB55
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB42
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB51
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB60
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB58
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB60
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB49
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB47
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"UNCONDITIONAL JUMP"| BB60
    BB51 -->|"CONDITIONAL JUMP"| BB60
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"UNCONDITIONAL JUMP"| BB60
    BB53 -->|"CONDITIONAL JUMP"| BB71
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB37
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB37
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"UNCONDITIONAL JUMP"| BB38
    BB58 -->|"CONDITIONAL JUMP"| BB60
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB64
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB64
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB64
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"UNCONDITIONAL JUMP"| BB80
    BB65 -->|"CONDITIONAL JUMP"| BB69
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB69
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB39
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"UNCONDITIONAL JUMP"| BB55
    BB69 -->|"CONDITIONAL JUMP"| BB39
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"UNCONDITIONAL JUMP"| BB55
    BB71 -->|"CONDITIONAL JUMP"| BB55
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"CONDITIONAL JUMP"| BB75
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"CONDITIONAL JUMP"| BB81
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"CONDITIONAL JUMP"| BB73
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"UNCONDITIONAL JUMP"| BB55
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"FALL THROUGH"| BB80
    BB81 -->|"CONDITIONAL JUMP"| BB54
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"UNCONDITIONAL JUMP"| BB55
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x75ac90 | 0x75acb7 | 10 |
| 1 | 0x75acb8 | 0x75acbf | 2 |
| 2 | 0x75acc0 | 0x75acdb | 7 |
| 3 | 0x75acdc | 0x75aceb | 4 |
| 4 | 0x75acec | 0x75acf7 | 3 |
| 5 | 0x75acf8 | 0x75ad03 | 3 |
| 6 | 0x75ad04 | 0x75ad0b | 2 |
| 7 | 0x75ad0c | 0x75ad13 | 2 |
| 8 | 0x75ad14 | 0x75ad1b | 2 |
| 9 | 0x75ad1c | 0x75ad23 | 2 |
| 10 | 0x75ad24 | 0x75ad27 | 1 |
| 11 | 0x75ad28 | 0x75ad33 | 3 |
| 12 | 0x75ad34 | 0x75ad3b | 2 |
| 13 | 0x75ad3c | 0x75ad3f | 1 |
| 14 | 0x75ad40 | 0x75ad53 | 5 |
| 15 | 0x75ad54 | 0x75ad6f | 7 |
| 16 | 0x75ad70 | 0x75ad7f | 4 |
| 17 | 0x75ad80 | 0x75ad8b | 3 |
| 18 | 0x75ad8c | 0x75ad93 | 2 |
| 19 | 0x75ad94 | 0x75ad9b | 2 |
| 20 | 0x75ad9c | 0x75adc3 | 10 |
| 21 | 0x75adc4 | 0x75add7 | 5 |
| 22 | 0x75add8 | 0x75ade3 | 3 |
| 23 | 0x75ade4 | 0x75adef | 3 |
| 24 | 0x75adf0 | 0x75adf7 | 2 |
| 25 | 0x75adf8 | 0x75ae03 | 3 |
| 26 | 0x75ae04 | 0x75ae07 | 1 |
| 27 | 0x75ae08 | 0x75ae13 | 3 |
| 28 | 0x75ae14 | 0x75ae2f | 7 |
| 29 | 0x75ae30 | 0x75ae37 | 2 |
| 30 | 0x75ae38 | 0x75ae3f | 2 |
| 31 | 0x75ae40 | 0x75ae4f | 4 |
| 32 | 0x75ae50 | 0x75ae5f | 4 |
| 33 | 0x75ae60 | 0x75ae8b | 11 |
| 34 | 0x75ae8c | 0x75ae93 | 2 |
| 35 | 0x75ae94 | 0x75ae9f | 3 |
| 36 | 0x75aea0 | 0x75aea7 | 2 |
| 37 | 0x75aea8 | 0x75aeab | 1 |
| 38 | 0x75aeac | 0x75aebf | 5 |
| 39 | 0x75aec0 | 0x75aec7 | 2 |
| 40 | 0x75aec8 | 0x75aed3 | 3 |
| 41 | 0x75aed4 | 0x75aefb | 10 |
| 42 | 0x75aefc | 0x75af07 | 3 |
| 43 | 0x75af08 | 0x75af0f | 2 |
| 44 | 0x75af10 | 0x75af17 | 2 |
| 45 | 0x75af18 | 0x75af43 | 11 |
| 46 | 0x75af44 | 0x75af47 | 1 |
| 47 | 0x75af48 | 0x75af53 | 3 |
| 48 | 0x75af54 | 0x75af83 | 12 |
| 49 | 0x75af84 | 0x75af97 | 5 |
| 50 | 0x75af98 | 0x75af9b | 1 |
| 51 | 0x75af9c | 0x75afa3 | 2 |
| 52 | 0x75afa4 | 0x75b00b | 26 |
| 53 | 0x75b00c | 0x75b01f | 5 |
| 54 | 0x75b020 | 0x75b067 | 18 |
| 55 | 0x75b068 | 0x75b073 | 3 |
| 56 | 0x75b074 | 0x75b07b | 2 |
| 57 | 0x75b07c | 0x75b097 | 7 |
| 58 | 0x75b098 | 0x75b09f | 2 |
| 59 | 0x75b0a0 | 0x75b0bf | 8 |
| 60 | 0x75b0c0 | 0x75b0ff | 16 |
| 61 | 0x75b100 | 0x75b11f | 8 |
| 62 | 0x75b120 | 0x75b127 | 2 |
| 63 | 0x75b128 | 0x75b133 | 3 |
| 64 | 0x75b134 | 0x75b14b | 6 |
| 65 | 0x75b14c | 0x75b15b | 4 |
| 66 | 0x75b15c | 0x75b16f | 5 |
| 67 | 0x75b170 | 0x75b177 | 2 |
| 68 | 0x75b178 | 0x75b17b | 1 |
| 69 | 0x75b17c | 0x75b1a3 | 10 |
| 70 | 0x75b1a4 | 0x75b1a7 | 1 |
| 71 | 0x75b1a8 | 0x75b1b3 | 3 |
| 72 | 0x75b1b4 | 0x75b1bb | 2 |
| 73 | 0x75b1bc | 0x75b1c3 | 2 |
| 74 | 0x75b1c4 | 0x75b1cf | 3 |
| 75 | 0x75b1d0 | 0x75b1db | 3 |
| 76 | 0x75b1dc | 0x75b1df | 1 |
| 77 | 0x75b1e0 | 0x75b1e3 | 1 |
| 78 | 0x75b1e4 | 0x75b227 | 17 |
| 79 | 0x75b228 | 0x75b22b | 1 |
| 80 | 0x75b22c | 0x75b247 | 7 |
| 81 | 0x75b248 | 0x75b257 | 4 |
| 82 | 0x75b258 | 0x75b25b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 4 |
| 4 | 6 |
| 4 | 7 |
| 6 | 8 |
| 8 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 14 |
| 11 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 20 |
| 17 | 21 |
| 10 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 26 |
| 26 | 28 |
| 28 | 30 |
| 0 | 31 |
| 22 | 32 |
| 32 | 33 |
| 32 | 34 |
| 34 | 35 |
| 34 | 36 |
| 36 | 37 |
| 36 | 38 |
| 35 | 39 |
| 39 | 40 |
| 40 | 41 |
| 41 | 42 |
| 42 | 43 |
| 43 | 44 |
| 44 | 45 |
| 43 | 46 |
| 40 | 47 |
| 39 | 48 |
| 48 | 49 |
| 49 | 50 |
| 48 | 51 |
| 51 | 52 |
| 52 | 53 |
| 53 | 54 |
| 53 | 55 |
| 55 | 56 |
| 53 | 57 |
| 51 | 58 |
| 58 | 59 |
| 58 | 60 |
| 59 | 61 |
| 58 | 62 |
| 39 | 63 |
| 63 | 64 |
| 34 | 65 |
| 64 | 66 |
| 66 | 67 |
| 34 | 68 |
| 34 | 69 |
| 69 | 70 |
| 70 | 71 |
| 69 | 72 |
| 72 | 73 |
| 73 | 74 |
| 72 | 75 |
| 75 | 76 |
| 76 | 77 |
| 77 | 78 |
| 76 | 79 |
| 79 | 80 |
| 80 | 81 |
| 81 | 82 |
| 81 | 83 |
| 72 | 84 |
| 84 | 85 |
| 85 | 86 |
| 86 | 87 |
| 84 | 88 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexKillCriminal * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| global_write | addr: (register, 0x40a8, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x319000, 8) |
| call_arg | callee: (ram, 0x32f0c0, 8) |
| call_arg | callee: (ram, 0x330550, 8) |
| global_write | addr: (unique, 0x10000868, 8) |
| call_arg | callee: (ram, 0x328e20, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000888, 8) |
| global_write | addr: (unique, 0x10000890, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x75b25c, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x324800, 8) |
| call_arg | callee: (ram, 0x320d90, 8) |
| call_arg | callee: (ram, 0x324800, 8) |
| call_arg | callee: (ram, 0x320d90, 8) |
| call_arg | callee: (ram, 0x319000, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x324800, 8) |
| call_arg | callee: (ram, 0x320d90, 8) |
| call_arg | callee: (ram, 0x31a950, 8) |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    IsPlayer_callee["IsPlayer"]
    CreateFirstSubTask -->|"call"| IsPlayer_callee
    FindPlayerPed_callee["FindPlayerPed"]
    CreateFirstSubTask -->|"call"| FindPlayerPed_callee
    IsPlayer_callee["IsPlayer"]
    CreateFirstSubTask -->|"call"| IsPlayer_callee
    IsPlayer_callee["IsPlayer"]
    CreateFirstSubTask -->|"call"| IsPlayer_callee
    RegisterReference_callee["RegisterReference"]
    CreateFirstSubTask -->|"call"| RegisterReference_callee
    rand_callee["rand"]
    CreateFirstSubTask -->|"call"| rand_callee
    AddCriminalToKill_callee["AddCriminalToKill"]
    CreateFirstSubTask -->|"call"| AddCriminalToKill_callee
    SetPedDecisionMakerType_callee["SetPedDecisionMakerType"]
    CreateFirstSubTask -->|"call"| SetPedDecisionMakerType_callee
    SetPartner_callee["SetPartner"]
    CreateFirstSubTask -->|"call"| SetPartner_callee
    FindTaskByType_callee["FindTaskByType"]
    CreateFirstSubTask -->|"call"| FindTaskByType_callee
    CreateSubTask_callee["CreateSubTask"]
    CreateFirstSubTask -->|"call"| CreateSubTask_callee
    GiveWeapon_callee["GiveWeapon"]
    CreateFirstSubTask -->|"call"| GiveWeapon_callee
    SetCurrentWeapon_callee["SetCurrentWeapon"]
    CreateFirstSubTask -->|"call"| SetCurrentWeapon_callee
    GiveWeapon_callee["GiveWeapon"]
    CreateFirstSubTask -->|"call"| GiveWeapon_callee
    SetCurrentWeapon_callee["SetCurrentWeapon"]
    CreateFirstSubTask -->|"call"| SetCurrentWeapon_callee
    AddCriminalToKill_callee["AddCriminalToKill"]
    CreateFirstSubTask -->|"call"| AddCriminalToKill_callee
    rand_callee["rand"]
    CreateFirstSubTask -->|"call"| rand_callee
    GiveWeapon_callee["GiveWeapon"]
    CreateFirstSubTask -->|"call"| GiveWeapon_callee
    SetCurrentWeapon_callee["SetCurrentWeapon"]
    CreateFirstSubTask -->|"call"| SetCurrentWeapon_callee
    CEventAcquaintancePed_callee["CEventAcquaintancePed"]
    CreateFirstSubTask -->|"call"| CEventAcquaintancePed_callee
    Add_callee["Add"]
    CreateFirstSubTask -->|"call"| Add_callee
    _CEventAcquaintancePed_callee["~CEventAcquaintancePed"]
    CreateFirstSubTask -->|"call"| _CEventAcquaintancePed_callee
    CEventAcquaintancePed_callee["CEventAcquaintancePed"]
    CreateFirstSubTask -->|"call"| CEventAcquaintancePed_callee
    Add_callee["Add"]
    CreateFirstSubTask -->|"call"| Add_callee
    _CEventAcquaintancePed_callee["~CEventAcquaintancePed"]
    CreateFirstSubTask -->|"call"| _CEventAcquaintancePed_callee
    rand_callee["rand"]
    CreateFirstSubTask -->|"call"| rand_callee
    GiveWeapon_callee["GiveWeapon"]
    CreateFirstSubTask -->|"call"| GiveWeapon_callee
    SetCurrentWeapon_callee["SetCurrentWeapon"]
    CreateFirstSubTask -->|"call"| SetCurrentWeapon_callee
    Add_callee["Add"]
    CreateFirstSubTask -->|"call"| Add_callee
    None_callee[""]
    CreateFirstSubTask --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskComplexLeaveCar_callee["CTaskComplexLeaveCar"]
    CreateFirstSubTask -->|"call"| CTaskComplexLeaveCar_callee
    CEventAcquaintancePed_callee["CEventAcquaintancePed"]
    CreateFirstSubTask -->|"call"| CEventAcquaintancePed_callee
    Add_callee["Add"]
    CreateFirstSubTask -->|"call"| Add_callee
    _CEventAcquaintancePed_callee["~CEventAcquaintancePed"]
    CreateFirstSubTask -->|"call"| _CEventAcquaintancePed_callee
    SetPartner_callee["SetPartner"]
    CreateFirstSubTask -->|"call"| SetPartner_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPlayer` | `CPed` | `0x328750` | `0x75acb8` | No | Yes | IsPlayer |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x75acc4` | No | Yes | FindPlayerPed |
| `IsPlayer` | `CPed` | `0x328750` | `0x75ad0c` | No | Yes | IsPlayer |
| `IsPlayer` | `CPed` | `0x328750` | `0x75ad34` | No | Yes | IsPlayer |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x75ad64` | No | Yes | RegisterReference |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x75ad9c` | No | Yes | rand |
| `AddCriminalToKill` | `CCopPed` | `0x319000` | `0x75adc8` | No | Yes | AddCriminalToKill |
| `SetPedDecisionMakerType` | `CPedIntelligence` | `0x32f0c0` | `0x75ade0` | No | Yes | SetPedDecisionMakerType |
| `SetPartner` | `CCopPed` | `0x330550` | `0x75ae14` | No | Yes | SetPartner |
| `FindTaskByType` | `CPedIntelligence` | `0x328e20` | `0x75ae48` | No | Yes | FindTaskByType |
| `CreateSubTask` | `CTaskComplexKillCriminal` | `0x75b25c` | `0x75aeb8` | No | No |  |
| `GiveWeapon` | `CPed` | `0x324800` | `0x75af24` | No | Yes | GiveWeapon |
| `SetCurrentWeapon` | `CPed` | `0x320d90` | `0x75af30` | No | Yes | SetCurrentWeapon |
| `GiveWeapon` | `CPed` | `0x324800` | `0x75af64` | No | Yes | GiveWeapon |
| `SetCurrentWeapon` | `CPed` | `0x320d90` | `0x75af70` | No | Yes | SetCurrentWeapon |
| `AddCriminalToKill` | `CCopPed` | `0x319000` | `0x75af7c` | No | Yes | AddCriminalToKill |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x75af9c` | No | Yes | rand |
| `GiveWeapon` | `CPed` | `0x324800` | `0x75afb8` | No | Yes | GiveWeapon |
| `SetCurrentWeapon` | `CPed` | `0x320d90` | `0x75afc4` | No | Yes | SetCurrentWeapon |
| `CEventAcquaintancePed` | `CEventAcquaintancePed` | `0x31a950` | `0x75afd0` | No | Yes | CEventAcquaintancePed |
| `Add` | `CEventGroup` | `0x3196e0` | `0x75affc` | No | Yes | Add |
| `~CEventAcquaintancePed` | `CEventAcquaintancePed` | `0x31af10` | `0x75b004` | No | Yes | ~CEventAcquaintancePed |
| `CEventAcquaintancePed` | `CEventAcquaintancePed` | `0x31a950` | `0x75b028` | No | Yes | CEventAcquaintancePed |
| `Add` | `CEventGroup` | `0x3196e0` | `0x75b05c` | No | Yes | Add |
| `~CEventAcquaintancePed` | `CEventAcquaintancePed` | `0x31af10` | `0x75b064` | No | Yes | ~CEventAcquaintancePed |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x75b098` | No | Yes | rand |
| `GiveWeapon` | `CPed` | `0x324800` | `0x75b0b0` | No | Yes | GiveWeapon |
| `SetCurrentWeapon` | `CPed` | `0x320d90` | `0x75b0bc` | No | Yes | SetCurrentWeapon |
| `Add` | `CInterestingEvents` | `0x329860` | `0x75b144` | No | Yes | Add |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x75b164` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x75b180` | No | Yes | operator_new |
| `CTaskComplexLeaveCar` | `CTaskComplexLeaveCar` | `0x32f480` | `0x75b19c` | No | Yes | CTaskComplexLeaveCar |
| `CEventAcquaintancePed` | `CEventAcquaintancePed` | `0x31a950` | `0x75b1e8` | No | Yes | CEventAcquaintancePed |
| `Add` | `CEventGroup` | `0x3196e0` | `0x75b21c` | No | Yes | Add |
| `~CEventAcquaintancePed` | `CEventAcquaintancePed` | `0x31af10` | `0x75b224` | No | Yes | ~CEventAcquaintancePed |
| `SetPartner` | `CCopPed` | `0x330550` | `0x75b248` | No | Yes | SetPartner |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883dc0` | — | — | INDIRECTION | No | Yes |
| `0x8ff8e0` | — | — | DATA | No | Yes |
| `0x93af30` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexKillCriminal`

```mermaid
classDiagram
    class CTaskComplexKillCriminal {
        CTaskComplex super_CTaskComplex
        CPed * m_pCriminal
        CCopPed * m_pCopPed
        float m_timeToGetOutOfCar
        bool m_bRandomise
        CTaskComplexKillCriminal()
        CTaskComplexKillCriminal()
        virtual ~CTaskComplexKillCriminal()
        virtual ~CTaskComplexKillCriminal()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93aec8`
