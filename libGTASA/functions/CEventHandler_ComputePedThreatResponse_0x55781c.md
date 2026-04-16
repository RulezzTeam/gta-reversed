# Function: `ComputePedThreatResponse`

> **Qualified Name:** `CEventHandler::ComputePedThreatResponse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55781c` |
| **Signature** | `void ComputePedThreatResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)` |
| **Return Type** | `void` |
| **Namespace** | `CEventHandler` |
| **Class** | `CEventHandler` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 546 |
| **Body Range** | `0x55781c` .. `0x5580a3` |

## Function Metadata

**Comment:**

EventHandler.cpp:4888
DWARF DIE: 7ebe80
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ComputePedThreatResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55781c
 * Qualified namespace: CEventHandler
 * Class / struct (namespace): CEventHandler
 * Signature: void ComputePedThreatResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexFleeEntity @ 0x3225e0 | CTaskComplexFleeEntity
 * CALLEE: CTaskSimpleRunAnim @ 0x328580 | CTaskSimpleRunAnim
 * CALLEE: CTaskComplexUseSequence @ 0x31b6b0 | CTaskComplexUseSequence
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: CTaskComplexUseClosestFreeScriptedAttractor @ 0x325490 | CTaskComplexUseClosestFreeScriptedAttractor
 * CALLEE: CTaskComplexUseClosestFreeScriptedAttractor @ 0x32d4a0 | CTaskComplexUseClosestFreeScriptedAttractor
 * CALLEE: CTaskSimpleRunTimedAnim @ 0x32d110 | CTaskSimpleRunTimedAnim
 * CALLEE: GetTaskDuck @ 0x31c0a0 | CPedIntelligence
 * CALLEE: CTaskSimpleDuck @ 0x327410 | CTaskSimpleDuck
 * CALLEE: CTaskComplexSmartFleeEntity @ 0x330600 | CTaskComplexSmartFleeEntity
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: CTaskComplexSeekEntityAiming @ 0x325e80 | CTaskComplexSeekEntityAiming
 * CALLEE: IsTypeMelee @ 0x3230d0 | CWeapon
 * CALLEE: CTaskSimpleGunControl @ 0x325c20 | CTaskSimpleGunControl
 * CALLEE: FindActiveTaskByType @ 0x31aee0 | CTaskManager
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * CALLEE: CTaskSimpleGangDriveBy @ 0x3259b0 | CTaskSimpleGangDriveBy
 * CALLEE: CTaskComplexKillPedOnFootStealth @ 0x31fd30 | CTaskComplexKillPedOnFootStealth
 * CALLEE: CTaskComplexKillPedOnFoot @ 0x328040 | CTaskComplexKillPedOnFoot
 * CALLEE: CTaskComplexSequence @ 0x32ed90 | CTaskComplexSequence
 * CALLEE: AddTask @ 0x319f60 | CTaskComplexSequence
 * CALLEE: CTaskComplexCarDriveWander @ 0x322500 | CTaskComplexCarDriveWander
 * CALLEE: CTaskComplexLeaveCar @ 0x32f480 | CTaskComplexLeaveCar
 * CALLEE: CTaskComplexKillCriminal @ 0x31ada0 | CTaskComplexKillCriminal
 * CALLEE: IsDriver @ 0x323c90 | CVehicle
 * CALLEE: CTaskComplexCarDriveMission @ 0x32e8d0 | CTaskComplexCarDriveMission
 * CALLEE: CTaskComplexFleeAnyMeans @ 0x31a5d0 | CTaskComplexFleeAnyMeans
 * TYPE: CPed * | CPed
 * TYPE: undefined8 * | undefined8
 * TYPE: typedef uint16 word | typedef uint16 word
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPedFlags * | CPedFlags
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: CTaskSimpleDuck * | CTaskSimpleDuck
 * TYPE: CTaskComplexSmartFleeEntity * | CTaskComplexSmartFleeEntity
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: CTask * | CTask
 * TYPE: CTaskComplexLeaveCar * | CTaskComplexLeaveCar
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: CTaskComplexKillPedOnFoot * | CTaskComplexKillPedOnFoot
 * TYPE: char | char
 * TYPE: short | short
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CEvent * | CEvent
 * TYPE: CTaskComplexSequence * | CTaskComplexSequence
 * TYPE: CEventHandler * | CEventHandler
 * TYPE: ulong | ulong
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskComplexKillPedOnFootStealth": ignoring overlapping field
   "m_vecLastPositionSeen" */
/* WARNING: Struct "CTaskSimpleRunTimedAnim": ignoring overlapping field "m_animGroup" */
/* WARNING: Struct "CTaskSimpleRunAnim": ignoring overlapping field "m_animGroup" */
/* EventHandler.cpp:4888
   DWARF DIE: 7ebe80
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ComputePedThreatResponse(CEventHandler * this, CEvent * pEvent,
   CTask * pTaskActive, CTask * pTaskActiveSimplest) */

void __thiscall
CEventHandler::ComputePedThreatResponse
          (CEventHandler *this,CEvent *pEvent,CTask *pTaskActive,CTask *pTaskActiveSimplest)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  char cVar3;
  short sVar4;
  bool bVar5;
  int iVar6;
  CTaskSimpleDuck *pCVar7;
  CTaskComplexSmartFleeEntity *pCVar8;
  CWeaponInfo *pCVar9;
  CTaskComplexKillPedOnFoot *this_00;
  CTask *pCVar10;
  CTaskComplexLeaveCar *this_01;
  uint16 nLengthOfDuck;
  int32 nDuration;
  CPed *pCVar11;
  undefined8 *puVar12;
  undefined1 *puVar13;
  undefined4 uVar14;
  CMatrix *pCVar15;
  CPedFlags *pCVar16;
  ulong uVar17;
  undefined8 uVar18;
  CPed *this_02;
  CTaskComplexSequence *this_03;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined8 uVar23;
  
                    /* Unresolved local var: CEventAcquaintancePed * pPedAcquaintanceEvent@[???]
                       Unresolved local var: CPed * pAcquaintancePed@[???]
                       Unresolved local var: int iTaskType@[???] */
                    /* Begin: inline CPed * GetAcquaintancePed(CEventAcquaintancePed * this) */
  this_02 = *(CPed **)&pEvent[1].m_iAccumulatedTime;
  if (this_02 == (CPed *)0x0) {
    return;
  }
  sVar4 = *(short *)&pEvent->field_0xe;
  iVar6 = (int)sVar4;
  if (sVar4 < 0x2c0) {
    switch(iVar6) {
    case 0xf4:
                    /* Begin: lexical_block_3
                       Unresolved local var: int iSequenceID@[???] */
      cVar3 = this->m_pPed->m_pPedIntelligence->m_iNextEventResponseSequence;
      if (cVar3 < 0) {
        return;
      }
                    /* Begin: inline int IsEmpty(CTaskComplexSequence * this) */
      if (CTaskSequences::ms_taskSequence[(int)cVar3].m_tasks[0] == (CTask *)0x0) {
        return;
      }
      this_03 = CTask::operator_new(0x28);
      CTaskComplexUseSequence::CTaskComplexUseSequence
                ((CTaskComplexUseSequence *)this_03,(int)cVar3);
      goto LAB_0055808c;
    case 0xf5:
    case 0xf6:
    case 0xf7:
    case 0xf8:
    case 0xf9:
    case 0xfa:
    case 0xfb:
    case 0xfc:
    case 0xfd:
    case 0xfe:
    case 0xff:
    case 0x100:
    case 0x101:
    case 0x103:
    case 0x104:
      return;
    case 0x102:
      this_01 = CTask::operator_new(0x20);
      CTaskComplexUseClosestFreeScriptedAttractor::CTaskComplexUseClosestFreeScriptedAttractor
                ((CTaskComplexUseClosestFreeScriptedAttractor *)this_01,false);
      goto LAB_00557aa0;
    case 0x105:
      this_01 = CTask::operator_new(0x20);
                    /* Begin: inline void
                       CTaskComplexUseClosestFreeScriptedAttractorRun(CTaskComplexUseClosestFreeScriptedAttractorRun
                       * this) */
      CTaskComplexUseClosestFreeScriptedAttractor::CTaskComplexUseClosestFreeScriptedAttractor
                ((CTaskComplexUseClosestFreeScriptedAttractor *)this_01,false);
      puVar13 = &CTaskComplexUseClosestFreeScriptedAttractorRun::vtable;
      uVar14 = 6;
      break;
    case 0x106:
      this_01 = CTask::operator_new(0x20);
                    /* Begin: inline void
                       CTaskComplexUseClosestFreeScriptedAttractorSprint(CTaskComplexUseClosestFreeScriptedAttractorSprint
                       * this) */
      CTaskComplexUseClosestFreeScriptedAttractor::CTaskComplexUseClosestFreeScriptedAttractor
                ((CTaskComplexUseClosestFreeScriptedAttractor *)this_01,false);
      puVar13 = &CTaskComplexUseClosestFreeScriptedAttractorSprint::vtable;
      uVar14 = 7;
      break;
    default:
      switch(iVar6) {
      case 0x19c:
        this_01 = CTask::operator_new(0x30);
                    /* Begin: inline void CTaskSimpleCower(CTaskSimpleCower * this) */
        CTaskSimpleRunAnim::CTaskSimpleRunAnim
                  ((CTaskSimpleRunAnim *)this_01,ANIM_STD_PED,ANIM_STD_HANDSCOWER,4.0,0x19c,"Cower",
                   false);
        puVar13 = &CTaskSimpleCower::vtable;
        break;
      case 0x19d:
        this_01 = CTask::operator_new(0x40);
                    /* Begin: inline void CTaskSimpleHandsUp(CTaskSimpleHandsUp * this, int
                       iDuration) */
        CTaskSimpleRunTimedAnim::CTaskSimpleRunTimedAnim
                  ((CTaskSimpleRunTimedAnim *)this_01,ANIM_STD_PED,ANIM_STD_HANDSUP,4.0,-4.0,5000,
                   0x19d,"HandsUp",false);
        puVar13 = &CTaskSimpleHandsUp::vtable;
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
        return;
      case 0x19f:
        pCVar7 = CPedIntelligence::GetTaskDuck(this->m_pPed->m_pPedIntelligence,true);
        if (pCVar7 != (CTaskSimpleDuck *)0x0) {
          return;
        }
        this_01 = CTask::operator_new(0x38);
        nLengthOfDuck = 5000;
        goto LAB_00557a90;
      case 0x1ab:
        this_01 = CTask::operator_new(0x38);
        nLengthOfDuck = 0xffff;
LAB_00557a90:
        CTaskSimpleDuck::CTaskSimpleDuck((CTaskSimpleDuck *)this_01,'\0',nLengthOfDuck,-1);
        goto LAB_00557aa0;
      default:
        if (sVar4 != 200) {
          return;
        }
        this->m_pTaskEventResponse = (CTask *)0x0;
        return;
      }
LAB_00557a4c:
      (((CTaskSimpleAnim *)&this_01->super_CTaskComplex)->super_CTaskSimple).super_CTask._vptr_CTask
           = (_func_int **)(puVar13 + 0x10);
      goto LAB_00557aa0;
    }
    *(undefined4 *)&this_01->m_pTargetVehicle = uVar14;
    (((CTaskSimpleAnim *)&this_01->super_CTaskComplex)->super_CTaskSimple).super_CTask._vptr_CTask =
         (_func_int **)(puVar13 + 0x10);
LAB_00557aa0:
    this->m_pTaskEventResponse = (CTask *)this_01;
    return;
  }
  switch((int)sVar4) {
  case 0x38d:
    this_03 = CTask::operator_new(0x50);
    CTaskComplexFleeEntity::CTaskComplexFleeEntity
              ((CTaskComplexFleeEntity *)this_03,(CEntity *)this_02,false,60.0,1000000,1000,1.0);
    break;
  case 0x38e:
  case 0x390:
  case 0x391:
  case 0x392:
  case 0x393:
  case 0x394:
  case 0x395:
  case 0x396:
  case 0x397:
  case 0x398:
  case 0x399:
  case 0x39a:
  case 0x39b:
  case 0x39c:
  case 0x39d:
  case 0x39e:
  case 0x3a0:
  case 0x3a1:
  case 0x3a2:
  case 0x3a3:
  case 0x3a4:
  case 0x3a6:
  case 0x3a7:
  case 0x3a8:
  case 0x3a9:
  case 0x3aa:
  case 0x3ab:
  case 0x3ad:
  case 0x3ae:
  case 0x3af:
  case 0x3b0:
  case 0x3b1:
  case 0x3b2:
  case 0x3b3:
  case 0x3b4:
  case 0x3b5:
  case 0x3b6:
  case 0x3b7:
  case 0x3b8:
  case 0x3b9:
  case 0x3ba:
  case 0x3bb:
  case 0x3bc:
  case 0x3bd:
  case 0x3be:
  case 0x3bf:
  case 0x3c0:
  case 0x3c1:
  case 0x3c2:
  case 0x3c3:
  case 0x3c4:
  case 0x3c5:
  case 0x3c6:
  case 0x3c7:
  case 0x3c8:
  case 0x3c9:
  case 0x3ca:
  case 0x3cb:
  case 0x3cc:
  case 0x3cd:
  case 0x3ce:
  case 0x3cf:
  case 0x3d0:
  case 0x3d1:
  case 0x3d2:
  case 0x3d3:
  case 0x3d4:
  case 0x3d5:
  case 0x3d6:
  case 0x3d7:
  case 0x3d8:
  case 0x3d9:
  case 0x3da:
  case 0x3db:
  case 0x3dc:
  case 0x3dd:
  case 0x3de:
  case 0x3df:
  case 0x3e0:
  case 0x3e1:
  case 0x3e2:
  case 0x3e3:
  case 0x3e4:
  case 0x3e5:
  case 0x3e6:
  case 999:
  case 0x3e9:
  case 0x3ea:
  case 0x3eb:
  case 0x3ec:
  case 0x3ed:
  case 0x3ee:
  case 0x3ef:
  case 0x3f0:
  case 0x3f1:
  case 0x3f2:
  case 0x3f3:
  case 0x3f4:
  case 0x3f5:
  case 0x3f6:
  case 0x3f7:
  case 0x3f8:
  case 0x3f9:
  case 0x3fa:
  case 0x3fb:
  case 0x3fd:
  case 0x401:
  case 0x402:
  case 0x403:
    goto switchD_00557868_caseD_38e;
  case 0x38f:
    if ((((byte)(this->m_pPed->m_nPedFlags).field_0xd >> 3 & 1) == 0) || (this_02->m_nPedType != 6))
    {
      pCVar8 = CTask::operator_new(0x50);
      CTaskComplexSmartFleeEntity::CTaskComplexSmartFleeEntity
                (pCVar8,(CEntity *)this_02,false,60.0,1000000,1000,1.0);
      this->m_pTaskEventResponse = (CTask *)pCVar8;
      iVar6 = (*pEvent->_vptr_CEvent[2])(pEvent);
      if (iVar6 != 0x25) {
        return;
      }
                    /* Begin: inline void SetMoveState(CTaskComplexSmartFleeEntity * this, int
                       iMoveState) */
      *(undefined4 *)&this->m_pTaskEventResponse[4]._vptr_CTask = 4;
      return;
    }
  case 0x39f:
switchD_00557868_caseD_39f:
    this_03 = CTask::operator_new(0x68);
    CTaskComplexFleeAnyMeans::CTaskComplexFleeAnyMeans
              ((CTaskComplexFleeAnyMeans *)this_03,(CEntity *)this_02,true,60.0,1000000,4000,4000,
               20.0,1000,1.0);
    break;
  case 0x3a5:
    this_03 = CTask::operator_new(0x28);
    CTaskComplexSeekEntityAiming::CTaskComplexSeekEntityAiming
              ((CTaskComplexSeekEntityAiming *)this_03,(CEntity *)this_02,10.0,5.0);
    break;
  case 0x3ac:
    pCVar8 = CTask::operator_new(0x50);
    CTaskComplexSmartFleeEntity::CTaskComplexSmartFleeEntity
              (pCVar8,(CEntity *)this_02,false,60.0,1000000,1000,1.0);
                    /* Begin: inline void SetMoveState(CTaskComplexSmartFleeEntity * this, int
                       iMoveState) */
    this->m_pTaskEventResponse = (CTask *)pCVar8;
    pCVar8->m_iMoveState = 4;
    return;
  case 1000:
    pCVar11 = this->m_pPed;
                    /* Begin: inline bool IsKillTaskAppropriate(CPed * pPed, CPed * pOtherPed,
                       CEvent * event)
                       Unresolved local var: CWeapon * pWeapon@[???] */
    if (pCVar11->CharCreatedBy != '\x02') {
                    /* Begin: inline CWeapon * GetWeapon(CPed * this) */
                    /* Begin: inline CWeapon * GetWeapon(CPed * this) */
      cVar3 = this_02->m_nCurrentWeapon;
      bVar5 = CWeapon::IsTypeMelee(pCVar11->m_WeaponSlots + pCVar11->m_nCurrentWeapon);
      if ((bVar5) && (bVar5 = CWeapon::IsTypeMelee(this_02->m_WeaponSlots + cVar3), !bVar5)) {
LAB_00557f4c:
        pCVar11 = this->m_pPed;
                    /* Begin: inline int32 GetPedType(CPed * this) */
        if (((*(ulong *)&(pCVar11->m_nPedFlags).field_0x8 >> 0x2b & 1) != 0) &&
           (this_02->m_nPedType == 6)) goto switchD_00557868_caseD_39f;
        if (((((uint)*(undefined8 *)&pCVar11->m_nPedFlags >> 8 & 1) != 0) &&
            (pCVar11->m_pMyVehicle != (CVehicle *)0x0)) &&
           (bVar5 = CVehicle::IsDriver(pCVar11->m_pMyVehicle,pCVar11), bVar5)) {
          this_01 = CTask::operator_new(0x48);
                    /* Begin: inline void
                       CTaskComplexCarDriveMissionFleeScene(CTaskComplexCarDriveMissionFleeScene *
                       this, CVehicle * pVehicle) */
          CTaskComplexCarDriveMission::CTaskComplexCarDriveMission
                    ((CTaskComplexCarDriveMission *)this_01,this->m_pPed->m_pMyVehicle,
                     (CEntity *)0x0,1,2,40.0);
          puVar13 = &CTaskComplexCarDriveMissionFleeScene::vtable;
          goto LAB_00557a4c;
        }
LAB_00558044:
        this_03 = CTask::operator_new(0x50);
        CTaskComplexSmartFleeEntity::CTaskComplexSmartFleeEntity
                  ((CTaskComplexSmartFleeEntity *)this_03,(CEntity *)this_02,false,60.0,1000000,1000
                   ,1.0);
        break;
      }
    }
    goto LAB_00557e40;
  case 0x3fc:
    this_03 = CTask::operator_new(0x50);
    CTaskSimpleGunControl::CTaskSimpleGunControl
              ((CTaskSimpleGunControl *)this_03,(CEntity *)this_02,(CVector *)0x0,(CVector *)0x0,
               '\0',1,10000);
    break;
  case 0x3fe:
    pCVar11 = this->m_pPed;
    if (((pCVar11->m_nPedFlags).field_0x1 & 1) == 0) {
      return;
    }
    if (pCVar11->m_pMyVehicle == (CVehicle *)0x0) {
      return;
    }
    if (pCVar11 == pCVar11->m_pMyVehicle->pDriver) {
      return;
    }
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
    pCVar10 = CTaskManager::FindActiveTaskByType(&pCVar11->m_pPedIntelligence->m_taskManager,0x2c5);
    if (pCVar10 == (CTask *)0x0) {
      return;
    }
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
    pCVar9 = CWeaponInfo::GetWeaponInfo
                       (this->m_pPed->m_WeaponSlots[this->m_pPed->m_nCurrentWeapon].m_eWeaponType,
                        '\x01');
    if (pCVar9->m_eFireType != FIRETYPE_INSTANT_HIT) {
      return;
    }
                    /* Begin: lexical_block_19
                       Unresolved local var: CWeaponInfo * pWeaponInfo@[???]
                       Unresolved local var: float fWeaponRange@[???]
                       Unresolved local var: float fSenseRange@[???]
                       Unresolved local var: float fAbortRange@[???]
                       Unresolved local var: float fRangeToTarget@[???]
                       Unresolved local var: CVector vecDelta@[???] */
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
    pCVar9 = CWeaponInfo::GetWeaponInfo
                       (this->m_pPed->m_WeaponSlots[this->m_pPed->m_nCurrentWeapon].m_eWeaponType,
                        '\x01');
    pCVar11 = this->m_pPed;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar15 = (this_02->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar1 = &(this_02->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar15 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar15->tx;
    }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar15 = (pCVar11->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float GetSenseRange(CPedIntelligence * this) */
    fVar21 = pCVar11->m_pPedIntelligence->m_fHearingRange;
    fVar22 = pCVar11->m_pPedIntelligence->m_fSeeingRange;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    uVar18 = *(undefined8 *)&(pCVar1->m_translate).super_RwV3d.y;
    pCVar2 = &(pCVar11->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar15 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar15->tx;
    }
    if (fVar21 <= fVar22) {
      fVar21 = fVar22;
    }
    uVar23 = *(undefined8 *)&(pCVar2->m_translate).super_RwV3d.y;
    fVar22 = pCVar9->m_fTargetRange;
    if (pCVar9->m_fTargetRange <= fVar21 + 5.0) {
      fVar22 = fVar21 + 5.0;
    }
    fVar19 = (float)uVar18 - (float)uVar23;
    fVar20 = (float)((ulong)uVar18 >> 0x20) - (float)((ulong)uVar23 >> 0x20);
    fVar21 = (pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    if (fVar22 <= SQRT(fVar19 * fVar19 + fVar21 * fVar21 + fVar20 * fVar20)) {
LAB_0055798c:
      this_03 = (CTaskComplexSequence *)0x0;
    }
    else {
      this_03 = CTask::operator_new(0x60);
      CTaskSimpleGangDriveBy::CTaskSimpleGangDriveBy
                ((CTaskSimpleGangDriveBy *)this_03,(CEntity *)this_02,(CVector *)0x0,fVar22,'Z','\b'
                 ,false);
    }
    break;
  case 0x3ff:
    pCVar11 = this->m_pPed;
                    /* Begin: inline bool IsKillTaskAppropriate(CPed * pPed, CPed * pOtherPed,
                       CEvent * event)
                       Unresolved local var: CWeapon * pWeapon@[???] */
    if (pCVar11->CharCreatedBy != '\x02') {
                    /* Begin: inline CWeapon * GetWeapon(CPed * this) */
                    /* Begin: inline CWeapon * GetWeapon(CPed * this) */
      cVar3 = this_02->m_nCurrentWeapon;
      bVar5 = CWeapon::IsTypeMelee(pCVar11->m_WeaponSlots + pCVar11->m_nCurrentWeapon);
      if ((bVar5) && (bVar5 = CWeapon::IsTypeMelee(this_02->m_WeaponSlots + cVar3), !bVar5))
      goto LAB_00557f4c;
    }
    this_03 = CTask::operator_new(0x50);
    nDuration = 10000;
    goto LAB_00557e50;
  case 0x400:
    pCVar11 = this->m_pPed;
                    /* Begin: inline bool IsKillTaskAppropriate(CPed * pPed, CPed * pOtherPed,
                       CEvent * event)
                       Unresolved local var: CWeapon * pWeapon@[???] */
    if (pCVar11->CharCreatedBy != '\x02') {
                    /* Begin: inline CWeapon * GetWeapon(CPed * this) */
                    /* Begin: inline CWeapon * GetWeapon(CPed * this) */
      cVar3 = this_02->m_nCurrentWeapon;
      bVar5 = CWeapon::IsTypeMelee(pCVar11->m_WeaponSlots + pCVar11->m_nCurrentWeapon);
      if ((bVar5) && (bVar5 = CWeapon::IsTypeMelee(this_02->m_WeaponSlots + cVar3), !bVar5)) {
LAB_00557fbc:
                    /* Begin: inline int32 GetPedType(CPed * this) */
        if ((((byte)(this->m_pPed->m_nPedFlags).field_0xd >> 3 & 1) == 0) ||
           (this_02->m_nPedType != 6)) goto LAB_00558044;
        goto switchD_00557868_caseD_39f;
      }
    }
    pCVar16 = &this->m_pPed->m_nPedFlags;
    puVar12 = (undefined8 *)&(this->m_pPed->m_nPedFlags).field_0x8;
    uVar18 = *puVar12;
    uVar17 = *(ulong *)pCVar16 | 0x200000;
    goto LAB_00557e38;
  case 0x404:
    this_03 = CTask::operator_new(0x60);
    CTaskComplexKillPedOnFootStealth::CTaskComplexKillPedOnFootStealth
              ((CTaskComplexKillPedOnFootStealth *)this_03,this_02);
    break;
  case 0x405:
    pCVar11 = this->m_pPed;
                    /* Begin: inline bool IsKillTaskAppropriate(CPed * pPed, CPed * pOtherPed,
                       CEvent * event)
                       Unresolved local var: CWeapon * pWeapon@[???] */
    if (pCVar11->CharCreatedBy != '\x02') {
                    /* Begin: inline CWeapon * GetWeapon(CPed * this) */
                    /* Begin: inline CWeapon * GetWeapon(CPed * this) */
      cVar3 = this_02->m_nCurrentWeapon;
      bVar5 = CWeapon::IsTypeMelee(pCVar11->m_WeaponSlots + pCVar11->m_nCurrentWeapon);
      if ((bVar5) && (bVar5 = CWeapon::IsTypeMelee(this_02->m_WeaponSlots + cVar3), !bVar5))
      goto LAB_00557fbc;
    }
    pCVar16 = &this->m_pPed->m_nPedFlags;
    puVar12 = (undefined8 *)&(this->m_pPed->m_nPedFlags).field_0x8;
    uVar18 = *puVar12;
    uVar17 = *(ulong *)pCVar16 | 0x400000;
LAB_00557e38:
    *puVar12 = uVar18;
    *(ulong *)pCVar16 = uVar17;
LAB_00557e40:
    this_03 = CTask::operator_new(0x50);
    nDuration = -1;
LAB_00557e50:
    CTaskComplexKillPedOnFoot::CTaskComplexKillPedOnFoot
              ((CTaskComplexKillPedOnFoot *)this_03,this_02,nDuration,0,0,0,1);
    break;
  case 0x406:
    if (this->m_pPed->m_pMyVehicle == (CVehicle *)0x0) goto LAB_00557e40;
                    /* Begin: lexical_block_24
                       Unresolved local var: CTaskComplexSequence * pSequence@[???] */
    this_03 = CTask::operator_new(0x70);
    CTaskComplexSequence::CTaskComplexSequence(this_03);
    this_00 = CTask::operator_new(0x50);
    CTaskComplexKillPedOnFoot::CTaskComplexKillPedOnFoot(this_00,this_02,-1,0,0,0,1);
    CTaskComplexSequence::AddTask(this_03,(CTask *)this_00);
    pCVar10 = CTask::operator_new(0x38);
    CTaskComplexCarDriveWander::CTaskComplexCarDriveWander
              ((CTaskComplexCarDriveWander *)pCVar10,this->m_pPed->m_pMyVehicle,0,10.0);
    CTaskComplexSequence::AddTask(this_03,pCVar10);
    break;
  default:
    if (iVar6 == 0x2c0) {
      if (this->m_pPed->m_pMyVehicle == (CVehicle *)0x0) {
        return;
      }
      if (((this->m_pPed->m_nPedFlags).field_0x1 & 1) == 0) {
        return;
      }
      this_01 = CTask::operator_new(0x50);
      CTaskComplexLeaveCar::CTaskComplexLeaveCar(this_01,this->m_pPed->m_pMyVehicle,0,0,false,true);
      goto LAB_00557aa0;
    }
    if (iVar6 != 0x451) {
      return;
    }
    bVar5 = CPed::IsPlayer(this_02);
    if (bVar5) goto LAB_0055798c;
    this_03 = CTask::operator_new(0x38);
    CTaskComplexKillCriminal::CTaskComplexKillCriminal
              ((CTaskComplexKillCriminal *)this_03,this_02,true);
  }
LAB_0055808c:
  this->m_pTaskEventResponse = (CTask *)this_03;
switchD_00557868_caseD_38e:
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x557834` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x100009a8, 8)` | Load value from memory address |
| 1 | `0x557834` | **PTRADD** | `(unique, 0x10000306, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 2 | `0x557834` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000306, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x557834` | **CAST** | `(unique, 0x100009a8, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 4 | `0x55783c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x55783c` | **CBRANCH** | `` | `(ram, 0x558090, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x557840` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x100009b0, 8)` | Load value from memory address |
| 7 | `0x557840` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x557840` | **CAST** | `(unique, 0x100009b0, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 9 | `0x557848` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x4bb00, 2), (const, 0x2c0, 2)` | Signed integer less-than (<) |
| 10 | `0x557848` | **CBRANCH** | `` | `(ram, 0x5578b8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 11 | `0x557848` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 12 | `0x557848` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 13 | `0x557868` | **BRANCHIND** | `` | `(register, 0x4040, 4)` | Indirect (computed) branch; target from register/memory |
| 14 | `0x557870` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 15 | `0x5578b0` | **CALL** | `` | `(ram, 0x3225e0, 8), (unique, 0x10000b32, 8), (unique, 0x10000b3a, 8),...` | Direct function call |
| 16 | `0x5578b0` | **CAST** | `(unique, 0x10000b32, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 17 | `0x5578b0` | **CAST** | `(unique, 0x10000b3a, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 18 | `0x5578b4` | **BRANCH** | `` | `(ram, 0x55808c, 1)` | Unconditional jump to target address |
| 19 | `0x5578e0` | **BRANCHIND** | `` | `(register, 0x4040, 4)` | Indirect (computed) branch; target from register/memory |
| 20 | `0x5578e8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 21 | `0x55790c` | **CALL** | `` | `(ram, 0x328580, 8), (unique, 0x100009c8, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 22 | `0x55790c` | **COPY** | `(unique, 0x100002e6, 8)` | `(const, 0x843c6f, 8)` | Direct copy/assignment of a value |
| 23 | `0x55790c` | **CAST** | `(unique, 0x100009c8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 24 | `0x557914` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x92c020, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x557918` | **BRANCH** | `` | `(ram, 0x557a4c, 1)` | Unconditional jump to target address |
| 26 | `0x55792c` | **BRANCHIND** | `` | `(register, 0x4040, 4)` | Indirect (computed) branch; target from register/memory |
| 27 | `0x557930` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000031e, 8)` | Load value from memory address |
| 28 | `0x557930` | **PTRSUB** | `(unique, 0x1000031e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x557934` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x557934` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x557938` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 32 | `0x557938` | **INT_SEXT** | `(register, 0x40a0, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 33 | `0x557938` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x17c, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x55793c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x40a0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 35 | `0x55793c` | **CBRANCH** | `` | `(ram, 0x558090, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 36 | `0x55793c` | **INT_SEXT** | `(register, 0x40a0, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 37 | `0x55794c` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x40a0, 4)` | Sign-extend integer to a larger bit-width |
| 38 | `0x557950` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x557950` | **PTRSUB** | `(unique, 0x100002f6, 8)` | `(const, 0x0, 8), (const, 0xd9cb90, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x557950` | **PTRADD** | `(unique, 0x1000055e, 8)` | `(unique, 0x100002f6, 8), (unique, 0x6db00, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x557950` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000055e, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x557954` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 43 | `0x557954` | **CBRANCH** | `` | `(ram, 0x558090, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 44 | `0x55795c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 45 | `0x557968` | **CALL** | `` | `(ram, 0x31b6b0, 8), (unique, 0x10000a00, 8), (register, 0x40a0, 4)` | Direct function call |
| 46 | `0x557968` | **CAST** | `(unique, 0x10000a00, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 47 | `0x55796c` | **BRANCH** | `` | `(ram, 0x55808c, 1)` | Unconditional jump to target address |
| 48 | `0x557970` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x2c0, 4)` | Integer equality comparison (==) |
| 49 | `0x557974` | **CBRANCH** | `` | `(ram, 0x557ef0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 50 | `0x557978` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x451, 4)` | Integer inequality comparison (!=) |
| 51 | `0x55797c` | **CBRANCH** | `` | `(ram, 0x558090, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 52 | `0x557984` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x40a0, 8)` | Direct function call |
| 53 | `0x557988` | **CBRANCH** | `` | `(ram, 0x557f30, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 54 | `0x55798c` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 55 | `0x557990` | **BRANCH** | `` | `(ram, 0x55808c, 1)` | Unconditional jump to target address |
| 56 | `0x557994` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0xc8, 4)` | Integer inequality comparison (!=) |
| 57 | `0x557998` | **CBRANCH** | `` | `(ram, 0x558090, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 58 | `0x55799c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 59 | `0x55799c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x5579a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 61 | `0x5579b4` | **CALL** | `` | `(ram, 0x325490, 8), (unique, 0x100009f8, 8), (const, 0x0, 1)` | Direct function call |
| 62 | `0x5579b4` | **CAST** | `(unique, 0x100009f8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 63 | `0x5579b8` | **BRANCH** | `` | `(ram, 0x557aa0, 1)` | Unconditional jump to target address |
| 64 | `0x5579c0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 65 | `0x5579cc` | **CALL** | `` | `(ram, 0x32d4a0, 8), (unique, 0x100009d8, 8), (const, 0x0, 1)` | Direct function call |
| 66 | `0x5579cc` | **CAST** | `(unique, 0x100009d8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 67 | `0x5579d4` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x92ebe8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x5579d8` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 69 | `0x5579dc` | **BRANCH** | `` | `(ram, 0x557a00, 1)` | Unconditional jump to target address |
| 70 | `0x5579e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 71 | `0x5579f0` | **CALL** | `` | `(ram, 0x32d4a0, 8), (unique, 0x100009d0, 8), (const, 0x0, 1)` | Direct function call |
| 72 | `0x5579f0` | **CAST** | `(unique, 0x100009d0, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 73 | `0x5579f8` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x92ec60, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x5579fc` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 75 | `0x557a00` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x557a00` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x557a00` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x557a00` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x557a04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009e0, 8), (register, 0x4048, 4)` | Store value to memory address |
| 80 | `0x557a04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x557a04` | **CAST** | `(unique, 0x100009e0, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 82 | `0x557a08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008f6, 8), (unique, 0x100009f0, 8)` | Store value to memory address |
| 83 | `0x557a08` | **PTRSUB** | `(unique, 0x100009e8, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x557a08` | **PTRSUB** | `(unique, 0x1000057e, 8)` | `(unique, 0x1000033e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x557a08` | **PTRSUB** | `(unique, 0x1000081e, 8)` | `(unique, 0x1000057e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x557a08` | **PTRSUB** | `(unique, 0x100008f6, 8)` | `(unique, 0x1000081e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x557a08` | **CAST** | `(unique, 0x1000033e, 8)` | `(unique, 0x100009e8, 8)` | Type cast without changing bit representation |
| 88 | `0x557a08` | **CAST** | `(unique, 0x100009f0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 89 | `0x557a0c` | **BRANCH** | `` | `(ram, 0x557aa0, 1)` | Unconditional jump to target address |
| 90 | `0x557a14` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x40, 8)` | Direct function call |
| 91 | `0x557a40` | **CALL** | `` | `(ram, 0x32d110, 8), (unique, 0x100009c0, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 92 | `0x557a40` | **COPY** | `(unique, 0x100002ee, 8)` | `(const, 0x843c75, 8)` | Direct copy/assignment of a value |
| 93 | `0x557a40` | **CAST** | `(unique, 0x100009c0, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 94 | `0x557a48` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x92c090, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x557a4c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x557a4c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x557a4c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x557a50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008fe, 8), (unique, 0x10000ac1, 8)` | Store value to memory address |
| 99 | `0x557a50` | **PTRSUB** | `(unique, 0x10000ab9, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x557a50` | **PTRSUB** | `(unique, 0x10000586, 8)` | `(unique, 0x10000346, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x557a50` | **PTRSUB** | `(unique, 0x10000826, 8)` | `(unique, 0x10000586, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x557a50` | **PTRSUB** | `(unique, 0x100008fe, 8)` | `(unique, 0x10000826, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x557a50` | **CAST** | `(unique, 0x10000346, 8)` | `(unique, 0x10000ab9, 8)` | Type cast without changing bit representation |
| 104 | `0x557a50` | **CAST** | `(unique, 0x10000ac1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 105 | `0x557a54` | **BRANCH** | `` | `(ram, 0x557aa0, 1)` | Unconditional jump to target address |
| 106 | `0x557a58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000034e, 8)` | Load value from memory address |
| 107 | `0x557a58` | **PTRSUB** | `(unique, 0x1000034e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x557a60` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 109 | `0x557a60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x557a64` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c0a0, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 111 | `0x557a68` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 112 | `0x557a68` | **CBRANCH** | `` | `(ram, 0x558090, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 113 | `0x557a70` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 114 | `0x557a78` | **COPY** | `(register, 0x4010, 2)` | `(const, 0x1388, 2)` | Direct copy/assignment of a value |
| 115 | `0x557a7c` | **BRANCH** | `` | `(ram, 0x557a90, 1)` | Unconditional jump to target address |
| 116 | `0x557a84` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 117 | `0x557a8c` | **COPY** | `(register, 0x4010, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 118 | `0x557a90` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x557a90` | **MULTIEQUAL** | `(register, 0x4010, 2)` | `(register, 0x4010, 2), (register, 0x4010, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x557a9c` | **CALL** | `` | `(ram, 0x327410, 8), (unique, 0x100009b8, 8), (const, 0x0, 1), (regist...` | Direct function call |
| 121 | `0x557a9c` | **CAST** | `(unique, 0x100009b8, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 122 | `0x557aa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000ac9, 8)` | Store value to memory address |
| 123 | `0x557aa0` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x557aa0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x557aa0` | **CAST** | `(unique, 0x10000ac9, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 126 | `0x557aa8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000035e, 8)` | Load value from memory address |
| 127 | `0x557aa8` | **PTRSUB** | `(unique, 0x1000035e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x557aac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 129 | `0x557aac` | **PTRSUB** | `(unique, 0x10000596, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x557aac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000596, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x557ab0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100002c9, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 132 | `0x557ab0` | **CBRANCH** | `` | `(ram, 0x557ac0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 133 | `0x557ab0` | **INT_RIGHT** | `(unique, 0x100002c8, 1)` | `(unique, 0x10000b09, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 134 | `0x557ab0` | **INT_AND** | `(unique, 0x100002c9, 1)` | `(unique, 0x100002c8, 1), (const, 0x1, 1)` | Bitwise AND |
| 135 | `0x557ab0` | **CAST** | `(unique, 0x10000b09, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 136 | `0x557ab4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 137 | `0x557ab4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x557ab8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 139 | `0x557abc` | **CBRANCH** | `` | `(ram, 0x557fd4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 140 | `0x557ac4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 141 | `0x557b04` | **CALL** | `` | `(ram, 0x330600, 8), (register, 0x4000, 8), (unique, 0x10000b0a, 8), (...` | Direct function call |
| 142 | `0x557b04` | **CAST** | `(unique, 0x10000b0a, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 143 | `0x557b08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000b12, 8)` | Store value to memory address |
| 144 | `0x557b08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x557b08` | **CAST** | `(unique, 0x10000b12, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 146 | `0x557b0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000376, 8)` | Load value from memory address |
| 147 | `0x557b0c` | **PTRSUB** | `(unique, 0x10000376, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x557b14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 149 | `0x557b14` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 150 | `0x557b18` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 151 | `0x557b1c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x25, 4)` | Integer inequality comparison (!=) |
| 152 | `0x557b20` | **CBRANCH** | `` | `(ram, 0x558090, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 153 | `0x557b24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 154 | `0x557b24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x557b2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b1a, 8), (const, 0x4, 4)` | Store value to memory address |
| 156 | `0x557b2c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x557b2c` | **PTRSUB** | `(unique, 0x1000038e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x557b2c` | **CAST** | `(unique, 0x10000b1a, 8)` | `(unique, 0x1000038e, 8)` | Type cast without changing bit representation |
| 159 | `0x557b38` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 160 | `0x557b4c` | **CALL** | `` | `(ram, 0x325e80, 8), (unique, 0x10000af9, 8), (unique, 0x10000b01, 8),...` | Direct function call |
| 161 | `0x557b4c` | **CAST** | `(unique, 0x10000af9, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 162 | `0x557b4c` | **CAST** | `(unique, 0x10000b01, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 163 | `0x557b50` | **BRANCH** | `` | `(ram, 0x55808c, 1)` | Unconditional jump to target address |
| 164 | `0x557b58` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 165 | `0x557b98` | **CALL** | `` | `(ram, 0x330600, 8), (register, 0x4000, 8), (unique, 0x10000ae9, 8), (...` | Direct function call |
| 166 | `0x557b98` | **CAST** | `(unique, 0x10000ae9, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 167 | `0x557ba0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000af1, 8)` | Store value to memory address |
| 168 | `0x557ba0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x557ba0` | **CAST** | `(unique, 0x10000af1, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 170 | `0x557ba4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4)` | Store value to memory address |
| 171 | `0x557ba4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x557bac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003a6, 8)` | Load value from memory address |
| 173 | `0x557bac` | **PTRSUB** | `(unique, 0x100003a6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x557bb0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 175 | `0x557bb0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x557bb4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 177 | `0x557bb8` | **CBRANCH** | `` | `(ram, 0x557e40, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 178 | `0x557bbc` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 179 | `0x557bbc` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 180 | `0x557bbc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x557bc0` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 182 | `0x557bc0` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 183 | `0x557bc0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x557bc8` | **PTRSUB** | `(unique, 0x100005ce, 8)` | `(register, 0x4040, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x557bc8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100005ce, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 186 | `0x557bcc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3230d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 187 | `0x557bd0` | **CBRANCH** | `` | `(ram, 0x557e40, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 188 | `0x557bd8` | **PTRSUB** | `(unique, 0x100003c6, 8)` | `(register, 0x40a0, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x557bd8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100003c6, 8), (register, 0x40a8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 190 | `0x557bdc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3230d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 191 | `0x557be0` | **CBRANCH** | `` | `(ram, 0x557e40, 1), (unique, 0x100002d4, 1)` | Conditional branch based on boolean condition |
| 192 | `0x557be0` | **BOOL_NEGATE** | `(unique, 0x100002d4, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 193 | `0x557bec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 194 | `0x557c0c` | **CALL** | `` | `(ram, 0x325c20, 8), (unique, 0x10000a91, 8), (unique, 0x10000a99, 8),...` | Direct function call |
| 195 | `0x557c0c` | **CAST** | `(unique, 0x10000a91, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 196 | `0x557c0c` | **CAST** | `(unique, 0x10000a99, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 197 | `0x557c10` | **BRANCH** | `` | `(ram, 0x55808c, 1)` | Unconditional jump to target address |
| 198 | `0x557c14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003d6, 8)` | Load value from memory address |
| 199 | `0x557c14` | **PTRSUB** | `(unique, 0x100003d6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x557c18` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 201 | `0x557c18` | **PTRSUB** | `(unique, 0x100005e6, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x557c18` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005e6, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x557c1c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100002ca, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 204 | `0x557c1c` | **CBRANCH** | `` | `(ram, 0x558090, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 205 | `0x557c1c` | **INT_AND** | `(unique, 0x100002ca, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 206 | `0x557c20` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 207 | `0x557c20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x557c24` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 209 | `0x557c24` | **CBRANCH** | `` | `(ram, 0x558090, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 210 | `0x557c28` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 211 | `0x557c28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x557c2c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer equality comparison (==) |
| 213 | `0x557c30` | **CBRANCH** | `` | `(ram, 0x558090, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 214 | `0x557c34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 215 | `0x557c34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x557c3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x557c40` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2c5, 4)` | Direct function call |
| 218 | `0x557c44` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 219 | `0x557c44` | **CBRANCH** | `` | `(ram, 0x558090, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 220 | `0x557c48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003de, 8)` | Load value from memory address |
| 221 | `0x557c48` | **PTRSUB** | `(unique, 0x100003de, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x557c50` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 223 | `0x557c50` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 224 | `0x557c50` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x557c58` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000906, 8)` | Load value from memory address |
| 226 | `0x557c58` | **PTRSUB** | `(unique, 0x1000062e, 8)` | `(register, 0x4040, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x557c58` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000062e, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 228 | `0x557c58` | **PTRSUB** | `(unique, 0x10000906, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x557c5c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1)` | Direct function call |
| 230 | `0x557c60` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100003e6, 8)` | Load value from memory address |
| 231 | `0x557c60` | **PTRSUB** | `(unique, 0x100003e6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x557c64` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 233 | `0x557c68` | **CBRANCH** | `` | `(ram, 0x558090, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 234 | `0x557c6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003ee, 8)` | Load value from memory address |
| 235 | `0x557c6c` | **PTRSUB** | `(unique, 0x100003ee, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x557c74` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 237 | `0x557c74` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 238 | `0x557c74` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x557c7c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000090e, 8)` | Load value from memory address |
| 240 | `0x557c7c` | **PTRSUB** | `(unique, 0x10000656, 8)` | `(register, 0x4040, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x557c7c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000656, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 242 | `0x557c7c` | **PTRSUB** | `(unique, 0x1000090e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x557c80` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1)` | Direct function call |
| 244 | `0x557c84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003f6, 8)` | Load value from memory address |
| 245 | `0x557c84` | **PTRSUB** | `(unique, 0x100003f6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x557c88` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 247 | `0x557c88` | **PTRSUB** | `(unique, 0x100003fe, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x557c88` | **PTRSUB** | `(unique, 0x10000666, 8)` | `(unique, 0x100003fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x557c88` | **PTRSUB** | `(unique, 0x10000856, 8)` | `(unique, 0x10000666, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x557c88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000856, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x557c8c` | **PTRSUB** | `(unique, 0x1000040e, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x557c8c` | **PTRSUB** | `(unique, 0x10000676, 8)` | `(unique, 0x1000040e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x557c8c` | **PTRSUB** | `(unique, 0x10000866, 8)` | `(unique, 0x10000676, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x557c8c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000866, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x557c90` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 256 | `0x557c90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x557c94` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 258 | `0x557c94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x557c98` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 260 | `0x557c9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x557ca0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 262 | `0x557ca0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000988, 8), (unique, 0x10000990, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x557ca0` | **COPY** | `(unique, 0x10000988, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 264 | `0x557ca0` | **COPY** | `(unique, 0x10000990, 8)` | `(unique, 0x10000a51, 8)` | Direct copy/assignment of a value |
| 265 | `0x557ca0` | **CAST** | `(unique, 0x10000a51, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 266 | `0x557ca4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 267 | `0x557ca4` | **PTRSUB** | `(unique, 0x1000068e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x557ca4` | **PTRSUB** | `(unique, 0x10000876, 8)` | `(unique, 0x1000068e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x557ca4` | **PTRSUB** | `(unique, 0x10000926, 8)` | `(unique, 0x10000876, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x557ca4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000926, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x557ca8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 272 | `0x557ca8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x557cac` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 274 | `0x557cac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x557cb0` | **PTRSUB** | `(unique, 0x100006ae, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x557cb0` | **PTRSUB** | `(unique, 0x10000886, 8)` | `(unique, 0x100006ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x557cb0` | **PTRSUB** | `(unique, 0x10000936, 8)` | `(unique, 0x10000886, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x557cb0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000936, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x557cb4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000896, 8)` | Load value from memory address |
| 280 | `0x557cb4` | **PTRSUB** | `(unique, 0x1000042e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x557cb4` | **PTRSUB** | `(unique, 0x100006be, 8)` | `(unique, 0x1000042e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x557cb4` | **PTRSUB** | `(unique, 0x10000896, 8)` | `(unique, 0x100006be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x557cb8` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a59, 8)` | Load value from memory address |
| 284 | `0x557cb8` | **PTRSUB** | `(unique, 0x10000436, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x557cb8` | **PTRSUB** | `(unique, 0x100006c6, 8)` | `(unique, 0x10000436, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x557cb8` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100006c6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x557cb8` | **CAST** | `(unique, 0x10000a59, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 288 | `0x557cbc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x557cc0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 290 | `0x557cc4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 291 | `0x557cc4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000978, 8), (unique, 0x10000980, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x557cc4` | **COPY** | `(unique, 0x10000978, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 293 | `0x557cc4` | **COPY** | `(unique, 0x10000980, 8)` | `(unique, 0x10000a61, 8)` | Direct copy/assignment of a value |
| 294 | `0x557cc4` | **CAST** | `(unique, 0x10000a61, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 295 | `0x557cc8` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point less-than-or-equal |
| 296 | `0x557cc8` | **CBRANCH** | `` | `(ram, 0x557ccc, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 297 | `0x557cc8` | **COPY** | `(unique, 0x10000998, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 298 | `0x557cc8` | **COPY** | `(unique, 0x1000099c, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 299 | `0x557ccc` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a69, 8)` | Load value from memory address |
| 300 | `0x557ccc` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(unique, 0x10000998, 4), (unique, 0x1000099c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x557ccc` | **PTRSUB** | `(unique, 0x100006de, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x557ccc` | **PTRSUB** | `(unique, 0x100008a6, 8)` | `(unique, 0x100006de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x557ccc` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100008a6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x557ccc` | **CAST** | `(unique, 0x10000a69, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 305 | `0x557cd0` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1000094e, 8)` | Load value from memory address |
| 306 | `0x557cd0` | **PTRSUB** | `(unique, 0x100006ee, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x557cd0` | **PTRSUB** | `(unique, 0x100008b6, 8)` | `(unique, 0x100006ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x557cd0` | **PTRSUB** | `(unique, 0x1000094e, 8)` | `(unique, 0x100008b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x557cd8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (const, 0x40a00000, 4)` | Floating-point addition |
| 310 | `0x557cdc` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 311 | `0x557cdc` | **CBRANCH** | `` | `(ram, 0x557ce0, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 312 | `0x557cdc` | **COPY** | `(unique, 0x100009a0, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 313 | `0x557cdc` | **COPY** | `(unique, 0x100009a4, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 314 | `0x557ce0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 315 | `0x557ce0` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(register, 0x5064, 4), (register, 0x50a4, 4)` | Floating-point subtraction |
| 316 | `0x557ce0` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 317 | `0x557ce0` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x10000968, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 318 | `0x557ce0` | **SUBPIECE** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 319 | `0x557ce0` | **SUBPIECE** | `(register, 0x50a4, 4)` | `(unique, 0x10000970, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 320 | `0x557ce0` | **MULTIEQUAL** | `(unique, 0x100002a1, 4)` | `(unique, 0x100009a0, 4), (unique, 0x100009a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x557ce0` | **INT_RIGHT** | `(unique, 0x10000968, 8)` | `(unique, 0x10000a71, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 322 | `0x557ce0` | **INT_RIGHT** | `(unique, 0x10000970, 8)` | `(unique, 0x10000a79, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 323 | `0x557ce0` | **CAST** | `(unique, 0x10000a71, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 324 | `0x557ce0` | **CAST** | `(unique, 0x10000a79, 8)` | `(register, 0x50a0, 8)` | Type cast without changing bit representation |
| 325 | `0x557ce4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 326 | `0x557ce8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 327 | `0x557ce8` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 328 | `0x557cec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 329 | `0x557cec` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 330 | `0x557cf4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 331 | `0x557cf8` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 332 | `0x557cfc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(unique, 0x100002a1, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 333 | `0x557d00` | **CBRANCH** | `` | `(ram, 0x55798c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 334 | `0x557d08` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x60, 8)` | Direct function call |
| 335 | `0x557d28` | **CALL** | `` | `(ram, 0x3259b0, 8), (unique, 0x10000a81, 8), (unique, 0x10000a89, 8),...` | Direct function call |
| 336 | `0x557d28` | **CAST** | `(unique, 0x10000a81, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 337 | `0x557d28` | **CAST** | `(unique, 0x10000a89, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 338 | `0x557d2c` | **BRANCH** | `` | `(ram, 0x55808c, 1)` | Unconditional jump to target address |
| 339 | `0x557d30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000044e, 8)` | Load value from memory address |
| 340 | `0x557d30` | **PTRSUB** | `(unique, 0x1000044e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x557d34` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 342 | `0x557d34` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x557d38` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 344 | `0x557d3c` | **CBRANCH** | `` | `(ram, 0x557d68, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 345 | `0x557d40` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 346 | `0x557d40` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 347 | `0x557d40` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x557d44` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 349 | `0x557d44` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 350 | `0x557d44` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x557d4c` | **PTRSUB** | `(unique, 0x10000716, 8)` | `(register, 0x4040, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x557d4c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000716, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 353 | `0x557d50` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3230d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 354 | `0x557d54` | **CBRANCH** | `` | `(ram, 0x557d68, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 355 | `0x557d5c` | **PTRSUB** | `(unique, 0x1000046e, 8)` | `(register, 0x40a0, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x557d5c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000046e, 8), (register, 0x40a8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 357 | `0x557d60` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3230d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 358 | `0x557d64` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 359 | `0x557d64` | **CBRANCH** | `` | `(ram, 0x557f4c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 360 | `0x557d6c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 361 | `0x557d74` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x2710, 4)` | Direct copy/assignment of a value |
| 362 | `0x557d78` | **BRANCH** | `` | `(ram, 0x557e50, 1)` | Unconditional jump to target address |
| 363 | `0x557d7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000047e, 8)` | Load value from memory address |
| 364 | `0x557d7c` | **PTRSUB** | `(unique, 0x1000047e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x557d80` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 366 | `0x557d80` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x557d84` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 368 | `0x557d88` | **CBRANCH** | `` | `(ram, 0x557db4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 369 | `0x557d8c` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 370 | `0x557d8c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 371 | `0x557d8c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x557d90` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 373 | `0x557d90` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 374 | `0x557d90` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x557d98` | **PTRSUB** | `(unique, 0x1000074e, 8)` | `(register, 0x4040, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x557d98` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000074e, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 377 | `0x557d9c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3230d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 378 | `0x557da0` | **CBRANCH** | `` | `(ram, 0x557db4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 379 | `0x557da8` | **PTRSUB** | `(unique, 0x1000049e, 8)` | `(register, 0x40a0, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x557da8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000049e, 8), (register, 0x40a8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 381 | `0x557dac` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3230d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 382 | `0x557db0` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 383 | `0x557db0` | **CBRANCH** | `` | `(ram, 0x557fbc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 384 | `0x557db4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100004ae, 8)` | Load value from memory address |
| 385 | `0x557db4` | **PTRSUB** | `(unique, 0x100004ae, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x557db8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x557dbc` | **PTRSUB** | `(unique, 0x1000076e, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x557dbc` | **PTRSUB** | `(unique, 0x10000a39, 8)` | `(unique, 0x1000076e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x557dbc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000a39, 8)` | Type cast without changing bit representation |
| 390 | `0x557dc0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a41, 8)` | Load value from memory address |
| 391 | `0x557dc0` | **CAST** | `(unique, 0x10000a41, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 392 | `0x557dc4` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 393 | `0x557dc8` | **INT_OR** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x200000, 8)` | Bitwise OR |
| 394 | `0x557dcc` | **BRANCH** | `` | `(ram, 0x557e38, 1)` | Unconditional jump to target address |
| 395 | `0x557dd4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x60, 8)` | Direct function call |
| 396 | `0x557de0` | **CALL** | `` | `(ram, 0x31fd30, 8), (unique, 0x10000a30, 8), (register, 0x40a0, 8)` | Direct function call |
| 397 | `0x557de0` | **CAST** | `(unique, 0x10000a30, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 398 | `0x557de4` | **BRANCH** | `` | `(ram, 0x55808c, 1)` | Unconditional jump to target address |
| 399 | `0x557de8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100004b6, 8)` | Load value from memory address |
| 400 | `0x557de8` | **PTRSUB** | `(unique, 0x100004b6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x557dec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 402 | `0x557dec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x557df0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 404 | `0x557df4` | **CBRANCH** | `` | `(ram, 0x557e20, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 405 | `0x557df8` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 406 | `0x557df8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 407 | `0x557df8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x557dfc` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 409 | `0x557dfc` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 410 | `0x557dfc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x557e04` | **PTRSUB** | `(unique, 0x1000079e, 8)` | `(register, 0x4040, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x557e04` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000079e, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 413 | `0x557e08` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3230d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 414 | `0x557e0c` | **CBRANCH** | `` | `(ram, 0x557e20, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 415 | `0x557e14` | **PTRSUB** | `(unique, 0x100004d6, 8)` | `(register, 0x40a0, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x557e14` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100004d6, 8), (register, 0x40a8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 417 | `0x557e18` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3230d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 418 | `0x557e1c` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 419 | `0x557e1c` | **CBRANCH** | `` | `(ram, 0x557fbc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 420 | `0x557e20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100004e6, 8)` | Load value from memory address |
| 421 | `0x557e20` | **PTRSUB** | `(unique, 0x100004e6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x557e24` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x557e28` | **PTRSUB** | `(unique, 0x100007be, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x557e28` | **PTRSUB** | `(unique, 0x10000a20, 8)` | `(unique, 0x100007be, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x557e28` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000a20, 8)` | Type cast without changing bit representation |
| 426 | `0x557e2c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a28, 8)` | Load value from memory address |
| 427 | `0x557e2c` | **CAST** | `(unique, 0x10000a28, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 428 | `0x557e30` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 429 | `0x557e34` | **INT_OR** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x400000, 8)` | Bitwise OR |
| 430 | `0x557e38` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4058, 8)` | Store value to memory address |
| 431 | `0x557e38` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x557e38` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x557e38` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x557e38` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x557e3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a49, 8), (register, 0x4050, 8)` | Store value to memory address |
| 436 | `0x557e3c` | **CAST** | `(unique, 0x10000a49, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 437 | `0x557e44` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 438 | `0x557e4c` | **COPY** | `(register, 0x4010, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 439 | `0x557e50` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x557e50` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x557e68` | **CALL** | `` | `(ram, 0x328040, 8), (unique, 0x10000ae1, 8), (register, 0x40a0, 8), (...` | Direct function call |
| 442 | `0x557e68` | **CAST** | `(unique, 0x10000ae1, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 443 | `0x557e6c` | **BRANCH** | `` | `(ram, 0x55808c, 1)` | Unconditional jump to target address |
| 444 | `0x557e70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100004ee, 8)` | Load value from memory address |
| 445 | `0x557e70` | **PTRSUB** | `(unique, 0x100004ee, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x557e74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 447 | `0x557e74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x557e78` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 449 | `0x557e78` | **CBRANCH** | `` | `(ram, 0x557e40, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 450 | `0x557e80` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 451 | `0x557e88` | **CALL** | `` | `(ram, 0x32ed90, 8), (register, 0x4000, 8)` | Direct function call |
| 452 | `0x557e90` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 453 | `0x557eb0` | **CALL** | `` | `(ram, 0x328040, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (co...` | Direct function call |
| 454 | `0x557ebc` | **CALL** | `` | `(ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10000a10, 8)` | Direct function call |
| 455 | `0x557ebc` | **CAST** | `(unique, 0x10000a10, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 456 | `0x557ec4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 457 | `0x557ec8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100004f6, 8)` | Load value from memory address |
| 458 | `0x557ec8` | **PTRSUB** | `(unique, 0x100004f6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x557ed8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 460 | `0x557ed8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x557edc` | **CALL** | `` | `(ram, 0x322500, 8), (unique, 0x10000a18, 8), (register, 0x4008, 8), (...` | Direct function call |
| 462 | `0x557edc` | **CAST** | `(unique, 0x10000a18, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 463 | `0x557ee8` | **CALL** | `` | `(ram, 0x319f60, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 464 | `0x557eec` | **BRANCH** | `` | `(ram, 0x55808c, 1)` | Unconditional jump to target address |
| 465 | `0x557ef0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100004fe, 8)` | Load value from memory address |
| 466 | `0x557ef0` | **PTRSUB** | `(unique, 0x100004fe, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x557ef4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 468 | `0x557ef4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x557ef8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 470 | `0x557ef8` | **CBRANCH** | `` | `(ram, 0x558090, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 471 | `0x557efc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 472 | `0x557efc` | **PTRSUB** | `(unique, 0x100007e6, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 473 | `0x557efc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100007e6, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 474 | `0x557f00` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100002cb, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 475 | `0x557f00` | **CBRANCH** | `` | `(ram, 0x558090, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 476 | `0x557f00` | **INT_AND** | `(unique, 0x100002cb, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 477 | `0x557f08` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 478 | `0x557f0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000506, 8)` | Load value from memory address |
| 479 | `0x557f0c` | **PTRSUB** | `(unique, 0x10000506, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x557f1c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 481 | `0x557f1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x557f28` | **CALL** | `` | `(ram, 0x32f480, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 483 | `0x557f2c` | **BRANCH** | `` | `(ram, 0x557aa0, 1)` | Unconditional jump to target address |
| 484 | `0x557f34` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 485 | `0x557f44` | **CALL** | `` | `(ram, 0x31ada0, 8), (unique, 0x10000a08, 8), (register, 0x40a0, 8), (...` | Direct function call |
| 486 | `0x557f44` | **CAST** | `(unique, 0x10000a08, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 487 | `0x557f48` | **BRANCH** | `` | `(ram, 0x55808c, 1)` | Unconditional jump to target address |
| 488 | `0x557f4c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000050e, 8)` | Load value from memory address |
| 489 | `0x557f4c` | **PTRSUB** | `(unique, 0x1000050e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x557f50` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x557f54` | **PTRSUB** | `(unique, 0x1000051e, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x557f54` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000051e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x557f58` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000aa1, 8)` | Load value from memory address |
| 494 | `0x557f58` | **CAST** | `(unique, 0x10000aa1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 495 | `0x557f5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000aa9, 8)` | Load value from memory address |
| 496 | `0x557f5c` | **CAST** | `(unique, 0x10000aa9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 497 | `0x557f60` | **INT_RIGHT** | `(unique, 0x30500, 8)` | `(register, 0x4048, 8), (const, 0x2b, 4)` | Unsigned (logical) right bit shift |
| 498 | `0x557f60` | **INT_AND** | `(unique, 0x30600, 8)` | `(unique, 0x30500, 8), (const, 0x1, 8)` | Bitwise AND |
| 499 | `0x557f60` | **INT_NOTEQUAL** | `(unique, 0x30800, 1)` | `(unique, 0x30600, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 500 | `0x557f60` | **CBRANCH** | `` | `(ram, 0x557f70, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 501 | `0x557f64` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 502 | `0x557f64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 503 | `0x557f68` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 504 | `0x557f6c` | **CBRANCH** | `` | `(ram, 0x557fd4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 505 | `0x557f70` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 506 | `0x557f70` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 507 | `0x557f70` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 508 | `0x557f70` | **CBRANCH** | `` | `(ram, 0x558044, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 509 | `0x557f70` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 510 | `0x557f74` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 511 | `0x557f74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 512 | `0x557f78` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 513 | `0x557f78` | **CBRANCH** | `` | `(ram, 0x558044, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 514 | `0x557f7c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x323c90, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 515 | `0x557f80` | **CBRANCH** | `` | `(ram, 0x558044, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 516 | `0x557f88` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x48, 8)` | Direct function call |
| 517 | `0x557f8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000053e, 8)` | Load value from memory address |
| 518 | `0x557f8c` | **PTRSUB** | `(unique, 0x1000053e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x557f9c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 520 | `0x557f9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 521 | `0x557fac` | **CALL** | `` | `(ram, 0x32e8d0, 8), (unique, 0x10000ab1, 8), (register, 0x4008, 8), (...` | Direct function call |
| 522 | `0x557fac` | **CAST** | `(unique, 0x10000ab1, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 523 | `0x557fb4` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x92eb58, 8)` | Pointer subtraction or struct field offset access |
| 524 | `0x557fb8` | **BRANCH** | `` | `(ram, 0x557a4c, 1)` | Unconditional jump to target address |
| 525 | `0x557fbc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000546, 8)` | Load value from memory address |
| 526 | `0x557fbc` | **PTRSUB** | `(unique, 0x10000546, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x557fc0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 528 | `0x557fc0` | **PTRSUB** | `(unique, 0x1000080e, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 529 | `0x557fc0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000080e, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x557fc4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100002cd, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 531 | `0x557fc4` | **CBRANCH** | `` | `(ram, 0x558044, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 532 | `0x557fc4` | **INT_RIGHT** | `(unique, 0x100002cc, 1)` | `(unique, 0x10000a38, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 533 | `0x557fc4` | **INT_AND** | `(unique, 0x100002cd, 1)` | `(unique, 0x100002cc, 1), (const, 0x1, 1)` | Bitwise AND |
| 534 | `0x557fc4` | **CAST** | `(unique, 0x10000a38, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 535 | `0x557fc8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 536 | `0x557fc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 537 | `0x557fcc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 538 | `0x557fd0` | **CBRANCH** | `` | `(ram, 0x558044, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 539 | `0x557fd8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x68, 8)` | Direct function call |
| 540 | `0x55803c` | **CALL** | `` | `(ram, 0x31a5d0, 8), (unique, 0x10000b22, 8), (unique, 0x10000b2a, 8),...` | Direct function call |
| 541 | `0x55803c` | **CAST** | `(unique, 0x10000b22, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 542 | `0x55803c` | **CAST** | `(unique, 0x10000b2a, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 543 | `0x558040` | **BRANCH** | `` | `(ram, 0x55808c, 1)` | Unconditional jump to target address |
| 544 | `0x558048` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 545 | `0x558088` | **CALL** | `` | `(ram, 0x330600, 8), (unique, 0x10000ad1, 8), (unique, 0x10000ad9, 8),...` | Direct function call |
| 546 | `0x558088` | **CAST** | `(unique, 0x10000ad1, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 547 | `0x558088` | **CAST** | `(unique, 0x10000ad9, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 548 | `0x55808c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000b42, 8)` | Store value to memory address |
| 549 | `0x55808c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 550 | `0x55808c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x55808c` | **CAST** | `(unique, 0x10000b42, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 552 | `0x5580a0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 553 | `0x5580a0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 554 | `0x5580a0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 555 | `0x5580a0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 556 | `0x5580a0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 557 | `0x5580a0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 558 | `0x5580a0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 559 | `0x5580a0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 560 | `0x5580a0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 561 | `0x5580a0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 562 | `0x5580a0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 563 | `0x5580a0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 564 | `0x5580a0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 565 | `0x5580a0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 566 | `0x5580a0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 567 | `0x5580a0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 568 | `0x5580a0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 569 | `0x5580a0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 570 | `0x5580a0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 571 | `0x5580a0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 572 | `0x5580a0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SLESS | Signed integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CALLIND | Indirect (virtual/computed) function call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SQRT | Floating-point square root |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar11 | (register, 0x4008, 8) | ? | — | 746 | 8007 | 7261 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 361 | 8084 | 7723 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 586 | 8074 | 7488 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 674 | 8067 | 7393 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 835 | 8033 | 7198 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 928 | 8054 | 7126 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 1144 | 8026 | 6882 |
| puVar12 | (unique, 0x23700, 8) | ? | — | 445 | 8188 | 7743 |
| puVar12 | (unique, 0x23700, 8) | ? | — | 670 | 8192 | 7522 |
| puVar12 | (register, 0x4040, 8) | ? | — | 448 | 3653 | 3205 |
| nLengthOfDuck | (register, 0x4010, 2) | ? | — | 1420 | 7910 | 6490 |
| nLengthOfDuck | (register, 0x4010, 2) | ? | — | 7908 | 7910 | 2 |
| nLengthOfDuck | (register, 0x4010, 2) | ? | — | 7909 | 7910 | 1 |
| nDuration | (register, 0x4010, 4) | ? | — | 358 | 7297 | 6939 |
| nDuration | (register, 0x4010, 4) | ? | — | 7295 | 7297 | 2 |
| nDuration | (register, 0x4010, 4) | ? | — | 7296 | 7297 | 1 |
| pCVar15 | (register, 0x4048, 8) | ? | — | 930 | 7973 | 7043 |
| pCVar15 | (register, 0x4050, 8) | ? | — | 968 | 8059 | 7091 |
| pCVar16 | (unique, 0x23700, 8) | ? | — | 3765 | 8189 | 4424 |
| pCVar16 | (unique, 0x23700, 8) | ? | — | 3765 | 8193 | 4428 |
| pCVar16 | (register, 0x4048, 8) | ? | — | 3765 | 8194 | 4429 |
| puVar13 | (register, 0x4040, 8) | ? | — | 827 | 3640 | 2813 |
| puVar13 | (register, 0x4040, 8) | ? | — | 822 | 3640 | 2818 |
| puVar13 | (register, 0x4040, 8) | ? | — | 1471 | 3640 | 2169 |
| puVar13 | (register, 0x4040, 8) | ? | — | 1501 | 3640 | 2139 |
| puVar13 | (register, 0x4040, 8) | ? | — | 1520 | 3655 | 2135 |
| puVar13 | (register, 0x4040, 8) | ? | — | 1513 | 3655 | 2142 |
| puVar13 | (register, 0x4040, 8) | ? | — | 1539 | 3655 | 2116 |
| uVar14 | (register, 0x4048, 4) | ? | — | 1525 | 7228 | 5703 |
| uVar14 | (register, 0x4048, 4) | ? | — | 7228 | 7229 | 1 |
| uVar14 | (register, 0x4048, 4) | ? | — | 7227 | 7228 | 1 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 1427 | 1428 | 1 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 1212 | 8215 | 7003 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 1299 | 8220 | 6921 |
| bVar5 | (register, 0x4000, 1) | ? | — | 112 | 117 | 5 |
| bVar5 | (register, 0x4000, 1) | ? | — | 398 | 403 | 5 |
| bVar5 | (register, 0x4000, 1) | ? | — | 420 | 423 | 3 |
| bVar5 | (register, 0x4000, 1) | ? | — | 623 | 628 | 5 |
| bVar5 | (register, 0x4000, 1) | ? | — | 645 | 648 | 3 |
| bVar5 | (register, 0x4000, 1) | ? | — | 711 | 716 | 5 |
| bVar5 | (register, 0x4000, 1) | ? | — | 733 | 736 | 3 |
| bVar5 | (register, 0x4000, 1) | ? | — | 1181 | 1186 | 5 |
| bVar5 | (register, 0x4000, 1) | ? | — | 1203 | 7915 | 6712 |
| bVar5 | (register, 0x4000, 1) | ? | — | 794 | 799 | 5 |
| iVar6 | (register, 0x4000, 4) | ? | — | 1345 | 1351 | 6 |
| iVar6 | (register, 0x4040, 4) | ? | — | 92 | 7204 | 7112 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 323 | 8187 | 7864 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 871 | 872 | 1 |
| this_01 | (register, 0x4000, 8) | ? | — | 175 | 4181 | 4006 |
| this_01 | (register, 0x4000, 8) | ? | — | 802 | 8207 | 7405 |
| this_01 | (register, 0x4000, 8) | ? | — | 1440 | 8176 | 6736 |
| this_01 | (register, 0x4000, 8) | ? | — | 1476 | 8177 | 6701 |
| this_01 | (register, 0x4000, 8) | ? | — | 1546 | 8183 | 6637 |
| this_01 | (register, 0x4000, 8) | ? | — | 1408 | 4182 | 2774 |
| this_01 | (register, 0x4000, 8) | ? | — | 1434 | 4182 | 2748 |
| this_01 | (register, 0x4000, 8) | ? | — | 1505 | 8178 | 6673 |
| this_01 | (register, 0x4000, 8) | ? | — | 1531 | 8179 | 6648 |
| this_01 | (register, 0x40a0, 8) | ? | — | 4181 | 8210 | 4029 |
| this_01 | (register, 0x40a0, 8) | ? | — | 4180 | 7945 | 3765 |
| this_01 | (register, 0x40a0, 8) | ? | — | 4181 | 8175 | 3994 |
| this_01 | (register, 0x40a0, 8) | ? | — | 4181 | 7944 | 3763 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 892 | 7965 | 7073 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 926 | 7972 | 7046 |
| this_00 | (register, 0x4000, 8) | ? | — | 302 | 8186 | 7884 |
| cVar3 | (unique, 0x4ab00, 1) | ? | — | 1558 | 4177 | 2619 |
| cVar3 | (unique, 0x4b100, 1) | ? | — | 380 | 381 | 1 |
| cVar3 | (unique, 0x4b100, 1) | ? | — | 605 | 606 | 1 |
| cVar3 | (unique, 0x4b100, 1) | ? | — | 693 | 694 | 1 |
| cVar3 | (unique, 0x4b100, 1) | ? | — | 1163 | 1164 | 1 |
| sVar4 | (unique, 0x4bb00, 2) | ? | — | 34 | 7204 | 7170 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 2037 | 7975 | 5938 |
| pCVar1 | (unique, 0x10000988, 8) | ? | — | 2037 | 8167 | 6130 |
| pCVar1 | (unique, 0x10000990, 8) | ? | — | 2037 | 8168 | 6131 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 2034 | 8062 | 6028 |
| pCVar2 | (unique, 0x10000978, 8) | ? | — | 2034 | 8165 | 6131 |
| pCVar2 | (unique, 0x10000980, 8) | ? | — | 2034 | 8166 | 6132 |
| pTaskActive | (register, 0x4010, 8) | ? | — | — | — | — |
| pEvent | (register, 0x4008, 8) | ? | — | 1345 | 7951 | 6606 |
| pTaskActiveSimplest | (register, 0x4018, 8) | ? | — | — | — | — |
| uVar23 | (register, 0x50a0, 8) | ? | — | 1033 | 8200 | 7167 |
| this_02 | (register, 0x40a0, 8) | ? | — | 29 | 8225 | 8196 |
| this_03 | (register, 0x4000, 8) | ? | — | 152 | 8185 | 8033 |
| this_03 | (register, 0x4000, 8) | ? | — | 296 | 4186 | 3890 |
| this_03 | (register, 0x4000, 8) | ? | — | 478 | 8222 | 7744 |
| this_03 | (register, 0x4000, 8) | ? | — | 538 | 8211 | 7673 |
| this_03 | (register, 0x4000, 8) | ? | — | 579 | 8190 | 7611 |
| this_03 | (register, 0x4000, 8) | ? | — | 1115 | 8201 | 7086 |
| this_03 | (register, 0x4000, 8) | ? | — | 1131 | 8203 | 7072 |
| this_03 | (register, 0x4000, 8) | ? | — | 1257 | 8216 | 6959 |
| this_03 | (register, 0x4000, 8) | ? | — | 1366 | 8224 | 6858 |
| this_03 | (register, 0x4000, 8) | ? | — | 1581 | 8184 | 6603 |
| this_03 | (register, 0x4000, 8) | ? | — | 345 | 4191 | 3846 |
| this_03 | (register, 0x4000, 8) | ? | — | 741 | 4191 | 3450 |
| this_03 | (register, 0x40a8, 8) | ? | — | 4186 | 8226 | 4040 |
| this_03 | (register, 0x40a8, 8) | ? | — | 118 | 4186 | 4068 |
| this_03 | (register, 0x40a8, 8) | ? | — | 4186 | 8213 | 4027 |
| this | (register, 0x4000, 8) | ? | — | 7940 | 8011 | 71 |
| uVar17 | (register, 0x4050, 8) | ? | — | 450 | 3846 | 3396 |
| uVar17 | (register, 0x4050, 8) | ? | — | 446 | 3846 | 3400 |
| uVar17 | (register, 0x4050, 8) | ? | — | 671 | 3846 | 3175 |
| uVar18 | (register, 0x4058, 8) | ? | — | 448 | 3928 | 3480 |
| uVar18 | (register, 0x4058, 8) | ? | — | 445 | 3928 | 3483 |
| uVar18 | (register, 0x4058, 8) | ? | — | 670 | 3928 | 3258 |
| uVar18 | (register, 0x5060, 8) | ? | — | 995 | 8199 | 7204 |
| fVar21 | (unique, 0x10000998, 4) | ? | — | 5842 | 8169 | 2327 |
| fVar21 | (unique, 0x1000099c, 4) | ? | — | 5842 | 8170 | 2328 |
| fVar21 | (register, 0x5000, 4) | ? | — | 1070 | 1080 | 10 |
| fVar21 | (register, 0x5080, 4) | ? | — | 1048 | 5842 | 4794 |
| fVar21 | (register, 0x5080, 4) | ? | — | 970 | 8169 | 7199 |
| fVar22 | (unique, 0x100002a1, 4) | ? | — | 1127 | 7285 | 6158 |
| fVar22 | (unique, 0x100009a0, 4) | ? | — | 7275 | 8171 | 896 |
| fVar22 | (unique, 0x100009a4, 4) | ? | — | 7275 | 8172 | 897 |
| fVar22 | (register, 0x50a0, 4) | ? | — | 976 | 8170 | 7194 |
| fVar19 | (register, 0x5020, 4) | ? | — | 1065 | 1075 | 10 |
| fVar20 | (register, 0x5024, 4) | ? | — | 1066 | 1076 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pTaskActive | CTask * | 1 |
| pEvent | CEvent * | 1 |
| pTaskActiveSimplest | CTask * | 1 |
| this | CEventHandler * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| puVar12 | (register, 0x4040, 8) | 0x557e38 | STORE@0x557e38 |
| nLengthOfDuck | (register, 0x4010, 2) | 0x557a90 | CALL@0x557a9c |
| nDuration | (register, 0x4010, 4) | 0x557e50 | CALL@0x557e68 |
| pCVar16 | (register, 0x4048, 8) | 0x557e38 | CAST@0x557e3c |
| puVar13 | (register, 0x4040, 8) | 0x557a4c | PTRADD@0x557a4c |
| puVar13 | (register, 0x4040, 8) | 0x557a00 | PTRADD@0x557a00 |
| uVar14 | (register, 0x4048, 4) | 0x557a00 | STORE@0x557a04 |
| this_01 | (register, 0x40a0, 8) | 0x557aa0 | CAST@0x557aa0 |
| this_01 | (register, 0x40a0, 8) | 0x557a4c | PTRSUB@0x557a50, MULTIEQUAL@0x557aa0 |
| this_01 | (register, 0x40a0, 8) | 0x557a90 | CAST@0x557a9c, MULTIEQUAL@0x557aa0 |
| this_01 | (register, 0x40a0, 8) | 0x557a00 | PTRSUB@0x557a04, PTRSUB@0x557a08, MULTIEQUAL@0x557aa0 |
| pCVar1 | (unique, 0x3b500, 8) | 0x557ca0 | PTRSUB@0x557cb4, PTRSUB@0x557cb8 |
| pCVar2 | (unique, 0x3b500, 8) | 0x557cc4 | PTRSUB@0x557ccc, PTRSUB@0x557cd0 |
| this_03 | (register, 0x40a8, 8) | 0x55808c | CAST@0x55808c |
| this_03 | (register, 0x40a8, 8) | 0x557e50 | CAST@0x557e68, MULTIEQUAL@0x55808c |
| uVar17 | (register, 0x4050, 8) | 0x557e38 | STORE@0x557e3c |
| uVar18 | (register, 0x4058, 8) | 0x557e38 | STORE@0x557e38 |
| fVar21 | (register, 0x5080, 4) | 0x557ccc | FLOAT_ADD@0x557cd8 |
| fVar22 | (unique, 0x100002a1, 4) | 0x557ce0 | FLOAT_LESSEQUAL@0x557cfc, CALL@0x557d28 |

### SSA Def-Use Graph

Nodes: 115 | Edges: 345

## Decompiler AST

Nodes: 1249 | Edges: 1248

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55781c | — |
| block_1 | BlockNode | B1 | 0x558090 | — |
| block_2 | BlockNode | B2 | 0x557840 | — |
| block_3 | BlockNode | B3 | 0x5578b8 | — |
| block_4 | BlockNode | B4 | 0x5578c4 | — |
| block_5 | BlockNode | B5 | 0x557994 | — |
| block_6 | BlockNode | B6 | 0x55799c | — |
| block_7 | BlockNode | B7 | 0x558090 | — |
| block_8 | BlockNode | B8 | 0x557a80 | — |
| block_9 | BlockNode | B9 | 0x557a58 | — |
| block_10 | BlockNode | B10 | 0x558090 | — |
| block_11 | BlockNode | B11 | 0x557a6c | — |
| block_12 | BlockNode | B12 | 0x557a90 | — |
| block_13 | BlockNode | B13 | 0x558090 | — |
| block_14 | BlockNode | B14 | 0x557a10 | — |
| block_15 | BlockNode | B15 | 0x5578e4 | — |
| block_16 | BlockNode | B16 | 0x5579e0 | — |
| block_17 | BlockNode | B17 | 0x5579bc | — |
| block_18 | BlockNode | B18 | 0x557a00 | — |
| block_19 | BlockNode | B19 | 0x5579a4 | — |
| block_20 | BlockNode | B20 | 0x558090 | — |
| block_21 | BlockNode | B21 | 0x557930 | — |
| block_22 | BlockNode | B22 | 0x558090 | — |
| block_23 | BlockNode | B23 | 0x557940 | — |
| block_24 | BlockNode | B24 | 0x558090 | — |
| block_25 | BlockNode | B25 | 0x557958 | — |
| block_26 | BlockNode | B26 | 0x55784c | — |
| block_27 | BlockNode | B27 | 0x557970 | — |
| block_28 | BlockNode | B28 | 0x557ef0 | — |
| block_29 | BlockNode | B29 | 0x558090 | — |
| block_30 | BlockNode | B30 | 0x557efc | — |
| block_31 | BlockNode | B31 | 0x558090 | — |
| block_32 | BlockNode | B32 | 0x557f04 | — |
| block_33 | BlockNode | B33 | 0x557978 | — |
| block_34 | BlockNode | B34 | 0x558090 | — |
| block_35 | BlockNode | B35 | 0x557980 | — |
| block_36 | BlockNode | B36 | 0x557f30 | — |
| block_37 | BlockNode | B37 | 0x557e70 | — |
| block_38 | BlockNode | B38 | 0x557e7c | — |
| block_39 | BlockNode | B39 | 0x557de8 | — |
| block_40 | BlockNode | B40 | 0x557df8 | — |
| block_41 | BlockNode | B41 | 0x557e10 | — |
| block_42 | BlockNode | B42 | 0x557e20 | — |
| block_43 | BlockNode | B43 | 0x557dd0 | — |
| block_44 | BlockNode | B44 | 0x557d7c | — |
| block_45 | BlockNode | B45 | 0x557d8c | — |
| block_46 | BlockNode | B46 | 0x557da4 | — |
| block_47 | BlockNode | B47 | 0x557fbc | — |
| block_48 | BlockNode | B48 | 0x557fc8 | — |
| block_49 | BlockNode | B49 | 0x557db4 | — |
| block_50 | BlockNode | B50 | 0x557e38 | — |
| block_51 | BlockNode | B51 | 0x557d30 | — |
| block_52 | BlockNode | B52 | 0x557d40 | — |
| block_53 | BlockNode | B53 | 0x557d58 | — |
| block_54 | BlockNode | B54 | 0x557d68 | — |
| block_55 | BlockNode | B55 | 0x557c14 | — |
| block_56 | BlockNode | B56 | 0x558090 | — |
| block_57 | BlockNode | B57 | 0x557c20 | — |
| block_58 | BlockNode | B58 | 0x558090 | — |
| block_59 | BlockNode | B59 | 0x557c28 | — |
| block_60 | BlockNode | B60 | 0x558090 | — |
| block_61 | BlockNode | B61 | 0x557c34 | — |
| block_62 | BlockNode | B62 | 0x558090 | — |
| block_63 | BlockNode | B63 | 0x557c48 | — |
| block_64 | BlockNode | B64 | 0x558090 | — |
| block_65 | BlockNode | B65 | 0x557c6c | — |
| block_66 | BlockNode | B66 | 0x557ca0 | — |
| block_67 | BlockNode | B67 | 0x557ca0 | — |
| block_68 | BlockNode | B68 | 0x557cc4 | — |
| block_69 | BlockNode | B69 | 0x557cc4 | — |
| block_70 | BlockNode | B70 | 0x557cc8 | — |
| block_71 | BlockNode | B71 | 0x557ccc | — |
| block_72 | BlockNode | B72 | 0x557cdc | — |
| block_73 | BlockNode | B73 | 0x557ce0 | — |
| block_74 | BlockNode | B74 | 0x55798c | — |
| block_75 | BlockNode | B75 | 0x557d04 | — |
| block_76 | BlockNode | B76 | 0x557be8 | — |
| block_77 | BlockNode | B77 | 0x557bac | — |
| block_78 | BlockNode | B78 | 0x557bbc | — |
| block_79 | BlockNode | B79 | 0x557bd4 | — |
| block_80 | BlockNode | B80 | 0x557f4c | — |
| block_81 | BlockNode | B81 | 0x557f64 | — |
| block_82 | BlockNode | B82 | 0x557f70 | — |
| block_83 | BlockNode | B83 | 0x557f74 | — |
| block_84 | BlockNode | B84 | 0x557f7c | — |
| block_85 | BlockNode | B85 | 0x557f84 | — |
| block_86 | BlockNode | B86 | 0x557a4c | — |
| block_87 | BlockNode | B87 | 0x557aa0 | — |
| block_88 | BlockNode | B88 | 0x558044 | — |
| block_89 | BlockNode | B89 | 0x557e40 | — |
| block_90 | BlockNode | B90 | 0x557e50 | — |
| block_91 | BlockNode | B91 | 0x557b54 | — |
| block_92 | BlockNode | B92 | 0x557b34 | — |
| block_93 | BlockNode | B93 | 0x557aa8 | — |
| block_94 | BlockNode | B94 | 0x557ab4 | — |
| block_95 | BlockNode | B95 | 0x557ac0 | — |
| block_96 | BlockNode | B96 | 0x557b24 | — |
| block_97 | BlockNode | B97 | 0x558090 | — |
| block_98 | BlockNode | B98 | 0x557fd4 | — |
| block_99 | BlockNode | B99 | 0x55786c | — |
| block_100 | BlockNode | B100 | 0x55808c | — |
| block_101 | BlockNode | B101 | 0x558090 | — |
| stmt_0 | StmtNode | load | 0x557834 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x100009a8, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x557834 | 1 |
| expr_3 | ExprNode | (unique, 0x10000306, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x557834 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000306, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x557834 | 3 |
| expr_7 | ExprNode | (unique, 0x100009a8, 8) (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x55783c | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x55783c | 5 |
| expr_11 | ExprNode | None (ram, 0x558090, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x557840 | 6 |
| expr_13 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x100009b0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x557840 | 7 |
| expr_15 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0xe, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x557840 | 8 |
| expr_17 | ExprNode | (unique, 0x100009b0, 8) (unique, 0xbe00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x557848 | 9 |
| expr_19 | ExprNode | (unique, 0x2b00, 1) (unique, 0x4bb00, 2), (const, 0x2c0, 2) | — | — |
| stmt_20 | StmtNode | branch | 0x557848 | 10 |
| expr_21 | ExprNode | None (ram, 0x5578b8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x557848 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x557848 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_26 | StmtNode | branch | 0x557868 | 13 |
| expr_27 | ExprNode | None (register, 0x4040, 4) | — | — |
| stmt_28 | StmtNode | call | 0x557870 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_30 | StmtNode | call | 0x5578b0 | 15 |
| expr_31 | ExprNode | None (ram, 0x3225e0, 8), (unique, 0x10000b32, 8), (unique, 0x10000b3a, 8), (c... | — | — |
| stmt_32 | StmtNode | assignment | 0x5578b0 | 16 |
| expr_33 | ExprNode | (unique, 0x10000b32, 8) (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5578b0 | 17 |
| expr_35 | ExprNode | (unique, 0x10000b3a, 8) (register, 0x40a0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x5578b4 | 18 |
| expr_37 | ExprNode | None (ram, 0x55808c, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x5578e0 | 19 |
| expr_39 | ExprNode | None (register, 0x4040, 4) | — | — |
| stmt_40 | StmtNode | call | 0x5578e8 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_42 | StmtNode | call | 0x55790c | 21 |
| expr_43 | ExprNode | None (ram, 0x328580, 8), (unique, 0x100009c8, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_44 | StmtNode | assignment | 0x55790c | 22 |
| expr_45 | ExprNode | (unique, 0x100002e6, 8) (const, 0x843c6f, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x55790c | 23 |
| expr_47 | ExprNode | (unique, 0x100009c8, 8) (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x557914 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x92c020, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x557918 | 25 |
| expr_51 | ExprNode | None (ram, 0x557a4c, 1) | — | — |
| stmt_52 | StmtNode | branch | 0x55792c | 26 |
| expr_53 | ExprNode | None (register, 0x4040, 4) | — | — |
| stmt_54 | StmtNode | load | 0x557930 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000031e, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x557930 | 28 |
| expr_57 | ExprNode | (unique, 0x1000031e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | load | 0x557934 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x557934 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_62 | StmtNode | load | 0x557938 | 31 |
| expr_63 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x557938 | 32 |
| expr_65 | ExprNode | (register, 0x40a0, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x557938 | 33 |
| expr_67 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x17c, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x55793c | 34 |
| expr_69 | ExprNode | (unique, 0x30c00, 1) (register, 0x40a0, 4), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x55793c | 35 |
| expr_71 | ExprNode | None (ram, 0x558090, 1), (unique, 0x30c00, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x55793c | 36 |
| expr_73 | ExprNode | (register, 0x40a0, 4) (unique, 0x4ab00, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x55794c | 37 |
| expr_75 | ExprNode | (unique, 0x6db00, 8) (register, 0x40a0, 4) | — | — |
| stmt_76 | StmtNode | load | 0x557950 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x557950 | 39 |
| expr_79 | ExprNode | (unique, 0x100002f6, 8) (const, 0x0, 8), (const, 0xd9cb90, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x557950 | 40 |
| expr_81 | ExprNode | (unique, 0x1000055e, 8) (unique, 0x100002f6, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_82 | StmtNode | assignment | 0x557950 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000055e, 8), (const, 0x20, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x557954 | 42 |
| expr_85 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x557954 | 43 |
| expr_87 | ExprNode | None (ram, 0x558090, 1), (unique, 0x31600, 1) | — | — |
| stmt_88 | StmtNode | call | 0x55795c | 44 |
| expr_89 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_90 | StmtNode | call | 0x557968 | 45 |
| expr_91 | ExprNode | None (ram, 0x31b6b0, 8), (unique, 0x10000a00, 8), (register, 0x40a0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x557968 | 46 |
| expr_93 | ExprNode | (unique, 0x10000a00, 8) (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x55796c | 47 |
| expr_95 | ExprNode | None (ram, 0x55808c, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x557970 | 48 |
| expr_97 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x2c0, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x557974 | 49 |
| expr_99 | ExprNode | None (ram, 0x557ef0, 1), (register, 0x108, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x557978 | 50 |
| expr_101 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x451, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x55797c | 51 |
| expr_103 | ExprNode | None (ram, 0x558090, 1), (register, 0x108, 1) | — | — |
| stmt_104 | StmtNode | call | 0x557984 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x40a0, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x557988 | 53 |
| expr_107 | ExprNode | None (ram, 0x557f30, 1), (register, 0x4000, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x55798c | 54 |
| expr_109 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x557990 | 55 |
| expr_111 | ExprNode | None (ram, 0x55808c, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x557994 | 56 |
| expr_113 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0xc8, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x557998 | 57 |
| expr_115 | ExprNode | None (ram, 0x558090, 1), (register, 0x108, 1) | — | — |
| stmt_116 | StmtNode | store | 0x55799c | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x55799c | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_120 | StmtNode | call | 0x5579a8 | 60 |
| expr_121 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_122 | StmtNode | call | 0x5579b4 | 61 |
| expr_123 | ExprNode | None (ram, 0x325490, 8), (unique, 0x100009f8, 8), (const, 0x0, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x5579b4 | 62 |
| expr_125 | ExprNode | (unique, 0x100009f8, 8) (register, 0x4000, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x5579b8 | 63 |
| expr_127 | ExprNode | None (ram, 0x557aa0, 1) | — | — |
| stmt_128 | StmtNode | call | 0x5579c0 | 64 |
| expr_129 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_130 | StmtNode | call | 0x5579cc | 65 |
| expr_131 | ExprNode | None (ram, 0x32d4a0, 8), (unique, 0x100009d8, 8), (const, 0x0, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x5579cc | 66 |
| expr_133 | ExprNode | (unique, 0x100009d8, 8) (register, 0x4000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5579d4 | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x92ebe8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5579d8 | 68 |
| expr_137 | ExprNode | (register, 0x4048, 4) (const, 0x6, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x5579dc | 69 |
| expr_139 | ExprNode | None (ram, 0x557a00, 1) | — | — |
| stmt_140 | StmtNode | call | 0x5579e4 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_142 | StmtNode | call | 0x5579f0 | 71 |
| expr_143 | ExprNode | None (ram, 0x32d4a0, 8), (unique, 0x100009d0, 8), (const, 0x0, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x5579f0 | 72 |
| expr_145 | ExprNode | (unique, 0x100009d0, 8) (register, 0x4000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5579f8 | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x92ec60, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5579fc | 74 |
| expr_149 | ExprNode | (register, 0x4048, 4) (const, 0x7, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x557a00 | 75 |
| expr_151 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x557a00 | 76 |
| expr_153 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x557a00 | 77 |
| expr_155 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x557a00 | 78 |
| expr_157 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4) | — | — |
| stmt_158 | StmtNode | store | 0x557a04 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100009e0, 8), (register, 0x4048, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x557a04 | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x18, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x557a04 | 81 |
| expr_163 | ExprNode | (unique, 0x100009e0, 8) (unique, 0xc000, 8) | — | — |
| stmt_164 | StmtNode | store | 0x557a08 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100008f6, 8), (unique, 0x100009f0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x557a08 | 83 |
| expr_167 | ExprNode | (unique, 0x100009e8, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x557a08 | 84 |
| expr_169 | ExprNode | (unique, 0x1000057e, 8) (unique, 0x1000033e, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x557a08 | 85 |
| expr_171 | ExprNode | (unique, 0x1000081e, 8) (unique, 0x1000057e, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x557a08 | 86 |
| expr_173 | ExprNode | (unique, 0x100008f6, 8) (unique, 0x1000081e, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x557a08 | 87 |
| expr_175 | ExprNode | (unique, 0x1000033e, 8) (unique, 0x100009e8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x557a08 | 88 |
| expr_177 | ExprNode | (unique, 0x100009f0, 8) (unique, 0x23700, 8) | — | — |
| stmt_178 | StmtNode | branch | 0x557a0c | 89 |
| expr_179 | ExprNode | None (ram, 0x557aa0, 1) | — | — |
| stmt_180 | StmtNode | call | 0x557a14 | 90 |
| expr_181 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x40, 8) | — | — |
| stmt_182 | StmtNode | call | 0x557a40 | 91 |
| expr_183 | ExprNode | None (ram, 0x32d110, 8), (unique, 0x100009c0, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_184 | StmtNode | assignment | 0x557a40 | 92 |
| expr_185 | ExprNode | (unique, 0x100002ee, 8) (const, 0x843c75, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x557a40 | 93 |
| expr_187 | ExprNode | (unique, 0x100009c0, 8) (register, 0x4000, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x557a48 | 94 |
| expr_189 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x92c090, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x557a4c | 95 |
| expr_191 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x557a4c | 96 |
| expr_193 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_194 | StmtNode | assignment | 0x557a4c | 97 |
| expr_195 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_196 | StmtNode | store | 0x557a50 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100008fe, 8), (unique, 0x10000ac1, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x557a50 | 99 |
| expr_199 | ExprNode | (unique, 0x10000ab9, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x557a50 | 100 |
| expr_201 | ExprNode | (unique, 0x10000586, 8) (unique, 0x10000346, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x557a50 | 101 |
| expr_203 | ExprNode | (unique, 0x10000826, 8) (unique, 0x10000586, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x557a50 | 102 |
| expr_205 | ExprNode | (unique, 0x100008fe, 8) (unique, 0x10000826, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x557a50 | 103 |
| expr_207 | ExprNode | (unique, 0x10000346, 8) (unique, 0x10000ab9, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x557a50 | 104 |
| expr_209 | ExprNode | (unique, 0x10000ac1, 8) (unique, 0x23700, 8) | — | — |
| stmt_210 | StmtNode | branch | 0x557a54 | 105 |
| expr_211 | ExprNode | None (ram, 0x557aa0, 1) | — | — |
| stmt_212 | StmtNode | load | 0x557a58 | 106 |
| expr_213 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000034e, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x557a58 | 107 |
| expr_215 | ExprNode | (unique, 0x1000034e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | load | 0x557a60 | 108 |
| expr_217 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x557a60 | 109 |
| expr_219 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_220 | StmtNode | call | 0x557a64 | 110 |
| expr_221 | ExprNode | (register, 0x4000, 8) (ram, 0x31c0a0, 8), (register, 0x4000, 8), (const, 0x1, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x557a68 | 111 |
| expr_223 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | branch | 0x557a68 | 112 |
| expr_225 | ExprNode | None (ram, 0x558090, 1), (unique, 0x31400, 1) | — | — |
| stmt_226 | StmtNode | call | 0x557a70 | 113 |
| expr_227 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x557a78 | 114 |
| expr_229 | ExprNode | (register, 0x4010, 2) (const, 0x1388, 2) | — | — |
| stmt_230 | StmtNode | branch | 0x557a7c | 115 |
| expr_231 | ExprNode | None (ram, 0x557a90, 1) | — | — |
| stmt_232 | StmtNode | call | 0x557a84 | 116 |
| expr_233 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x557a8c | 117 |
| expr_235 | ExprNode | (register, 0x4010, 2) (const, 0xffff, 2) | — | — |
| stmt_236 | StmtNode | assignment | 0x557a90 | 118 |
| expr_237 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x557a90 | 119 |
| expr_239 | ExprNode | (register, 0x4010, 2) (register, 0x4010, 2), (register, 0x4010, 2) | — | — |
| stmt_240 | StmtNode | call | 0x557a9c | 120 |
| expr_241 | ExprNode | None (ram, 0x327410, 8), (unique, 0x100009b8, 8), (const, 0x0, 1), (register,... | — | — |
| stmt_242 | StmtNode | assignment | 0x557a9c | 121 |
| expr_243 | ExprNode | (unique, 0x100009b8, 8) (register, 0x40a0, 8) | — | — |
| stmt_244 | StmtNode | store | 0x557aa0 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000ac9, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x557aa0 | 123 |
| expr_247 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (register, 0x40a0, 8), (register... | — | — |
| stmt_248 | StmtNode | assignment | 0x557aa0 | 124 |
| expr_249 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x557aa0 | 125 |
| expr_251 | ExprNode | (unique, 0x10000ac9, 8) (register, 0x40a0, 8) | — | — |
| stmt_252 | StmtNode | load | 0x557aa8 | 126 |
| expr_253 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000035e, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x557aa8 | 127 |
| expr_255 | ExprNode | (unique, 0x1000035e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | load | 0x557aac | 128 |
| expr_257 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x557aac | 129 |
| expr_259 | ExprNode | (unique, 0x10000596, 8) (register, 0x4040, 8), (const, 0x584, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x557aac | 130 |
| expr_261 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000596, 8), (const, 0xd, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x557ab0 | 131 |
| expr_263 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100002c9, 1), (const, 0x0, 1) | — | — |
| stmt_264 | StmtNode | branch | 0x557ab0 | 132 |
| expr_265 | ExprNode | None (ram, 0x557ac0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x557ab0 | 133 |
| expr_267 | ExprNode | (unique, 0x100002c8, 1) (unique, 0x10000b09, 1), (const, 0x3, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x557ab0 | 134 |
| expr_269 | ExprNode | (unique, 0x100002c9, 1) (unique, 0x100002c8, 1), (const, 0x1, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x557ab0 | 135 |
| expr_271 | ExprNode | (unique, 0x10000b09, 1) (unique, 0x4a100, 1) | — | — |
| stmt_272 | StmtNode | load | 0x557ab4 | 136 |
| expr_273 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x557ab4 | 137 |
| expr_275 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x720, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x557ab8 | 138 |
| expr_277 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_278 | StmtNode | branch | 0x557abc | 139 |
| expr_279 | ExprNode | None (ram, 0x557fd4, 1), (register, 0x108, 1) | — | — |
| stmt_280 | StmtNode | call | 0x557ac4 | 140 |
| expr_281 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_282 | StmtNode | call | 0x557b04 | 141 |
| expr_283 | ExprNode | None (ram, 0x330600, 8), (register, 0x4000, 8), (unique, 0x10000b0a, 8), (con... | — | — |
| stmt_284 | StmtNode | assignment | 0x557b04 | 142 |
| expr_285 | ExprNode | (unique, 0x10000b0a, 8) (register, 0x40a0, 8) | — | — |
| stmt_286 | StmtNode | store | 0x557b08 | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000b12, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x557b08 | 144 |
| expr_289 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x557b08 | 145 |
| expr_291 | ExprNode | (unique, 0x10000b12, 8) (register, 0x4000, 8) | — | — |
| stmt_292 | StmtNode | load | 0x557b0c | 146 |
| expr_293 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000376, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x557b0c | 147 |
| expr_295 | ExprNode | (unique, 0x10000376, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | load | 0x557b14 | 148 |
| expr_297 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x557b14 | 149 |
| expr_299 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_300 | StmtNode | call | 0x557b18 | 150 |
| expr_301 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x557b1c | 151 |
| expr_303 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x25, 4) | — | — |
| stmt_304 | StmtNode | branch | 0x557b20 | 152 |
| expr_305 | ExprNode | None (ram, 0x558090, 1), (register, 0x108, 1) | — | — |
| stmt_306 | StmtNode | load | 0x557b24 | 153 |
| expr_307 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x557b24 | 154 |
| expr_309 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_310 | StmtNode | store | 0x557b2c | 155 |
| expr_311 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000b1a, 8), (const, 0x4, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x557b2c | 156 |
| expr_313 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x557b2c | 157 |
| expr_315 | ExprNode | (unique, 0x1000038e, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x557b2c | 158 |
| expr_317 | ExprNode | (unique, 0x10000b1a, 8) (unique, 0x1000038e, 8) | — | — |
| stmt_318 | StmtNode | call | 0x557b38 | 159 |
| expr_319 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_320 | StmtNode | call | 0x557b4c | 160 |
| expr_321 | ExprNode | None (ram, 0x325e80, 8), (unique, 0x10000af9, 8), (unique, 0x10000b01, 8), (c... | — | — |
| stmt_322 | StmtNode | assignment | 0x557b4c | 161 |
| expr_323 | ExprNode | (unique, 0x10000af9, 8) (register, 0x4000, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x557b4c | 162 |
| expr_325 | ExprNode | (unique, 0x10000b01, 8) (register, 0x40a0, 8) | — | — |
| stmt_326 | StmtNode | branch | 0x557b50 | 163 |
| expr_327 | ExprNode | None (ram, 0x55808c, 1) | — | — |
| stmt_328 | StmtNode | call | 0x557b58 | 164 |
| expr_329 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_330 | StmtNode | call | 0x557b98 | 165 |
| expr_331 | ExprNode | None (ram, 0x330600, 8), (register, 0x4000, 8), (unique, 0x10000ae9, 8), (con... | — | — |
| stmt_332 | StmtNode | assignment | 0x557b98 | 166 |
| expr_333 | ExprNode | (unique, 0x10000ae9, 8) (register, 0x40a0, 8) | — | — |
| stmt_334 | StmtNode | store | 0x557ba0 | 167 |
| expr_335 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000af1, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x557ba0 | 168 |
| expr_337 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x557ba0 | 169 |
| expr_339 | ExprNode | (unique, 0x10000af1, 8) (register, 0x4000, 8) | — | — |
| stmt_340 | StmtNode | store | 0x557ba4 | 170 |
| expr_341 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x557ba4 | 171 |
| expr_343 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_344 | StmtNode | load | 0x557bac | 172 |
| expr_345 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100003a6, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x557bac | 173 |
| expr_347 | ExprNode | (unique, 0x100003a6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | load | 0x557bb0 | 174 |
| expr_349 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x557bb0 | 175 |
| expr_351 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x548, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x557bb4 | 176 |
| expr_353 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_354 | StmtNode | branch | 0x557bb8 | 177 |
| expr_355 | ExprNode | None (ram, 0x557e40, 1), (register, 0x108, 1) | — | — |
| stmt_356 | StmtNode | load | 0x557bbc | 178 |
| expr_357 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x557bbc | 179 |
| expr_359 | ExprNode | (register, 0x4048, 8) (unique, 0x4b100, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x557bbc | 180 |
| expr_361 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x8dc, 8) | — | — |
| stmt_362 | StmtNode | load | 0x557bc0 | 181 |
| expr_363 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x557bc0 | 182 |
| expr_365 | ExprNode | (register, 0x40a8, 8) (unique, 0x4b100, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x557bc0 | 183 |
| expr_367 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a0, 8), (const, 0x8dc, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x557bc8 | 184 |
| expr_369 | ExprNode | (unique, 0x100005ce, 8) (register, 0x4040, 8), (const, 0x730, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x557bc8 | 185 |
| expr_371 | ExprNode | (unique, 0x23700, 8) (unique, 0x100005ce, 8), (register, 0x4048, 8), (const, ... | — | — |
| stmt_372 | StmtNode | call | 0x557bcc | 186 |
| expr_373 | ExprNode | (register, 0x4000, 1) (ram, 0x3230d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_374 | StmtNode | branch | 0x557bd0 | 187 |
| expr_375 | ExprNode | None (ram, 0x557e40, 1), (register, 0x4000, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x557bd8 | 188 |
| expr_377 | ExprNode | (unique, 0x100003c6, 8) (register, 0x40a0, 8), (const, 0x730, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x557bd8 | 189 |
| expr_379 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003c6, 8), (register, 0x40a8, 8), (const, ... | — | — |
| stmt_380 | StmtNode | call | 0x557bdc | 190 |
| expr_381 | ExprNode | (register, 0x4000, 1) (ram, 0x3230d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_382 | StmtNode | branch | 0x557be0 | 191 |
| expr_383 | ExprNode | None (ram, 0x557e40, 1), (unique, 0x100002d4, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x557be0 | 192 |
| expr_385 | ExprNode | (unique, 0x100002d4, 1) (register, 0x4000, 1) | — | — |
| stmt_386 | StmtNode | call | 0x557bec | 193 |
| expr_387 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_388 | StmtNode | call | 0x557c0c | 194 |
| expr_389 | ExprNode | None (ram, 0x325c20, 8), (unique, 0x10000a91, 8), (unique, 0x10000a99, 8), (c... | — | — |
| stmt_390 | StmtNode | assignment | 0x557c0c | 195 |
| expr_391 | ExprNode | (unique, 0x10000a91, 8) (register, 0x4000, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x557c0c | 196 |
| expr_393 | ExprNode | (unique, 0x10000a99, 8) (register, 0x40a0, 8) | — | — |
| stmt_394 | StmtNode | branch | 0x557c10 | 197 |
| expr_395 | ExprNode | None (ram, 0x55808c, 1) | — | — |
| stmt_396 | StmtNode | load | 0x557c14 | 198 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x557834 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x100009a8, 8) | exact |
| 1 | 0x557834 | (unique, 0x10000306, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000306, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 2 | 0x557834 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000306, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000306, 8), (const, 0x8, 8) | inferred |
| 3 | 0x557834 | (unique, 0x100009a8, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100009a8, 8) | (unique, 0xc200, 8) | inferred |
| 4 | 0x55783c | (unique, 0x31600, 1) = int_equal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 5 | 0x55783c | if ((unique, 0x31600, 1)) goto (ram, 0x558090, 1) |  | (ram, 0x558090, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x557840 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x100009b0, 8) | exact |
| 7 | 0x557840 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0xe, 8) | inferred |
| 8 | 0x557840 | (unique, 0x100009b0, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100009b0, 8) | (unique, 0xbe00, 8) | inferred |
| 9 | 0x557848 | (unique, 0x2b00, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x2c0, 2)) | (unique, 0x2b00, 1) | (unique, 0x4bb00, 2), (const, 0x2c0, 2) | inferred |
| 10 | 0x557848 | if ((unique, 0x2b00, 1)) goto (ram, 0x5578b8, 1) |  | (ram, 0x5578b8, 1), (unique, 0x2b00, 1) | inferred |
| 11 | 0x557848 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 12 | 0x557848 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 13 | 0x557868 | goto *((register, 0x4040, 4)) |  | (register, 0x4040, 4) | inferred |
| 14 | 0x557870 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 15 | 0x5578b0 | (ram, 0x3225e0, 8)((unique, 0x10000b32, 8), (unique, 0x10000b3a, 8), (const, 0x0, 1), (const, 0x42700000, 4), (const, 0xf4240, 4), (const, 0x3e8, 4), (const, 0x3f800000, 4)) |  | (ram, 0x3225e0, 8), (unique, 0x10000b32, 8), (unique, 0x10000b3a, 8... | inferred |
| 16 | 0x5578b0 | (unique, 0x10000b32, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000b32, 8) | (register, 0x4000, 8) | inferred |
| 17 | 0x5578b0 | (unique, 0x10000b3a, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000b3a, 8) | (register, 0x40a0, 8) | inferred |
| 18 | 0x5578b4 | branch((ram, 0x55808c, 1)) |  | (ram, 0x55808c, 1) | inferred |
| 19 | 0x5578e0 | goto *((register, 0x4040, 4)) |  | (register, 0x4040, 4) | inferred |
| 20 | 0x5578e8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 21 | 0x55790c | (ram, 0x328580, 8)((unique, 0x100009c8, 8), (const, 0x0, 4), (const, 0x8f, 4), (const, 0x40800000, 4), (const, 0x19c, 4), (unique, 0x100002e6, 8), (const, 0x0, 1)) |  | (ram, 0x328580, 8), (unique, 0x100009c8, 8), (const, 0x0, 4), (cons... | inferred |
| 22 | 0x55790c | (unique, 0x100002e6, 8) = copy((const, 0x843c6f, 8)) | (unique, 0x100002e6, 8) | (const, 0x843c6f, 8) | inferred |
| 23 | 0x55790c | (unique, 0x100009c8, 8) = cast((register, 0x4000, 8)) | (unique, 0x100009c8, 8) | (register, 0x4000, 8) | inferred |
| 24 | 0x557914 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x92c020, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x92c020, 8) | inferred |
| 25 | 0x557918 | branch((ram, 0x557a4c, 1)) |  | (ram, 0x557a4c, 1) | inferred |
| 26 | 0x55792c | goto *((register, 0x4040, 4)) |  | (register, 0x4040, 4) | inferred |
| 27 | 0x557930 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000031e, 8) | exact |
| 28 | 0x557930 | (unique, 0x1000031e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000031e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x557934 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x557934 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 31 | 0x557938 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 32 | 0x557938 | (register, 0x40a0, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x40a0, 4) | (unique, 0x4ab00, 1) | inferred |
| 33 | 0x557938 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x17c, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x17c, 8) | inferred |
| 34 | 0x55793c | (unique, 0x30c00, 1) = int_sless((register, 0x40a0, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x40a0, 4), (const, 0x0, 4) | inferred |
| 35 | 0x55793c | if ((unique, 0x30c00, 1)) goto (ram, 0x558090, 1) |  | (ram, 0x558090, 1), (unique, 0x30c00, 1) | inferred |
| 36 | 0x55793c | (register, 0x40a0, 4) = int_sext((unique, 0x4ab00, 1)) | (register, 0x40a0, 4) | (unique, 0x4ab00, 1) | inferred |
| 37 | 0x55794c | (unique, 0x6db00, 8) = int_sext((register, 0x40a0, 4)) | (unique, 0x6db00, 8) | (register, 0x40a0, 4) | inferred |
| 38 | 0x557950 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x557950 | (unique, 0x100002f6, 8) = ptrsub((const, 0x0, 8), (const, 0xd9cb90, 8)) | (unique, 0x100002f6, 8) | (const, 0x0, 8), (const, 0xd9cb90, 8) | inferred |
| 40 | 0x557950 | (unique, 0x1000055e, 8) = ptradd((unique, 0x100002f6, 8), (unique, 0x6db00, 8), (const, 0x70, 8)) | (unique, 0x1000055e, 8) | (unique, 0x100002f6, 8), (unique, 0x6db00, 8), (const, 0x70, 8) | inferred |
| 41 | 0x557950 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000055e, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000055e, 8), (const, 0x20, 8) | inferred |
| 42 | 0x557954 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 43 | 0x557954 | if ((unique, 0x31600, 1)) goto (ram, 0x558090, 1) |  | (ram, 0x558090, 1), (unique, 0x31600, 1) | inferred |
| 44 | 0x55795c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 45 | 0x557968 | (ram, 0x31b6b0, 8)((unique, 0x10000a00, 8), (register, 0x40a0, 4)) |  | (ram, 0x31b6b0, 8), (unique, 0x10000a00, 8), (register, 0x40a0, 4) | inferred |
| 46 | 0x557968 | (unique, 0x10000a00, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000a00, 8) | (register, 0x4000, 8) | inferred |
| 47 | 0x55796c | branch((ram, 0x55808c, 1)) |  | (ram, 0x55808c, 1) | inferred |
| 48 | 0x557970 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x2c0, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x2c0, 4) | inferred |
| 49 | 0x557974 | if ((register, 0x108, 1)) goto (ram, 0x557ef0, 1) |  | (ram, 0x557ef0, 1), (register, 0x108, 1) | inferred |
| 50 | 0x557978 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (const, 0x451, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x451, 4) | inferred |
| 51 | 0x55797c | if ((register, 0x108, 1)) goto (ram, 0x558090, 1) |  | (ram, 0x558090, 1), (register, 0x108, 1) | inferred |
| 52 | 0x557984 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x40a0, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x40a0, 8) | inferred |
| 53 | 0x557988 | if ((register, 0x4000, 1)) goto (ram, 0x557f30, 1) |  | (ram, 0x557f30, 1), (register, 0x4000, 1) | inferred |
| 54 | 0x55798c | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 55 | 0x557990 | branch((ram, 0x55808c, 1)) |  | (ram, 0x55808c, 1) | inferred |
| 56 | 0x557994 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (const, 0xc8, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0xc8, 4) | inferred |
| 57 | 0x557998 | if ((register, 0x108, 1)) goto (ram, 0x558090, 1) |  | (ram, 0x558090, 1), (register, 0x108, 1) | inferred |
| 58 | 0x55799c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 59 | 0x55799c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 60 | 0x5579a8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 61 | 0x5579b4 | (ram, 0x325490, 8)((unique, 0x100009f8, 8), (const, 0x0, 1)) |  | (ram, 0x325490, 8), (unique, 0x100009f8, 8), (const, 0x0, 1) | inferred |
| 62 | 0x5579b4 | (unique, 0x100009f8, 8) = cast((register, 0x4000, 8)) | (unique, 0x100009f8, 8) | (register, 0x4000, 8) | inferred |
| 63 | 0x5579b8 | branch((ram, 0x557aa0, 1)) |  | (ram, 0x557aa0, 1) | inferred |
| 64 | 0x5579c0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 65 | 0x5579cc | (ram, 0x32d4a0, 8)((unique, 0x100009d8, 8), (const, 0x0, 1)) |  | (ram, 0x32d4a0, 8), (unique, 0x100009d8, 8), (const, 0x0, 1) | inferred |
| 66 | 0x5579cc | (unique, 0x100009d8, 8) = cast((register, 0x4000, 8)) | (unique, 0x100009d8, 8) | (register, 0x4000, 8) | inferred |
| 67 | 0x5579d4 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x92ebe8, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x92ebe8, 8) | inferred |
| 68 | 0x5579d8 | (register, 0x4048, 4) = copy((const, 0x6, 4)) | (register, 0x4048, 4) | (const, 0x6, 4) | inferred |
| 69 | 0x5579dc | branch((ram, 0x557a00, 1)) |  | (ram, 0x557a00, 1) | inferred |
| 70 | 0x5579e4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 71 | 0x5579f0 | (ram, 0x32d4a0, 8)((unique, 0x100009d0, 8), (const, 0x0, 1)) |  | (ram, 0x32d4a0, 8), (unique, 0x100009d0, 8), (const, 0x0, 1) | inferred |
| 72 | 0x5579f0 | (unique, 0x100009d0, 8) = cast((register, 0x4000, 8)) | (unique, 0x100009d0, 8) | (register, 0x4000, 8) | inferred |
| 73 | 0x5579f8 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x92ec60, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x92ec60, 8) | inferred |
| 74 | 0x5579fc | (register, 0x4048, 4) = copy((const, 0x7, 4)) | (register, 0x4048, 4) | (const, 0x7, 4) | inferred |
| 75 | 0x557a00 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 76 | 0x557a00 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 77 | 0x557a00 | (register, 0x40a0, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 78 | 0x557a00 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 79 | 0x557a04 | *((unique, 0x100009e0, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0x100009e0, 8), (register, 0x4048, 4) | exact |
| 80 | 0x557a04 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x18, 8) | inferred |
| 81 | 0x557a04 | (unique, 0x100009e0, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100009e0, 8) | (unique, 0xc000, 8) | inferred |
| 82 | 0x557a08 | *((unique, 0x100008f6, 8)) = (unique, 0x100009f0, 8) |  | (const, 0x1b1, 4), (unique, 0x100008f6, 8), (unique, 0x100009f0, 8) | exact |
| 83 | 0x557a08 | (unique, 0x100009e8, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100009e8, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 84 | 0x557a08 | (unique, 0x1000057e, 8) = ptrsub((unique, 0x1000033e, 8), (const, 0x0, 8)) | (unique, 0x1000057e, 8) | (unique, 0x1000033e, 8), (const, 0x0, 8) | inferred |
| 85 | 0x557a08 | (unique, 0x1000081e, 8) = ptrsub((unique, 0x1000057e, 8), (const, 0x0, 8)) | (unique, 0x1000081e, 8) | (unique, 0x1000057e, 8), (const, 0x0, 8) | inferred |
| 86 | 0x557a08 | (unique, 0x100008f6, 8) = ptrsub((unique, 0x1000081e, 8), (const, 0x0, 8)) | (unique, 0x100008f6, 8) | (unique, 0x1000081e, 8), (const, 0x0, 8) | inferred |
| 87 | 0x557a08 | (unique, 0x1000033e, 8) = cast((unique, 0x100009e8, 8)) | (unique, 0x1000033e, 8) | (unique, 0x100009e8, 8) | inferred |
| 88 | 0x557a08 | (unique, 0x100009f0, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100009f0, 8) | (unique, 0x23700, 8) | inferred |
| 89 | 0x557a0c | branch((ram, 0x557aa0, 1)) |  | (ram, 0x557aa0, 1) | inferred |
| 90 | 0x557a14 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x40, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x40, 8) | inferred |
| 91 | 0x557a40 | (ram, 0x32d110, 8)((unique, 0x100009c0, 8), (const, 0x0, 4), (const, 0x8e, 4), (const, 0x40800000, 4), (const, 0xc0800000, 4), (const, 0x1388, 4), (const, 0x19d, 4), (unique, 0x100002ee, 8), (const, 0x0, 1)) |  | (ram, 0x32d110, 8), (unique, 0x100009c0, 8), (const, 0x0, 4), (cons... | inferred |
| 92 | 0x557a40 | (unique, 0x100002ee, 8) = copy((const, 0x843c75, 8)) | (unique, 0x100002ee, 8) | (const, 0x843c75, 8) | inferred |
| 93 | 0x557a40 | (unique, 0x100009c0, 8) = cast((register, 0x4000, 8)) | (unique, 0x100009c0, 8) | (register, 0x4000, 8) | inferred |
| 94 | 0x557a48 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x92c090, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x92c090, 8) | inferred |
| 95 | 0x557a4c | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 96 | 0x557a4c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 97 | 0x557a4c | (register, 0x40a0, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 98 | 0x557a50 | *((unique, 0x100008fe, 8)) = (unique, 0x10000ac1, 8) |  | (const, 0x1b1, 4), (unique, 0x100008fe, 8), (unique, 0x10000ac1, 8) | exact |
| 99 | 0x557a50 | (unique, 0x10000ab9, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000ab9, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 100 | 0x557a50 | (unique, 0x10000586, 8) = ptrsub((unique, 0x10000346, 8), (const, 0x0, 8)) | (unique, 0x10000586, 8) | (unique, 0x10000346, 8), (const, 0x0, 8) | inferred |
| 101 | 0x557a50 | (unique, 0x10000826, 8) = ptrsub((unique, 0x10000586, 8), (const, 0x0, 8)) | (unique, 0x10000826, 8) | (unique, 0x10000586, 8), (const, 0x0, 8) | inferred |
| 102 | 0x557a50 | (unique, 0x100008fe, 8) = ptrsub((unique, 0x10000826, 8), (const, 0x0, 8)) | (unique, 0x100008fe, 8) | (unique, 0x10000826, 8), (const, 0x0, 8) | inferred |
| 103 | 0x557a50 | (unique, 0x10000346, 8) = cast((unique, 0x10000ab9, 8)) | (unique, 0x10000346, 8) | (unique, 0x10000ab9, 8) | inferred |
| 104 | 0x557a50 | (unique, 0x10000ac1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000ac1, 8) | (unique, 0x23700, 8) | inferred |
| 105 | 0x557a54 | branch((ram, 0x557aa0, 1)) |  | (ram, 0x557aa0, 1) | inferred |
| 106 | 0x557a58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000034e, 8) | exact |
| 107 | 0x557a58 | (unique, 0x1000034e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000034e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 108 | 0x557a60 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 109 | 0x557a60 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 110 | 0x557a64 | (register, 0x4000, 8) = (ram, 0x31c0a0, 8)((register, 0x4000, 8), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31c0a0, 8), (register, 0x4000, 8), (const, 0x1, 1) | inferred |
| 111 | 0x557a68 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 112 | 0x557a68 | if ((unique, 0x31400, 1)) goto (ram, 0x558090, 1) |  | (ram, 0x558090, 1), (unique, 0x31400, 1) | inferred |
| 113 | 0x557a70 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 114 | 0x557a78 | (register, 0x4010, 2) = copy((const, 0x1388, 2)) | (register, 0x4010, 2) | (const, 0x1388, 2) | inferred |
| 115 | 0x557a7c | branch((ram, 0x557a90, 1)) |  | (ram, 0x557a90, 1) | inferred |
| 116 | 0x557a84 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 117 | 0x557a8c | (register, 0x4010, 2) = copy((const, 0xffff, 2)) | (register, 0x4010, 2) | (const, 0xffff, 2) | inferred |
| 118 | 0x557a90 | (register, 0x40a0, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 119 | 0x557a90 | (register, 0x4010, 2) = phi((register, 0x4010, 2), (register, 0x4010, 2)) | (register, 0x4010, 2) | (register, 0x4010, 2), (register, 0x4010, 2) | inferred |
| 120 | 0x557a9c | (ram, 0x327410, 8)((unique, 0x100009b8, 8), (const, 0x0, 1), (register, 0x4010, 2), (const, 0xffff, 2)) |  | (ram, 0x327410, 8), (unique, 0x100009b8, 8), (const, 0x0, 1), (regi... | inferred |
| 121 | 0x557a9c | (unique, 0x100009b8, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100009b8, 8) | (register, 0x40a0, 8) | inferred |
| 122 | 0x557aa0 | *((unique, 0xc200, 8)) = (unique, 0x10000ac9, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000ac9, 8) | exact |
| 123 | 0x557aa0 | (register, 0x40a0, 8) = phi((register, 0x4000, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x4000, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (register, 0x40a0, 8), (register, 0x40a0, 8)... | inferred |
| 124 | 0x557aa0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 125 | 0x557aa0 | (unique, 0x10000ac9, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000ac9, 8) | (register, 0x40a0, 8) | inferred |
| 126 | 0x557aa8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000035e, 8) | exact |
| 127 | 0x557aa8 | (unique, 0x1000035e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000035e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 128 | 0x557aac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 129 | 0x557aac | (unique, 0x10000596, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x10000596, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 130 | 0x557aac | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000596, 8), (const, 0xd, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000596, 8), (const, 0xd, 8) | inferred |
| 131 | 0x557ab0 | (unique, 0x30c00, 1) = int_equal((unique, 0x100002c9, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100002c9, 1), (const, 0x0, 1) | inferred |
| 132 | 0x557ab0 | if ((unique, 0x30c00, 1)) goto (ram, 0x557ac0, 1) |  | (ram, 0x557ac0, 1), (unique, 0x30c00, 1) | inferred |
| 133 | 0x557ab0 | (unique, 0x100002c8, 1) = int_right((unique, 0x10000b09, 1), (const, 0x3, 4)) | (unique, 0x100002c8, 1) | (unique, 0x10000b09, 1), (const, 0x3, 4) | inferred |
| 134 | 0x557ab0 | (unique, 0x100002c9, 1) = int_and((unique, 0x100002c8, 1), (const, 0x1, 1)) | (unique, 0x100002c9, 1) | (unique, 0x100002c8, 1), (const, 0x1, 1) | inferred |
| 135 | 0x557ab0 | (unique, 0x10000b09, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000b09, 1) | (unique, 0x4a100, 1) | inferred |
| 136 | 0x557ab4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 137 | 0x557ab4 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x720, 8) | inferred |
| 138 | 0x557ab8 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 139 | 0x557abc | if ((register, 0x108, 1)) goto (ram, 0x557fd4, 1) |  | (ram, 0x557fd4, 1), (register, 0x108, 1) | inferred |
| 140 | 0x557ac4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 141 | 0x557b04 | (ram, 0x330600, 8)((register, 0x4000, 8), (unique, 0x10000b0a, 8), (const, 0x0, 1), (const, 0x42700000, 4), (const, 0xf4240, 4), (const, 0x3e8, 4), (const, 0x3f800000, 4)) |  | (ram, 0x330600, 8), (register, 0x4000, 8), (unique, 0x10000b0a, 8),... | inferred |
| 142 | 0x557b04 | (unique, 0x10000b0a, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000b0a, 8) | (register, 0x40a0, 8) | inferred |
| 143 | 0x557b08 | *((unique, 0xc200, 8)) = (unique, 0x10000b12, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000b12, 8) | exact |
| 144 | 0x557b08 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 145 | 0x557b08 | (unique, 0x10000b12, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000b12, 8) | (register, 0x4000, 8) | inferred |
| 146 | 0x557b0c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000376, 8) | exact |
| 147 | 0x557b0c | (unique, 0x10000376, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000376, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 148 | 0x557b14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 149 | 0x557b14 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 150 | 0x557b18 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 151 | 0x557b1c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x25, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x25, 4) | inferred |
| 152 | 0x557b20 | if ((register, 0x108, 1)) goto (ram, 0x558090, 1) |  | (ram, 0x558090, 1), (register, 0x108, 1) | inferred |
| 153 | 0x557b24 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 154 | 0x557b24 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 155 | 0x557b2c | *((unique, 0x10000b1a, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0x10000b1a, 8), (const, 0x4, 4) | exact |
| 156 | 0x557b2c | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 157 | 0x557b2c | (unique, 0x1000038e, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000038e, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 158 | 0x557b2c | (unique, 0x10000b1a, 8) = cast((unique, 0x1000038e, 8)) | (unique, 0x10000b1a, 8) | (unique, 0x1000038e, 8) | inferred |
| 159 | 0x557b38 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 160 | 0x557b4c | (ram, 0x325e80, 8)((unique, 0x10000af9, 8), (unique, 0x10000b01, 8), (const, 0x41200000, 4), (const, 0x40a00000, 4)) |  | (ram, 0x325e80, 8), (unique, 0x10000af9, 8), (unique, 0x10000b01, 8... | inferred |
| 161 | 0x557b4c | (unique, 0x10000af9, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000af9, 8) | (register, 0x4000, 8) | inferred |
| 162 | 0x557b4c | (unique, 0x10000b01, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000b01, 8) | (register, 0x40a0, 8) | inferred |
| 163 | 0x557b50 | branch((ram, 0x55808c, 1)) |  | (ram, 0x55808c, 1) | inferred |
| 164 | 0x557b58 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 165 | 0x557b98 | (ram, 0x330600, 8)((register, 0x4000, 8), (unique, 0x10000ae9, 8), (const, 0x0, 1), (const, 0x42700000, 4), (const, 0xf4240, 4), (const, 0x3e8, 4), (const, 0x3f800000, 4)) |  | (ram, 0x330600, 8), (register, 0x4000, 8), (unique, 0x10000ae9, 8),... | inferred |
| 166 | 0x557b98 | (unique, 0x10000ae9, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000ae9, 8) | (register, 0x40a0, 8) | inferred |
| 167 | 0x557ba0 | *((unique, 0xc200, 8)) = (unique, 0x10000af1, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000af1, 8) | exact |
| 168 | 0x557ba0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 169 | 0x557ba0 | (unique, 0x10000af1, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000af1, 8) | (register, 0x4000, 8) | inferred |
| 170 | 0x557ba4 | *((unique, 0xc000, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | exact |
| 171 | 0x557ba4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 172 | 0x557bac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003a6, 8) | exact |
| 173 | 0x557bac | (unique, 0x100003a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003a6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 174 | 0x557bb0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 175 | 0x557bb0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x548, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x548, 8) | inferred |
| 176 | 0x557bb4 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 177 | 0x557bb8 | if ((register, 0x108, 1)) goto (ram, 0x557e40, 1) |  | (ram, 0x557e40, 1), (register, 0x108, 1) | inferred |
| 178 | 0x557bbc | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 179 | 0x557bbc | (register, 0x4048, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4048, 8) | (unique, 0x4b100, 1) | inferred |
| 180 | 0x557bbc | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x8dc, 8) | inferred |
| 181 | 0x557bc0 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 182 | 0x557bc0 | (register, 0x40a8, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x40a8, 8) | (unique, 0x4b100, 1) | inferred |
| 183 | 0x557bc0 | (unique, 0xbc00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x40a0, 8), (const, 0x8dc, 8) | inferred |
| 184 | 0x557bc8 | (unique, 0x100005ce, 8) = ptrsub((register, 0x4040, 8), (const, 0x730, 8)) | (unique, 0x100005ce, 8) | (register, 0x4040, 8), (const, 0x730, 8) | inferred |
| 185 | 0x557bc8 | (unique, 0x23700, 8) = ptradd((unique, 0x100005ce, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x100005ce, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 186 | 0x557bcc | (register, 0x4000, 1) = (ram, 0x3230d0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x3230d0, 8), (unique, 0x23700, 8) | inferred |
| 187 | 0x557bd0 | if ((register, 0x4000, 1)) goto (ram, 0x557e40, 1) |  | (ram, 0x557e40, 1), (register, 0x4000, 1) | inferred |
| 188 | 0x557bd8 | (unique, 0x100003c6, 8) = ptrsub((register, 0x40a0, 8), (const, 0x730, 8)) | (unique, 0x100003c6, 8) | (register, 0x40a0, 8), (const, 0x730, 8) | inferred |
| 189 | 0x557bd8 | (unique, 0x23700, 8) = ptradd((unique, 0x100003c6, 8), (register, 0x40a8, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x100003c6, 8), (register, 0x40a8, 8), (const, 0x20, 8) | inferred |
| 190 | 0x557bdc | (register, 0x4000, 1) = (ram, 0x3230d0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x3230d0, 8), (unique, 0x23700, 8) | inferred |
| 191 | 0x557be0 | if ((unique, 0x100002d4, 1)) goto (ram, 0x557e40, 1) |  | (ram, 0x557e40, 1), (unique, 0x100002d4, 1) | inferred |
| 192 | 0x557be0 | (unique, 0x100002d4, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100002d4, 1) | (register, 0x4000, 1) | inferred |
| 193 | 0x557bec | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 194 | 0x557c0c | (ram, 0x325c20, 8)((unique, 0x10000a91, 8), (unique, 0x10000a99, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 1), (const, 0x1, 2), (const, 0x2710, 4)) |  | (ram, 0x325c20, 8), (unique, 0x10000a91, 8), (unique, 0x10000a99, 8... | inferred |
| 195 | 0x557c0c | (unique, 0x10000a91, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000a91, 8) | (register, 0x4000, 8) | inferred |
| 196 | 0x557c0c | (unique, 0x10000a99, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000a99, 8) | (register, 0x40a0, 8) | inferred |
| 197 | 0x557c10 | branch((ram, 0x55808c, 1)) |  | (ram, 0x55808c, 1) | inferred |
| 198 | 0x557c14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003d6, 8) | exact |
| 199 | 0x557c14 | (unique, 0x100003d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003d6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 200 | 0x557c18 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 201 | 0x557c18 | (unique, 0x100005e6, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x100005e6, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 202 | 0x557c18 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100005e6, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005e6, 8), (const, 0x1, 8) | inferred |
| 203 | 0x557c1c | (unique, 0x30c00, 1) = int_equal((unique, 0x100002ca, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100002ca, 1), (const, 0x0, 1) | inferred |
| 204 | 0x557c1c | if ((unique, 0x30c00, 1)) goto (ram, 0x558090, 1) |  | (ram, 0x558090, 1), (unique, 0x30c00, 1) | inferred |
| 205 | 0x557c1c | (unique, 0x100002ca, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100002ca, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 206 | 0x557c20 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 207 | 0x557c20 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x708, 8) | inferred |
| 208 | 0x557c24 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 209 | 0x557c24 | if ((unique, 0x31600, 1)) goto (ram, 0x558090, 1) |  | (ram, 0x558090, 1), (unique, 0x31600, 1) | inferred |
| 210 | 0x557c28 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 211 | 0x557c28 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x5a0, 8) | inferred |
| 212 | 0x557c2c | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 213 | 0x557c30 | if ((register, 0x108, 1)) goto (ram, 0x558090, 1) |  | (ram, 0x558090, 1), (register, 0x108, 1) | inferred |
| 214 | 0x557c34 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 215 | 0x557c34 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 216 | 0x557c3c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 217 | 0x557c40 | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x2c5, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2c5, 4) | inferred |
| 218 | 0x557c44 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 219 | 0x557c44 | if ((unique, 0x31600, 1)) goto (ram, 0x558090, 1) |  | (ram, 0x558090, 1), (unique, 0x31600, 1) | inferred |
| 220 | 0x557c48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003de, 8) | exact |
| 221 | 0x557c48 | (unique, 0x100003de, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003de, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 222 | 0x557c50 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 223 | 0x557c50 | (register, 0x4048, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4048, 8) | (unique, 0x4b100, 1) | inferred |
| 224 | 0x557c50 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x8dc, 8) | inferred |
| 225 | 0x557c58 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000906, 8) | exact |
| 226 | 0x557c58 | (unique, 0x1000062e, 8) = ptrsub((register, 0x4040, 8), (const, 0x730, 8)) | (unique, 0x1000062e, 8) | (register, 0x4040, 8), (const, 0x730, 8) | inferred |
| 227 | 0x557c58 | (unique, 0xc000, 8) = ptradd((unique, 0x1000062e, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x1000062e, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 228 | 0x557c58 | (unique, 0x10000906, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000906, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 229 | 0x557c5c | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | inferred |
| 230 | 0x557c60 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100003e6, 8) | exact |
| 231 | 0x557c60 | (unique, 0x100003e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003e6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 232 | 0x557c64 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 233 | 0x557c68 | if ((register, 0x108, 1)) goto (ram, 0x558090, 1) |  | (ram, 0x558090, 1), (register, 0x108, 1) | inferred |
| 234 | 0x557c6c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003ee, 8) | exact |
| 235 | 0x557c6c | (unique, 0x100003ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003ee, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 236 | 0x557c74 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 237 | 0x557c74 | (register, 0x4048, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4048, 8) | (unique, 0x4b100, 1) | inferred |
| 238 | 0x557c74 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x8dc, 8) | inferred |
| 239 | 0x557c7c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000090e, 8) | exact |
| 240 | 0x557c7c | (unique, 0x10000656, 8) = ptrsub((register, 0x4040, 8), (const, 0x730, 8)) | (unique, 0x10000656, 8) | (register, 0x4040, 8), (const, 0x730, 8) | inferred |
| 241 | 0x557c7c | (unique, 0xc000, 8) = ptradd((unique, 0x10000656, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000656, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 242 | 0x557c7c | (unique, 0x1000090e, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000090e, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 243 | 0x557c80 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | inferred |
| 244 | 0x557c84 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003f6, 8) | exact |
| 245 | 0x557c84 | (unique, 0x100003f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003f6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 246 | 0x557c88 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 247 | 0x557c88 | (unique, 0x100003fe, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100003fe, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 248 | 0x557c88 | (unique, 0x10000666, 8) = ptrsub((unique, 0x100003fe, 8), (const, 0x0, 8)) | (unique, 0x10000666, 8) | (unique, 0x100003fe, 8), (const, 0x0, 8) | inferred |
| 249 | 0x557c88 | (unique, 0x10000856, 8) = ptrsub((unique, 0x10000666, 8), (const, 0x0, 8)) | (unique, 0x10000856, 8) | (unique, 0x10000666, 8), (const, 0x0, 8) | inferred |
| 250 | 0x557c88 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000856, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000856, 8), (const, 0x18, 8) | inferred |
| 251 | 0x557c8c | (unique, 0x1000040e, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000040e, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 252 | 0x557c8c | (unique, 0x10000676, 8) = ptrsub((unique, 0x1000040e, 8), (const, 0x0, 8)) | (unique, 0x10000676, 8) | (unique, 0x1000040e, 8), (const, 0x0, 8) | inferred |
| 253 | 0x557c8c | (unique, 0x10000866, 8) = ptrsub((unique, 0x10000676, 8), (const, 0x0, 8)) | (unique, 0x10000866, 8) | (unique, 0x10000676, 8), (const, 0x0, 8) | inferred |
| 254 | 0x557c8c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000866, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000866, 8), (const, 0x8, 8) | inferred |
| 255 | 0x557c90 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 256 | 0x557c90 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 257 | 0x557c94 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 258 | 0x557c94 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 259 | 0x557c98 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 260 | 0x557c9c | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 261 | 0x557ca0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 262 | 0x557ca0 | (unique, 0x3b500, 8) = phi((unique, 0x10000988, 8), (unique, 0x10000990, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000988, 8), (unique, 0x10000990, 8) | inferred |
| 263 | 0x557ca0 | (unique, 0x10000988, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000988, 8) | (unique, 0x23700, 8) | inferred |
| 264 | 0x557ca0 | (unique, 0x10000990, 8) = copy((unique, 0x10000a51, 8)) | (unique, 0x10000990, 8) | (unique, 0x10000a51, 8) | inferred |
| 265 | 0x557ca0 | (unique, 0x10000a51, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000a51, 8) | (unique, 0x23700, 8) | inferred |
| 266 | 0x557ca4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 267 | 0x557ca4 | (unique, 0x1000068e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000068e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 268 | 0x557ca4 | (unique, 0x10000876, 8) = ptrsub((unique, 0x1000068e, 8), (const, 0x0, 8)) | (unique, 0x10000876, 8) | (unique, 0x1000068e, 8), (const, 0x0, 8) | inferred |
| 269 | 0x557ca4 | (unique, 0x10000926, 8) = ptrsub((unique, 0x10000876, 8), (const, 0x0, 8)) | (unique, 0x10000926, 8) | (unique, 0x10000876, 8), (const, 0x0, 8) | inferred |
| 270 | 0x557ca4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000926, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000926, 8), (const, 0x18, 8) | inferred |
| 271 | 0x557ca8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 272 | 0x557ca8 | (unique, 0xc000, 8) = ptrsub((register, 0x4058, 8), (const, 0x168, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (const, 0x168, 8) | inferred |
| 273 | 0x557cac | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 274 | 0x557cac | (unique, 0xc000, 8) = ptrsub((register, 0x4058, 8), (const, 0x16c, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (const, 0x16c, 8) | inferred |
| 275 | 0x557cb0 | (unique, 0x100006ae, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100006ae, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 276 | 0x557cb0 | (unique, 0x10000886, 8) = ptrsub((unique, 0x100006ae, 8), (const, 0x0, 8)) | (unique, 0x10000886, 8) | (unique, 0x100006ae, 8), (const, 0x0, 8) | inferred |
| 277 | 0x557cb0 | (unique, 0x10000936, 8) = ptrsub((unique, 0x10000886, 8), (const, 0x0, 8)) | (unique, 0x10000936, 8) | (unique, 0x10000886, 8), (const, 0x0, 8) | inferred |
| 278 | 0x557cb0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000936, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000936, 8), (const, 0x8, 8) | inferred |
| 279 | 0x557cb4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000896, 8) | exact |
| 280 | 0x557cb4 | (unique, 0x1000042e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000042e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 281 | 0x557cb4 | (unique, 0x100006be, 8) = ptrsub((unique, 0x1000042e, 8), (const, 0x0, 8)) | (unique, 0x100006be, 8) | (unique, 0x1000042e, 8), (const, 0x0, 8) | inferred |
| 282 | 0x557cb4 | (unique, 0x10000896, 8) = ptrsub((unique, 0x100006be, 8), (const, 0x0, 8)) | (unique, 0x10000896, 8) | (unique, 0x100006be, 8), (const, 0x0, 8) | inferred |
| 283 | 0x557cb8 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x10000a59, 8) | exact |
| 284 | 0x557cb8 | (unique, 0x10000436, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000436, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 285 | 0x557cb8 | (unique, 0x100006c6, 8) = ptrsub((unique, 0x10000436, 8), (const, 0x0, 8)) | (unique, 0x100006c6, 8) | (unique, 0x10000436, 8), (const, 0x0, 8) | inferred |
| 286 | 0x557cb8 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100006c6, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100006c6, 8), (const, 0x4, 8) | inferred |
| 287 | 0x557cb8 | (unique, 0x10000a59, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000a59, 8) | (unique, 0xcb00, 8) | inferred |
| 288 | 0x557cbc | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 289 | 0x557cc0 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 290 | 0x557cc4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 291 | 0x557cc4 | (unique, 0x3b500, 8) = phi((unique, 0x10000978, 8), (unique, 0x10000980, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000978, 8), (unique, 0x10000980, 8) | inferred |
| 292 | 0x557cc4 | (unique, 0x10000978, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000978, 8) | (unique, 0x23700, 8) | inferred |
| 293 | 0x557cc4 | (unique, 0x10000980, 8) = copy((unique, 0x10000a61, 8)) | (unique, 0x10000980, 8) | (unique, 0x10000a61, 8) | inferred |
| 294 | 0x557cc4 | (unique, 0x10000a61, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000a61, 8) | (unique, 0x23700, 8) | inferred |
| 295 | 0x557cc8 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5080, 4), (register, 0x50a0, 4)) | (unique, 0x177b00, 1) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 296 | 0x557cc8 | if ((unique, 0x177b00, 1)) goto (ram, 0x557ccc, 1) |  | (ram, 0x557ccc, 1), (unique, 0x177b00, 1) | inferred |
| 297 | 0x557cc8 | (unique, 0x10000998, 4) = copy((register, 0x5080, 4)) | (unique, 0x10000998, 4) | (register, 0x5080, 4) | inferred |
| 298 | 0x557cc8 | (unique, 0x1000099c, 4) = copy((register, 0x50a0, 4)) | (unique, 0x1000099c, 4) | (register, 0x50a0, 4) | inferred |
| 299 | 0x557ccc | (register, 0x50a0, 8) = *((const, 0x1b1, 4)) | (register, 0x50a0, 8) | (const, 0x1b1, 4), (unique, 0x10000a69, 8) | exact |
| 300 | 0x557ccc | (register, 0x5080, 4) = phi((unique, 0x10000998, 4), (unique, 0x1000099c, 4)) | (register, 0x5080, 4) | (unique, 0x10000998, 4), (unique, 0x1000099c, 4) | inferred |
| 301 | 0x557ccc | (unique, 0x100006de, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100006de, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 302 | 0x557ccc | (unique, 0x100008a6, 8) = ptrsub((unique, 0x100006de, 8), (const, 0x0, 8)) | (unique, 0x100008a6, 8) | (unique, 0x100006de, 8), (const, 0x0, 8) | inferred |
| 303 | 0x557ccc | (unique, 0xcb00, 8) = ptrsub((unique, 0x100008a6, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100008a6, 8), (const, 0x4, 8) | inferred |
| 304 | 0x557ccc | (unique, 0x10000a69, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000a69, 8) | (unique, 0xcb00, 8) | inferred |
| 305 | 0x557cd0 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1000094e, 8) | exact |
| 306 | 0x557cd0 | (unique, 0x100006ee, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100006ee, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 307 | 0x557cd0 | (unique, 0x100008b6, 8) = ptrsub((unique, 0x100006ee, 8), (const, 0x0, 8)) | (unique, 0x100008b6, 8) | (unique, 0x100006ee, 8), (const, 0x0, 8) | inferred |
| 308 | 0x557cd0 | (unique, 0x1000094e, 8) = ptrsub((unique, 0x100008b6, 8), (const, 0x0, 8)) | (unique, 0x1000094e, 8) | (unique, 0x100008b6, 8), (const, 0x0, 8) | inferred |
| 309 | 0x557cd8 | (register, 0x5020, 4) = float_add((register, 0x5080, 4), (const, 0x40a00000, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (const, 0x40a00000, 4) | inferred |
| 310 | 0x557cdc | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 311 | 0x557cdc | if ((unique, 0x177b00, 1)) goto (ram, 0x557ce0, 1) |  | (ram, 0x557ce0, 1), (unique, 0x177b00, 1) | inferred |
| 312 | 0x557cdc | (unique, 0x100009a0, 4) = copy((register, 0x5000, 4)) | (unique, 0x100009a0, 4) | (register, 0x5000, 4) | inferred |
| 313 | 0x557cdc | (unique, 0x100009a4, 4) = copy((register, 0x5020, 4)) | (unique, 0x100009a4, 4) | (register, 0x5020, 4) | inferred |
| 314 | 0x557ce0 | (register, 0x5020, 4) = float_sub((register, 0x5060, 4), (register, 0x50a0, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x50a0, 4) | inferred |
| 315 | 0x557ce0 | (register, 0x5024, 4) = float_sub((register, 0x5064, 4), (register, 0x50a4, 4)) | (register, 0x5024, 4) | (register, 0x5064, 4), (register, 0x50a4, 4) | inferred |
| 316 | 0x557ce0 | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 317 | 0x557ce0 | (register, 0x5064, 4) = subpiece((unique, 0x10000968, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x10000968, 8), (const, 0x0, 4) | inferred |
| 318 | 0x557ce0 | (register, 0x50a0, 4) = subpiece((register, 0x50a0, 8), (const, 0x0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 8), (const, 0x0, 4) | inferred |
| 319 | 0x557ce0 | (register, 0x50a4, 4) = subpiece((unique, 0x10000970, 8), (const, 0x0, 4)) | (register, 0x50a4, 4) | (unique, 0x10000970, 8), (const, 0x0, 4) | inferred |
| 320 | 0x557ce0 | (unique, 0x100002a1, 4) = phi((unique, 0x100009a0, 4), (unique, 0x100009a4, 4)) | (unique, 0x100002a1, 4) | (unique, 0x100009a0, 4), (unique, 0x100009a4, 4) | inferred |
| 321 | 0x557ce0 | (unique, 0x10000968, 8) = int_right((unique, 0x10000a71, 8), (const, 0x20, 4)) | (unique, 0x10000968, 8) | (unique, 0x10000a71, 8), (const, 0x20, 4) | inferred |
| 322 | 0x557ce0 | (unique, 0x10000970, 8) = int_right((unique, 0x10000a79, 8), (const, 0x20, 4)) | (unique, 0x10000970, 8) | (unique, 0x10000a79, 8), (const, 0x20, 4) | inferred |
| 323 | 0x557ce0 | (unique, 0x10000a71, 8) = cast((register, 0x5060, 8)) | (unique, 0x10000a71, 8) | (register, 0x5060, 8) | inferred |
| 324 | 0x557ce0 | (unique, 0x10000a79, 8) = cast((register, 0x50a0, 8)) | (unique, 0x10000a79, 8) | (register, 0x50a0, 8) | inferred |
| 325 | 0x557ce4 | (register, 0x5000, 4) = float_sub((register, 0x5040, 4), (register, 0x50c0, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x50c0, 4) | inferred |
| 326 | 0x557ce8 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 327 | 0x557ce8 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 328 | 0x557cec | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 329 | 0x557cec | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 330 | 0x557cf4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 331 | 0x557cf8 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 332 | 0x557cfc | (register, 0x100, 1) = float_lessequal((unique, 0x100002a1, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (unique, 0x100002a1, 4), (register, 0x5000, 4) | inferred |
| 333 | 0x557d00 | if ((register, 0x100, 1)) goto (ram, 0x55798c, 1) |  | (ram, 0x55798c, 1), (register, 0x100, 1) | inferred |
| 334 | 0x557d08 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x60, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x60, 8) | inferred |
| 335 | 0x557d28 | (ram, 0x3259b0, 8)((unique, 0x10000a81, 8), (unique, 0x10000a89, 8), (const, 0x0, 8), (unique, 0x100002a1, 4), (const, 0x5a, 1), (const, 0x8, 1), (const, 0x0, 1)) |  | (ram, 0x3259b0, 8), (unique, 0x10000a81, 8), (unique, 0x10000a89, 8... | inferred |
| 336 | 0x557d28 | (unique, 0x10000a81, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000a81, 8) | (register, 0x4000, 8) | inferred |
| 337 | 0x557d28 | (unique, 0x10000a89, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000a89, 8) | (register, 0x40a0, 8) | inferred |
| 338 | 0x557d2c | branch((ram, 0x55808c, 1)) |  | (ram, 0x55808c, 1) | inferred |
| 339 | 0x557d30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000044e, 8) | exact |
| 340 | 0x557d30 | (unique, 0x1000044e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000044e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 341 | 0x557d34 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 342 | 0x557d34 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x548, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x548, 8) | inferred |
| 343 | 0x557d38 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 344 | 0x557d3c | if ((register, 0x108, 1)) goto (ram, 0x557d68, 1) |  | (ram, 0x557d68, 1), (register, 0x108, 1) | inferred |
| 345 | 0x557d40 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 346 | 0x557d40 | (register, 0x4048, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4048, 8) | (unique, 0x4b100, 1) | inferred |
| 347 | 0x557d40 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x8dc, 8) | inferred |
| 348 | 0x557d44 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 349 | 0x557d44 | (register, 0x40a8, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x40a8, 8) | (unique, 0x4b100, 1) | inferred |
| 350 | 0x557d44 | (unique, 0xbc00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x40a0, 8), (const, 0x8dc, 8) | inferred |
| 351 | 0x557d4c | (unique, 0x10000716, 8) = ptrsub((register, 0x4040, 8), (const, 0x730, 8)) | (unique, 0x10000716, 8) | (register, 0x4040, 8), (const, 0x730, 8) | inferred |
| 352 | 0x557d4c | (unique, 0x23700, 8) = ptradd((unique, 0x10000716, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x10000716, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 353 | 0x557d50 | (register, 0x4000, 1) = (ram, 0x3230d0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x3230d0, 8), (unique, 0x23700, 8) | inferred |
| 354 | 0x557d54 | if ((register, 0x4000, 1)) goto (ram, 0x557d68, 1) |  | (ram, 0x557d68, 1), (register, 0x4000, 1) | inferred |
| 355 | 0x557d5c | (unique, 0x1000046e, 8) = ptrsub((register, 0x40a0, 8), (const, 0x730, 8)) | (unique, 0x1000046e, 8) | (register, 0x40a0, 8), (const, 0x730, 8) | inferred |
| 356 | 0x557d5c | (unique, 0x23700, 8) = ptradd((unique, 0x1000046e, 8), (register, 0x40a8, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x1000046e, 8), (register, 0x40a8, 8), (const, 0x20, 8) | inferred |
| 357 | 0x557d60 | (register, 0x4000, 1) = (ram, 0x3230d0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x3230d0, 8), (unique, 0x23700, 8) | inferred |
| 358 | 0x557d64 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 359 | 0x557d64 | if ((unique, 0x30c00, 1)) goto (ram, 0x557f4c, 1) |  | (ram, 0x557f4c, 1), (unique, 0x30c00, 1) | inferred |
| 360 | 0x557d6c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 361 | 0x557d74 | (register, 0x4010, 4) = copy((const, 0x2710, 4)) | (register, 0x4010, 4) | (const, 0x2710, 4) | inferred |
| 362 | 0x557d78 | branch((ram, 0x557e50, 1)) |  | (ram, 0x557e50, 1) | inferred |
| 363 | 0x557d7c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000047e, 8) | exact |
| 364 | 0x557d7c | (unique, 0x1000047e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000047e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 365 | 0x557d80 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 366 | 0x557d80 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x548, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x548, 8) | inferred |
| 367 | 0x557d84 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 368 | 0x557d88 | if ((register, 0x108, 1)) goto (ram, 0x557db4, 1) |  | (ram, 0x557db4, 1), (register, 0x108, 1) | inferred |
| 369 | 0x557d8c | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 370 | 0x557d8c | (register, 0x4048, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4048, 8) | (unique, 0x4b100, 1) | inferred |
| 371 | 0x557d8c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x8dc, 8) | inferred |
| 372 | 0x557d90 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 373 | 0x557d90 | (register, 0x40a8, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x40a8, 8) | (unique, 0x4b100, 1) | inferred |
| 374 | 0x557d90 | (unique, 0xbc00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x40a0, 8), (const, 0x8dc, 8) | inferred |
| 375 | 0x557d98 | (unique, 0x1000074e, 8) = ptrsub((register, 0x4040, 8), (const, 0x730, 8)) | (unique, 0x1000074e, 8) | (register, 0x4040, 8), (const, 0x730, 8) | inferred |
| 376 | 0x557d98 | (unique, 0x23700, 8) = ptradd((unique, 0x1000074e, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x1000074e, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 377 | 0x557d9c | (register, 0x4000, 1) = (ram, 0x3230d0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x3230d0, 8), (unique, 0x23700, 8) | inferred |
| 378 | 0x557da0 | if ((register, 0x4000, 1)) goto (ram, 0x557db4, 1) |  | (ram, 0x557db4, 1), (register, 0x4000, 1) | inferred |
| 379 | 0x557da8 | (unique, 0x1000049e, 8) = ptrsub((register, 0x40a0, 8), (const, 0x730, 8)) | (unique, 0x1000049e, 8) | (register, 0x40a0, 8), (const, 0x730, 8) | inferred |
| 380 | 0x557da8 | (unique, 0x23700, 8) = ptradd((unique, 0x1000049e, 8), (register, 0x40a8, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x1000049e, 8), (register, 0x40a8, 8), (const, 0x20, 8) | inferred |
| 381 | 0x557dac | (register, 0x4000, 1) = (ram, 0x3230d0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x3230d0, 8), (unique, 0x23700, 8) | inferred |
| 382 | 0x557db0 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 383 | 0x557db0 | if ((unique, 0x30c00, 1)) goto (ram, 0x557fbc, 1) |  | (ram, 0x557fbc, 1), (unique, 0x30c00, 1) | inferred |
| 384 | 0x557db4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100004ae, 8) | exact |
| 385 | 0x557db4 | (unique, 0x100004ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004ae, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 386 | 0x557db8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 387 | 0x557dbc | (unique, 0x1000076e, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x1000076e, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 388 | 0x557dbc | (unique, 0x10000a39, 8) = ptrsub((unique, 0x1000076e, 8), (const, 0x8, 8)) | (unique, 0x10000a39, 8) | (unique, 0x1000076e, 8), (const, 0x8, 8) | inferred |
| 389 | 0x557dbc | (unique, 0x23700, 8) = cast((unique, 0x10000a39, 8)) | (unique, 0x23700, 8) | (unique, 0x10000a39, 8) | inferred |
| 390 | 0x557dc0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000a41, 8) | exact |
| 391 | 0x557dc0 | (unique, 0x10000a41, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000a41, 8) | (unique, 0x23700, 8) | inferred |
| 392 | 0x557dc4 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 393 | 0x557dc8 | (register, 0x4050, 8) = int_or((register, 0x4050, 8), (const, 0x200000, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x200000, 8) | inferred |
| 394 | 0x557dcc | branch((ram, 0x557e38, 1)) |  | (ram, 0x557e38, 1) | inferred |
| 395 | 0x557dd4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x60, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x60, 8) | inferred |
| 396 | 0x557de0 | (ram, 0x31fd30, 8)((unique, 0x10000a30, 8), (register, 0x40a0, 8)) |  | (ram, 0x31fd30, 8), (unique, 0x10000a30, 8), (register, 0x40a0, 8) | inferred |
| 397 | 0x557de0 | (unique, 0x10000a30, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000a30, 8) | (register, 0x4000, 8) | inferred |
| 398 | 0x557de4 | branch((ram, 0x55808c, 1)) |  | (ram, 0x55808c, 1) | inferred |
| 399 | 0x557de8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100004b6, 8) | exact |
| 400 | 0x557de8 | (unique, 0x100004b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004b6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 401 | 0x557dec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 402 | 0x557dec | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x548, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x548, 8) | inferred |
| 403 | 0x557df0 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 404 | 0x557df4 | if ((register, 0x108, 1)) goto (ram, 0x557e20, 1) |  | (ram, 0x557e20, 1), (register, 0x108, 1) | inferred |
| 405 | 0x557df8 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 406 | 0x557df8 | (register, 0x4048, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4048, 8) | (unique, 0x4b100, 1) | inferred |
| 407 | 0x557df8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x8dc, 8) | inferred |
| 408 | 0x557dfc | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 409 | 0x557dfc | (register, 0x40a8, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x40a8, 8) | (unique, 0x4b100, 1) | inferred |
| 410 | 0x557dfc | (unique, 0xbc00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x40a0, 8), (const, 0x8dc, 8) | inferred |
| 411 | 0x557e04 | (unique, 0x1000079e, 8) = ptrsub((register, 0x4040, 8), (const, 0x730, 8)) | (unique, 0x1000079e, 8) | (register, 0x4040, 8), (const, 0x730, 8) | inferred |
| 412 | 0x557e04 | (unique, 0x23700, 8) = ptradd((unique, 0x1000079e, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x1000079e, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 413 | 0x557e08 | (register, 0x4000, 1) = (ram, 0x3230d0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x3230d0, 8), (unique, 0x23700, 8) | inferred |
| 414 | 0x557e0c | if ((register, 0x4000, 1)) goto (ram, 0x557e20, 1) |  | (ram, 0x557e20, 1), (register, 0x4000, 1) | inferred |
| 415 | 0x557e14 | (unique, 0x100004d6, 8) = ptrsub((register, 0x40a0, 8), (const, 0x730, 8)) | (unique, 0x100004d6, 8) | (register, 0x40a0, 8), (const, 0x730, 8) | inferred |
| 416 | 0x557e14 | (unique, 0x23700, 8) = ptradd((unique, 0x100004d6, 8), (register, 0x40a8, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x100004d6, 8), (register, 0x40a8, 8), (const, 0x20, 8) | inferred |
| 417 | 0x557e18 | (register, 0x4000, 1) = (ram, 0x3230d0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x3230d0, 8), (unique, 0x23700, 8) | inferred |
| 418 | 0x557e1c | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 419 | 0x557e1c | if ((unique, 0x30c00, 1)) goto (ram, 0x557fbc, 1) |  | (ram, 0x557fbc, 1), (unique, 0x30c00, 1) | inferred |
| 420 | 0x557e20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100004e6, 8) | exact |
| 421 | 0x557e20 | (unique, 0x100004e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004e6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 422 | 0x557e24 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 423 | 0x557e28 | (unique, 0x100007be, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x100007be, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 424 | 0x557e28 | (unique, 0x10000a20, 8) = ptrsub((unique, 0x100007be, 8), (const, 0x8, 8)) | (unique, 0x10000a20, 8) | (unique, 0x100007be, 8), (const, 0x8, 8) | inferred |
| 425 | 0x557e28 | (unique, 0x23700, 8) = cast((unique, 0x10000a20, 8)) | (unique, 0x23700, 8) | (unique, 0x10000a20, 8) | inferred |
| 426 | 0x557e2c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000a28, 8) | exact |
| 427 | 0x557e2c | (unique, 0x10000a28, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000a28, 8) | (unique, 0x23700, 8) | inferred |
| 428 | 0x557e30 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 429 | 0x557e34 | (register, 0x4050, 8) = int_or((register, 0x4050, 8), (const, 0x400000, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x400000, 8) | inferred |
| 430 | 0x557e38 | *((register, 0x4040, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4058, 8) | exact |
| 431 | 0x557e38 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 432 | 0x557e38 | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 433 | 0x557e38 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 434 | 0x557e38 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x4058, 8) | inferred |
| 435 | 0x557e3c | *((unique, 0x10000a49, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0x10000a49, 8), (register, 0x4050, 8) | exact |
| 436 | 0x557e3c | (unique, 0x10000a49, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000a49, 8) | (register, 0x4048, 8) | inferred |
| 437 | 0x557e44 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 438 | 0x557e4c | (register, 0x4010, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4010, 4) | (const, 0xffffffff, 4) | inferred |
| 439 | 0x557e50 | (register, 0x40a8, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 440 | 0x557e50 | (register, 0x4010, 4) = phi((register, 0x4010, 4), (register, 0x4010, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (register, 0x4010, 4) | inferred |
| 441 | 0x557e68 | (ram, 0x328040, 8)((unique, 0x10000ae1, 8), (register, 0x40a0, 8), (register, 0x4010, 4), (const, 0x0, 4), (const, 0x0, 4), (const, 0x0, 4), (const, 0x1, 4)) |  | (ram, 0x328040, 8), (unique, 0x10000ae1, 8), (register, 0x40a0, 8),... | inferred |
| 442 | 0x557e68 | (unique, 0x10000ae1, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000ae1, 8) | (register, 0x40a8, 8) | inferred |
| 443 | 0x557e6c | branch((ram, 0x55808c, 1)) |  | (ram, 0x55808c, 1) | inferred |
| 444 | 0x557e70 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100004ee, 8) | exact |
| 445 | 0x557e70 | (unique, 0x100004ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004ee, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 446 | 0x557e74 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 447 | 0x557e74 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x708, 8) | inferred |
| 448 | 0x557e78 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 449 | 0x557e78 | if ((unique, 0x31600, 1)) goto (ram, 0x557e40, 1) |  | (ram, 0x557e40, 1), (unique, 0x31600, 1) | inferred |
| 450 | 0x557e80 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x70, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x70, 8) | inferred |
| 451 | 0x557e88 | (ram, 0x32ed90, 8)((register, 0x4000, 8)) |  | (ram, 0x32ed90, 8), (register, 0x4000, 8) | inferred |
| 452 | 0x557e90 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 453 | 0x557eb0 | (ram, 0x328040, 8)((register, 0x4000, 8), (register, 0x40a0, 8), (const, 0xffffffff, 4), (const, 0x0, 4), (const, 0x0, 4), (const, 0x0, 4), (const, 0x1, 4)) |  | (ram, 0x328040, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (... | inferred |
| 454 | 0x557ebc | (ram, 0x319f60, 8)((register, 0x4000, 8), (unique, 0x10000a10, 8)) |  | (ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10000a10, 8) | inferred |
| 455 | 0x557ebc | (unique, 0x10000a10, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000a10, 8) | (register, 0x4000, 8) | inferred |
| 456 | 0x557ec4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 457 | 0x557ec8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100004f6, 8) | exact |
| 458 | 0x557ec8 | (unique, 0x100004f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004f6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 459 | 0x557ed8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 460 | 0x557ed8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x708, 8) | inferred |
| 461 | 0x557edc | (ram, 0x322500, 8)((unique, 0x10000a18, 8), (register, 0x4008, 8), (const, 0x0, 4), (const, 0x41200000, 4)) |  | (ram, 0x322500, 8), (unique, 0x10000a18, 8), (register, 0x4008, 8),... | inferred |
| 462 | 0x557edc | (unique, 0x10000a18, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000a18, 8) | (register, 0x4000, 8) | inferred |
| 463 | 0x557ee8 | (ram, 0x319f60, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x319f60, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 464 | 0x557eec | branch((ram, 0x55808c, 1)) |  | (ram, 0x55808c, 1) | inferred |
| 465 | 0x557ef0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100004fe, 8) | exact |
| 466 | 0x557ef0 | (unique, 0x100004fe, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004fe, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 467 | 0x557ef4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 468 | 0x557ef4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x708, 8) | inferred |
| 469 | 0x557ef8 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 470 | 0x557ef8 | if ((unique, 0x31600, 1)) goto (ram, 0x558090, 1) |  | (ram, 0x558090, 1), (unique, 0x31600, 1) | inferred |
| 471 | 0x557efc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 472 | 0x557efc | (unique, 0x100007e6, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x100007e6, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 473 | 0x557efc | (unique, 0xbc00, 8) = ptrsub((unique, 0x100007e6, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100007e6, 8), (const, 0x1, 8) | inferred |
| 474 | 0x557f00 | (unique, 0x30c00, 1) = int_equal((unique, 0x100002cb, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100002cb, 1), (const, 0x0, 1) | inferred |
| 475 | 0x557f00 | if ((unique, 0x30c00, 1)) goto (ram, 0x558090, 1) |  | (ram, 0x558090, 1), (unique, 0x30c00, 1) | inferred |
| 476 | 0x557f00 | (unique, 0x100002cb, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100002cb, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 477 | 0x557f08 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 478 | 0x557f0c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000506, 8) | exact |
| 479 | 0x557f0c | (unique, 0x10000506, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000506, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 480 | 0x557f1c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 481 | 0x557f1c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x708, 8) | inferred |
| 482 | 0x557f28 | (ram, 0x32f480, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 4), (const, 0x0, 4), (const, 0x0, 1), (const, 0x1, 1)) |  | (ram, 0x32f480, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 483 | 0x557f2c | branch((ram, 0x557aa0, 1)) |  | (ram, 0x557aa0, 1) | inferred |
| 484 | 0x557f34 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 485 | 0x557f44 | (ram, 0x31ada0, 8)((unique, 0x10000a08, 8), (register, 0x40a0, 8), (const, 0x1, 1)) |  | (ram, 0x31ada0, 8), (unique, 0x10000a08, 8), (register, 0x40a0, 8),... | inferred |
| 486 | 0x557f44 | (unique, 0x10000a08, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000a08, 8) | (register, 0x4000, 8) | inferred |
| 487 | 0x557f48 | branch((ram, 0x55808c, 1)) |  | (ram, 0x55808c, 1) | inferred |
| 488 | 0x557f4c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x1000050e, 8) | exact |
| 489 | 0x557f4c | (unique, 0x1000050e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000050e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 490 | 0x557f50 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 491 | 0x557f54 | (unique, 0x1000051e, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x1000051e, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 492 | 0x557f54 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000051e, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000051e, 8), (const, 0x8, 8) | inferred |
| 493 | 0x557f58 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000aa1, 8) | exact |
| 494 | 0x557f58 | (unique, 0x10000aa1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000aa1, 8) | (unique, 0x23700, 8) | inferred |
| 495 | 0x557f5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000aa9, 8) | exact |
| 496 | 0x557f5c | (unique, 0x10000aa9, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000aa9, 8) | (unique, 0x23700, 8) | inferred |
| 497 | 0x557f60 | (unique, 0x30500, 8) = int_right((register, 0x4048, 8), (const, 0x2b, 4)) | (unique, 0x30500, 8) | (register, 0x4048, 8), (const, 0x2b, 4) | inferred |
| 498 | 0x557f60 | (unique, 0x30600, 8) = int_and((unique, 0x30500, 8), (const, 0x1, 8)) | (unique, 0x30600, 8) | (unique, 0x30500, 8), (const, 0x1, 8) | inferred |
| 499 | 0x557f60 | (unique, 0x30800, 1) = int_notequal((unique, 0x30600, 8), (const, 0x0, 8)) | (unique, 0x30800, 1) | (unique, 0x30600, 8), (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 102 | **Edges:** 149

```mermaid
flowchart TD
    BB0["Block 0\n0x55781c\n0x55783c"]
    BB1["Block 1\n0x558090\n0x5580a0"]
    BB2["Block 2\n0x557840\n0x557848"]
    BB3["Block 3\n0x5578b8\n0x55792c"]
    BB4["Block 4\n0x5578c4\n0x5578e0"]
    BB5["Block 5\n0x557994\n0x557998"]
    BB6["Block 6\n0x55799c\n0x5580a0"]
    BB7["Block 7\n0x558090\n0x5580a0"]
    BB8["Block 8\n0x557a80\n0x557a8c"]
    BB9["Block 9\n0x557a58\n0x557a68"]
    BB10["Block 10\n0x558090\n0x5580a0"]
    BB11["Block 11\n0x557a6c\n0x557a7c"]
    BB12["Block 12\n0x557a90\n0x557a9c"]
    BB13["Block 13\n0x558090\n0x5580a0"]
    BB14["Block 14\n0x557a10\n0x557a48"]
    BB15["Block 15\n0x5578e4\n0x557918"]
    BB16["Block 16\n0x5579e0\n0x5579fc"]
    BB17["Block 17\n0x5579bc\n0x5579dc"]
    BB18["Block 18\n0x557a00\n0x557a0c"]
    BB19["Block 19\n0x5579a4\n0x5579b8"]
    BB20["Block 20\n0x558090\n0x5580a0"]
    BB21["Block 21\n0x557930\n0x55793c"]
    BB22["Block 22\n0x558090\n0x5580a0"]
    BB23["Block 23\n0x557940\n0x557954"]
    BB24["Block 24\n0x558090\n0x5580a0"]
    BB25["Block 25\n0x557958\n0x55796c"]
    BB26["Block 26\n0x55784c\n0x557868"]
    BB27["Block 27\n0x557970\n0x557974"]
    BB28["Block 28\n0x557ef0\n0x557ef8"]
    BB29["Block 29\n0x558090\n0x5580a0"]
    BB30["Block 30\n0x557efc\n0x557f00"]
    BB31["Block 31\n0x558090\n0x5580a0"]
    BB32["Block 32\n0x557f04\n0x557f2c"]
    BB33["Block 33\n0x557978\n0x55797c"]
    BB34["Block 34\n0x558090\n0x5580a0"]
    BB35["Block 35\n0x557980\n0x557988"]
    BB36["Block 36\n0x557f30\n0x557f48"]
    BB37["Block 37\n0x557e70\n0x557e78"]
    BB38["Block 38\n0x557e7c\n0x557eec"]
    BB39["Block 39\n0x557de8\n0x557df4"]
    BB40["Block 40\n0x557df8\n0x557e0c"]
    BB41["Block 41\n0x557e10\n0x557e1c"]
    BB42["Block 42\n0x557e20\n0x557e34"]
    BB43["Block 43\n0x557dd0\n0x557de4"]
    BB44["Block 44\n0x557d7c\n0x557d88"]
    BB45["Block 45\n0x557d8c\n0x557da0"]
    BB46["Block 46\n0x557da4\n0x557db0"]
    BB47["Block 47\n0x557fbc\n0x557fc4"]
    BB48["Block 48\n0x557fc8\n0x557fd0"]
    BB49["Block 49\n0x557db4\n0x557dcc"]
    BB50["Block 50\n0x557e38\n0x557e3c"]
    BB51["Block 51\n0x557d30\n0x557d3c"]
    BB52["Block 52\n0x557d40\n0x557d54"]
    BB53["Block 53\n0x557d58\n0x557d64"]
    BB54["Block 54\n0x557d68\n0x557d78"]
    BB55["Block 55\n0x557c14\n0x557c1c"]
    BB56["Block 56\n0x558090\n0x5580a0"]
    BB57["Block 57\n0x557c20\n0x557c24"]
    BB58["Block 58\n0x558090\n0x5580a0"]
    BB59["Block 59\n0x557c28\n0x557c30"]
    BB60["Block 60\n0x558090\n0x5580a0"]
    BB61["Block 61\n0x557c34\n0x557c44"]
    BB62["Block 62\n0x558090\n0x5580a0"]
    BB63["Block 63\n0x557c48\n0x557c68"]
    BB64["Block 64\n0x558090\n0x5580a0"]
    BB65["Block 65\n0x557c6c\n0x557ca0"]
    BB66["Block 66\n0x557ca0\n0x557ca0"]
    BB67["Block 67\n0x557ca0\n0x557cc4"]
    BB68["Block 68\n0x557cc4\n0x557cc4"]
    BB69["Block 69\n0x557cc4\n0x557cc8"]
    BB70["Block 70\n0x557cc8\n0x557cc8"]
    BB71["Block 71\n0x557ccc\n0x557cdc"]
    BB72["Block 72\n0x557cdc\n0x557cdc"]
    BB73["Block 73\n0x557ce0\n0x557d00"]
    BB74["Block 74\n0x55798c\n0x557990"]
    BB75["Block 75\n0x557d04\n0x557d2c"]
    BB76["Block 76\n0x557be8\n0x557c10"]
    BB77["Block 77\n0x557bac\n0x557bb8"]
    BB78["Block 78\n0x557bbc\n0x557bd0"]
    BB79["Block 79\n0x557bd4\n0x557be0"]
    BB80["Block 80\n0x557f4c\n0x557f60"]
    BB81["Block 81\n0x557f64\n0x557f6c"]
    BB82["Block 82\n0x557f70\n0x557f70"]
    BB83["Block 83\n0x557f74\n0x557f78"]
    BB84["Block 84\n0x557f7c\n0x557f80"]
    BB85["Block 85\n0x557f84\n0x557fb8"]
    BB86["Block 86\n0x557a4c\n0x557a54"]
    BB87["Block 87\n0x557aa0\n0x5580a0"]
    BB88["Block 88\n0x558044\n0x558088"]
    BB89["Block 89\n0x557e40\n0x557e4c"]
    BB90["Block 90\n0x557e50\n0x557e6c"]
    BB91["Block 91\n0x557b54\n0x5580a0"]
    BB92["Block 92\n0x557b34\n0x557b50"]
    BB93["Block 93\n0x557aa8\n0x557ab0"]
    BB94["Block 94\n0x557ab4\n0x557abc"]
    BB95["Block 95\n0x557ac0\n0x557b20"]
    BB96["Block 96\n0x557b24\n0x5580a0"]
    BB97["Block 97\n0x558090\n0x5580a0"]
    BB98["Block 98\n0x557fd4\n0x558040"]
    BB99["Block 99\n0x55786c\n0x5578b4"]
    BB100["Block 100\n0x55808c\n0x55808c"]
    BB101["Block 101\n0x558090\n0x5580a0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB101
    BB2 -->|"branch false"| BB26
    BB2 -->|"branch true"| BB3
    BB3 -->|"switch case"| BB21
    BB3 -->|"switch case"| BB101
    BB3 -->|"switch case"| BB19
    BB3 -->|"switch case"| BB17
    BB3 -->|"switch case"| BB16
    BB3 -->|"switch case"| BB4
    BB4 -->|"switch case"| BB15
    BB4 -->|"switch case"| BB14
    BB4 -->|"switch case"| BB101
    BB4 -->|"switch case"| BB9
    BB4 -->|"switch case"| BB8
    BB4 -->|"switch case"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB101
    BB8 -->|"fallthrough"| BB12
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB101
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB87
    BB14 -->|"fallthrough"| BB86
    BB15 -->|"fallthrough"| BB86
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB87
    BB19 -->|"fallthrough"| BB87
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB101
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB101
    BB25 -->|"fallthrough"| BB100
    BB26 -->|"switch case"| BB99
    BB26 -->|"switch case"| BB101
    BB26 -->|"switch case"| BB93
    BB26 -->|"switch case"| BB98
    BB26 -->|"switch case"| BB92
    BB26 -->|"switch case"| BB91
    BB26 -->|"switch case"| BB77
    BB26 -->|"switch case"| BB76
    BB26 -->|"switch case"| BB55
    BB26 -->|"switch case"| BB51
    BB26 -->|"switch case"| BB44
    BB26 -->|"switch case"| BB43
    BB26 -->|"switch case"| BB39
    BB26 -->|"switch case"| BB37
    BB26 -->|"switch case"| BB27
    BB27 -->|"branch false"| BB33
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB101
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB101
    BB32 -->|"fallthrough"| BB87
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB101
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB74
    BB36 -->|"fallthrough"| BB100
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB89
    BB38 -->|"fallthrough"| BB100
    BB39 -->|"branch false"| BB42
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB47
    BB42 -->|"fallthrough"| BB50
    BB43 -->|"fallthrough"| BB100
    BB44 -->|"branch false"| BB49
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB49
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB49
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB88
    BB48 -->|"branch false"| BB98
    BB48 -->|"branch true"| BB88
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"fallthrough"| BB89
    BB51 -->|"branch false"| BB54
    BB51 -->|"branch true"| BB52
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB53
    BB53 -->|"branch false"| BB54
    BB53 -->|"branch true"| BB80
    BB54 -->|"fallthrough"| BB90
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB101
    BB57 -->|"branch false"| BB59
    BB57 -->|"branch true"| BB101
    BB59 -->|"branch false"| BB61
    BB59 -->|"branch true"| BB101
    BB61 -->|"branch false"| BB63
    BB61 -->|"branch true"| BB101
    BB63 -->|"branch false"| BB65
    BB63 -->|"branch true"| BB101
    BB65 -->|"branch false"| BB67
    BB65 -->|"branch true"| BB67
    BB66 -->|"fallthrough"| BB67
    BB67 -->|"branch false"| BB69
    BB67 -->|"branch true"| BB69
    BB68 -->|"fallthrough"| BB69
    BB69 -->|"branch false"| BB71
    BB69 -->|"branch true"| BB70
    BB70 -->|"fallthrough"| BB71
    BB71 -->|"branch false"| BB73
    BB71 -->|"branch true"| BB72
    BB72 -->|"fallthrough"| BB73
    BB73 -->|"branch false"| BB75
    BB73 -->|"branch true"| BB74
    BB74 -->|"fallthrough"| BB100
    BB75 -->|"fallthrough"| BB100
    BB76 -->|"fallthrough"| BB100
    BB77 -->|"branch false"| BB89
    BB77 -->|"branch true"| BB78
    BB78 -->|"branch false"| BB89
    BB78 -->|"branch true"| BB79
    BB79 -->|"branch false"| BB89
    BB79 -->|"branch true"| BB80
    BB80 -->|"branch false"| BB82
    BB80 -->|"branch true"| BB81
    BB81 -->|"branch false"| BB82
    BB81 -->|"branch true"| BB98
    BB82 -->|"branch false"| BB88
    BB82 -->|"branch true"| BB83
    BB83 -->|"branch false"| BB88
    BB83 -->|"branch true"| BB84
    BB84 -->|"branch false"| BB88
    BB84 -->|"branch true"| BB85
    BB85 -->|"fallthrough"| BB86
    BB86 -->|"fallthrough"| BB87
    BB88 -->|"fallthrough"| BB100
    BB89 -->|"fallthrough"| BB90
    BB90 -->|"fallthrough"| BB100
    BB92 -->|"fallthrough"| BB100
    BB93 -->|"branch false"| BB94
    BB93 -->|"branch true"| BB95
    BB94 -->|"branch false"| BB98
    BB94 -->|"branch true"| BB95
    BB95 -->|"branch false"| BB96
    BB95 -->|"branch true"| BB101
    BB98 -->|"fallthrough"| BB100
    BB99 -->|"fallthrough"| BB100
    BB100 -->|"fallthrough"| BB101
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55781c | 0x55783c | 0 | 2 |
| 1 | 0x558090 | 0x5580a0 | 1 | 0 |
| 2 | 0x557840 | 0x557848 | 1 | 2 |
| 3 | 0x5578b8 | 0x55792c | 1 | 6 |
| 4 | 0x5578c4 | 0x5578e0 | 1 | 6 |
| 5 | 0x557994 | 0x557998 | 1 | 2 |
| 6 | 0x55799c | 0x5580a0 | 1 | 0 |
| 7 | 0x558090 | 0x5580a0 | 1 | 0 |
| 8 | 0x557a80 | 0x557a8c | 1 | 1 |
| 9 | 0x557a58 | 0x557a68 | 1 | 2 |
| 10 | 0x558090 | 0x5580a0 | 1 | 0 |
| 11 | 0x557a6c | 0x557a7c | 1 | 1 |
| 12 | 0x557a90 | 0x557a9c | 2 | 1 |
| 13 | 0x558090 | 0x5580a0 | 1 | 0 |
| 14 | 0x557a10 | 0x557a48 | 1 | 1 |
| 15 | 0x5578e4 | 0x557918 | 1 | 1 |
| 16 | 0x5579e0 | 0x5579fc | 1 | 1 |
| 17 | 0x5579bc | 0x5579dc | 1 | 1 |
| 18 | 0x557a00 | 0x557a0c | 2 | 1 |
| 19 | 0x5579a4 | 0x5579b8 | 1 | 1 |
| 20 | 0x558090 | 0x5580a0 | 1 | 0 |
| 21 | 0x557930 | 0x55793c | 1 | 2 |
| 22 | 0x558090 | 0x5580a0 | 1 | 0 |
| 23 | 0x557940 | 0x557954 | 1 | 2 |
| 24 | 0x558090 | 0x5580a0 | 1 | 0 |
| 25 | 0x557958 | 0x55796c | 1 | 1 |
| 26 | 0x55784c | 0x557868 | 1 | 15 |
| 27 | 0x557970 | 0x557974 | 1 | 2 |
| 28 | 0x557ef0 | 0x557ef8 | 1 | 2 |
| 29 | 0x558090 | 0x5580a0 | 1 | 0 |
| 30 | 0x557efc | 0x557f00 | 1 | 2 |
| 31 | 0x558090 | 0x5580a0 | 1 | 0 |
| 32 | 0x557f04 | 0x557f2c | 1 | 1 |
| 33 | 0x557978 | 0x55797c | 1 | 2 |
| 34 | 0x558090 | 0x5580a0 | 1 | 0 |
| 35 | 0x557980 | 0x557988 | 1 | 2 |
| 36 | 0x557f30 | 0x557f48 | 1 | 1 |
| 37 | 0x557e70 | 0x557e78 | 1 | 2 |
| 38 | 0x557e7c | 0x557eec | 1 | 1 |
| 39 | 0x557de8 | 0x557df4 | 1 | 2 |
| 40 | 0x557df8 | 0x557e0c | 1 | 2 |
| 41 | 0x557e10 | 0x557e1c | 1 | 2 |
| 42 | 0x557e20 | 0x557e34 | 3 | 1 |
| 43 | 0x557dd0 | 0x557de4 | 1 | 1 |
| 44 | 0x557d7c | 0x557d88 | 1 | 2 |
| 45 | 0x557d8c | 0x557da0 | 1 | 2 |
| 46 | 0x557da4 | 0x557db0 | 1 | 2 |
| 47 | 0x557fbc | 0x557fc4 | 2 | 2 |
| 48 | 0x557fc8 | 0x557fd0 | 1 | 2 |
| 49 | 0x557db4 | 0x557dcc | 3 | 1 |
| 50 | 0x557e38 | 0x557e3c | 2 | 1 |
| 51 | 0x557d30 | 0x557d3c | 1 | 2 |
| 52 | 0x557d40 | 0x557d54 | 1 | 2 |
| 53 | 0x557d58 | 0x557d64 | 1 | 2 |
| 54 | 0x557d68 | 0x557d78 | 3 | 1 |
| 55 | 0x557c14 | 0x557c1c | 1 | 2 |
| 56 | 0x558090 | 0x5580a0 | 1 | 0 |
| 57 | 0x557c20 | 0x557c24 | 1 | 2 |
| 58 | 0x558090 | 0x5580a0 | 1 | 0 |
| 59 | 0x557c28 | 0x557c30 | 1 | 2 |
| 60 | 0x558090 | 0x5580a0 | 1 | 0 |
| 61 | 0x557c34 | 0x557c44 | 1 | 2 |
| 62 | 0x558090 | 0x5580a0 | 1 | 0 |
| 63 | 0x557c48 | 0x557c68 | 1 | 2 |
| 64 | 0x558090 | 0x5580a0 | 1 | 0 |
| 65 | 0x557c6c | 0x557ca0 | 1 | 2 |
| 66 | 0x557ca0 | 0x557ca0 | 1 | 1 |
| 67 | 0x557ca0 | 0x557cc4 | 2 | 2 |
| 68 | 0x557cc4 | 0x557cc4 | 1 | 1 |
| 69 | 0x557cc4 | 0x557cc8 | 2 | 2 |
| 70 | 0x557cc8 | 0x557cc8 | 1 | 1 |
| 71 | 0x557ccc | 0x557cdc | 2 | 2 |
| 72 | 0x557cdc | 0x557cdc | 1 | 1 |
| 73 | 0x557ce0 | 0x557d00 | 2 | 2 |
| 74 | 0x55798c | 0x557990 | 2 | 1 |
| 75 | 0x557d04 | 0x557d2c | 1 | 1 |
| 76 | 0x557be8 | 0x557c10 | 1 | 1 |
| 77 | 0x557bac | 0x557bb8 | 1 | 2 |
| 78 | 0x557bbc | 0x557bd0 | 1 | 2 |
| 79 | 0x557bd4 | 0x557be0 | 1 | 2 |
| 80 | 0x557f4c | 0x557f60 | 2 | 2 |
| 81 | 0x557f64 | 0x557f6c | 1 | 2 |
| 82 | 0x557f70 | 0x557f70 | 2 | 2 |
| 83 | 0x557f74 | 0x557f78 | 1 | 2 |
| 84 | 0x557f7c | 0x557f80 | 1 | 2 |
| 85 | 0x557f84 | 0x557fb8 | 1 | 1 |
| 86 | 0x557a4c | 0x557a54 | 3 | 1 |
| 87 | 0x557aa0 | 0x5580a0 | 5 | 0 |
| 88 | 0x558044 | 0x558088 | 5 | 1 |
| 89 | 0x557e40 | 0x557e4c | 5 | 1 |
| 90 | 0x557e50 | 0x557e6c | 2 | 1 |
| 91 | 0x557b54 | 0x5580a0 | 1 | 0 |
| 92 | 0x557b34 | 0x557b50 | 1 | 1 |
| 93 | 0x557aa8 | 0x557ab0 | 1 | 2 |
| 94 | 0x557ab4 | 0x557abc | 1 | 2 |
| 95 | 0x557ac0 | 0x557b20 | 2 | 2 |
| 96 | 0x557b24 | 0x5580a0 | 1 | 0 |
| 97 | 0x558090 | 0x5580a0 | 1 | 0 |
| 98 | 0x557fd4 | 0x558040 | 4 | 1 |
| 99 | 0x55786c | 0x5578b4 | 1 | 1 |
| 100 | 0x55808c | 0x55808c | 12 | 1 |
| 101 | 0x558090 | 0x5580a0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 85 | **Edges:** 148

```mermaid
flowchart TD
    BB0["Block 0\n0x55781c\n0x55783f"]
    BB1["Block 1\n0x557840\n0x55784b"]
    BB2["Block 2\n0x55784c\n0x557857"]
    BB3["Block 3\n0x557858\n0x557867"]
    BB4["Block 4\n0x557868\n0x55786b"]
    BB5["Block 5\n0x55786c\n0x5578b7"]
    BB6["Block 6\n0x5578b8\n0x5578c3"]
    BB7["Block 7\n0x5578c4\n0x5578cf"]
    BB8["Block 8\n0x5578d0\n0x5578df"]
    BB9["Block 9\n0x5578e0\n0x5578e3"]
    BB10["Block 10\n0x5578e4\n0x55791b"]
    BB11["Block 11\n0x55791c\n0x55792b"]
    BB12["Block 12\n0x55792c\n0x55792f"]
    BB13["Block 13\n0x557930\n0x55793f"]
    BB14["Block 14\n0x557940\n0x557957"]
    BB15["Block 15\n0x557958\n0x55796f"]
    BB16["Block 16\n0x557970\n0x557977"]
    BB17["Block 17\n0x557978\n0x55797f"]
    BB18["Block 18\n0x557980\n0x55798b"]
    BB19["Block 19\n0x55798c\n0x557993"]
    BB20["Block 20\n0x557994\n0x55799b"]
    BB21["Block 21\n0x55799c\n0x5579a3"]
    BB22["Block 22\n0x5579a4\n0x5579bb"]
    BB23["Block 23\n0x5579bc\n0x5579df"]
    BB24["Block 24\n0x5579e0\n0x5579ff"]
    BB25["Block 25\n0x557a00\n0x557a0f"]
    BB26["Block 26\n0x557a10\n0x557a4b"]
    BB27["Block 27\n0x557a4c\n0x557a57"]
    BB28["Block 28\n0x557a58\n0x557a6b"]
    BB29["Block 29\n0x557a6c\n0x557a7f"]
    BB30["Block 30\n0x557a80\n0x557a8f"]
    BB31["Block 31\n0x557a90\n0x557a9f"]
    BB32["Block 32\n0x557aa0\n0x557aa7"]
    BB33["Block 33\n0x557aa8\n0x557ab3"]
    BB34["Block 34\n0x557ab4\n0x557abf"]
    BB35["Block 35\n0x557ac0\n0x557b23"]
    BB36["Block 36\n0x557b24\n0x557b33"]
    BB37["Block 37\n0x557b34\n0x557b53"]
    BB38["Block 38\n0x557b54\n0x557bab"]
    BB39["Block 39\n0x557bac\n0x557bbb"]
    BB40["Block 40\n0x557bbc\n0x557bd3"]
    BB41["Block 41\n0x557bd4\n0x557be3"]
    BB42["Block 42\n0x557be4\n0x557be7"]
    BB43["Block 43\n0x557be8\n0x557c13"]
    BB44["Block 44\n0x557c14\n0x557c1f"]
    BB45["Block 45\n0x557c20\n0x557c27"]
    BB46["Block 46\n0x557c28\n0x557c33"]
    BB47["Block 47\n0x557c34\n0x557c47"]
    BB48["Block 48\n0x557c48\n0x557c6b"]
    BB49["Block 49\n0x557c6c\n0x557d03"]
    BB50["Block 50\n0x557d04\n0x557d2f"]
    BB51["Block 51\n0x557d30\n0x557d3f"]
    BB52["Block 52\n0x557d40\n0x557d57"]
    BB53["Block 53\n0x557d58\n0x557d67"]
    BB54["Block 54\n0x557d68\n0x557d7b"]
    BB55["Block 55\n0x557d7c\n0x557d8b"]
    BB56["Block 56\n0x557d8c\n0x557da3"]
    BB57["Block 57\n0x557da4\n0x557db3"]
    BB58["Block 58\n0x557db4\n0x557dcf"]
    BB59["Block 59\n0x557dd0\n0x557de7"]
    BB60["Block 60\n0x557de8\n0x557df7"]
    BB61["Block 61\n0x557df8\n0x557e0f"]
    BB62["Block 62\n0x557e10\n0x557e1f"]
    BB63["Block 63\n0x557e20\n0x557e37"]
    BB64["Block 64\n0x557e38\n0x557e3f"]
    BB65["Block 65\n0x557e40\n0x557e4f"]
    BB66["Block 66\n0x557e50\n0x557e6f"]
    BB67["Block 67\n0x557e70\n0x557e7b"]
    BB68["Block 68\n0x557e7c\n0x557eef"]
    BB69["Block 69\n0x557ef0\n0x557efb"]
    BB70["Block 70\n0x557efc\n0x557f03"]
    BB71["Block 71\n0x557f04\n0x557f2f"]
    BB72["Block 72\n0x557f30\n0x557f4b"]
    BB73["Block 73\n0x557f4c\n0x557f63"]
    BB74["Block 74\n0x557f64\n0x557f6f"]
    BB75["Block 75\n0x557f70\n0x557f73"]
    BB76["Block 76\n0x557f74\n0x557f7b"]
    BB77["Block 77\n0x557f7c\n0x557f83"]
    BB78["Block 78\n0x557f84\n0x557fbb"]
    BB79["Block 79\n0x557fbc\n0x557fc7"]
    BB80["Block 80\n0x557fc8\n0x557fd3"]
    BB81["Block 81\n0x557fd4\n0x558043"]
    BB82["Block 82\n0x558044\n0x55808b"]
    BB83["Block 83\n0x55808c\n0x55808f"]
    BB84["Block 84\n0x558090\n0x5580a3"]
    BB0 -->|"CONDITIONAL JUMP"| BB84
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB16
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"COMPUTED JUMP"| BB5
    BB4 -->|"COMPUTED JUMP"| BB84
    BB4 -->|"COMPUTED JUMP"| BB33
    BB4 -->|"COMPUTED JUMP"| BB81
    BB4 -->|"COMPUTED JUMP"| BB37
    BB4 -->|"COMPUTED JUMP"| BB38
    BB4 -->|"COMPUTED JUMP"| BB39
    BB4 -->|"COMPUTED JUMP"| BB43
    BB4 -->|"COMPUTED JUMP"| BB44
    BB4 -->|"COMPUTED JUMP"| BB51
    BB4 -->|"COMPUTED JUMP"| BB55
    BB4 -->|"COMPUTED JUMP"| BB59
    BB4 -->|"COMPUTED JUMP"| BB60
    BB4 -->|"COMPUTED JUMP"| BB67
    BB5 -->|"UNCONDITIONAL JUMP"| BB83
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB20
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"COMPUTED JUMP"| BB10
    BB9 -->|"COMPUTED JUMP"| BB26
    BB9 -->|"COMPUTED JUMP"| BB84
    BB9 -->|"COMPUTED JUMP"| BB28
    BB9 -->|"COMPUTED JUMP"| BB30
    BB10 -->|"UNCONDITIONAL JUMP"| BB27
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"COMPUTED JUMP"| BB13
    BB12 -->|"COMPUTED JUMP"| BB84
    BB12 -->|"COMPUTED JUMP"| BB22
    BB12 -->|"COMPUTED JUMP"| BB23
    BB12 -->|"COMPUTED JUMP"| BB24
    BB13 -->|"CONDITIONAL JUMP"| BB84
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB84
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB83
    BB16 -->|"CONDITIONAL JUMP"| BB69
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB84
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB72
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB83
    BB20 -->|"CONDITIONAL JUMP"| BB84
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB84
    BB22 -->|"UNCONDITIONAL JUMP"| BB32
    BB23 -->|"UNCONDITIONAL JUMP"| BB25
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB32
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB32
    BB28 -->|"CONDITIONAL JUMP"| BB84
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB31
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB84
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB81
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB84
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB84
    BB37 -->|"UNCONDITIONAL JUMP"| BB83
    BB38 -->|"UNCONDITIONAL JUMP"| BB84
    BB39 -->|"CONDITIONAL JUMP"| BB65
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB65
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB65
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"UNCONDITIONAL JUMP"| BB73
    BB43 -->|"UNCONDITIONAL JUMP"| BB83
    BB44 -->|"CONDITIONAL JUMP"| BB84
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB84
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB84
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB84
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB84
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB19
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"UNCONDITIONAL JUMP"| BB83
    BB51 -->|"CONDITIONAL JUMP"| BB54
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB54
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB73
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"UNCONDITIONAL JUMP"| BB66
    BB55 -->|"CONDITIONAL JUMP"| BB58
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB58
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB79
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"UNCONDITIONAL JUMP"| BB64
    BB59 -->|"UNCONDITIONAL JUMP"| BB83
    BB60 -->|"CONDITIONAL JUMP"| BB63
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB63
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB79
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"UNCONDITIONAL JUMP"| BB83
    BB67 -->|"CONDITIONAL JUMP"| BB65
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"UNCONDITIONAL JUMP"| BB83
    BB69 -->|"CONDITIONAL JUMP"| BB84
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB84
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"UNCONDITIONAL JUMP"| BB32
    BB72 -->|"UNCONDITIONAL JUMP"| BB83
    BB73 -->|"CONDITIONAL JUMP"| BB75
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"CONDITIONAL JUMP"| BB81
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"CONDITIONAL JUMP"| BB82
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"CONDITIONAL JUMP"| BB82
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"CONDITIONAL JUMP"| BB82
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"UNCONDITIONAL JUMP"| BB27
    BB79 -->|"CONDITIONAL JUMP"| BB82
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"CONDITIONAL JUMP"| BB82
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"UNCONDITIONAL JUMP"| BB83
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"FALL THROUGH"| BB84
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55781c | 0x55783f | 9 |
| 1 | 0x557840 | 0x55784b | 3 |
| 2 | 0x55784c | 0x557857 | 3 |
| 3 | 0x557858 | 0x557867 | 4 |
| 4 | 0x557868 | 0x55786b | 1 |
| 5 | 0x55786c | 0x5578b7 | 19 |
| 6 | 0x5578b8 | 0x5578c3 | 3 |
| 7 | 0x5578c4 | 0x5578cf | 3 |
| 8 | 0x5578d0 | 0x5578df | 4 |
| 9 | 0x5578e0 | 0x5578e3 | 1 |
| 10 | 0x5578e4 | 0x55791b | 14 |
| 11 | 0x55791c | 0x55792b | 4 |
| 12 | 0x55792c | 0x55792f | 1 |
| 13 | 0x557930 | 0x55793f | 4 |
| 14 | 0x557940 | 0x557957 | 6 |
| 15 | 0x557958 | 0x55796f | 6 |
| 16 | 0x557970 | 0x557977 | 2 |
| 17 | 0x557978 | 0x55797f | 2 |
| 18 | 0x557980 | 0x55798b | 3 |
| 19 | 0x55798c | 0x557993 | 2 |
| 20 | 0x557994 | 0x55799b | 2 |
| 21 | 0x55799c | 0x5579a3 | 2 |
| 22 | 0x5579a4 | 0x5579bb | 6 |
| 23 | 0x5579bc | 0x5579df | 9 |
| 24 | 0x5579e0 | 0x5579ff | 8 |
| 25 | 0x557a00 | 0x557a0f | 4 |
| 26 | 0x557a10 | 0x557a4b | 15 |
| 27 | 0x557a4c | 0x557a57 | 3 |
| 28 | 0x557a58 | 0x557a6b | 5 |
| 29 | 0x557a6c | 0x557a7f | 5 |
| 30 | 0x557a80 | 0x557a8f | 4 |
| 31 | 0x557a90 | 0x557a9f | 4 |
| 32 | 0x557aa0 | 0x557aa7 | 2 |
| 33 | 0x557aa8 | 0x557ab3 | 3 |
| 34 | 0x557ab4 | 0x557abf | 3 |
| 35 | 0x557ac0 | 0x557b23 | 25 |
| 36 | 0x557b24 | 0x557b33 | 4 |
| 37 | 0x557b34 | 0x557b53 | 8 |
| 38 | 0x557b54 | 0x557bab | 22 |
| 39 | 0x557bac | 0x557bbb | 4 |
| 40 | 0x557bbc | 0x557bd3 | 6 |
| 41 | 0x557bd4 | 0x557be3 | 4 |
| 42 | 0x557be4 | 0x557be7 | 1 |
| 43 | 0x557be8 | 0x557c13 | 11 |
| 44 | 0x557c14 | 0x557c1f | 3 |
| 45 | 0x557c20 | 0x557c27 | 2 |
| 46 | 0x557c28 | 0x557c33 | 3 |
| 47 | 0x557c34 | 0x557c47 | 5 |
| 48 | 0x557c48 | 0x557c6b | 9 |
| 49 | 0x557c6c | 0x557d03 | 38 |
| 50 | 0x557d04 | 0x557d2f | 11 |
| 51 | 0x557d30 | 0x557d3f | 4 |
| 52 | 0x557d40 | 0x557d57 | 6 |
| 53 | 0x557d58 | 0x557d67 | 4 |
| 54 | 0x557d68 | 0x557d7b | 5 |
| 55 | 0x557d7c | 0x557d8b | 4 |
| 56 | 0x557d8c | 0x557da3 | 6 |
| 57 | 0x557da4 | 0x557db3 | 4 |
| 58 | 0x557db4 | 0x557dcf | 7 |
| 59 | 0x557dd0 | 0x557de7 | 6 |
| 60 | 0x557de8 | 0x557df7 | 4 |
| 61 | 0x557df8 | 0x557e0f | 6 |
| 62 | 0x557e10 | 0x557e1f | 4 |
| 63 | 0x557e20 | 0x557e37 | 6 |
| 64 | 0x557e38 | 0x557e3f | 2 |
| 65 | 0x557e40 | 0x557e4f | 4 |
| 66 | 0x557e50 | 0x557e6f | 8 |
| 67 | 0x557e70 | 0x557e7b | 3 |
| 68 | 0x557e7c | 0x557eef | 29 |
| 69 | 0x557ef0 | 0x557efb | 3 |
| 70 | 0x557efc | 0x557f03 | 2 |
| 71 | 0x557f04 | 0x557f2f | 11 |
| 72 | 0x557f30 | 0x557f4b | 7 |
| 73 | 0x557f4c | 0x557f63 | 6 |
| 74 | 0x557f64 | 0x557f6f | 3 |
| 75 | 0x557f70 | 0x557f73 | 1 |
| 76 | 0x557f74 | 0x557f7b | 2 |
| 77 | 0x557f7c | 0x557f83 | 2 |
| 78 | 0x557f84 | 0x557fbb | 14 |
| 79 | 0x557fbc | 0x557fc7 | 3 |
| 80 | 0x557fc8 | 0x557fd3 | 3 |
| 81 | 0x557fd4 | 0x558043 | 28 |
| 82 | 0x558044 | 0x55808b | 18 |
| 83 | 0x55808c | 0x55808f | 1 |
| 84 | 0x558090 | 0x5580a3 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 8 |
| 4 | 9 |
| 9 | 11 |
| 4 | 12 |
| 4 | 14 |
| 4 | 15 |
| 3 | 16 |
| 3 | 17 |
| 3 | 18 |
| 3 | 19 |
| 3 | 21 |
| 21 | 23 |
| 23 | 25 |
| 2 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 30 |
| 30 | 32 |
| 27 | 33 |
| 33 | 35 |
| 35 | 36 |
| 26 | 37 |
| 37 | 38 |
| 26 | 39 |
| 39 | 40 |
| 40 | 41 |
| 39 | 42 |
| 26 | 43 |
| 26 | 44 |
| 44 | 45 |
| 45 | 46 |
| 26 | 47 |
| 47 | 48 |
| 44 | 49 |
| 26 | 50 |
| 26 | 51 |
| 51 | 52 |
| 52 | 53 |
| 51 | 54 |
| 26 | 55 |
| 55 | 57 |
| 57 | 59 |
| 59 | 61 |
| 61 | 63 |
| 63 | 65 |
| 69 | 70 |
| 69 | 71 |
| 71 | 72 |
| 71 | 73 |
| 73 | 75 |
| 26 | 76 |
| 26 | 77 |
| 77 | 78 |
| 78 | 79 |
| 26 | 80 |
| 80 | 81 |
| 80 | 82 |
| 82 | 83 |
| 83 | 84 |
| 84 | 85 |
| 2 | 86 |
| 2 | 87 |
| 26 | 88 |
| 26 | 89 |
| 26 | 90 |
| 26 | 91 |
| 26 | 92 |
| 26 | 93 |
| 93 | 94 |
| 93 | 95 |
| 95 | 96 |
| 26 | 98 |
| 26 | 99 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 3 | — | 6 | 0..5 | 21, 101, 19, 17, 16, 4 | out_edges=6 |
| cfg_multiway | 4 | — | 6 | 0..5 | 15, 14, 101, 9, 8, 5 | out_edges=6 |
| cfg_multiway | 26 | — | 15 | 0..14 | 99, 101, 93, 98, 92, 91, 77, 76, 55, 51, 44, 43, 39, 37, 27 | out_edges=15 |
| jump_table_candidate | 26 | 0x557868 | None | unknown |  | LOAD, PTRADD |
| indirect_branch | 3 | 0x5578e0 | None | unknown |  | branchind_only |
| indirect_branch | 3 | 0x55792c | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pTaskActive | CTask * |
| parameter | pEvent | CEvent * |
| parameter | pTaskActiveSimplest | CTask * |
| parameter | this | CEventHandler * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x3225e0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x328580, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x31b6b0, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x325490, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32d4a0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32d4a0, 8) |
| global_write | addr: (unique, 0x100009e0, 8) |
| global_write | addr: (unique, 0x100008f6, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32d110, 8) |
| global_write | addr: (unique, 0x100008fe, 8) |
| call_arg | callee: (ram, 0x31c0a0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x327410, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x330600, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000b1a, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |

## Call Graph

```mermaid
flowchart LR
    ComputePedThreatResponse["ComputePedThreatResponse"]
    ComputeEventResponseTask_caller["ComputeEventResponseTask"]
    ComputeEventResponseTask_caller --> ComputePedThreatResponse
    operator_new_callee["operator_new"]
    ComputePedThreatResponse -->|"call"| operator_new_callee
    CTaskComplexFleeEntity_callee["CTaskComplexFleeEntity"]
    ComputePedThreatResponse -->|"call"| CTaskComplexFleeEntity_callee
    operator_new_callee["operator_new"]
    ComputePedThreatResponse -->|"call"| operator_new_callee
    CTaskSimpleRunAnim_callee["CTaskSimpleRunAnim"]
    ComputePedThreatResponse -->|"call"| CTaskSimpleRunAnim_callee
    operator_new_callee["operator_new"]
    ComputePedThreatResponse -->|"call"| operator_new_callee
    CTaskComplexUseSequence_callee["CTaskComplexUseSequence"]
    ComputePedThreatResponse -->|"call"| CTaskComplexUseSequence_callee
    IsPlayer_callee["IsPlayer"]
    ComputePedThreatResponse -->|"call"| IsPlayer_callee
    operator_new_callee["operator_new"]
    ComputePedThreatResponse -->|"call"| operator_new_callee
    CTaskComplexUseClosestFreeScriptedAttractor_callee["CTaskComplexUseClosestFreeScriptedAttractor"]
    ComputePedThreatResponse -->|"call"| CTaskComplexUseClosestFreeScriptedAttractor_callee
    operator_new_callee["operator_new"]
    ComputePedThreatResponse -->|"call"| operator_new_callee
    CTaskComplexUseClosestFreeScriptedAttractor_callee["CTaskComplexUseClosestFreeScriptedAttractor"]
    ComputePedThreatResponse -->|"call"| CTaskComplexUseClosestFreeScriptedAttractor_callee
    operator_new_callee["operator_new"]
    ComputePedThreatResponse -->|"call"| operator_new_callee
    CTaskComplexUseClosestFreeScriptedAttractor_callee["CTaskComplexUseClosestFreeScriptedAttractor"]
    ComputePedThreatResponse -->|"call"| CTaskComplexUseClosestFreeScriptedAttractor_callee
    operator_new_callee["operator_new"]
    ComputePedThreatResponse -->|"call"| operator_new_callee
    CTaskSimpleRunTimedAnim_callee["CTaskSimpleRunTimedAnim"]
    ComputePedThreatResponse -->|"call"| CTaskSimpleRunTimedAnim_callee
    GetTaskDuck_callee["GetTaskDuck"]
    ComputePedThreatResponse -->|"call"| GetTaskDuck_callee
    operator_new_callee["operator_new"]
    ComputePedThreatResponse -->|"call"| operator_new_callee
    operator_new_callee["operator_new"]
    ComputePedThreatResponse -->|"call"| operator_new_callee
    CTaskSimpleDuck_callee["CTaskSimpleDuck"]
    ComputePedThreatResponse -->|"call"| CTaskSimpleDuck_callee
    operator_new_callee["operator_new"]
    ComputePedThreatResponse -->|"call"| operator_new_callee
    CTaskComplexSmartFleeEntity_callee["CTaskComplexSmartFleeEntity"]
    ComputePedThreatResponse -->|"call"| CTaskComplexSmartFleeEntity_callee
    None_callee[""]
    ComputePedThreatResponse --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    ComputePedThreatResponse -->|"call"| operator_new_callee
    CTaskComplexSeekEntityAiming_callee["CTaskComplexSeekEntityAiming"]
    ComputePedThreatResponse -->|"call"| CTaskComplexSeekEntityAiming_callee
    operator_new_callee["operator_new"]
    ComputePedThreatResponse -->|"call"| operator_new_callee
    CTaskComplexSmartFleeEntity_callee["CTaskComplexSmartFleeEntity"]
    ComputePedThreatResponse -->|"call"| CTaskComplexSmartFleeEntity_callee
    IsTypeMelee_callee["IsTypeMelee"]
    ComputePedThreatResponse -->|"call"| IsTypeMelee_callee
    IsTypeMelee_callee["IsTypeMelee"]
    ComputePedThreatResponse -->|"call"| IsTypeMelee_callee
    operator_new_callee["operator_new"]
    ComputePedThreatResponse -->|"call"| operator_new_callee
    CTaskSimpleGunControl_callee["CTaskSimpleGunControl"]
    ComputePedThreatResponse -->|"call"| CTaskSimpleGunControl_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    ComputePedThreatResponse -->|"call"| FindActiveTaskByType_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    ComputePedThreatResponse -->|"call"| GetWeaponInfo_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    ComputePedThreatResponse -->|"call"| GetWeaponInfo_callee
    operator_new_callee["operator_new"]
    ComputePedThreatResponse -->|"call"| operator_new_callee
    CTaskSimpleGangDriveBy_callee["CTaskSimpleGangDriveBy"]
    ComputePedThreatResponse -->|"call"| CTaskSimpleGangDriveBy_callee
    IsTypeMelee_callee["IsTypeMelee"]
    ComputePedThreatResponse -->|"call"| IsTypeMelee_callee
    IsTypeMelee_callee["IsTypeMelee"]
    ComputePedThreatResponse -->|"call"| IsTypeMelee_callee
    operator_new_callee["operator_new"]
    ComputePedThreatResponse -->|"call"| operator_new_callee
    IsTypeMelee_callee["IsTypeMelee"]
    ComputePedThreatResponse -->|"call"| IsTypeMelee_callee
    IsTypeMelee_callee["IsTypeMelee"]
    ComputePedThreatResponse -->|"call"| IsTypeMelee_callee
    operator_new_callee["operator_new"]
    ComputePedThreatResponse -->|"call"| operator_new_callee
    CTaskComplexKillPedOnFootStealth_callee["CTaskComplexKillPedOnFootStealth"]
    ComputePedThreatResponse -->|"call"| CTaskComplexKillPedOnFootStealth_callee
    IsTypeMelee_callee["IsTypeMelee"]
    ComputePedThreatResponse -->|"call"| IsTypeMelee_callee
    IsTypeMelee_callee["IsTypeMelee"]
    ComputePedThreatResponse -->|"call"| IsTypeMelee_callee
    operator_new_callee["operator_new"]
    ComputePedThreatResponse -->|"call"| operator_new_callee
    CTaskComplexKillPedOnFoot_callee["CTaskComplexKillPedOnFoot"]
    ComputePedThreatResponse -->|"call"| CTaskComplexKillPedOnFoot_callee
    operator_new_callee["operator_new"]
    ComputePedThreatResponse -->|"call"| operator_new_callee
    CTaskComplexSequence_callee["CTaskComplexSequence"]
    ComputePedThreatResponse -->|"call"| CTaskComplexSequence_callee
    operator_new_callee["operator_new"]
    ComputePedThreatResponse -->|"call"| operator_new_callee
    CTaskComplexKillPedOnFoot_callee["CTaskComplexKillPedOnFoot"]
    ComputePedThreatResponse -->|"call"| CTaskComplexKillPedOnFoot_callee
    AddTask_callee["AddTask"]
    ComputePedThreatResponse -->|"call"| AddTask_callee
    operator_new_callee["operator_new"]
    ComputePedThreatResponse -->|"call"| operator_new_callee
    CTaskComplexCarDriveWander_callee["CTaskComplexCarDriveWander"]
    ComputePedThreatResponse -->|"call"| CTaskComplexCarDriveWander_callee
    AddTask_callee["AddTask"]
    ComputePedThreatResponse -->|"call"| AddTask_callee
    operator_new_callee["operator_new"]
    ComputePedThreatResponse -->|"call"| operator_new_callee
    CTaskComplexLeaveCar_callee["CTaskComplexLeaveCar"]
    ComputePedThreatResponse -->|"call"| CTaskComplexLeaveCar_callee
    operator_new_callee["operator_new"]
    ComputePedThreatResponse -->|"call"| operator_new_callee
    CTaskComplexKillCriminal_callee["CTaskComplexKillCriminal"]
    ComputePedThreatResponse -->|"call"| CTaskComplexKillCriminal_callee
    IsDriver_callee["IsDriver"]
    ComputePedThreatResponse -->|"call"| IsDriver_callee
    operator_new_callee["operator_new"]
    ComputePedThreatResponse -->|"call"| operator_new_callee
    CTaskComplexCarDriveMission_callee["CTaskComplexCarDriveMission"]
    ComputePedThreatResponse -->|"call"| CTaskComplexCarDriveMission_callee
    operator_new_callee["operator_new"]
    ComputePedThreatResponse -->|"call"| operator_new_callee
    CTaskComplexFleeAnyMeans_callee["CTaskComplexFleeAnyMeans"]
    ComputePedThreatResponse -->|"call"| CTaskComplexFleeAnyMeans_callee
    operator_new_callee["operator_new"]
    ComputePedThreatResponse -->|"call"| operator_new_callee
    CTaskComplexSmartFleeEntity_callee["CTaskComplexSmartFleeEntity"]
    ComputePedThreatResponse -->|"call"| CTaskComplexSmartFleeEntity_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeEventResponseTask` | `CEventHandler` | `0x550bf4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x557870` | No | Yes | operator_new |
| `CTaskComplexFleeEntity` | `CTaskComplexFleeEntity` | `0x3225e0` | `0x5578b0` | No | Yes | CTaskComplexFleeEntity |
| `operator_new` | `CTask` | `0x32c460` | `0x5578e8` | No | Yes | operator_new |
| `CTaskSimpleRunAnim` | `CTaskSimpleRunAnim` | `0x328580` | `0x55790c` | No | Yes | CTaskSimpleRunAnim |
| `operator_new` | `CTask` | `0x32c460` | `0x55795c` | No | Yes | operator_new |
| `CTaskComplexUseSequence` | `CTaskComplexUseSequence` | `0x31b6b0` | `0x557968` | No | Yes | CTaskComplexUseSequence |
| `IsPlayer` | `CPed` | `0x328750` | `0x557984` | No | Yes | IsPlayer |
| `operator_new` | `CTask` | `0x32c460` | `0x5579a8` | No | Yes | operator_new |
| `CTaskComplexUseClosestFreeScriptedAttractor` | `CTaskComplexUseClosestFreeScriptedAttractor` | `0x325490` | `0x5579b4` | No | Yes | CTaskComplexUseClosestFreeScriptedAttractor |
| `operator_new` | `CTask` | `0x32c460` | `0x5579c0` | No | Yes | operator_new |
| `CTaskComplexUseClosestFreeScriptedAttractor` | `CTaskComplexUseClosestFreeScriptedAttractor` | `0x32d4a0` | `0x5579cc` | No | Yes | CTaskComplexUseClosestFreeScriptedAttractor |
| `operator_new` | `CTask` | `0x32c460` | `0x5579e4` | No | Yes | operator_new |
| `CTaskComplexUseClosestFreeScriptedAttractor` | `CTaskComplexUseClosestFreeScriptedAttractor` | `0x32d4a0` | `0x5579f0` | No | Yes | CTaskComplexUseClosestFreeScriptedAttractor |
| `operator_new` | `CTask` | `0x32c460` | `0x557a14` | No | Yes | operator_new |
| `CTaskSimpleRunTimedAnim` | `CTaskSimpleRunTimedAnim` | `0x32d110` | `0x557a40` | No | Yes | CTaskSimpleRunTimedAnim |
| `GetTaskDuck` | `CPedIntelligence` | `0x31c0a0` | `0x557a64` | No | Yes | GetTaskDuck |
| `operator_new` | `CTask` | `0x32c460` | `0x557a70` | No | Yes | operator_new |
| `operator_new` | `CTask` | `0x32c460` | `0x557a84` | No | Yes | operator_new |
| `CTaskSimpleDuck` | `CTaskSimpleDuck` | `0x327410` | `0x557a9c` | No | Yes | CTaskSimpleDuck |
| `operator_new` | `CTask` | `0x32c460` | `0x557ac4` | No | Yes | operator_new |
| `CTaskComplexSmartFleeEntity` | `CTaskComplexSmartFleeEntity` | `0x330600` | `0x557b04` | No | Yes | CTaskComplexSmartFleeEntity |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x557b18` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x557b38` | No | Yes | operator_new |
| `CTaskComplexSeekEntityAiming` | `CTaskComplexSeekEntityAiming` | `0x325e80` | `0x557b4c` | No | Yes | CTaskComplexSeekEntityAiming |
| `operator_new` | `CTask` | `0x32c460` | `0x557b58` | No | Yes | operator_new |
| `CTaskComplexSmartFleeEntity` | `CTaskComplexSmartFleeEntity` | `0x330600` | `0x557b98` | No | Yes | CTaskComplexSmartFleeEntity |
| `IsTypeMelee` | `CWeapon` | `0x3230d0` | `0x557bcc` | No | Yes | IsTypeMelee |
| `IsTypeMelee` | `CWeapon` | `0x3230d0` | `0x557bdc` | No | Yes | IsTypeMelee |
| `operator_new` | `CTask` | `0x32c460` | `0x557bec` | No | Yes | operator_new |
| `CTaskSimpleGunControl` | `CTaskSimpleGunControl` | `0x325c20` | `0x557c0c` | No | Yes | CTaskSimpleGunControl |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x557c40` | No | Yes | FindActiveTaskByType |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x557c5c` | No | Yes | GetWeaponInfo |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x557c80` | No | Yes | GetWeaponInfo |
| `operator_new` | `CTask` | `0x32c460` | `0x557d08` | No | Yes | operator_new |
| `CTaskSimpleGangDriveBy` | `CTaskSimpleGangDriveBy` | `0x3259b0` | `0x557d28` | No | Yes | CTaskSimpleGangDriveBy |
| `IsTypeMelee` | `CWeapon` | `0x3230d0` | `0x557d50` | No | Yes | IsTypeMelee |
| `IsTypeMelee` | `CWeapon` | `0x3230d0` | `0x557d60` | No | Yes | IsTypeMelee |
| `operator_new` | `CTask` | `0x32c460` | `0x557d6c` | No | Yes | operator_new |
| `IsTypeMelee` | `CWeapon` | `0x3230d0` | `0x557d9c` | No | Yes | IsTypeMelee |
| `IsTypeMelee` | `CWeapon` | `0x3230d0` | `0x557dac` | No | Yes | IsTypeMelee |
| `operator_new` | `CTask` | `0x32c460` | `0x557dd4` | No | Yes | operator_new |
| `CTaskComplexKillPedOnFootStealth` | `CTaskComplexKillPedOnFootStealth` | `0x31fd30` | `0x557de0` | No | Yes | CTaskComplexKillPedOnFootStealth |
| `IsTypeMelee` | `CWeapon` | `0x3230d0` | `0x557e08` | No | Yes | IsTypeMelee |
| `IsTypeMelee` | `CWeapon` | `0x3230d0` | `0x557e18` | No | Yes | IsTypeMelee |
| `operator_new` | `CTask` | `0x32c460` | `0x557e44` | No | Yes | operator_new |
| `CTaskComplexKillPedOnFoot` | `CTaskComplexKillPedOnFoot` | `0x328040` | `0x557e68` | No | Yes | CTaskComplexKillPedOnFoot |
| `operator_new` | `CTask` | `0x32c460` | `0x557e80` | No | Yes | operator_new |
| `CTaskComplexSequence` | `CTaskComplexSequence` | `0x32ed90` | `0x557e88` | No | Yes | CTaskComplexSequence |
| `operator_new` | `CTask` | `0x32c460` | `0x557e90` | No | Yes | operator_new |
| `CTaskComplexKillPedOnFoot` | `CTaskComplexKillPedOnFoot` | `0x328040` | `0x557eb0` | No | Yes | CTaskComplexKillPedOnFoot |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x557ebc` | No | Yes | AddTask |
| `operator_new` | `CTask` | `0x32c460` | `0x557ec4` | No | Yes | operator_new |
| `CTaskComplexCarDriveWander` | `CTaskComplexCarDriveWander` | `0x322500` | `0x557edc` | No | Yes | CTaskComplexCarDriveWander |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x557ee8` | No | Yes | AddTask |
| `operator_new` | `CTask` | `0x32c460` | `0x557f08` | No | Yes | operator_new |
| `CTaskComplexLeaveCar` | `CTaskComplexLeaveCar` | `0x32f480` | `0x557f28` | No | Yes | CTaskComplexLeaveCar |
| `operator_new` | `CTask` | `0x32c460` | `0x557f34` | No | Yes | operator_new |
| `CTaskComplexKillCriminal` | `CTaskComplexKillCriminal` | `0x31ada0` | `0x557f44` | No | Yes | CTaskComplexKillCriminal |
| `IsDriver` | `CVehicle` | `0x323c90` | `0x557f7c` | No | Yes | IsDriver |
| `operator_new` | `CTask` | `0x32c460` | `0x557f88` | No | Yes | operator_new |
| `CTaskComplexCarDriveMission` | `CTaskComplexCarDriveMission` | `0x32e8d0` | `0x557fac` | No | Yes | CTaskComplexCarDriveMission |
| `operator_new` | `CTask` | `0x32c460` | `0x557fd8` | No | Yes | operator_new |
| `CTaskComplexFleeAnyMeans` | `CTaskComplexFleeAnyMeans` | `0x31a5d0` | `0x55803c` | No | Yes | CTaskComplexFleeAnyMeans |
| `operator_new` | `CTask` | `0x32c460` | `0x558048` | No | Yes | operator_new |
| `CTaskComplexSmartFleeEntity` | `CTaskComplexSmartFleeEntity` | `0x330600` | `0x558088` | No | Yes | CTaskComplexSmartFleeEntity |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875280` | — | — | INDIRECTION | No | Yes |
| `0x8c2960` | — | — | DATA | No | Yes |
| `0x550d18` | CEventHandler::ComputeEventResponseTask | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CEventHandler::ComputePedThreatResponse | CEventHandler | WRITE | Yes | Yes |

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

