# Function: `ComputeDamageResponse`

> **Qualified Name:** `CEventHandler::ComputeDamageResponse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5545f0` |
| **Signature** | `void ComputeDamageResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest, CTask * pAbortedTaskEventResponse)` |
| **Return Type** | `void` |
| **Namespace** | `CEventHandler` |
| **Class** | `CEventHandler` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 626 |
| **Body Range** | `0x5545f0` .. `0x554fb7` |

## Function Metadata

**Comment:**

EventHandler.cpp:3567
DWARF DIE: 7e77dd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ComputeDamageResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest, CTask * pAbortedTaskEventResponse)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5545f0
 * Qualified namespace: CEventHandler
 * Class / struct (namespace): CEventHandler
 * Signature: void ComputeDamageResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest, CTask * pAbortedTaskEventResponse)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsAlive @ 0x326350 | CPed
 * CALLEE: ProcessDamage @ 0x327a80 | CEventDamage
 * CALLEE: Add @ 0x329860 | CInterestingEvents
 * CALLEE: ComputePersonalityResponseToDamage @ 0x559c90 | CEventHandler
 * CALLEE: ComputeKnockOffBikeResponse @ 0x5568b4 | CEventHandler
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: IsSameEventForAI @ 0x32e030 | CEventDamage
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: AddBlood @ 0x319970 | Fx_c
 * CALLEE: FindActiveTaskByType @ 0x31aee0 | CTaskManager
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: GetActiveTask @ 0x32cb00 | CTaskManager
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleStealthKill @ 0x32bff0 | CTaskSimpleStealthKill
 * CALLEE: SetPedState @ 0x31cd70 | CPed
 * CALLEE: CTaskComplexDie @ 0x31e260 | CTaskComplexDie
 * CALLEE: AddTaskPhysResponse @ 0x327ef0 | CPedIntelligence
 * CALLEE: ComputeHeadShot @ 0x32cc80 | CEventDamage
 * CALLEE: RegisterKill @ 0x55a298 | CEventHandler
 * CALLEE: CTaskComplexFallAndGetUp @ 0x32a020 | CTaskComplexFallAndGetUp
 * CALLEE: RpAnimBlendClumpGetFirstAssociation @ 0x31ff70 | (global)
 * CALLEE: ComputeDamageAnim @ 0x32d900 | CEventDamage
 * CALLEE: GetTaskUseGun @ 0x322720 | CPedIntelligence
 * CALLEE: GetAnimAssociation @ 0x322350 | CAnimManager
 * CALLEE: CTaskSimpleBeHit @ 0x31c6a0 | CTaskSimpleBeHit
 * CALLEE: ComputeDeathAnim @ 0x320ef0 | CEventDamage
 * CALLEE: CalcFall @ 0x32df50 | CTaskComplexFallToDeath
 * CALLEE: UpdateChoke @ 0x32fb80 | CTaskSimpleChoking
 * CALLEE: CTaskSimpleChoking @ 0x319c90 | CTaskSimpleChoking
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: CEventGotKnockedOverByCar @ 0x31caf0 | CEventGotKnockedOverByCar
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * TYPE: CTaskComplexFallAndGetUp * | CTaskComplexFallAndGetUp
 * TYPE: RpClump * | RpClump
 * TYPE: CEvent * | CEvent
 * TYPE: CTask * | CTask
 * TYPE: CEventHandler * | CEventHandler
 * TYPE: CTaskSimpleChoking * | CTaskSimpleChoking
 * TYPE: undefined4 | undefined4
 * TYPE: _func_int * * | _func_int
 * TYPE: CEventDamage * | CEventDamage
 * TYPE: CPed * | CPed
 * TYPE: CVehicle * | CVehicle
 * TYPE: CMatrix * | CMatrix
 * TYPE: float | float
 * TYPE: eWeaponType | eWeaponType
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
 * TYPE: AnimationId | AnimationId
 * TYPE: /DWARF/Events.h/CEventGotKnockedOverByCar
pack()
Structure CEventGotKnockedOverByCar {
   0   CEvent | /DWARF/Events.h/CEventGotKnockedOverByCar
pack()
Structure CEventGotKnockedOverByCar {
   0   CEventEditableResponse   24   super_CEventEditableResponse   ""
   24   CVehicle *   8   m_pVehicle   ""
}
Length: 32 Alignment: 8
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: AssocGroupId | AssocGroupId
 * TYPE: short | short
 * TYPE: undefined1 | undefined1
 * TYPE: bool[4] | bool[4
 * TYPE: byte | byte
 * TYPE: int | int
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* EventHandler.cpp:3567
   DWARF DIE: 7e77dd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ComputeDamageResponse(CEventHandler * this, CEvent * pEvent, CTask
   * pTaskActive, CTask * pTaskActiveSimplest, CTask * pAbortedTaskEventResponse) */

void __thiscall
CEventHandler::ComputeDamageResponse
          (CEventHandler *this,CEvent *pEvent,CTask *pTaskActive,CTask *pTaskActiveSimplest,
          CTask *pAbortedTaskEventResponse)

{
  CSimpleTransform *pCVar1;
  AssocGroupId AVar2;
  eWeaponType eMeansOfDeath;
  AnimationId AVar3;
  byte bVar4;
  short sVar5;
  short sVar6;
  undefined1 bBeingKilledByStealth;
  bool bVar7;
  bool bVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  CTaskSimpleStealthKill *this_00;
  CTaskComplexDie *this_01;
  CTask *pCVar12;
  CAnimBlendAssociation *pCVar13;
  CTaskSimpleUseGun *pCVar14;
  CAnimBlendStaticAssociation *pCVar15;
  CTaskSimpleBeHit *this_02;
  CEvent *pCVar16;
  CTaskSimpleChoking *this_03;
  CTaskComplexFallAndGetUp *pCVar17;
  RpClump *pClump;
  CEventDamage *pCVar18;
  CPed *pEntity;
  undefined4 uVar19;
  _func_int **pp_Var20;
  CPed *pCVar21;
  CMatrix *pCVar22;
  CVehicle *pCVar23;
  CPed *pAttacker;
  float fVar24;
  CEventGotKnockedOverByCar local_98;
  RwV3d local_78;
  int local_68;
  bool local_64 [4];
  
                    /* Unresolved local var: CEventDamage * pEventDamage@[???]
                       Unresolved local var: CEntity * pInflictor@[???]
                       Unresolved local var: eWeaponType eWeaponUsed@[???]
                       Unresolved local var: bool bOverRailing@[???]
                       Unresolved local var: bool bFallToDeath@[???]
                       Unresolved local var: int iFallDir@[???]
                       Unresolved local var: bool bTumble@[???] */
  pEntity = (CPed *)pTaskActive;
  pCVar12 = pTaskActiveSimplest;
  bVar7 = CPed::IsAlive(this->m_pPed);
  if (!bVar7) {
    return;
  }
  pAttacker = *(CPed **)&pEvent[1].m_iAccumulatedTime;
  if (pEvent->field_0xd == '\0') {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: bool bAlreadyReacting@[???]
                       Begin: inline CEvent * GetCurrentEvent(CEventHandlerHistory * this) */
    pCVar16 = (this->m_history).m_pCurrentEventPassive;
    if (((pCVar16 == (CEvent *)0x0) &&
        (pCVar16 = (this->m_history).m_pCurrentEventActive, pCVar16 == (CEvent *)0x0)) ||
       (iVar9 = (*pCVar16->_vptr_CEvent[2])(), iVar9 != 9)) {
      bVar7 = true;
    }
    else {
                    /* Begin: inline CEvent * GetCurrentEvent(CEventHandlerHistory * this) */
      pCVar18 = (CEventDamage *)(this->m_history).m_pCurrentEventPassive;
      if (pCVar18 == (CEventDamage *)0x0) {
        pCVar18 = (CEventDamage *)(this->m_history).m_pCurrentEventActive;
      }
      bVar7 = CEventDamage::IsSameEventForAI((CEventDamage *)pEvent,pCVar18);
      bVar7 = !bVar7;
    }
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
    pCVar12 = CTaskManager::FindActiveTaskByType
                        (&this->m_pPed->m_pPedIntelligence->m_taskManager,0x3ee);
    if (pCVar12 != (CTask *)0x0) {
      return;
    }
    bVar8 = CPed::IsPlayer(this->m_pPed);
    if (!(bool)(pAttacker != (CPed *)0x0 & bVar7)) {
      return;
    }
    if (bVar8) {
      return;
    }
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
    if (((byte)(pAttacker->super_CPhysical).super_CEntity.m_info & 7) != 3) {
      return;
    }
    ComputePersonalityResponseToDamage(this,(CEventDamage *)pEvent,(CEntity *)pAttacker);
    return;
  }
  eMeansOfDeath = *(eWeaponType *)((long)&pEvent[2]._vptr_CEvent + 4);
  CEventDamage::ProcessDamage((CEventDamage *)pEvent,this->m_pPed);
  local_64[0] = false;
  local_68 = 0;
  if (eMeansOfDeath - WEAPONTYPE_RAMMEDBYCAR < 2) {
    pEntity = this->m_pPed;
    CInterestingEvents::Add(&g_InterestingEvents,EPedRunOver,(CEntity *)pEntity);
  }
  pCVar21 = this->m_pPed;
  uVar11 = (uint)*(undefined8 *)&pCVar21->m_nPedFlags;
  if ((((uVar11 >> 8 & 1) != 0) && (pCVar23 = pCVar21->m_pMyVehicle, pCVar23 != (CVehicle *)0x0)) &&
     ((pCVar23->m_baseVehicleType == 9 || (pCVar23->m_vehicleType == 2)))) {
                    /* Begin: inline bool HasKilledPed(CEventDamage * this) */
    if ((((byte)pEvent[2].field_0xd >> 1 & 1) == 0) &&
       (((char)pEvent[4].m_iAccumulatedTime == '\0' || (pEvent->field_0xd == '\0')))) {
      if (pAttacker == (CPed *)0x0) {
        return;
      }
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
      if (((byte)(pAttacker->super_CPhysical).super_CEntity.m_info & 7) != 3) {
        return;
      }
      ComputePersonalityResponseToDamage(this,(CEventDamage *)pEvent,(CEntity *)pAttacker);
      return;
    }
    goto LAB_00554724;
  }
                    /* Begin: inline bool HasKilledPed(CEventDamage * this) */
  if ((((char)pEvent[4].m_iAccumulatedTime == '\0') || (pEvent->field_0xd == '\0')) &&
     (1.0 <= pCVar21->m_nHealth)) {
    if (((uVar11 >> 8 & 1) != 0) && (((byte)pEvent[2].field_0xd >> 1 & 1) != 0)) goto LAB_00554704;
    if ((pAttacker == (CPed *)0x0) || (0x2e < (int)eMeansOfDeath)) {
      if (pAttacker == (CPed *)0x0) {
        return;
      }
      if ((uVar11 >> 8 & 1) != 0) {
        return;
      }
      if (*(int *)((long)&pEvent[3]._vptr_CEvent + 4) - 0xbfU < 2) {
        return;
      }
      if (WEAPONTYPE_FALL < eMeansOfDeath) {
        return;
      }
      if ((1L << ((ulong)eMeansOfDeath & 0x3f) & 0x46000000000000U) == 0) {
        return;
      }
                    /* Begin: lexical_block_13 - Disjoint
                       Unresolved local var: CVehicle * pVehicleInflictor@[???] */
      pCVar17 = CTask::operator_new(0x28);
      iVar9 = 500;
      if (this->m_pPed->m_pPlayerData == (CPlayerPedData *)0x0) {
        iVar9 = 1000;
      }
      CTaskComplexFallAndGetUp::CTaskComplexFallAndGetUp
                (pCVar17,*(AnimationId *)((long)&pEvent[3]._vptr_CEvent + 4),
                 *(AssocGroupId *)&pEvent[3]._vptr_CEvent,iVar9);
      this->m_pTaskPhysResponse = (CTask *)pCVar17;
      bVar4 = (byte)(pAttacker->super_CPhysical).super_CEntity.m_info & 7;
      if (bVar4 == 3) {
                    /* Begin: lexical_block_13_3
                       Unresolved local var: CPed * pPedInflictor@[???] */
        if (((pAttacker->m_nPedFlags).field_0x1 & 1) == 0) {
          return;
        }
        pAttacker = (CPed *)pAttacker->m_pMyVehicle;
      }
      else if (bVar4 != 2) {
        return;
      }
      if (pAttacker == (CPed *)0x0) {
        return;
      }
                    /* Begin: lexical_block_13_4
                       Unresolved local var: CEventGotKnockedOverByCar event@[???] */
      CEventGotKnockedOverByCar::CEventGotKnockedOverByCar(&local_98,(CVehicle *)pAttacker);
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
      CEventGroup::Add(&this->m_pPed->m_pPedIntelligence->m_eventGroup,(CEvent *)&local_98,false);
      CEventGotKnockedOverByCar::~CEventGotKnockedOverByCar(&local_98);
      return;
    }
    if ((uVar11 >> 8 & 1) != 0) goto LAB_00554e34;
                    /* Begin: lexical_block_11 - Disjoint
                       Unresolved local var: bool bAlreadyReacting@[???]
                       Begin: lexical_block_11_0 - Disjoint
                       Unresolved local var: CPed * pInflictorPed@[???]
                       Begin: inline bool GetIsTypePed(CEntity * this) */
    if (((byte)(pAttacker->super_CPhysical).super_CEntity.m_info & 7) != 3) {
      pAttacker = (CPed *)0x0;
    }
                    /* Begin: inline CTask * GetTaskActive(CPedIntelligence * this) */
    if ((pAttacker != (CPed *)0x0) &&
       (pCVar12 = CTaskManager::GetActiveTask(&pAttacker->m_pPedIntelligence->m_taskManager),
       pCVar12 != (CTask *)0x0)) {
                    /* Begin: inline CTask * GetTaskActive(CPedIntelligence * this) */
      pCVar12 = CTaskManager::GetActiveTask(&pAttacker->m_pPedIntelligence->m_taskManager);
      iVar9 = (*pCVar12->_vptr_CTask[5])();
      if (iVar9 == 0x403) {
        this_00 = CTask::operator_new(0x38);
                    /* Begin: inline CTask * GetTaskActive(CPedIntelligence * this) */
        pCVar12 = CTaskManager::GetActiveTask(&pAttacker->m_pPedIntelligence->m_taskManager);
        CTaskSimpleStealthKill::CTaskSimpleStealthKill
                  (this_00,false,pAttacker,*(AssocGroupId *)&pCVar12[2]._vptr_CTask);
        this->m_pTaskPhysResponse = (CTask *)this_00;
        CPed::SetPedState(this->m_pPed,PED_DIE_BY_STEALTH);
        return;
      }
    }
    if (*(int *)((long)&pEvent[3]._vptr_CEvent + 4) == 0xbf) {
      CEventDamage::ComputeDamageAnim((CEventDamage *)pEvent,this->m_pPed,false);
    }
    if (((eMeansOfDeath < WEAPONTYPE_CAMERA) &&
        ((1L << ((ulong)eMeansOfDeath & 0x3f) & 0x60000020000U) != 0)) &&
       ((pCVar14 = CPedIntelligence::GetTaskUseGun(pAttacker->m_pPedIntelligence),
        pCVar14 == (CTaskSimpleUseGun *)0x0 ||
        (pCVar14 = CPedIntelligence::GetTaskUseGun(pAttacker->m_pPedIntelligence),
        pCVar14->m_nLastCommand != '\x05')))) {
      pCVar12 = (this->m_pPed->m_pPedIntelligence->m_taskManager).m_tasks[0];
      if ((pCVar12 == (CTask *)0x0) || (iVar9 = (*pCVar12->_vptr_CTask[5])(), iVar9 != 0x107)) {
        this_03 = CTask::operator_new(0x30);
        CTaskSimpleChoking::CTaskSimpleChoking
                  (this_03,pAttacker,eMeansOfDeath == WEAPONTYPE_TEARGAS);
        this->m_pTaskPhysResponse = (CTask *)this_03;
        pCVar16 = (this->m_history).m_pCurrentEventPassive;
        goto joined_r0x00554fb0;
      }
      CTaskSimpleChoking::UpdateChoke
                ((CTaskSimpleChoking *)(this->m_pPed->m_pPedIntelligence->m_taskManager).m_tasks[0],
                 this->m_pPed,pAttacker,eMeansOfDeath == WEAPONTYPE_TEARGAS);
      pCVar16 = (this->m_history).m_pCurrentEventPassive;
joined_r0x00554e38:
      if (pCVar16 != (CEvent *)0x0) goto LAB_00554e44;
LAB_00554e3c:
      pCVar16 = (this->m_history).m_pCurrentEventActive;
      if (pCVar16 != (CEvent *)0x0) goto LAB_00554e44;
    }
    else {
      if (((byte)pEvent[2].field_0xd >> 1 & 1) != 0) {
        pCVar17 = CTask::operator_new(0x28);
        fVar24 = (float)NEON_ucvtf((uint)this->m_pPed->m_nShootRate);
        CTaskComplexFallAndGetUp::CTaskComplexFallAndGetUp
                  (pCVar17,*(AnimationId *)((long)&pEvent[3]._vptr_CEvent + 4),
                   *(AssocGroupId *)&pEvent[3]._vptr_CEvent,(int)(1000.0 / (fVar24 / 40.0)));
        this->m_pTaskPhysResponse = (CTask *)pCVar17;
LAB_00554e34:
        pCVar16 = (this->m_history).m_pCurrentEventPassive;
        goto joined_r0x00554e38;
      }
      AVar3 = *(AnimationId *)((long)&pEvent[3]._vptr_CEvent + 4);
      if (AVar3 - ANIM_STD_NUM < 2) goto LAB_00554e34;
                    /* Begin: lexical_block_11_0_14 - Disjoint
                       Unresolved local var: CAnimBlendStaticAssociation * pAssoc@[???] */
      pCVar15 = CAnimManager::GetAnimAssociation(*(AssocGroupId *)&pEvent[3]._vptr_CEvent,AVar3);
      if ((*(byte *)((long)&pCVar15->m_bitsFlag + 1) >> 2 & 1) == 0) {
        this_02 = CTask::operator_new(0x38);
                    /* Begin: inline float GetDamageApplied(CEventDamage * this) */
        CTaskSimpleBeHit::CTaskSimpleBeHit
                  (this_02,pAttacker,pEvent[2].m_iAccumulatedTime,(uint)pEvent[2].m_bIsPersistent,
                   (int)(*(float *)&pEvent[4]._vptr_CEvent +
                        *(float *)((long)&pEvent[4]._vptr_CEvent + 4)));
        this->m_pTaskPhysResponse = (CTask *)this_02;
        bVar4 = pEvent[2].field_0xd;
                    /* Begin: inline AnimationId GetAnimId(CEventDamage * this) */
        AVar2 = *(AssocGroupId *)&pEvent[3]._vptr_CEvent;
                    /* Begin: inline void AnimAdded(CTaskSimpleBeHit * this, AnimationId nAnimId,
                       AssocGroupId nAnimGroup, bool bAnimAdded) */
        this_02->m_nAnimId = *(AnimationId *)((long)&pEvent[3]._vptr_CEvent + 4);
        this_02->m_nAnimGroup = AVar2;
        this_02->m_bAnimAdded = (bool)(bVar4 >> 2 & 1);
                    /* Begin: inline CEvent * GetCurrentEvent(CEventHandlerHistory * this) */
        pCVar16 = (this->m_history).m_pCurrentEventPassive;
      }
      else {
        if (((byte)pEvent[2].field_0xd >> 2 & 1) != 0) goto LAB_00554e34;
                    /* Begin: lexical_block_11_0_14_8
                       Unresolved local var: CAnimBlendAssociation * pNewAnim@[???]
                       Begin: inline AnimationId GetAnimId(CEventDamage * this) */
        AVar3 = *(AnimationId *)((long)&pEvent[3]._vptr_CEvent + 4);
        pClump = (RpClump *)(this->m_pPed->super_CPhysical).super_CEntity.m_pRwObject;
        if ((AVar3 & ~ANIM_STD_IDLE) == ANIM_STD_HITBYGUN_FRONT) {
          pCVar13 = RpAnimBlendClumpGetAssociation(pClump,AVar3);
          if (pCVar13 == (CAnimBlendAssociation *)0x0) {
            pCVar13 = CAnimManager::AddAnimation
                                ((RpClump *)
                                 (this->m_pPed->super_CPhysical).super_CEntity.m_pRwObject,
                                 *(AssocGroupId *)&pEvent[3]._vptr_CEvent,
                                 *(AnimationId *)((long)&pEvent[3]._vptr_CEvent + 4));
          }
          pCVar13->m_fBlendAmount = 0.0;
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
          pCVar13->m_fBlendDelta = (float)pEvent[3].m_iAccumulatedTime;
        }
        else {
                    /* Begin: lexical_block_11_0_14_8_8
                       Unresolved local var: CAnimBlendAssociation * pNewAnim@[???] */
          pCVar13 = CAnimManager::BlendAnimation
                              (pClump,*(AssocGroupId *)&pEvent[3]._vptr_CEvent,AVar3,
                               (float)pEvent[3].m_iAccumulatedTime);
        }
                    /* Begin: inline float GetAnimSpeed(CEventDamage * this) */
                    /* Begin: inline void SetSpeed(CAnimBlendAssociation * this, float fSpeed) */
        pCVar13->m_fSpeed = *(float *)&pEvent[3].m_bIsPersistent;
        CAnimBlendAssociation::SetCurrentTime(pCVar13,0.0);
                    /* Begin: inline void SetAnimAdded(CEventDamage * this) */
        pEvent[2].field_0xd = pEvent[2].field_0xd | 4;
        pCVar16 = (this->m_history).m_pCurrentEventPassive;
      }
joined_r0x00554fb0:
      if (pCVar16 == (CEvent *)0x0) goto LAB_00554e3c;
LAB_00554e44:
      iVar9 = (*pCVar16->_vptr_CEvent[2])();
      if (iVar9 == 9) {
                    /* Begin: inline CEvent * GetCurrentEvent(CEventHandlerHistory * this) */
        pCVar18 = (CEventDamage *)(this->m_history).m_pCurrentEventPassive;
        if (pCVar18 == (CEventDamage *)0x0) {
          pCVar18 = (CEventDamage *)(this->m_history).m_pCurrentEventActive;
        }
        bVar7 = CEventDamage::IsSameEventForAI((CEventDamage *)pEvent,pCVar18);
        goto LAB_00554e78;
      }
    }
    bVar7 = false;
LAB_00554e78:
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
    pCVar12 = CTaskManager::FindActiveTaskByType
                        (&this->m_pPed->m_pPedIntelligence->m_taskManager,0x3ee);
    if (pCVar12 != (CTask *)0x0) {
      return;
    }
    bVar8 = CPed::IsPlayer(this->m_pPed);
    if (bVar7 != false || bVar8) {
      return;
    }
    iVar9 = (*pEvent->_vptr_CEvent[0xb])(pEvent);
    if (iVar9 == 0) {
      return;
    }
    uVar11 = (*pEvent->_vptr_CEvent[0xb])(pEvent);
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
    if ((*(byte *)((ulong)uVar11 + 0x5a) & 7) != 3) {
      return;
    }
    uVar11 = (*pEvent->_vptr_CEvent[0xb])(pEvent);
    ComputePersonalityResponseToDamage(this,(CEventDamage *)pEvent,(CEntity *)(ulong)uVar11);
    return;
  }
                    /* Begin: lexical_block_9 - Disjoint
                       Unresolved local var: bool bBeingKilledByStealth@[???]
                       Unresolved local var: bool bHeadShot@[???] */
  if ((uVar11 >> 8 & 1) != 0) {
LAB_00554704:
    pCVar23 = pCVar21->m_pMyVehicle;
    if ((pCVar23 != (CVehicle *)0x0) &&
       ((pCVar23->m_baseVehicleType == 9 || (pCVar23->m_vehicleType == 2)))) {
LAB_00554724:
      ComputeKnockOffBikeResponse(this,pEvent,(CTask *)pEntity,pCVar12);
      return;
    }
  }
  if (*(int *)((long)&pEvent[3]._vptr_CEvent + 4) - 0xbfU < 2) {
                    /* Begin: lexical_block_9_3 - Disjoint
                       Unresolved local var: eWeaponType weapon@[???]
                       Unresolved local var: bool bKilledByGun@[???] */
    if (pTaskActiveSimplest == (CTask *)0x0) {
LAB_00554cd4:
      iVar9 = *(int *)((long)&pEvent[3]._vptr_CEvent + 4);
LAB_00554cd8:
      if (iVar9 - 0xbfU < 2) {
        CEventDamage::ComputeDeathAnim((CEventDamage *)pEvent,this->m_pPed,false);
      }
    }
    else {
      iVar9 = (*pTaskActiveSimplest->_vptr_CTask[5])(pTaskActiveSimplest);
      if (iVar9 != 0xcf) {
        iVar9 = (*pTaskActiveSimplest->_vptr_CTask[5])(pTaskActiveSimplest);
        if (iVar9 == 0xcd) {
                    /* Begin: lexical_block_9_3_1 - Disjoint
                       Unresolved local var: CAnimBlendAssociation * pAnim@[???] */
          pCVar12 = pTaskActiveSimplest[1].m_pParent;
                    /* Begin: inline float GetTotalTime(CAnimBlendAssociation * this) */
          if ((pCVar12 != (CTask *)0x0) &&
             (*(float *)&pCVar12[3].m_pParent / *(float *)&pCVar12[2].m_pParent[1].m_pParent < 0.5))
          {
            sVar5 = *(short *)((long)&pCVar12[4]._vptr_CTask + 4);
            *(undefined4 *)&pEvent[3]._vptr_CEvent = 0;
            if (sVar5 != 0x73) goto LAB_00554bb8;
LAB_00554be0:
                    /* Begin: inline void SetAnimInfo(CEventDamage * this, AssocGroupId nAnimGroup,
                       AnimationId nAnimId, float fAnimBlend, float fAnimSpeed) */
            uVar19 = 0x27;
            goto LAB_00554be4;
          }
          if (*(char *)&pTaskActiveSimplest[1]._vptr_CTask == '\0') goto LAB_00554bc8;
        }
        goto LAB_00554cd4;
      }
                    /* Begin: lexical_block_9_3_0 - Disjoint
                       Unresolved local var: CAnimBlendAssociation * pAnim@[???] */
                    /* Begin: inline float GetDamageApplied(CEventDamage * this) */
      if ((*(int *)((long)&pEvent[2]._vptr_CEvent + 4) == 0x36) &&
         (20.0 < *(float *)&pEvent[4]._vptr_CEvent + *(float *)((long)&pEvent[4]._vptr_CEvent + 4)))
      {
                    /* Begin: lexical_block_9_3_0_2
                       Unresolved local var: CVector vel@[???]
                       Begin: inline void CVector(CVector * this, float x, float y, float z) */
        local_98.super_CEventEditableResponse.super_CEvent._vptr_CEvent = (_func_int **)0x0;
        local_98.super_CEventEditableResponse.super_CEvent.m_iAccumulatedTime = 0x40000000;
        iVar9 = 10;
        do {
                    /* Begin: lexical_block_9_3_0_2_1
                       Unresolved local var: int32 i@[???]
                       Begin: lexical_block_9_3_0_2_1_0
                       Unresolved local var: CVector pos@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar22 = (this->m_pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
          pCVar1 = &(this->m_pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
          if (pCVar22 != (CMatrix *)0x0) {
            pCVar1 = (CSimpleTransform *)&pCVar22->tx;
          }
          local_78.z = (pCVar1->m_translate).super_RwV3d.z;
          local_78.x = (pCVar1->m_translate).super_RwV3d.x;
          local_78.y = (pCVar1->m_translate).super_RwV3d.y;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max) */
          iVar10 = rand();
          local_78.x = local_78.x + (float)iVar10 * 4.656613e-10 + -0.5;
                    /* Begin: inline float GetRandomNumberInRange(float min, float max) */
          iVar10 = rand();
          local_78.y = local_78.y + (float)iVar10 * 4.656613e-10 + -0.5;
          Fx_c::AddBlood(&g_fx,(CVector *)&local_78,(CVector *)&local_98,10,
                         (this->m_pPed->super_CPhysical).m_lightingFromCollision);
          iVar9 = iVar9 + -1;
        } while (iVar9 != 0);
      }
      pp_Var20 = pTaskActiveSimplest[2]._vptr_CTask;
                    /* Begin: inline float GetTotalTime(CAnimBlendAssociation * this) */
      if ((((pp_Var20 != (_func_int **)0x0) && (0.5 < *(float *)(pp_Var20 + 6))) &&
          (0.0 <= *(float *)((long)pp_Var20 + 0x34))) &&
         (*(float *)(pp_Var20 + 7) < *(float *)(pp_Var20[5] + 0x18))) {
        sVar5 = *(short *)((long)pp_Var20 + 0x1a);
        sVar6 = *(short *)((long)pp_Var20 + 0x44);
        iVar9 = (int)sVar6;
                    /* Begin: inline void SetAnimInfo(CEventDamage * this, AssocGroupId nAnimGroup,
                       AnimationId nAnimId, float fAnimBlend, float fAnimSpeed) */
        pEvent[3].m_iAccumulatedTime = 0x40800000;
        pEvent[3].m_bIsPersistent = false;
        *(undefined3 *)&pEvent[3].field_0xd = 0x3f8000;
        *(int *)&pEvent[3]._vptr_CEvent = (int)sVar5;
        *(int *)((long)&pEvent[3]._vptr_CEvent + 4) = (int)sVar6;
        goto LAB_00554cd8;
      }
      if (*(char *)&pTaskActiveSimplest[1]._vptr_CTask == '\0') goto LAB_00554cd4;
LAB_00554bc8:
      pCVar13 = RpAnimBlendClumpGetFirstAssociation
                          ((RpClump *)(this->m_pPed->super_CPhysical).super_CEntity.m_pRwObject,
                           0x800);
      *(undefined4 *)&pEvent[3]._vptr_CEvent = 0;
      if (pCVar13 != (CAnimBlendAssociation *)0x0) goto LAB_00554be0;
LAB_00554bb8:
                    /* Begin: inline void SetAnimInfo(CEventDamage * this, AssocGroupId nAnimGroup,
                       AnimationId nAnimId, float fAnimBlend, float fAnimSpeed) */
      uVar19 = 0x24;
LAB_00554be4:
      *(undefined4 *)((long)&pEvent[3]._vptr_CEvent + 4) = uVar19;
      pEvent[3].m_iAccumulatedTime = 0x40800000;
      pEvent[3].m_bIsPersistent = false;
      *(undefined3 *)&pEvent[3].field_0xd = 0x3f8000;
    }
    iVar9 = *(int *)((long)&pEvent[2]._vptr_CEvent + 4);
    bVar7 = CPed::IsPlayer(this->m_pPed);
                    /* Begin: inline int32 GetType(CEntity * this) */
    if ((((pAttacker != (CPed *)0x0) && (!bVar7)) &&
        ((iVar9 == 0x26 || iVar9 - 0x16U < 0xc &&
         (((byte)(pAttacker->super_CPhysical).super_CEntity.m_info & 7) == 3)))) &&
       ((bVar7 = CPed::IsPlayer(pAttacker), bVar7 || (pAttacker->CharCreatedBy == '\x02')))) {
      bVar7 = CTaskComplexFallToDeath::CalcFall(this->m_pPed,&local_68,local_64);
      goto joined_r0x00554d64;
    }
  }
  bVar7 = false;
joined_r0x00554d64:
  bBeingKilledByStealth = 0;
  if (pTaskActive != (CTask *)0x0) {
    iVar9 = (*pTaskActive->_vptr_CTask[5])(pTaskActive);
    if (iVar9 == 0x403) {
                    /* Begin: lexical_block_9_4
                       Unresolved local var: CTaskSimpleStealthKill * pTaskStealthKill@[???]
                       Begin: inline bool GetIsAttacker(CTaskSimpleStealthKill * this) */
      bBeingKilledByStealth = *(char *)&pTaskActive[1]._vptr_CTask == '\0';
    }
    else {
      bBeingKilledByStealth = 0;
    }
  }
  this_01 = CTask::operator_new(0x38);
  CTaskComplexDie::CTaskComplexDie
            (this_01,eMeansOfDeath,*(AssocGroupId *)&pEvent[3]._vptr_CEvent,
             *(AnimationId *)((long)&pEvent[3]._vptr_CEvent + 4),(float)pEvent[3].m_iAccumulatedTime
             ,*(float *)&pEvent[3].m_bIsPersistent,(bool)bBeingKilledByStealth,bVar7,local_68,
             local_64[0]);
  this->m_pTaskEventResponse = (CTask *)this_01;
  CInterestingEvents::Add(&g_InterestingEvents,EPedGotKilled,(CEntity *)this->m_pPed);
  pCVar12 = (this->m_pPed->m_pPedIntelligence->m_taskManager).m_tasks[0];
  if ((pCVar12 != (CTask *)0x0) &&
     (((iVar9 = (*pCVar12->_vptr_CTask[5])(), iVar9 != 0x107 ||
       (WEAPONTYPE_EXTINGUISHER < eMeansOfDeath)) ||
      ((1L << ((ulong)eMeansOfDeath & 0x3f) & 0x60000020000U) == 0)))) {
    CPedIntelligence::AddTaskPhysResponse(this->m_pPed->m_pPedIntelligence,(CTask *)0x0,false);
  }
  local_98.super_CEventEditableResponse.super_CEvent._vptr_CEvent =
       (_func_int **)
       ((ulong)local_98.super_CEventEditableResponse.super_CEvent._vptr_CEvent & 0xffffffffffffff00)
  ;
  CEventDamage::ComputeHeadShot((CEventDamage *)pEvent,(bool *)&local_98);
  if (pAttacker != (CPed *)0x0) {
    RegisterKill(this->m_pPed,(CEntity *)pAttacker,eMeansOfDeath,
                 local_98.super_CEventEditableResponse.super_CEvent._vptr_CEvent._0_1_);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x554614` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100003cc, 8)` | Load value from memory address |
| 1 | `0x554614` | **PTRSUB** | `(unique, 0x100003cc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x554624` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x554624` | **INDIRECT** | `(register, 0x4010, 8)` | `(unique, 0x10001051, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x554624` | **INDIRECT** | `(register, 0x4018, 8)` | `(unique, 0x10001059, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x554624` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x554624` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x554624` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x554624` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x554624` | **COPY** | `(unique, 0x10001051, 8)` | `(unique, 0x10001069, 8)` | Direct copy/assignment of a value |
| 10 | `0x554624` | **COPY** | `(unique, 0x10001059, 8)` | `(register, 0x4018, 8)` | Direct copy/assignment of a value |
| 11 | `0x554624` | **CAST** | `(unique, 0x10001069, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 12 | `0x554628` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 13 | `0x554628` | **CBRANCH** | `` | `(ram, 0x554ac8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 14 | `0x55462c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 15 | `0x55462c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x554630` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x10001071, 8)` | Load value from memory address |
| 17 | `0x554630` | **PTRADD** | `(unique, 0x100003dc, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x554630` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003dc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x554630` | **CAST** | `(unique, 0x10001071, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 20 | `0x554634` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 21 | `0x554634` | **CBRANCH** | `` | `(ram, 0x554734, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 22 | `0x554638` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x100003ec, 8)` | Load value from memory address |
| 23 | `0x554638` | **PTRSUB** | `(unique, 0x100003ec, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x55463c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x55463c` | **PTRADD** | `(unique, 0x100003f4, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x55463c` | **PTRSUB** | `(unique, 0x100003fc, 8)` | `(unique, 0x100003f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x55463c` | **INT_ADD** | `(unique, 0x100010ab, 8)` | `(unique, 0x100010a3, 8), (const, 0x4, 8)` | Integer addition |
| 28 | `0x55463c` | **CAST** | `(unique, 0x100010a3, 8)` | `(unique, 0x100003fc, 8)` | Type cast without changing bit representation |
| 29 | `0x55463c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100010ab, 8)` | Type cast without changing bit representation |
| 30 | `0x554644` | **CALL** | `` | `(ram, 0x327a80, 8), (unique, 0x100010b3, 8), (register, 0x4008, 8)` | Direct function call |
| 31 | `0x554644` | **INDIRECT** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x554644` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x554644` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x554644` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x554644` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x554644` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x554644` | **CAST** | `(unique, 0x100010b3, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 38 | `0x554648` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x31, 4)` | Integer subtraction |
| 39 | `0x554650` | **COPY** | `(stack, 0xffffffffffffff9c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 40 | `0x554654` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 41 | `0x554658` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 42 | `0x554658` | **CBRANCH** | `` | `(ram, 0x554670, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 43 | `0x554660` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0x1000040c, 8)` | Load value from memory address |
| 44 | `0x554660` | **PTRSUB** | `(unique, 0x1000040c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x55466c` | **CALL** | `` | `(ram, 0x329860, 8), (unique, 0x100003bc, 8), (const, 0xf, 4), (unique...` | Direct function call |
| 46 | `0x55466c` | **INDIRECT** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x55466c` | **INDIRECT** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x55466c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x55466c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x55466c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x55466c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x55466c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x55466c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x55466c` | **PTRSUB** | `(unique, 0x100003bc, 8)` | `(const, 0x0, 8), (const, 0xd8c180, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x55466c` | **CAST** | `(unique, 0x100010bb, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 56 | `0x554670` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000414, 8)` | Load value from memory address |
| 57 | `0x554670` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x554670` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (register, 0x4018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x554670` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x554670` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x554670` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x554670` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x554670` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x554670` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x554670` | **PTRSUB** | `(unique, 0x10000414, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x554674` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x554678` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100010c3, 8)` | Load value from memory address |
| 68 | `0x554678` | **CAST** | `(unique, 0x100010c3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 69 | `0x55467c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 70 | `0x55467c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 71 | `0x55467c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 72 | `0x55467c` | **CBRANCH** | `` | `(ram, 0x5546e0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 73 | `0x55467c` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 74 | `0x554680` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 75 | `0x554680` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x554684` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 77 | `0x554684` | **CBRANCH** | `` | `(ram, 0x5546e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 78 | `0x554688` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 79 | `0x554688` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x55468c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 81 | `0x554690` | **CBRANCH** | `` | `(ram, 0x5546a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 82 | `0x554694` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 83 | `0x554694` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x554698` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 85 | `0x55469c` | **CBRANCH** | `` | `(ram, 0x5546e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 86 | `0x5546a0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 87 | `0x5546a0` | **PTRADD** | `(unique, 0x1000041c, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x5546a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000041c, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x5546a4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000342, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 90 | `0x5546a4` | **CBRANCH** | `` | `(ram, 0x554724, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 91 | `0x5546a4` | **INT_RIGHT** | `(unique, 0x10000341, 1)` | `(unique, 0x100010cb, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 92 | `0x5546a4` | **INT_AND** | `(unique, 0x10000342, 1)` | `(unique, 0x10000341, 1), (const, 0x1, 1)` | Bitwise AND |
| 93 | `0x5546a4` | **CAST** | `(unique, 0x100010cb, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 94 | `0x5546a8` | **LOAD** | `(unique, 0x10000fa9, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 95 | `0x5546a8` | **PTRADD** | `(unique, 0x1000042c, 8)` | `(register, 0x4008, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x5546a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000042c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x5546a8` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000fa9, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 98 | `0x5546ac` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 99 | `0x5546ac` | **CBRANCH** | `` | `(ram, 0x5546b8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 100 | `0x5546b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 101 | `0x5546b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x5546b4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 103 | `0x5546b4` | **CBRANCH** | `` | `(ram, 0x554724, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 104 | `0x5546b8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 105 | `0x5546b8` | **CBRANCH** | `` | `(ram, 0x554ac8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 106 | `0x5546bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 107 | `0x5546bc` | **PTRSUB** | `(unique, 0x10000444, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x5546bc` | **PTRSUB** | `(unique, 0x10000454, 8)` | `(unique, 0x10000444, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x5546bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000454, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x5546c0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100010cc, 1), (const, 0x7, 1)` | Bitwise AND |
| 111 | `0x5546c0` | **CAST** | `(unique, 0x100010cc, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 112 | `0x5546c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 113 | `0x5546c8` | **CBRANCH** | `` | `(ram, 0x554ac8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 114 | `0x5546d8` | **CALL** | `` | `(ram, 0x559c90, 8), (register, 0x4000, 8), (unique, 0x100010cd, 8), (...` | Direct function call |
| 115 | `0x5546d8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x5546d8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x5546d8` | **CAST** | `(unique, 0x100010cd, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 118 | `0x5546d8` | **CAST** | `(unique, 0x100010d5, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 119 | `0x5546e0` | **LOAD** | `(unique, 0x10000fad, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 120 | `0x5546e0` | **PTRADD** | `(unique, 0x1000046c, 8)` | `(register, 0x4008, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x5546e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000046c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x5546e0` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000fad, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 123 | `0x5546e4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 124 | `0x5546e4` | **CBRANCH** | `` | `(ram, 0x5546f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 125 | `0x5546e8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 126 | `0x5546e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x5546ec` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 128 | `0x5546ec` | **CBRANCH** | `` | `(ram, 0x554700, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 129 | `0x5546f0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 130 | `0x5546f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x5546f8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 132 | `0x5546fc` | **CBRANCH** | `` | `(ram, 0x55492c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 133 | `0x554700` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 134 | `0x554700` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 135 | `0x554700` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 136 | `0x554700` | **CBRANCH** | `` | `(ram, 0x554774, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 137 | `0x554704` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 138 | `0x554704` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x554708` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 140 | `0x554708` | **CBRANCH** | `` | `(ram, 0x554774, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 141 | `0x55470c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 142 | `0x55470c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x554710` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 144 | `0x554714` | **CBRANCH** | `` | `(ram, 0x554724, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 145 | `0x554718` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 146 | `0x554718` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x55471c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 148 | `0x554720` | **CBRANCH** | `` | `(ram, 0x554774, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 149 | `0x55472c` | **CALL** | `` | `(ram, 0x5568b4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 150 | `0x55472c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x55472c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x55472c` | **CAST** | `(unique, 0x1000126b, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 153 | `0x554734` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 154 | `0x554734` | **PTRSUB** | `(unique, 0x10000484, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x554734` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000484, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x554738` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 157 | `0x554738` | **CBRANCH** | `` | `(ram, 0x554744, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 158 | `0x55473c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 159 | `0x55473c` | **PTRSUB** | `(unique, 0x1000049c, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x55473c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000049c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x554740` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 162 | `0x554740` | **CBRANCH** | `` | `(ram, 0x5548b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 163 | `0x554744` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100004b4, 8)` | Load value from memory address |
| 164 | `0x554744` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x554744` | **PTRSUB** | `(unique, 0x100004b4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x554748` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 167 | `0x554748` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 168 | `0x55474c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 169 | `0x554750` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x9, 4)` | Integer inequality comparison (!=) |
| 170 | `0x554754` | **CBRANCH** | `` | `(ram, 0x5548b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 171 | `0x554758` | **LOAD** | `(unique, 0x10001079, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 172 | `0x554758` | **PTRSUB** | `(unique, 0x100004bc, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x554758` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004bc, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x554758` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10001079, 8)` | Type cast without changing bit representation |
| 175 | `0x55475c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 176 | `0x55475c` | **CBRANCH** | `` | `(ram, 0x554764, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 177 | `0x554760` | **LOAD** | `(unique, 0x10001081, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 178 | `0x554760` | **PTRSUB** | `(unique, 0x100004d4, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x554760` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004d4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x554760` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10001081, 8)` | Type cast without changing bit representation |
| 181 | `0x554764` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x554768` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32e030, 8), (unique, 0x10001089, 8), (register, 0x4008, 8)` | Direct function call |
| 183 | `0x554768` | **CAST** | `(unique, 0x10001089, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 184 | `0x55476c` | **BOOL_NEGATE** | `(unique, 0x3f800, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 185 | `0x554770` | **BRANCH** | `` | `(ram, 0x5548b8, 1)` | Unconditional jump to target address |
| 186 | `0x554774` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 187 | `0x554774` | **PTRADD** | `(unique, 0x100004ec, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 188 | `0x554774` | **PTRSUB** | `(unique, 0x100004f4, 8)` | `(unique, 0x100004ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x554774` | **INT_ADD** | `(unique, 0x1000127b, 8)` | `(unique, 0x10001273, 8), (const, 0x4, 8)` | Integer addition |
| 190 | `0x554774` | **CAST** | `(unique, 0x10001273, 8)` | `(unique, 0x100004f4, 8)` | Type cast without changing bit representation |
| 191 | `0x554774` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000127b, 8)` | Type cast without changing bit representation |
| 192 | `0x554778` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0xbf, 4)` | Integer subtraction |
| 193 | `0x554780` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 194 | `0x554780` | **CBRANCH** | `` | `(ram, 0x5549cc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 195 | `0x554784` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 196 | `0x554784` | **CBRANCH** | `` | `(ram, 0x554cd4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 197 | `0x554788` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000504, 8)` | Load value from memory address |
| 198 | `0x554788` | **PTRSUB** | `(unique, 0x10000504, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x554790` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 200 | `0x554790` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 201 | `0x554794` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4018, 8)` | Indirect (virtual/computed) function call |
| 202 | `0x554794` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x554794` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x554794` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x554794` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x554794` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x554794` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x554798` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xcf, 4)` | Integer inequality comparison (!=) |
| 209 | `0x55479c` | **CBRANCH** | `` | `(ram, 0x554b6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 210 | `0x5547a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 211 | `0x5547a0` | **PTRADD** | `(unique, 0x1000050c, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 212 | `0x5547a0` | **PTRSUB** | `(unique, 0x10000514, 8)` | `(unique, 0x1000050c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x5547a0` | **INT_ADD** | `(unique, 0x100012bb, 8)` | `(unique, 0x100012b3, 8), (const, 0x4, 8)` | Integer addition |
| 214 | `0x5547a0` | **CAST** | `(unique, 0x100012b3, 8)` | `(unique, 0x10000514, 8)` | Type cast without changing bit representation |
| 215 | `0x5547a0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100012bb, 8)` | Type cast without changing bit representation |
| 216 | `0x5547a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x36, 4)` | Integer equality comparison (==) |
| 217 | `0x5547a8` | **CBRANCH** | `` | `(ram, 0x554860, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 218 | `0x5547ac` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100012c3, 8)` | Load value from memory address |
| 219 | `0x5547ac` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 220 | `0x5547ac` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 221 | `0x5547ac` | **PTRSUB** | `(unique, 0x1000052c, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x5547ac` | **PTRADD** | `(unique, 0x10000534, 8)` | `(register, 0x4008, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 223 | `0x5547ac` | **PTRSUB** | `(unique, 0x1000053c, 8)` | `(unique, 0x10000534, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x5547ac` | **INT_ADD** | `(unique, 0x100012d3, 8)` | `(unique, 0x100012cb, 8), (const, 0x4, 8)` | Integer addition |
| 225 | `0x5547ac` | **CAST** | `(unique, 0x100012c3, 8)` | `(unique, 0x1000052c, 8)` | Type cast without changing bit representation |
| 226 | `0x5547ac` | **CAST** | `(unique, 0x100012cb, 8)` | `(unique, 0x1000053c, 8)` | Type cast without changing bit representation |
| 227 | `0x5547ac` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x100012d3, 8)` | Type cast without changing bit representation |
| 228 | `0x5547b0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 229 | `0x5547bc` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x41a00000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 230 | `0x5547bc` | **CBRANCH** | `` | `(ram, 0x554860, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 231 | `0x5547c4` | **COPY** | `(stack, 0xffffffffffffff68, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 232 | `0x5547cc` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| 233 | `0x5547dc` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| 234 | `0x5547e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000054c, 8)` | Load value from memory address |
| 235 | `0x5547e4` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x5547e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x5547e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x5547e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x5547e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x5547e4` | **PTRSUB** | `(unique, 0x1000054c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x5547e8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 242 | `0x5547e8` | **PTRSUB** | `(unique, 0x10000cdd, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x5547e8` | **PTRSUB** | `(unique, 0x10000ced, 8)` | `(unique, 0x10000cdd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x5547e8` | **PTRSUB** | `(unique, 0x10000cfd, 8)` | `(unique, 0x10000ced, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x5547e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000cfd, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x5547ec` | **PTRSUB** | `(unique, 0x10000d15, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x5547ec` | **PTRSUB** | `(unique, 0x10000d25, 8)` | `(unique, 0x10000d15, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x5547ec` | **PTRSUB** | `(unique, 0x10000d35, 8)` | `(unique, 0x10000d25, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x5547ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000d35, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x5547f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x5547f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 252 | `0x5547f8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 253 | `0x5547f8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001041, 8), (unique, 0x10001049, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x5547f8` | **COPY** | `(unique, 0x10001041, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 255 | `0x5547f8` | **COPY** | `(unique, 0x10001049, 8)` | `(unique, 0x100012db, 8)` | Direct copy/assignment of a value |
| 256 | `0x5547f8` | **CAST** | `(unique, 0x100012db, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 257 | `0x5547fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 258 | `0x5547fc` | **PTRSUB** | `(unique, 0x10000d55, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x5547fc` | **PTRSUB** | `(unique, 0x10000d65, 8)` | `(unique, 0x10000d55, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x5547fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d65, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x554804` | **PTRSUB** | `(unique, 0x10000fb1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x554804` | **PTRSUB** | `(unique, 0x10000fb9, 8)` | `(unique, 0x10000fb1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x554804` | **PTRSUB** | `(unique, 0x10000fc1, 8)` | `(unique, 0x10000fb9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x554804` | **PTRSUB** | `(unique, 0x10000fc9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x554804` | **PTRSUB** | `(unique, 0x10000fd1, 8)` | `(unique, 0x10000fc9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x554804` | **PTRSUB** | `(unique, 0x10000fd9, 8)` | `(unique, 0x10000fd1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x554804` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 268 | `0x554804` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000fc1, 8)` | Load value from memory address |
| 269 | `0x554804` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000fd9, 8)` | Load value from memory address |
| 270 | `0x55480c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 271 | `0x55480c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x55480c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x55480c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4040, 8), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x55480c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x48f00, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x55480c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x55480c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x554810` | **SUBPIECE** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 278 | `0x554814` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 279 | `0x554818` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 280 | `0x554818` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0xbf000000, 4)` | Floating-point addition |
| 281 | `0x55481c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff88, 4), (register, 0x5020, 4)` | Floating-point addition |
| 282 | `0x554820` | **SUBPIECE** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff88, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 283 | `0x554824` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 284 | `0x554824` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x554824` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x554824` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x554824` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x554824` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x554824` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x10001065, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x554824` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x10001061, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x554824` | **COPY** | `(unique, 0x10001061, 4)` | `(stack, 0xffffffffffffff8c, 4)` | Direct copy/assignment of a value |
| 292 | `0x554824` | **COPY** | `(unique, 0x10001065, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 293 | `0x55482c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 294 | `0x554830` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 295 | `0x554830` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0xbf000000, 4)` | Floating-point addition |
| 296 | `0x554834` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x554838` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff8c, 4), (register, 0x5020, 4)` | Floating-point addition |
| 298 | `0x55483c` | **PIECE** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff88, 4)` | Concatenate two values into a larger one |
| 299 | `0x55483c` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 300 | `0x554840` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000564, 8)` | Load value from memory address |
| 301 | `0x554840` | **PTRSUB** | `(unique, 0x10000564, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x554844` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x554850` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 304 | `0x554850` | **PTRSUB** | `(unique, 0x10000d85, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x554850` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d85, 8), (const, 0x188, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x554854` | **CALL** | `` | `(ram, 0x319970, 8), (unique, 0x100003b4, 8), (unique, 0x100012e3, 8),...` | Direct function call |
| 307 | `0x554854` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x554854` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x554854` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x554854` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x554854` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x554854` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x554854` | **PTRSUB** | `(unique, 0x100003b4, 8)` | `(const, 0x0, 8), (const, 0xb062a8, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x554854` | **CAST** | `(unique, 0x100012e3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 315 | `0x554854` | **CAST** | `(unique, 0x100012eb, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 316 | `0x554858` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40d0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 317 | `0x55485c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 318 | `0x55485c` | **CBRANCH** | `` | `(ram, 0x5547e4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 319 | `0x554860` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000057c, 8)` | Load value from memory address |
| 320 | `0x554860` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x554860` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x554860` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x554860` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x554860` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x554860` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x554860` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4018, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 327 | `0x554860` | **PTRSUB** | `(unique, 0x1000057c, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x554864` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 329 | `0x554864` | **CBRANCH** | `` | `(ram, 0x554bc0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 330 | `0x554868` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100012f3, 8)` | Load value from memory address |
| 331 | `0x554868` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 332 | `0x554868` | **CAST** | `(unique, 0x100012f3, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 333 | `0x554874` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f000000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 334 | `0x554874` | **CBRANCH** | `` | `(ram, 0x554bc0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 335 | `0x554878` | **INT_ADD** | `(unique, 0x10001303, 8)` | `(unique, 0x100012fb, 8), (const, 0x34, 8)` | Integer addition |
| 336 | `0x554878` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 337 | `0x554878` | **CAST** | `(unique, 0x100012fb, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 338 | `0x554878` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10001303, 8)` | Type cast without changing bit representation |
| 339 | `0x55487c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 340 | `0x554880` | **CBRANCH** | `` | `(ram, 0x554bc0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 341 | `0x554884` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 342 | `0x554884` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 343 | `0x554888` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000130b, 8)` | Load value from memory address |
| 344 | `0x554888` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 345 | `0x554888` | **CAST** | `(unique, 0x1000130b, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 346 | `0x55488c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 347 | `0x55488c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10001313, 8)` | Load value from memory address |
| 348 | `0x55488c` | **CAST** | `(unique, 0x10001313, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 349 | `0x554890` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 350 | `0x554894` | **CBRANCH** | `` | `(ram, 0x554bc0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 351 | `0x554898` | **INT_ADD** | `(unique, 0x10001323, 8)` | `(unique, 0x1000131b, 8), (const, 0x1a, 8)` | Integer addition |
| 352 | `0x554898` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 353 | `0x554898` | **CAST** | `(unique, 0x1000131b, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 354 | `0x554898` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10001323, 8)` | Type cast without changing bit representation |
| 355 | `0x55489c` | **INT_ADD** | `(unique, 0x10001333, 8)` | `(unique, 0x1000132b, 8), (const, 0x44, 8)` | Integer addition |
| 356 | `0x55489c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 357 | `0x55489c` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 358 | `0x55489c` | **CAST** | `(unique, 0x1000132b, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 359 | `0x55489c` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10001333, 8)` | Type cast without changing bit representation |
| 360 | `0x5548a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000fe9, 8), (const, 0x40800000, 4)` | Store value to memory address |
| 361 | `0x5548a8` | **PTRADD** | `(unique, 0x10000fe1, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 362 | `0x5548a8` | **PTRSUB** | `(unique, 0x10000fe9, 8)` | `(unique, 0x10000fe1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x5548a8` | **PTRADD** | `(unique, 0x10000ff1, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 364 | `0x5548a8` | **PTRSUB** | `(unique, 0x10000ff9, 8)` | `(unique, 0x10000ff1, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x5548a8` | **PTRADD** | `(unique, 0x10001001, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 366 | `0x5548a8` | **PTRSUB** | `(unique, 0x10001009, 8)` | `(unique, 0x10001001, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x5548a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ff9, 8), (const, 0x0, 1)` | Store value to memory address |
| 368 | `0x5548a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000133b, 8), (const, 0x3f8000, 3)` | Store value to memory address |
| 369 | `0x5548a8` | **CAST** | `(unique, 0x1000133b, 8)` | `(unique, 0x10001009, 8)` | Type cast without changing bit representation |
| 370 | `0x5548ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001343, 8), (register, 0x4048, 4)` | Store value to memory address |
| 371 | `0x5548ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4040, 4)` | Store value to memory address |
| 372 | `0x5548ac` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 373 | `0x5548ac` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 374 | `0x5548ac` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 375 | `0x5548ac` | **PTRSUB** | `(unique, 0x1000059c, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x5548ac` | **PTRADD** | `(unique, 0x100005a4, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 377 | `0x5548ac` | **PTRSUB** | `(unique, 0x100005ac, 8)` | `(unique, 0x100005a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x5548ac` | **INT_ADD** | `(unique, 0x10001353, 8)` | `(unique, 0x1000134b, 8), (const, 0x4, 8)` | Integer addition |
| 379 | `0x5548ac` | **CAST** | `(unique, 0x10001343, 8)` | `(unique, 0x1000059c, 8)` | Type cast without changing bit representation |
| 380 | `0x5548ac` | **CAST** | `(unique, 0x1000134b, 8)` | `(unique, 0x100005ac, 8)` | Type cast without changing bit representation |
| 381 | `0x5548ac` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x10001353, 8)` | Type cast without changing bit representation |
| 382 | `0x5548b0` | **BRANCH** | `` | `(ram, 0x554cd8, 1)` | Unconditional jump to target address |
| 383 | `0x5548b4` | **COPY** | `(unique, 0x100003b3, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 384 | `0x5548b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100005bc, 8)` | Load value from memory address |
| 385 | `0x5548b8` | **MULTIEQUAL** | `(unique, 0x100003b2, 1)` | `(unique, 0x3f800, 1), (unique, 0x100003b3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x5548b8` | **PTRSUB** | `(unique, 0x100005bc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x5548c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 388 | `0x5548c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x5548c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x5548c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x3ee, 4)` | Direct function call |
| 391 | `0x5548cc` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 392 | `0x5548cc` | **CBRANCH** | `` | `(ram, 0x554ac8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 393 | `0x5548d0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100005c4, 8)` | Load value from memory address |
| 394 | `0x5548d0` | **PTRSUB** | `(unique, 0x100005c4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x5548d4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 396 | `0x5548d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 397 | `0x5548e0` | **INT_AND** | `(unique, 0x100003b1, 1)` | `(register, 0x108, 1), (unique, 0x100003b2, 1)` | Bitwise AND |
| 398 | `0x5548e8` | **CBRANCH** | `` | `(ram, 0x554ac8, 1), (unique, 0x10000f8f, 1)` | Conditional branch based on boolean condition |
| 399 | `0x5548e8` | **BOOL_NEGATE** | `(unique, 0x10000f8f, 1)` | `(unique, 0x10001091, 1)` | Boolean NOT (logical negation) |
| 400 | `0x5548e8` | **CAST** | `(unique, 0x10001091, 1)` | `(unique, 0x100003b1, 1)` | Type cast without changing bit representation |
| 401 | `0x5548ec` | **CBRANCH** | `` | `(ram, 0x554ac8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 402 | `0x5548f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 403 | `0x5548f0` | **PTRSUB** | `(unique, 0x100005cc, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x5548f0` | **PTRSUB** | `(unique, 0x100005dc, 8)` | `(unique, 0x100005cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x5548f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005dc, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x5548f4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10001092, 1), (const, 0x7, 1)` | Bitwise AND |
| 407 | `0x5548f4` | **CAST** | `(unique, 0x10001092, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 408 | `0x5548f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 409 | `0x5548fc` | **CBRANCH** | `` | `(ram, 0x554ac8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 410 | `0x554928` | **CALL** | `` | `(ram, 0x559c90, 8), (register, 0x4000, 8), (unique, 0x10001093, 8), (...` | Direct function call |
| 411 | `0x554928` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 412 | `0x554928` | **CAST** | `(unique, 0x10001093, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 413 | `0x554928` | **CAST** | `(unique, 0x1000109b, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 414 | `0x55492c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 415 | `0x55492c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 416 | `0x55492c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 417 | `0x55492c` | **CBRANCH** | `` | `(ram, 0x554938, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 418 | `0x554930` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 419 | `0x554930` | **PTRADD** | `(unique, 0x100005f4, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 420 | `0x554930` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005f4, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x554934` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000344, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 422 | `0x554934` | **CBRANCH** | `` | `(ram, 0x554704, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 423 | `0x554934` | **INT_RIGHT** | `(unique, 0x10000343, 1)` | `(unique, 0x100010dd, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 424 | `0x554934` | **INT_AND** | `(unique, 0x10000344, 1)` | `(unique, 0x10000343, 1), (const, 0x1, 1)` | Bitwise AND |
| 425 | `0x554934` | **CAST** | `(unique, 0x100010dd, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 426 | `0x554938` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 427 | `0x554938` | **CBRANCH** | `` | `(ram, 0x554ae8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 428 | `0x554940` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x2e, 4), (unique, 0x100010de, 4)` | Signed integer less-than (<) |
| 429 | `0x554940` | **CBRANCH** | `` | `(ram, 0x554ae8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 430 | `0x554940` | **CAST** | `(unique, 0x100010de, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 431 | `0x554944` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 432 | `0x554944` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 433 | `0x554944` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 434 | `0x554944` | **CBRANCH** | `` | `(ram, 0x554e34, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 435 | `0x554948` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 436 | `0x554948` | **PTRSUB** | `(unique, 0x10000604, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x554948` | **PTRSUB** | `(unique, 0x10000614, 8)` | `(unique, 0x10000604, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x554948` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000614, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x55494c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000112b, 1), (const, 0x7, 1)` | Bitwise AND |
| 440 | `0x55494c` | **CAST** | `(unique, 0x1000112b, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 441 | `0x554950` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 442 | `0x554954` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 443 | `0x554954` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 444 | `0x554954` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(register, 0x40a8, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x554958` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 446 | `0x554958` | **CBRANCH** | `` | `(ram, 0x554bf8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 447 | `0x55495c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 448 | `0x55495c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x3b500, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x554960` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x554964` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32cb00, 8), (unique, 0x23700, 8)` | Direct function call |
| 451 | `0x554964` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x554964` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x477, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x554968` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 454 | `0x554968` | **CBRANCH** | `` | `(ram, 0x554bf8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 455 | `0x55496c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 456 | `0x55496c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x3b500, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x554970` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x554974` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32cb00, 8), (unique, 0x23700, 8)` | Direct function call |
| 459 | `0x554974` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x554974` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x554978` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000064c, 8)` | Load value from memory address |
| 462 | `0x554978` | **PTRSUB** | `(unique, 0x1000064c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x55497c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 464 | `0x55497c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 465 | `0x554980` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 466 | `0x554980` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x554980` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x554984` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x403, 4)` | Integer equality comparison (==) |
| 469 | `0x554988` | **CBRANCH** | `` | `(ram, 0x554bf8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 470 | `0x554990` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 471 | `0x554990` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x554990` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x554994` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 474 | `0x554994` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x3b500, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 475 | `0x55499c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x5549a0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32cb00, 8), (unique, 0x23700, 8)` | Direct function call |
| 477 | `0x5549a0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x5549a0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x5549a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000112c, 8)` | Load value from memory address |
| 480 | `0x5549a4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 481 | `0x5549a4` | **PTRSUB** | `(unique, 0x1000066c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x5549a4` | **CAST** | `(unique, 0x1000112c, 8)` | `(unique, 0x1000066c, 8)` | Type cast without changing bit representation |
| 483 | `0x5549b4` | **CALL** | `` | `(ram, 0x32bff0, 8), (register, 0x4000, 8), (const, 0x0, 1), (unique, ...` | Direct function call |
| 484 | `0x5549b4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x5549b4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x5549b8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000674, 8)` | Load value from memory address |
| 487 | `0x5549b8` | **PTRSUB** | `(unique, 0x10000674, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x5549c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10001134, 8)` | Store value to memory address |
| 489 | `0x5549c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x5549c0` | **CAST** | `(unique, 0x10001134, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 491 | `0x5549c4` | **CALL** | `` | `(ram, 0x31cd70, 8), (register, 0x4000, 8), (const, 0x38, 4)` | Direct function call |
| 492 | `0x5549c4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x5549c4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x5549d0` | **MULTIEQUAL** | `(unique, 0x10000f27, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 495 | `0x5549d0` | **MULTIEQUAL** | `(unique, 0x10000f2f, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 496 | `0x5549d0` | **MULTIEQUAL** | `(unique, 0x10000f33, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x5549d0` | **MULTIEQUAL** | `(unique, 0x10000f3b, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x5549d0` | **MULTIEQUAL** | `(unique, 0x10000f3f, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 499 | `0x5549d0` | **MULTIEQUAL** | `(unique, 0x10000f43, 1)` | `(stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 500 | `0x5549d0` | **COPY** | `(unique, 0x10000f44, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 501 | `0x5549d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000684, 8)` | Load value from memory address |
| 502 | `0x5549d4` | **PTRSUB** | `(unique, 0x10000684, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 503 | `0x5549dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 504 | `0x5549dc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 505 | `0x5549e0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4010, 8)` | Indirect (virtual/computed) function call |
| 506 | `0x5549e0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(unique, 0x10000f5f, 8), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x5549e0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x10000f67, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x5549e0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(unique, 0x10000f6b, 8), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x5549e0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x10000f73, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x5549e0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10000f77, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x5549e0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(unique, 0x10000f7b, 1), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x5549e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x403, 4)` | Integer equality comparison (==) |
| 513 | `0x5549e8` | **CBRANCH** | `` | `(ram, 0x5549fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 514 | `0x5549ec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100013b4, 8)` | Load value from memory address |
| 515 | `0x5549ec` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 516 | `0x5549ec` | **PTRSUB** | `(unique, 0x10000694, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 517 | `0x5549ec` | **CAST** | `(unique, 0x100013b4, 8)` | `(unique, 0x10000694, 8)` | Type cast without changing bit representation |
| 518 | `0x5549f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 519 | `0x5549f8` | **BRANCH** | `` | `(ram, 0x554a00, 1)` | Unconditional jump to target address |
| 520 | `0x5549fc` | **COPY** | `(register, 0x40b8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 521 | `0x554a00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x554a00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x554a00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x554a00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x554a00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x554a00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x554a00` | **MULTIEQUAL** | `(register, 0x40b8, 1)` | `(register, 0x108, 1), (register, 0x40b8, 1), (unique, 0x10000f7c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 528 | `0x554a04` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 529 | `0x554a04` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x554a04` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x554a04` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x554a04` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x554a04` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x554a04` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x554a08` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x100013bc, 8)` | Load value from memory address |
| 536 | `0x554a08` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 537 | `0x554a08` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 538 | `0x554a08` | **PTRSUB** | `(unique, 0x100006a4, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 539 | `0x554a08` | **PTRADD** | `(unique, 0x100006ac, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 540 | `0x554a08` | **PTRSUB** | `(unique, 0x100006b4, 8)` | `(unique, 0x100006ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x554a08` | **INT_ADD** | `(unique, 0x100013cc, 8)` | `(unique, 0x100013c4, 8), (const, 0x4, 8)` | Integer addition |
| 542 | `0x554a08` | **CAST** | `(unique, 0x100013bc, 8)` | `(unique, 0x100006a4, 8)` | Type cast without changing bit representation |
| 543 | `0x554a08` | **CAST** | `(unique, 0x100013c4, 8)` | `(unique, 0x100006b4, 8)` | Type cast without changing bit representation |
| 544 | `0x554a08` | **CAST** | `(unique, 0x47f00, 8)` | `(unique, 0x100013cc, 8)` | Type cast without changing bit representation |
| 545 | `0x554a0c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 546 | `0x554a0c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100013d4, 8)` | Load value from memory address |
| 547 | `0x554a0c` | **PTRADD** | `(unique, 0x100006c4, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 548 | `0x554a0c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100006c4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 549 | `0x554a0c` | **PTRADD** | `(unique, 0x100006d4, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 550 | `0x554a0c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100006d4, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x554a0c` | **CAST** | `(unique, 0x100013d4, 8)` | `(unique, 0x1a2300, 8)` | Type cast without changing bit representation |
| 552 | `0x554a28` | **CALL** | `` | `(ram, 0x31e260, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (uni...` | Direct function call |
| 553 | `0x554a28` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x554a28` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x554a28` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x554a28` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x554a28` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x554a28` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x554a28` | **CAST** | `(unique, 0x100013dc, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 560 | `0x554a28` | **CAST** | `(unique, 0x100013e0, 1)` | `(register, 0x40b8, 1)` | Type cast without changing bit representation |
| 561 | `0x554a2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100013e1, 8)` | Store value to memory address |
| 562 | `0x554a2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 563 | `0x554a2c` | **CAST** | `(unique, 0x100013e1, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 564 | `0x554a34` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0x100006ec, 8)` | Load value from memory address |
| 565 | `0x554a34` | **PTRSUB** | `(unique, 0x100006ec, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 566 | `0x554a40` | **CALL** | `` | `(ram, 0x329860, 8), (unique, 0x100003c4, 8), (const, 0x1c, 4), (uniqu...` | Direct function call |
| 567 | `0x554a40` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x554a40` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x554a40` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x554a40` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x554a40` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x554a40` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x554a40` | **PTRSUB** | `(unique, 0x100003c4, 8)` | `(const, 0x0, 8), (const, 0xd8c180, 8)` | Pointer subtraction or struct field offset access |
| 574 | `0x554a40` | **CAST** | `(unique, 0x100013e9, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 575 | `0x554a44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100006f4, 8)` | Load value from memory address |
| 576 | `0x554a44` | **PTRSUB** | `(unique, 0x100006f4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 577 | `0x554a48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 578 | `0x554a48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 579 | `0x554a4c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000de5, 8)` | Load value from memory address |
| 580 | `0x554a4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 581 | `0x554a4c` | **PTRSUB** | `(unique, 0x10000de5, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 582 | `0x554a50` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 583 | `0x554a50` | **CBRANCH** | `` | `(ram, 0x554aa0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 584 | `0x554a54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000efa, 8)` | Load value from memory address |
| 585 | `0x554a54` | **PTRSUB** | `(unique, 0x10000efa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 586 | `0x554a58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 587 | `0x554a58` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 588 | `0x554a5c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 589 | `0x554a5c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x554a5c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x554a5c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x554a5c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x554a5c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x554a5c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x554a60` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x107, 4)` | Integer inequality comparison (!=) |
| 596 | `0x554a64` | **CBRANCH** | `` | `(ram, 0x554a8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 597 | `0x554a6c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x2a, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 598 | `0x554a6c` | **CBRANCH** | `` | `(ram, 0x554a8c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 599 | `0x554a70` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 600 | `0x554a78` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 601 | `0x554a78` | **INT_LEFT** | `(register, 0x4040, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 602 | `0x554a84` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x60000020000, 8)` | Bitwise AND |
| 603 | `0x554a88` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 604 | `0x554a88` | **CBRANCH** | `` | `(ram, 0x554aa0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 605 | `0x554a8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100006fc, 8)` | Load value from memory address |
| 606 | `0x554a8c` | **PTRSUB** | `(unique, 0x100006fc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 607 | `0x554a98` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 608 | `0x554a98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 609 | `0x554a9c` | **CALL** | `` | `(ram, 0x327ef0, 8), (register, 0x4000, 8), (const, 0x0, 8), (const, 0...` | Direct function call |
| 610 | `0x554a9c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x554a9c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x554a9c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x554a9c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x554a9c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x554a9c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x554aa0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 617 | `0x554aa0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 618 | `0x554aa0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 619 | `0x554aa0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 620 | `0x554aa0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 621 | `0x554aa0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 622 | `0x554aa0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 623 | `0x554aa8` | **INT_AND** | `(unique, 0x100013f9, 8)` | `(unique, 0x100013f1, 8), (const, 0xffffffffffffff00, 8)` | Bitwise AND |
| 624 | `0x554aa8` | **CAST** | `(unique, 0x100013f1, 8)` | `(stack, 0xffffffffffffff68, 8)` | Type cast without changing bit representation |
| 625 | `0x554aa8` | **CAST** | `(stack, 0xffffffffffffff68, 8)` | `(unique, 0x100013f9, 8)` | Type cast without changing bit representation |
| 626 | `0x554aac` | **CALL** | `` | `(ram, 0x32cc80, 8), (unique, 0x10001401, 8), (unique, 0x10001409, 8)` | Direct function call |
| 627 | `0x554aac` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x554aac` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x554aac` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x554aac` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x554aac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x554aac` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x554aac` | **CAST** | `(unique, 0x10001401, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 634 | `0x554aac` | **CAST** | `(unique, 0x10001409, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 635 | `0x554ab0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 636 | `0x554ab0` | **CBRANCH** | `` | `(ram, 0x554ac8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 637 | `0x554ab4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000070c, 8)` | Load value from memory address |
| 638 | `0x554ab4` | **PTRSUB** | `(unique, 0x1000070c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 639 | `0x554ab8` | **SUBPIECE** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 640 | `0x554ac4` | **CALL** | `` | `(ram, 0x55a298, 8), (register, 0x4000, 8), (unique, 0x10001411, 8), (...` | Direct function call |
| 641 | `0x554ac4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x554ac4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x554ac4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x554ac4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x554ac4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x554ac4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x554ac4` | **CAST** | `(unique, 0x10001411, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 648 | `0x554ae4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 649 | `0x554ae4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 650 | `0x554ae4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 651 | `0x554ae4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 652 | `0x554ae4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 653 | `0x554ae4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 654 | `0x554ae4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 655 | `0x554ae4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 656 | `0x554ae4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 657 | `0x554ae4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 658 | `0x554ae4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 659 | `0x554ae4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 660 | `0x554ae4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 661 | `0x554ae4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 662 | `0x554ae4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 663 | `0x554ae4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 664 | `0x554ae4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 665 | `0x554ae4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 666 | `0x554ae4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 667 | `0x554ae4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 668 | `0x554ae4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 669 | `0x554ae4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 670 | `0x554ae4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 671 | `0x554ae4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 672 | `0x554ae4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 673 | `0x554ae8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 674 | `0x554ae8` | **CBRANCH** | `` | `(ram, 0x554ac8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 675 | `0x554aec` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 676 | `0x554aec` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 677 | `0x554aec` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 678 | `0x554aec` | **CBRANCH** | `` | `(ram, 0x554ac8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 679 | `0x554af0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 680 | `0x554af0` | **PTRADD** | `(unique, 0x10000714, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 681 | `0x554af0` | **PTRSUB** | `(unique, 0x1000071c, 8)` | `(unique, 0x10000714, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 682 | `0x554af0` | **INT_ADD** | `(unique, 0x100010ea, 8)` | `(unique, 0x100010e2, 8), (const, 0x4, 8)` | Integer addition |
| 683 | `0x554af0` | **CAST** | `(unique, 0x100010e2, 8)` | `(unique, 0x1000071c, 8)` | Type cast without changing bit representation |
| 684 | `0x554af0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100010ea, 8)` | Type cast without changing bit representation |
| 685 | `0x554af4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0xbf, 4)` | Integer subtraction |
| 686 | `0x554af8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 687 | `0x554afc` | **CBRANCH** | `` | `(ram, 0x554ac8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 688 | `0x554b04` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x36, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 689 | `0x554b04` | **CBRANCH** | `` | `(ram, 0x554ac8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 690 | `0x554b08` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 691 | `0x554b10` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 692 | `0x554b10` | **INT_LEFT** | `(register, 0x4040, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 693 | `0x554b18` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x46000000000000, 8)` | Bitwise AND |
| 694 | `0x554b1c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 695 | `0x554b1c` | **CBRANCH** | `` | `(ram, 0x554ac8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 696 | `0x554b24` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 697 | `0x554b24` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x554b24` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x554b28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000072c, 8)` | Load value from memory address |
| 700 | `0x554b28` | **PTRSUB** | `(unique, 0x1000072c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 701 | `0x554b2c` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x100010f2, 8)` | Load value from memory address |
| 702 | `0x554b2c` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 703 | `0x554b2c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 704 | `0x554b2c` | **PTRSUB** | `(unique, 0x1000073c, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 705 | `0x554b2c` | **PTRADD** | `(unique, 0x10000744, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 706 | `0x554b2c` | **PTRSUB** | `(unique, 0x1000074c, 8)` | `(unique, 0x10000744, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 707 | `0x554b2c` | **INT_ADD** | `(unique, 0x10001102, 8)` | `(unique, 0x100010fa, 8), (const, 0x4, 8)` | Integer addition |
| 708 | `0x554b2c` | **CAST** | `(unique, 0x100010f2, 8)` | `(unique, 0x1000073c, 8)` | Type cast without changing bit representation |
| 709 | `0x554b2c` | **CAST** | `(unique, 0x100010fa, 8)` | `(unique, 0x1000074c, 8)` | Type cast without changing bit representation |
| 710 | `0x554b2c` | **CAST** | `(unique, 0x47f00, 8)` | `(unique, 0x10001102, 8)` | Type cast without changing bit representation |
| 711 | `0x554b38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 712 | `0x554b38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 713 | `0x554b3c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 714 | `0x554b44` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 715 | `0x554b44` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 716 | `0x554b44` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1f4, 4)` | Direct copy/assignment of a value |
| 717 | `0x554b44` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| 718 | `0x554b48` | **CALL** | `` | `(ram, 0x32a020, 8), (register, 0x4000, 8), (unique, 0x48000, 4), (uni...` | Direct function call |
| 719 | `0x554b48` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x711, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x554b48` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x711, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x554b4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000110a, 8)` | Store value to memory address |
| 722 | `0x554b4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 723 | `0x554b4c` | **CAST** | `(unique, 0x1000110a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 724 | `0x554b50` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 725 | `0x554b50` | **PTRSUB** | `(unique, 0x10000764, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 726 | `0x554b50` | **PTRSUB** | `(unique, 0x10000774, 8)` | `(unique, 0x10000764, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 727 | `0x554b50` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000774, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 728 | `0x554b54` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10001112, 1), (const, 0x7, 1)` | Bitwise AND |
| 729 | `0x554b54` | **CAST** | `(unique, 0x10001112, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 730 | `0x554b58` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 731 | `0x554b5c` | **CBRANCH** | `` | `(ram, 0x554ef8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 732 | `0x554b60` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 733 | `0x554b64` | **CBRANCH** | `` | `(ram, 0x554f04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 734 | `0x554b6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000078c, 8)` | Load value from memory address |
| 735 | `0x554b6c` | **PTRSUB** | `(unique, 0x1000078c, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 736 | `0x554b74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 737 | `0x554b74` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 738 | `0x554b78` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4018, 8)` | Indirect (virtual/computed) function call |
| 739 | `0x554b78` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x554b78` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x554b78` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x554b78` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x554b78` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x554b78` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x554b7c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xcd, 4)` | Integer equality comparison (==) |
| 746 | `0x554b80` | **CBRANCH** | `` | `(ram, 0x554cd4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 747 | `0x554b84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 748 | `0x554b84` | **PTRADD** | `(unique, 0x10000794, 8)` | `(register, 0x4018, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 749 | `0x554b84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000794, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 750 | `0x554b88` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 751 | `0x554b88` | **CBRANCH** | `` | `(ram, 0x554ccc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 752 | `0x554b8c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 753 | `0x554b8c` | **PTRADD** | `(unique, 0x100007a4, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 754 | `0x554b8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007a4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 755 | `0x554b90` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001283, 8)` | Load value from memory address |
| 756 | `0x554b90` | **PTRADD** | `(unique, 0x100007b4, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 757 | `0x554b90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007b4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 758 | `0x554b90` | **CAST** | `(unique, 0x10001283, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 759 | `0x554b94` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000128b, 8)` | Load value from memory address |
| 760 | `0x554b94` | **PTRADD** | `(unique, 0x100007c4, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 761 | `0x554b94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007c4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 762 | `0x554b94` | **CAST** | `(unique, 0x1000128b, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 763 | `0x554b98` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 764 | `0x554ba0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point less-than |
| 765 | `0x554ba4` | **CBRANCH** | `` | `(ram, 0x554ccc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 766 | `0x554ba8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 767 | `0x554ba8` | **PTRADD** | `(unique, 0x100007d4, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 768 | `0x554ba8` | **PTRSUB** | `(unique, 0x100007dc, 8)` | `(unique, 0x100007d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 769 | `0x554ba8` | **INT_ADD** | `(unique, 0x1000129b, 8)` | `(unique, 0x10001293, 8), (const, 0x4, 8)` | Integer addition |
| 770 | `0x554ba8` | **CAST** | `(unique, 0x10001293, 8)` | `(unique, 0x100007dc, 8)` | Type cast without changing bit representation |
| 771 | `0x554ba8` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x1000129b, 8)` | Type cast without changing bit representation |
| 772 | `0x554bac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100012a3, 8), (const, 0x0, 4)` | Store value to memory address |
| 773 | `0x554bac` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 774 | `0x554bac` | **PTRSUB** | `(unique, 0x100007f4, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 775 | `0x554bac` | **CAST** | `(unique, 0x100012a3, 8)` | `(unique, 0x100007f4, 8)` | Type cast without changing bit representation |
| 776 | `0x554bb0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x73, 2)` | Integer inequality comparison (!=) |
| 777 | `0x554bb4` | **CBRANCH** | `` | `(ram, 0x554be0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 778 | `0x554bb8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x24, 4)` | Direct copy/assignment of a value |
| 779 | `0x554bb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 780 | `0x554bb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 781 | `0x554bb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 782 | `0x554bb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 783 | `0x554bb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 784 | `0x554bb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 785 | `0x554bbc` | **BRANCH** | `` | `(ram, 0x554be4, 1)` | Unconditional jump to target address |
| 786 | `0x554bc0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000135b, 8)` | Load value from memory address |
| 787 | `0x554bc0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4018, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 788 | `0x554bc0` | **PTRSUB** | `(unique, 0x10000804, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 789 | `0x554bc0` | **CAST** | `(unique, 0x1000135b, 8)` | `(unique, 0x10000804, 8)` | Type cast without changing bit representation |
| 790 | `0x554bc4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 791 | `0x554bc4` | **CBRANCH** | `` | `(ram, 0x554cd4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 792 | `0x554bc8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000080c, 8)` | Load value from memory address |
| 793 | `0x554bc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 794 | `0x554bc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 795 | `0x554bc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 796 | `0x554bc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 797 | `0x554bc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 798 | `0x554bc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 799 | `0x554bc8` | **PTRSUB** | `(unique, 0x1000080c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 800 | `0x554bd0` | **LOAD** | `(unique, 0x1000137b, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 801 | `0x554bd0` | **PTRSUB** | `(unique, 0x10000e05, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 802 | `0x554bd0` | **PTRSUB** | `(unique, 0x10000e15, 8)` | `(unique, 0x10000e05, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 803 | `0x554bd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000e15, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 804 | `0x554bd0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000137b, 8)` | Type cast without changing bit representation |
| 805 | `0x554bd4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ff70, 8), (register, 0x4000, 8), (const, 0x800, 4)` | Direct function call |
| 806 | `0x554bd4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x554bd4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x554bd4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x554bd4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x554bd4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x554bd4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x554bd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001383, 8), (const, 0x0, 4)` | Store value to memory address |
| 813 | `0x554bd8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 814 | `0x554bd8` | **PTRSUB** | `(unique, 0x1000081c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 815 | `0x554bd8` | **CAST** | `(unique, 0x10001383, 8)` | `(unique, 0x1000081c, 8)` | Type cast without changing bit representation |
| 816 | `0x554bdc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 817 | `0x554bdc` | **CBRANCH** | `` | `(ram, 0x554bb8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 818 | `0x554be0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x27, 4)` | Direct copy/assignment of a value |
| 819 | `0x554be0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 820 | `0x554be0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 821 | `0x554be0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 822 | `0x554be0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 823 | `0x554be0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 824 | `0x554be0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 825 | `0x554be4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 826 | `0x554be4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 827 | `0x554be4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 828 | `0x554be4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 829 | `0x554be4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 830 | `0x554be4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 831 | `0x554be4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 832 | `0x554bec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 833 | `0x554bec` | **PTRADD** | `(unique, 0x10000824, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 834 | `0x554bec` | **PTRSUB** | `(unique, 0x1000082c, 8)` | `(unique, 0x10000824, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 835 | `0x554bec` | **INT_ADD** | `(unique, 0x10001393, 8)` | `(unique, 0x1000138b, 8), (const, 0x4, 8)` | Integer addition |
| 836 | `0x554bec` | **CAST** | `(unique, 0x1000138b, 8)` | `(unique, 0x1000082c, 8)` | Type cast without changing bit representation |
| 837 | `0x554bec` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10001393, 8)` | Type cast without changing bit representation |
| 838 | `0x554bf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001019, 8), (const, 0x40800000, 4)` | Store value to memory address |
| 839 | `0x554bf0` | **PTRADD** | `(unique, 0x10001011, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 840 | `0x554bf0` | **PTRSUB** | `(unique, 0x10001019, 8)` | `(unique, 0x10001011, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 841 | `0x554bf0` | **PTRADD** | `(unique, 0x10001021, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 842 | `0x554bf0` | **PTRSUB** | `(unique, 0x10001029, 8)` | `(unique, 0x10001021, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 843 | `0x554bf0` | **PTRADD** | `(unique, 0x10001031, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 844 | `0x554bf0` | **PTRSUB** | `(unique, 0x10001039, 8)` | `(unique, 0x10001031, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 845 | `0x554bf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001029, 8), (const, 0x0, 1)` | Store value to memory address |
| 846 | `0x554bf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000139b, 8), (const, 0x3f8000, 3)` | Store value to memory address |
| 847 | `0x554bf0` | **CAST** | `(unique, 0x1000139b, 8)` | `(unique, 0x10001039, 8)` | Type cast without changing bit representation |
| 848 | `0x554bf4` | **BRANCH** | `` | `(ram, 0x554cf4, 1)` | Unconditional jump to target address |
| 849 | `0x554bf8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 850 | `0x554bf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 851 | `0x554bf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 852 | `0x554bf8` | **PTRADD** | `(unique, 0x1000084c, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 853 | `0x554bf8` | **PTRSUB** | `(unique, 0x10000854, 8)` | `(unique, 0x1000084c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 854 | `0x554bf8` | **INT_ADD** | `(unique, 0x10001144, 8)` | `(unique, 0x1000113c, 8), (const, 0x4, 8)` | Integer addition |
| 855 | `0x554bf8` | **CAST** | `(unique, 0x1000113c, 8)` | `(unique, 0x10000854, 8)` | Type cast without changing bit representation |
| 856 | `0x554bf8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10001144, 8)` | Type cast without changing bit representation |
| 857 | `0x554bfc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xbf, 4)` | Integer equality comparison (==) |
| 858 | `0x554c00` | **CBRANCH** | `` | `(ram, 0x554c14, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 859 | `0x554c04` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000864, 8)` | Load value from memory address |
| 860 | `0x554c04` | **PTRSUB** | `(unique, 0x10000864, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 861 | `0x554c10` | **CALL** | `` | `(ram, 0x32d900, 8), (unique, 0x1000114c, 8), (register, 0x4008, 8), (...` | Direct function call |
| 862 | `0x554c10` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x554c10` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x554c10` | **CAST** | `(unique, 0x1000114c, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 865 | `0x554c14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 866 | `0x554c14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 867 | `0x554c18` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x48f00, 4), (const, 0x2b, 4)` | Unsigned integer less-than (<) |
| 868 | `0x554c18` | **CBRANCH** | `` | `(ram, 0x554c58, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 869 | `0x554c1c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 870 | `0x554c24` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 871 | `0x554c24` | **INT_LEFT** | `(register, 0x4040, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 872 | `0x554c30` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x60000020000, 8)` | Bitwise AND |
| 873 | `0x554c34` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 874 | `0x554c34` | **CBRANCH** | `` | `(ram, 0x554c58, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 875 | `0x554c38` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 876 | `0x554c38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x3b500, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 877 | `0x554c3c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322720, 8), (register, 0x4000, 8)` | Direct function call |
| 878 | `0x554c3c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x554c3c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x554c40` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 881 | `0x554c40` | **CBRANCH** | `` | `(ram, 0x554d78, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 882 | `0x554c44` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 883 | `0x554c44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x3b500, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 884 | `0x554c48` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322720, 8), (register, 0x4000, 8)` | Direct function call |
| 885 | `0x554c48` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x554c48` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x554c4c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 888 | `0x554c4c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 889 | `0x554c50` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 1)` | Integer inequality comparison (!=) |
| 890 | `0x554c54` | **CBRANCH** | `` | `(ram, 0x554d78, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 891 | `0x554c58` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 892 | `0x554c58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 893 | `0x554c58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 894 | `0x554c58` | **PTRADD** | `(unique, 0x10000884, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 895 | `0x554c58` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000884, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 896 | `0x554c5c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000346, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 897 | `0x554c5c` | **CBRANCH** | `` | `(ram, 0x554df4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 898 | `0x554c5c` | **INT_RIGHT** | `(unique, 0x10000345, 1)` | `(unique, 0x10001154, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 899 | `0x554c5c` | **INT_AND** | `(unique, 0x10000346, 1)` | `(unique, 0x10000345, 1), (const, 0x1, 1)` | Bitwise AND |
| 900 | `0x554c5c` | **CAST** | `(unique, 0x10001154, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 901 | `0x554c60` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 902 | `0x554c60` | **PTRADD** | `(unique, 0x10000894, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 903 | `0x554c60` | **PTRSUB** | `(unique, 0x1000089c, 8)` | `(unique, 0x10000894, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 904 | `0x554c60` | **INT_ADD** | `(unique, 0x10001181, 8)` | `(unique, 0x10001179, 8), (const, 0x4, 8)` | Integer addition |
| 905 | `0x554c60` | **CAST** | `(unique, 0x10001179, 8)` | `(unique, 0x1000089c, 8)` | Type cast without changing bit representation |
| 906 | `0x554c60` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10001181, 8)` | Type cast without changing bit representation |
| 907 | `0x554c64` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0xbf, 4)` | Integer subtraction |
| 908 | `0x554c68` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 909 | `0x554c6c` | **CBRANCH** | `` | `(ram, 0x554e34, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 910 | `0x554c70` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001189, 8)` | Load value from memory address |
| 911 | `0x554c70` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 912 | `0x554c70` | **PTRSUB** | `(unique, 0x100008b4, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 913 | `0x554c70` | **CAST** | `(unique, 0x10001189, 8)` | `(unique, 0x100008b4, 8)` | Type cast without changing bit representation |
| 914 | `0x554c74` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322350, 8), (unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Direct function call |
| 915 | `0x554c74` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x554c74` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x51f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x554c78` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 918 | `0x554c78` | **PTRSUB** | `(unique, 0x100008bc, 8)` | `(register, 0x4000, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 919 | `0x554c78` | **INT_ADD** | `(unique, 0x10001199, 8)` | `(unique, 0x10001191, 8), (const, 0x1, 8)` | Integer addition |
| 920 | `0x554c78` | **CAST** | `(unique, 0x10001191, 8)` | `(unique, 0x100008bc, 8)` | Type cast without changing bit representation |
| 921 | `0x554c78` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10001199, 8)` | Type cast without changing bit representation |
| 922 | `0x554c7c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000348, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 923 | `0x554c7c` | **CBRANCH** | `` | `(ram, 0x554f38, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 924 | `0x554c7c` | **INT_RIGHT** | `(unique, 0x10000347, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 925 | `0x554c7c` | **INT_AND** | `(unique, 0x10000348, 1)` | `(unique, 0x10000347, 1), (const, 0x1, 1)` | Bitwise AND |
| 926 | `0x554c84` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 927 | `0x554c84` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x554c84` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x554c88` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100011f2, 8)` | Load value from memory address |
| 930 | `0x554c88` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 931 | `0x554c88` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 932 | `0x554c88` | **PTRSUB** | `(unique, 0x100008d4, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 933 | `0x554c88` | **PTRADD** | `(unique, 0x100008dc, 8)` | `(register, 0x4008, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 934 | `0x554c88` | **PTRSUB** | `(unique, 0x100008e4, 8)` | `(unique, 0x100008dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 935 | `0x554c88` | **INT_ADD** | `(unique, 0x10001202, 8)` | `(unique, 0x100011fa, 8), (const, 0x4, 8)` | Integer addition |
| 936 | `0x554c88` | **CAST** | `(unique, 0x100011f2, 8)` | `(unique, 0x100008d4, 8)` | Type cast without changing bit representation |
| 937 | `0x554c88` | **CAST** | `(unique, 0x100011fa, 8)` | `(unique, 0x100008e4, 8)` | Type cast without changing bit representation |
| 938 | `0x554c88` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001202, 8)` | Type cast without changing bit representation |
| 939 | `0x554c8c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 940 | `0x554c8c` | **PTRADD** | `(unique, 0x100008f4, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 941 | `0x554c8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008f4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 942 | `0x554c90` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 943 | `0x554c90` | **PTRADD** | `(unique, 0x10000904, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 944 | `0x554c90` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000904, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 945 | `0x554c98` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 946 | `0x554c9c` | **TRUNC** | `(register, 0x4020, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 947 | `0x554ca4` | **CALL** | `` | `(ram, 0x31c6a0, 8), (register, 0x4000, 8), (unique, 0x3b500, 8), (uni...` | Direct function call |
| 948 | `0x554ca4` | **INT_ZEXT** | `(register, 0x4018, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 949 | `0x554ca4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x549, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x554ca4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x549, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x554ca8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000120a, 8)` | Store value to memory address |
| 952 | `0x554ca8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 953 | `0x554ca8` | **CAST** | `(unique, 0x1000120a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 954 | `0x554cac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 955 | `0x554cac` | **PTRADD** | `(unique, 0x1000091c, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 956 | `0x554cac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000091c, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 957 | `0x554cb0` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001212, 8)` | Load value from memory address |
| 958 | `0x554cb0` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 959 | `0x554cb0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 960 | `0x554cb0` | **PTRSUB** | `(unique, 0x10000934, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 961 | `0x554cb0` | **PTRADD** | `(unique, 0x1000093c, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 962 | `0x554cb0` | **PTRSUB** | `(unique, 0x10000944, 8)` | `(unique, 0x1000093c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 963 | `0x554cb0` | **INT_ADD** | `(unique, 0x10001222, 8)` | `(unique, 0x1000121a, 8), (const, 0x4, 8)` | Integer addition |
| 964 | `0x554cb0` | **CAST** | `(unique, 0x10001212, 8)` | `(unique, 0x10000934, 8)` | Type cast without changing bit representation |
| 965 | `0x554cb0` | **CAST** | `(unique, 0x1000121a, 8)` | `(unique, 0x10000944, 8)` | Type cast without changing bit representation |
| 966 | `0x554cb0` | **CAST** | `(unique, 0x47f00, 8)` | `(unique, 0x10001222, 8)` | Type cast without changing bit representation |
| 967 | `0x554cb4` | **INT_RIGHT** | `(unique, 0x10000349, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 968 | `0x554cb4` | **INT_AND** | `(unique, 0x10000356, 1)` | `(unique, 0x10000349, 1), (const, 0x1, 1)` | Bitwise AND |
| 969 | `0x554cb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 970 | `0x554cb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 971 | `0x554cb8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 972 | `0x554cb8` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 973 | `0x554cbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x1000122a, 1)` | Store value to memory address |
| 974 | `0x554cbc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x19, 8)` | Pointer subtraction or struct field offset access |
| 975 | `0x554cbc` | **CAST** | `(unique, 0x1000122a, 1)` | `(unique, 0x10000356, 1)` | Type cast without changing bit representation |
| 976 | `0x554cc0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 977 | `0x554cc0` | **PTRSUB** | `(unique, 0x1000096c, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 978 | `0x554cc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000096c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 979 | `0x554ccc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100012ab, 8)` | Load value from memory address |
| 980 | `0x554ccc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4018, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 981 | `0x554ccc` | **PTRSUB** | `(unique, 0x1000098c, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 982 | `0x554ccc` | **CAST** | `(unique, 0x100012ab, 8)` | `(unique, 0x1000098c, 8)` | Type cast without changing bit representation |
| 983 | `0x554cd0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 984 | `0x554cd0` | **CBRANCH** | `` | `(ram, 0x554bc8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 985 | `0x554cd4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 986 | `0x554cd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 987 | `0x554cd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 988 | `0x554cd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 989 | `0x554cd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 990 | `0x554cd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 991 | `0x554cd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 992 | `0x554cd4` | **PTRADD** | `(unique, 0x10000994, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 993 | `0x554cd4` | **PTRSUB** | `(unique, 0x1000099c, 8)` | `(unique, 0x10000994, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 994 | `0x554cd4` | **INT_ADD** | `(unique, 0x1000136b, 8)` | `(unique, 0x10001363, 8), (const, 0x4, 8)` | Integer addition |
| 995 | `0x554cd4` | **CAST** | `(unique, 0x10001363, 8)` | `(unique, 0x1000099c, 8)` | Type cast without changing bit representation |
| 996 | `0x554cd4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000136b, 8)` | Type cast without changing bit representation |
| 997 | `0x554cd8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0xbf, 4)` | Integer subtraction |
| 998 | `0x554cd8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 999 | `0x554cd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1000 | `0x554cd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1001 | `0x554cd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1002 | `0x554cd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1003 | `0x554cd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1004 | `0x554cd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1005 | `0x554ce0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 1006 | `0x554ce0` | **CBRANCH** | `` | `(ram, 0x554cf4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1007 | `0x554ce4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x100009ac, 8)` | Load value from memory address |
| 1008 | `0x554ce4` | **PTRSUB** | `(unique, 0x100009ac, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1009 | `0x554cf0` | **CALL** | `` | `(ram, 0x320ef0, 8), (unique, 0x10001373, 8), (register, 0x4008, 8), (...` | Direct function call |
| 1010 | `0x554cf0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x554cf0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x554cf0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x554cf0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x554cf0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x554cf0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x554cf0` | **CAST** | `(unique, 0x10001373, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 1017 | `0x554cf4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1018 | `0x554cf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1019 | `0x554cf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1020 | `0x554cf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1021 | `0x554cf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1022 | `0x554cf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1023 | `0x554cf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1024 | `0x554cf4` | **PTRADD** | `(unique, 0x100009b4, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1025 | `0x554cf4` | **PTRSUB** | `(unique, 0x100009bc, 8)` | `(unique, 0x100009b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1026 | `0x554cf4` | **INT_ADD** | `(unique, 0x100013ab, 8)` | `(unique, 0x100013a3, 8), (const, 0x4, 8)` | Integer addition |
| 1027 | `0x554cf4` | **CAST** | `(unique, 0x100013a3, 8)` | `(unique, 0x100009bc, 8)` | Type cast without changing bit representation |
| 1028 | `0x554cf4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100013ab, 8)` | Type cast without changing bit representation |
| 1029 | `0x554cf8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100009cc, 8)` | Load value from memory address |
| 1030 | `0x554cf8` | **PTRSUB** | `(unique, 0x100009cc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1031 | `0x554cfc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x16, 4)` | Integer subtraction |
| 1032 | `0x554d04` | **INT_LESS** | `(unique, 0x4f00, 1)` | `(unique, 0x78c00, 4), (const, 0xc, 4)` | Unsigned integer less-than (<) |
| 1033 | `0x554d08` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x26, 4)` | Integer equality comparison (==) |
| 1034 | `0x554d10` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 1035 | `0x554d10` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x554d10` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x554d10` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x554d10` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x554d10` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x554d10` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x554d18` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1042 | `0x554d18` | **CBRANCH** | `` | `(ram, 0x5549d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1043 | `0x554d1c` | **CBRANCH** | `` | `(ram, 0x5549d0, 1), (unique, 0x10000f9a, 1)` | Conditional branch based on boolean condition |
| 1044 | `0x554d1c` | **BOOL_NEGATE** | `(unique, 0x10000f9a, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1045 | `0x554d24` | **CBRANCH** | `` | `(ram, 0x5549d0, 1), (unique, 0x10000f9b, 1)` | Conditional branch based on boolean condition |
| 1046 | `0x554d24` | **BOOL_OR** | `(unique, 0x10000f9b, 1)` | `(register, 0x108, 1), (unique, 0x4f00, 1)` | Boolean OR |
| 1047 | `0x554d28` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1048 | `0x554d28` | **PTRSUB** | `(unique, 0x100009d4, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1049 | `0x554d28` | **PTRSUB** | `(unique, 0x100009e4, 8)` | `(unique, 0x100009d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1050 | `0x554d28` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100009e4, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 1051 | `0x554d2c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100013b3, 1), (const, 0x7, 1)` | Bitwise AND |
| 1052 | `0x554d2c` | **CAST** | `(unique, 0x100013b3, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1053 | `0x554d30` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 1054 | `0x554d34` | **CBRANCH** | `` | `(ram, 0x554d6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1055 | `0x554d3c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x40a8, 8)` | Direct function call |
| 1056 | `0x554d3c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x554d3c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x554d3c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x554d3c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x554d3c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x554d3c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x554d40` | **CBRANCH** | `` | `(ram, 0x554d50, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1063 | `0x554d44` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1064 | `0x554d44` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a8, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 1065 | `0x554d48` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 1066 | `0x554d4c` | **CBRANCH** | `` | `(ram, 0x554d6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1067 | `0x554d50` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a04, 8)` | Load value from memory address |
| 1068 | `0x554d50` | **PTRSUB** | `(unique, 0x10000a04, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1069 | `0x554d54` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 1070 | `0x554d58` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 1071 | `0x554d5c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32df50, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 1072 | `0x554d5c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x554d5c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x554d5c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x554d5c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x554d5c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x554d5c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x554d64` | **INT_NOTEQUAL** | `(unique, 0x10000f5c, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1079 | `0x554d64` | **CBRANCH** | `` | `(ram, 0x5549d4, 1), (unique, 0x10000f5c, 1)` | Conditional branch based on boolean condition |
| 1080 | `0x554d64` | **MULTIEQUAL** | `(unique, 0x10000f5d, 1)` | `(register, 0x4000, 1), (unique, 0x10000f44, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1081 | `0x554d64` | **MULTIEQUAL** | `(unique, 0x10000f5f, 8)` | `(stack, 0xffffffffffffff68, 8), (unique, 0x10000f27, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1082 | `0x554d64` | **MULTIEQUAL** | `(unique, 0x10000f67, 4)` | `(stack, 0xffffffffffffff70, 4), (unique, 0x10000f2f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1083 | `0x554d64` | **MULTIEQUAL** | `(unique, 0x10000f6b, 8)` | `(stack, 0xffffffffffffff88, 8), (unique, 0x10000f33, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1084 | `0x554d64` | **MULTIEQUAL** | `(unique, 0x10000f73, 4)` | `(stack, 0xffffffffffffff90, 4), (unique, 0x10000f3b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1085 | `0x554d64` | **MULTIEQUAL** | `(unique, 0x10000f77, 4)` | `(stack, 0xffffffffffffff98, 4), (unique, 0x10000f3f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1086 | `0x554d64` | **MULTIEQUAL** | `(unique, 0x10000f7b, 1)` | `(stack, 0xffffffffffffff9c, 1), (unique, 0x10000f43, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1087 | `0x554d64` | **COPY** | `(unique, 0x10000f7c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1088 | `0x554d78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a1c, 8)` | Load value from memory address |
| 1089 | `0x554d78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1090 | `0x554d78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1091 | `0x554d78` | **PTRSUB** | `(unique, 0x10000a1c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1092 | `0x554d7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1093 | `0x554d7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 1094 | `0x554d80` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000e3d, 8)` | Load value from memory address |
| 1095 | `0x554d80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1096 | `0x554d80` | **PTRSUB** | `(unique, 0x10000e3d, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1097 | `0x554d84` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1098 | `0x554d84` | **CBRANCH** | `` | `(ram, 0x554dc4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1099 | `0x554d88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000f02, 8)` | Load value from memory address |
| 1100 | `0x554d88` | **PTRSUB** | `(unique, 0x10000f02, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1101 | `0x554d8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1102 | `0x554d8c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1103 | `0x554d90` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 1104 | `0x554d90` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x554d90` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x554d94` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x107, 4)` | Integer inequality comparison (!=) |
| 1107 | `0x554d98` | **CBRANCH** | `` | `(ram, 0x554dc4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1108 | `0x554d9c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a24, 8)` | Load value from memory address |
| 1109 | `0x554d9c` | **PTRSUB** | `(unique, 0x10000a24, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1110 | `0x554da0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x11, 4)` | Integer equality comparison (==) |
| 1111 | `0x554dac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1112 | `0x554dac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 1113 | `0x554db0` | **LOAD** | `(unique, 0x10001233, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a3c, 8)` | Load value from memory address |
| 1114 | `0x554db0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1115 | `0x554db0` | **PTRSUB** | `(unique, 0x10000a3c, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1116 | `0x554db0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001233, 8)` | Type cast without changing bit representation |
| 1117 | `0x554db4` | **CALL** | `` | `(ram, 0x32fb80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 1118 | `0x554db4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x554db4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x554db8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1121 | `0x554db8` | **PTRSUB** | `(unique, 0x10000a44, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1122 | `0x554db8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a44, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1123 | `0x554dc4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x11, 4)` | Integer equality comparison (==) |
| 1124 | `0x554dc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1125 | `0x554dc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1126 | `0x554dd0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 1127 | `0x554dd0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x554dd0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x6b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x554de0` | **CALL** | `` | `(ram, 0x319c90, 8), (register, 0x4000, 8), (unique, 0x3b500, 8), (reg...` | Direct function call |
| 1130 | `0x554de0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x6ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x554de0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x6ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x554de4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000122b, 8)` | Store value to memory address |
| 1133 | `0x554de4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1134 | `0x554de4` | **CAST** | `(unique, 0x1000122b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1135 | `0x554de8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1136 | `0x554de8` | **PTRSUB** | `(unique, 0x10000a64, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1137 | `0x554de8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a64, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1138 | `0x554df8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 1139 | `0x554df8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x641, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x554df8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x641, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x554dfc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a7c, 8)` | Load value from memory address |
| 1142 | `0x554dfc` | **PTRSUB** | `(unique, 0x10000a7c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1143 | `0x554e08` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001155, 8)` | Load value from memory address |
| 1144 | `0x554e08` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 1145 | `0x554e08` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1146 | `0x554e08` | **PTRSUB** | `(unique, 0x10000a8c, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1147 | `0x554e08` | **PTRADD** | `(unique, 0x10000a94, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1148 | `0x554e08` | **PTRSUB** | `(unique, 0x10000a9c, 8)` | `(unique, 0x10000a94, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1149 | `0x554e08` | **INT_ADD** | `(unique, 0x10001165, 8)` | `(unique, 0x1000115d, 8), (const, 0x4, 8)` | Integer addition |
| 1150 | `0x554e08` | **CAST** | `(unique, 0x10001155, 8)` | `(unique, 0x10000a8c, 8)` | Type cast without changing bit representation |
| 1151 | `0x554e08` | **CAST** | `(unique, 0x1000115d, 8)` | `(unique, 0x10000a9c, 8)` | Type cast without changing bit representation |
| 1152 | `0x554e08` | **CAST** | `(unique, 0x47f00, 8)` | `(unique, 0x10001165, 8)` | Type cast without changing bit representation |
| 1153 | `0x554e0c` | **LOAD** | `(register, 0x5020, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1154 | `0x554e0c` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 1)` | Zero-extend integer to a larger bit-width |
| 1155 | `0x554e0c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x8dd, 8)` | Pointer subtraction or struct field offset access |
| 1156 | `0x554e1c` | **CALLOTHER** | `(unique, 0x1000116d, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1157 | `0x554e1c` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x1000116d, 4)` | Type cast without changing bit representation |
| 1158 | `0x554e20` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x42200000, 4)` | Floating-point division |
| 1159 | `0x554e24` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x447a0000, 4), (register, 0x5000, 4)` | Floating-point division |
| 1160 | `0x554e28` | **TRUNC** | `(register, 0x4018, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1161 | `0x554e2c` | **CALL** | `` | `(ram, 0x32a020, 8), (register, 0x4000, 8), (unique, 0x48000, 4), (uni...` | Direct function call |
| 1162 | `0x554e2c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x554e2c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x554e30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10001171, 8)` | Store value to memory address |
| 1165 | `0x554e30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1166 | `0x554e30` | **CAST** | `(unique, 0x10001171, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1167 | `0x554e34` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1168 | `0x554e34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1169 | `0x554e34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1170 | `0x554e34` | **PTRSUB** | `(unique, 0x10000ab4, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1171 | `0x554e34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000ab4, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1172 | `0x554e38` | **INT_NOTEQUAL** | `(unique, 0x10000f20, 1)` | `(unique, 0x10000f18, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1173 | `0x554e38` | **CBRANCH** | `` | `(ram, 0x554e44, 1), (unique, 0x10000f20, 1)` | Conditional branch based on boolean condition |
| 1174 | `0x554e38` | **MULTIEQUAL** | `(unique, 0x10000f18, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1175 | `0x554e38` | **MULTIEQUAL** | `(unique, 0x10000f21, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1176 | `0x554e38` | **MULTIEQUAL** | `(unique, 0x10000f25, 1)` | `(stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1177 | `0x554e3c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1178 | `0x554e3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10000f21, 4), (unique, 0x10000f13, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1179 | `0x554e3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 1)` | `(unique, 0x10000f25, 1), (unique, 0x10000f17, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1180 | `0x554e3c` | **PTRSUB** | `(unique, 0x10000acc, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1181 | `0x554e3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000acc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1182 | `0x554e40` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1183 | `0x554e40` | **CBRANCH** | `` | `(ram, 0x554e74, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1184 | `0x554e44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000ae4, 8)` | Load value from memory address |
| 1185 | `0x554e44` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000f0a, 8), (register, 0x4000, 8), (unique, 0x10000f18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1186 | `0x554e44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10000f13, 4), (stack, 0xffffffffffffff98, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 1187 | `0x554e44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 1)` | `(unique, 0x10000f17, 1), (stack, 0xffffffffffffff9c, 1), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 1188 | `0x554e44` | **PTRSUB** | `(unique, 0x10000ae4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1189 | `0x554e48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1190 | `0x554e48` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1191 | `0x554e4c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 1192 | `0x554e4c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x554e4c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x554e50` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 1195 | `0x554e54` | **CBRANCH** | `` | `(ram, 0x554e74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1196 | `0x554e58` | **LOAD** | `(unique, 0x1000123b, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1197 | `0x554e58` | **PTRSUB** | `(unique, 0x10000aec, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1198 | `0x554e58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000aec, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1199 | `0x554e58` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x1000123b, 8)` | Type cast without changing bit representation |
| 1200 | `0x554e5c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1201 | `0x554e5c` | **CBRANCH** | `` | `(ram, 0x554e64, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1202 | `0x554e60` | **LOAD** | `(unique, 0x10001243, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1203 | `0x554e60` | **PTRSUB** | `(unique, 0x10000b04, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1204 | `0x554e60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b04, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1205 | `0x554e60` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10001243, 8)` | Type cast without changing bit representation |
| 1206 | `0x554e64` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1207 | `0x554e68` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32e030, 8), (unique, 0x1000124b, 8), (register, 0x4008, 8)` | Direct function call |
| 1208 | `0x554e68` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x554e68` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x554e68` | **CAST** | `(unique, 0x1000124b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 1211 | `0x554e70` | **BRANCH** | `` | `(ram, 0x554e78, 1)` | Unconditional jump to target address |
| 1212 | `0x554e74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1213 | `0x554e74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1214 | `0x554e74` | **COPY** | `(register, 0x40a8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1215 | `0x554e78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b1c, 8)` | Load value from memory address |
| 1216 | `0x554e78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1217 | `0x554e78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1218 | `0x554e78` | **MULTIEQUAL** | `(register, 0x40a8, 1)` | `(register, 0x4000, 1), (register, 0x40a8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1219 | `0x554e78` | **PTRSUB** | `(unique, 0x10000b1c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1220 | `0x554e80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1221 | `0x554e80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 1222 | `0x554e84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1223 | `0x554e88` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x3ee, 4)` | Direct function call |
| 1224 | `0x554e88` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x554e88` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x554e8c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1227 | `0x554e8c` | **CBRANCH** | `` | `(ram, 0x554ac8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1228 | `0x554e90` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b24, 8)` | Load value from memory address |
| 1229 | `0x554e90` | **PTRSUB** | `(unique, 0x10000b24, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1230 | `0x554e94` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 1231 | `0x554e94` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x554e94` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x554e9c` | **CBRANCH** | `` | `(ram, 0x554ac8, 1), (unique, 0x10000fa3, 1)` | Conditional branch based on boolean condition |
| 1234 | `0x554e9c` | **INT_NOTEQUAL** | `(unique, 0x10000354, 1)` | `(register, 0x40a8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1235 | `0x554e9c` | **BOOL_OR** | `(unique, 0x10000fa3, 1)` | `(unique, 0x10000354, 1), (register, 0x4000, 1)` | Boolean OR |
| 1236 | `0x554ea0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b2c, 8)` | Load value from memory address |
| 1237 | `0x554ea0` | **PTRSUB** | `(unique, 0x10000b2c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1238 | `0x554ea8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1239 | `0x554ea8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1240 | `0x554eac` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 1241 | `0x554eac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x554eac` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x554eb0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1244 | `0x554eb0` | **CBRANCH** | `` | `(ram, 0x554ac8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1245 | `0x554eb4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b34, 8)` | Load value from memory address |
| 1246 | `0x554eb4` | **PTRSUB** | `(unique, 0x10000b34, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1247 | `0x554ebc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1248 | `0x554ebc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1249 | `0x554ec0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 1250 | `0x554ec0` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1251 | `0x554ec0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x554ec0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x554ec4` | **INT_ADD** | `(unique, 0x10001253, 8)` | `(register, 0x4000, 8), (const, 0x5a, 8)` | Integer addition |
| 1254 | `0x554ec4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1255 | `0x554ec4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10001253, 8)` | Type cast without changing bit representation |
| 1256 | `0x554ec8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x7, 1)` | Bitwise AND |
| 1257 | `0x554ecc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 1258 | `0x554ed0` | **CBRANCH** | `` | `(ram, 0x554ac8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1259 | `0x554ed4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b3c, 8)` | Load value from memory address |
| 1260 | `0x554ed4` | **PTRSUB** | `(unique, 0x10000b3c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1261 | `0x554edc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1262 | `0x554edc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1263 | `0x554ee0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 1264 | `0x554ee0` | **INT_ZEXT** | `(unique, 0x1000125b, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1265 | `0x554ee0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x554ee0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x554ee0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000125b, 8)` | Type cast without changing bit representation |
| 1268 | `0x554ef0` | **CALL** | `` | `(ram, 0x559c90, 8), (register, 0x4000, 8), (unique, 0x10001263, 8), (...` | Direct function call |
| 1269 | `0x554ef0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x554ef0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x554ef0` | **CAST** | `(unique, 0x10001263, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 1272 | `0x554ef8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1273 | `0x554ef8` | **PTRSUB** | `(unique, 0x10000b44, 8)` | `(register, 0x40a8, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 1274 | `0x554ef8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b44, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 1275 | `0x554efc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000034c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1276 | `0x554efc` | **CBRANCH** | `` | `(ram, 0x554ac8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1277 | `0x554efc` | **INT_AND** | `(unique, 0x1000034c, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 1278 | `0x554f00` | **LOAD** | `(unique, 0x10001113, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1279 | `0x554f00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 1280 | `0x554f00` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x10001113, 8)` | Type cast without changing bit representation |
| 1281 | `0x554f04` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1282 | `0x554f04` | **CBRANCH** | `` | `(ram, 0x554ac8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1283 | `0x554f04` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1284 | `0x554f08` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 1285 | `0x554f10` | **CALL** | `` | `(ram, 0x31caf0, 8), (unique, 0x23700, 8), (unique, 0x1000111b, 8)` | Direct function call |
| 1286 | `0x554f10` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x554f10` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x554f10` | **CAST** | `(unique, 0x1000111b, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 1289 | `0x554f14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b6c, 8)` | Load value from memory address |
| 1290 | `0x554f14` | **PTRSUB** | `(unique, 0x10000b6c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1291 | `0x554f18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 1292 | `0x554f20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1293 | `0x554f20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 1294 | `0x554f24` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 1295 | `0x554f28` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x10001123, 8), (c...` | Direct function call |
| 1296 | `0x554f28` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x554f28` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x751, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x554f28` | **CAST** | `(unique, 0x10001123, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1299 | `0x554f2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 1300 | `0x554f30` | **CALL** | `` | `(ram, 0x32f6b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 1301 | `0x554f30` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x75a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x554f30` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x75a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x554f38` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1304 | `0x554f38` | **PTRADD** | `(unique, 0x10000b84, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1305 | `0x554f38` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b84, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 1306 | `0x554f3c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000034e, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1307 | `0x554f3c` | **CBRANCH** | `` | `(ram, 0x554e34, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1308 | `0x554f3c` | **INT_RIGHT** | `(unique, 0x1000034d, 1)` | `(unique, 0x100011a1, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 1309 | `0x554f3c` | **INT_AND** | `(unique, 0x1000034e, 1)` | `(unique, 0x1000034d, 1), (const, 0x1, 1)` | Bitwise AND |
| 1310 | `0x554f3c` | **CAST** | `(unique, 0x100011a1, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1311 | `0x554f40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b94, 8)` | Load value from memory address |
| 1312 | `0x554f40` | **PTRSUB** | `(unique, 0x10000b94, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1313 | `0x554f44` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1314 | `0x554f44` | **PTRADD** | `(unique, 0x10000b9c, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1315 | `0x554f44` | **PTRSUB** | `(unique, 0x10000ba4, 8)` | `(unique, 0x10000b9c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1316 | `0x554f44` | **INT_ADD** | `(unique, 0x100011aa, 8)` | `(unique, 0x100011a2, 8), (const, 0x4, 8)` | Integer addition |
| 1317 | `0x554f44` | **CAST** | `(unique, 0x100011a2, 8)` | `(unique, 0x10000ba4, 8)` | Type cast without changing bit representation |
| 1318 | `0x554f44` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100011aa, 8)` | Type cast without changing bit representation |
| 1319 | `0x554f48` | **LOAD** | `(unique, 0x100011b2, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1320 | `0x554f48` | **PTRSUB** | `(unique, 0x10000e8d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1321 | `0x554f48` | **PTRSUB** | `(unique, 0x10000e9d, 8)` | `(unique, 0x10000e8d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1322 | `0x554f48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000e9d, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1323 | `0x554f48` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100011b2, 8)` | Type cast without changing bit representation |
| 1324 | `0x554f4c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| 1325 | `0x554f50` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x1c, 4)` | Integer equality comparison (==) |
| 1326 | `0x554f54` | **CBRANCH** | `` | `(ram, 0x554f84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1327 | `0x554f5c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Direct function call |
| 1328 | `0x554f5c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x554f5c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x5fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x554f60` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1331 | `0x554f60` | **CBRANCH** | `` | `(ram, 0x554f74, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1332 | `0x554f64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000bb4, 8)` | Load value from memory address |
| 1333 | `0x554f64` | **PTRSUB** | `(unique, 0x10000bb4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1334 | `0x554f68` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x100011c6, 8)` | Load value from memory address |
| 1335 | `0x554f68` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 1336 | `0x554f68` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1337 | `0x554f68` | **PTRSUB** | `(unique, 0x10000bc4, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1338 | `0x554f68` | **PTRADD** | `(unique, 0x10000bcc, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1339 | `0x554f68` | **PTRSUB** | `(unique, 0x10000bd4, 8)` | `(unique, 0x10000bcc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1340 | `0x554f68` | **INT_ADD** | `(unique, 0x100011d6, 8)` | `(unique, 0x100011ce, 8), (const, 0x4, 8)` | Integer addition |
| 1341 | `0x554f68` | **CAST** | `(unique, 0x100011c6, 8)` | `(unique, 0x10000bc4, 8)` | Type cast without changing bit representation |
| 1342 | `0x554f68` | **CAST** | `(unique, 0x100011ce, 8)` | `(unique, 0x10000bd4, 8)` | Type cast without changing bit representation |
| 1343 | `0x554f68` | **CAST** | `(unique, 0x47f00, 8)` | `(unique, 0x100011d6, 8)` | Type cast without changing bit representation |
| 1344 | `0x554f6c` | **LOAD** | `(unique, 0x100011de, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1345 | `0x554f6c` | **PTRSUB** | `(unique, 0x10000eb5, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1346 | `0x554f6c` | **PTRSUB** | `(unique, 0x10000ec5, 8)` | `(unique, 0x10000eb5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1347 | `0x554f6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000ec5, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1348 | `0x554f6c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100011de, 8)` | Type cast without changing bit representation |
| 1349 | `0x554f70` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319800, 8), (register, 0x4000, 8), (unique, 0x47c00, 4), (uni...` | Direct function call |
| 1350 | `0x554f70` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x60c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x554f70` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x60c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x554f74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1353 | `0x554f74` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1354 | `0x554f74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1355 | `0x554f74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1356 | `0x554f74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1357 | `0x554f78` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1358 | `0x554f78` | **PTRADD** | `(unique, 0x10000bec, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1359 | `0x554f78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000bec, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1360 | `0x554f7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100011e6, 4)` | Store value to memory address |
| 1361 | `0x554f7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1362 | `0x554f7c` | **CAST** | `(unique, 0x100011e6, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 1363 | `0x554f80` | **BRANCH** | `` | `(ram, 0x554f90, 1)` | Unconditional jump to target address |
| 1364 | `0x554f84` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100011ba, 8)` | Load value from memory address |
| 1365 | `0x554f84` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1366 | `0x554f84` | **PTRSUB** | `(unique, 0x10000c0c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1367 | `0x554f84` | **CAST** | `(unique, 0x100011ba, 8)` | `(unique, 0x10000c0c, 8)` | Type cast without changing bit representation |
| 1368 | `0x554f88` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1369 | `0x554f88` | **PTRADD** | `(unique, 0x10000c14, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1370 | `0x554f88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c14, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1371 | `0x554f8c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (uni...` | Direct function call |
| 1372 | `0x554f8c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x554f8c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x554f8c` | **CAST** | `(unique, 0x100011c2, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 1375 | `0x554f90` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100011ea, 8)` | Load value from memory address |
| 1376 | `0x554f90` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1377 | `0x554f90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1378 | `0x554f90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1379 | `0x554f90` | **PTRADD** | `(unique, 0x10000c24, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1380 | `0x554f90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c24, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1381 | `0x554f90` | **CAST** | `(unique, 0x100011ea, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1382 | `0x554f98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 1383 | `0x554f98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 1384 | `0x554f9c` | **CALL** | `` | `(ram, 0x321230, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 1385 | `0x554f9c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x554f9c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x554fa0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1388 | `0x554fa0` | **PTRADD** | `(unique, 0x10000c3c, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1389 | `0x554fa0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000c3c, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 1390 | `0x554fa4` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Bitwise OR |
| 1391 | `0x554fa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 1392 | `0x554fa8` | **PTRADD** | `(unique, 0x10000c4c, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1393 | `0x554fa8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000c4c, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 1394 | `0x554fac` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1395 | `0x554fac` | **PTRSUB** | `(unique, 0x10000c5c, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1396 | `0x554fac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c5c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1397 | `0x554fb0` | **INT_EQUAL** | `(unique, 0x10000f12, 1)` | `(unique, 0x10000f0a, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1398 | `0x554fb0` | **CBRANCH** | `` | `(ram, 0x554e44, 1), (unique, 0x10000f12, 1)` | Conditional branch based on boolean condition |
| 1399 | `0x554fb0` | **MULTIEQUAL** | `(unique, 0x10000f0a, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1400 | `0x554fb0` | **MULTIEQUAL** | `(unique, 0x10000f13, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1401 | `0x554fb0` | **MULTIEQUAL** | `(unique, 0x10000f17, 1)` | `(stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CALLIND | Indirect (virtual/computed) function call |
| BRANCH | Unconditional jump to target address |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| PIECE | Concatenate two values into a larger one |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| INT_SLESS | Signed integer less-than (<) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| FLOAT_DIV | Floating-point division |
| TRUNC | P-code operation |
| BOOL_OR | Boolean OR |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_OR | Bitwise OR |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar17 | (register, 0x4000, 8) | ? | — | 1777 | 10281 | 8504 |
| pCVar17 | (register, 0x4000, 8) | ? | — | 1601 | 10297 | 8696 |
| pClump | (register, 0x4000, 8) | ? | — | 1532 | 10306 | 8774 |
| pCVar16 | (unique, 0x10000f0a, 8) | ? | — | 1581 | 10122 | 8541 |
| pCVar16 | (unique, 0x10000f18, 8) | ? | — | 1597 | 10126 | 8529 |
| pCVar16 | (register, 0x4000, 8) | ? | — | 4251 | 9761 | 5510 |
| pCVar16 | (register, 0x4000, 8) | ? | — | 1895 | 4251 | 2356 |
| pCVar16 | (register, 0x4000, 8) | ? | — | 1899 | 4251 | 2352 |
| pCVar16 | (register, 0x4000, 8) | ? | — | 4225 | 9959 | 5734 |
| pCVar16 | (register, 0x4000, 8) | ? | — | 1390 | 4225 | 2835 |
| pCVar16 | (register, 0x4000, 8) | ? | — | 1726 | 10122 | 8396 |
| pCVar16 | (register, 0x4000, 8) | ? | — | 1580 | 10122 | 8542 |
| pCVar16 | (register, 0x4000, 8) | ? | — | 1385 | 10122 | 8737 |
| pCVar16 | (register, 0x4000, 8) | ? | — | 1596 | 10126 | 8530 |
| pCVar16 | (register, 0x4000, 8) | ? | — | 1698 | 10126 | 8428 |
| pTaskActive | (register, 0x4010, 8) | ? | — | 779 | 10256 | 9477 |
| this | (register, 0x4000, 8) | ? | — | 192 | 10006 | 9814 |
| pEvent | (register, 0x4008, 8) | ? | — | 246 | 10384 | 10138 |
| this_03 | (register, 0x4000, 8) | ? | — | 1717 | 10323 | 8606 |
| pAbortedTaskEventResponse | (register, 0x4020, 8) | ? | — | — | — | — |
| uVar19 | (register, 0x4040, 4) | ? | — | 983 | 7809 | 6826 |
| uVar19 | (register, 0x4040, 4) | ? | — | 7807 | 7809 | 2 |
| uVar19 | (register, 0x4040, 4) | ? | — | 7808 | 7809 | 1 |
| pTaskActiveSimplest | (register, 0x4018, 8) | ? | — | 339 | 10253 | 9914 |
| pp_Var20 | (register, 0x4040, 8) | ? | — | 551 | 10355 | 9804 |
| pCVar18 | (register, 0x4008, 8) | ? | — | 1929 | 4362 | 2433 |
| pCVar18 | (register, 0x4008, 8) | ? | — | 1923 | 10258 | 8335 |
| pCVar18 | (register, 0x4008, 8) | ? | — | 4362 | 10259 | 5897 |
| pCVar18 | (register, 0x4008, 8) | ? | — | 1420 | 4345 | 2925 |
| pCVar18 | (register, 0x4008, 8) | ? | — | 1414 | 10325 | 8911 |
| pCVar18 | (register, 0x4008, 8) | ? | — | 4345 | 10326 | 5981 |
| pEntity | (unique, 0x10001051, 8) | ? | — | 4379 | 10252 | 5873 |
| pEntity | (register, 0x4010, 8) | ? | — | 4472 | 10331 | 5859 |
| pEntity | (register, 0x4010, 8) | ? | — | 4385 | 4472 | 87 |
| pEntity | (register, 0x4010, 8) | ? | — | 4379 | 4385 | 6 |
| pEntity | (register, 0x4010, 8) | ? | — | 4386 | 4472 | 86 |
| pEntity | (register, 0x4010, 8) | ? | — | 94 | 10268 | 10174 |
| pCVar23 | (register, 0x4040, 8) | ? | — | 289 | 10031 | 9742 |
| pCVar23 | (register, 0x4050, 8) | ? | — | 119 | 10027 | 9908 |
| pAttacker | (unique, 0x3b500, 8) | ? | — | 1131 | 9881 | 8750 |
| pAttacker | (unique, 0x3b500, 8) | ? | — | 1129 | 2854 | 1725 |
| pAttacker | (register, 0x40a8, 8) | ? | — | 1840 | 10284 | 8444 |
| pAttacker | (register, 0x40a8, 8) | ? | — | 59 | 10386 | 10327 |
| pAttacker | (register, 0x40a8, 8) | ? | — | 5487 | 10283 | 4796 |
| pCVar21 | (register, 0x4048, 8) | ? | — | 103 | 10029 | 9926 |
| pCVar22 | (register, 0x4048, 8) | ? | — | 438 | 10048 | 9610 |
| fVar24 | (register, 0x5020, 4) | ? | — | 1634 | 10296 | 8662 |
| eMeansOfDeath | (unique, 0x48f00, 4) | ? | — | 65 | 10275 | 10210 |
| local_78 | (unique, 0x10000f33, 8) | ? | — | 10133 | 10152 | 19 |
| local_78 | (unique, 0x10000f6b, 8) | ? | — | 8167 | 10152 | 1985 |
| local_78 | (register, 0x4040, 8) | ? | — | 8159 | 10230 | 2071 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 8113 | 8113 | 0 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 8113 | 8119 | 6 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 8119 | 8205 | 86 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 8120 | 8205 | 85 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 8157 | 10133 | 1976 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 8157 | 8189 | 32 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 8107 | 8159 | 52 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 8112 | 8161 | 49 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 8161 | 8189 | 28 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 8189 | 8197 | 8 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 8167 | 8192 | 25 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 8168 | 8192 | 24 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 8168 | 8169 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 8169 | 8170 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 8170 | 8198 | 28 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 8171 | 8198 | 27 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 8172 | 8198 | 26 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 8173 | 8198 | 25 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 8173 | 8174 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 8174 | 8174 | 0 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 8158 | 8201 | 43 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 8200 | 8202 | 2 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 8162 | 8197 | 35 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 8162 | 8201 | 39 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 8201 | 8202 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 8199 | 8202 | 3 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 8195 | 8196 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 8163 | 8199 | 36 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 8163 | 8199 | 36 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 8164 | 8199 | 35 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 8164 | 10133 | 1969 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 8165 | 10133 | 1968 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 8166 | 10152 | 1986 |
| AVar3 | (unique, 0x48f00, 4) | ? | — | 1291 | 1311 | 20 |
| AVar3 | (unique, 0x48f00, 4) | ? | — | 1512 | 1594 | 82 |
| local_98 | (unique, 0x10000f27, 8) | ? | — | 10131 | 10150 | 19 |
| local_98 | (unique, 0x10000f5f, 8) | ? | — | 7973 | 10150 | 2177 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 7919 | 7919 | 0 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 7919 | 7925 | 6 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 7925 | 8011 | 86 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 7926 | 8011 | 85 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 7963 | 10131 | 2168 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 7963 | 7994 | 31 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 416 | 7995 | 7579 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 7965 | 7995 | 30 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 7965 | 7966 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 7966 | 7967 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 7967 | 7995 | 28 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 7994 | 8003 | 9 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 7973 | 7998 | 25 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 7974 | 7998 | 24 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 7974 | 7975 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 7975 | 7976 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 7976 | 8004 | 28 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 7977 | 8004 | 27 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 7978 | 8004 | 26 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 8004 | 10382 | 2378 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 7979 | 10383 | 2404 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 7916 | 7980 | 64 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 7980 | 7980 | 0 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 7964 | 8007 | 43 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 8006 | 8008 | 2 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 7968 | 8003 | 35 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 7968 | 8007 | 39 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 8007 | 8008 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 8005 | 8008 | 3 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 8001 | 8002 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 7969 | 8005 | 36 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 7969 | 8005 | 36 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 7970 | 8005 | 35 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 7970 | 10131 | 2161 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 7971 | 10131 | 2160 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 7972 | 10150 | 2178 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 2851 | 10227 | 7376 |
| pCVar1 | (unique, 0x10001041, 8) | ? | — | 2851 | 10250 | 7399 |
| pCVar1 | (unique, 0x10001049, 8) | ? | — | 2851 | 10251 | 7400 |
| AVar2 | (unique, 0x47c00, 4) | ? | — | 1360 | 1380 | 20 |
| sVar6 | (unique, 0x4bb00, 2) | ? | — | 633 | 4988 | 4355 |
| bBeingKilledByStealth | (unique, 0x10000f7c, 1) | ? | — | 10158 | 10159 | 1 |
| bBeingKilledByStealth | (register, 0x108, 1) | ? | — | 944 | 10158 | 9214 |
| bBeingKilledByStealth | (register, 0x40b8, 1) | ? | — | 10158 | 10379 | 221 |
| bBeingKilledByStealth | (register, 0x40b8, 1) | ? | — | 10158 | 10160 | 2 |
| local_64 | (unique, 0x10000f17, 1) | ? | — | 8461 | 10125 | 1664 |
| local_64 | (unique, 0x10000f25, 1) | ? | — | 8461 | 10129 | 1668 |
| local_64 | (unique, 0x10000f43, 1) | ? | — | 10136 | 10155 | 19 |
| local_64 | (unique, 0x10000f7b, 1) | ? | — | 8449 | 10155 | 1706 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 85 | 8487 | 8402 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 8402 | 8487 | 85 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 8403 | 10136 | 1733 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 8458 | 8458 | 0 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 8457 | 8457 | 0 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 8439 | 8471 | 32 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 8441 | 8471 | 30 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 8441 | 8442 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 8442 | 8443 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 8443 | 8471 | 28 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 8470 | 8479 | 9 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 8408 | 8469 | 61 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 8409 | 8410 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 8410 | 8469 | 59 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 8435 | 8436 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 8436 | 8437 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 8437 | 8438 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 8438 | 8438 | 0 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 8449 | 8474 | 25 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 8450 | 8474 | 24 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 819 | 8451 | 7632 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 8451 | 8452 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 8452 | 8480 | 28 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 8453 | 8480 | 27 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 8454 | 8480 | 26 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 8455 | 8480 | 25 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 8455 | 8456 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 8456 | 8456 | 0 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 8403 | 8404 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 8404 | 8405 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 8440 | 8483 | 43 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 8482 | 8484 | 2 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 8444 | 8479 | 35 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 8444 | 8483 | 39 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 8483 | 8484 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 8481 | 8484 | 3 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 8411 | 8469 | 58 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 8411 | 8468 | 57 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 8412 | 8468 | 56 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 8412 | 8466 | 54 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 8413 | 8466 | 53 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 8418 | 8465 | 47 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 8420 | 8464 | 44 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 8425 | 8426 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 8426 | 10125 | 1699 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 8477 | 8478 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 8445 | 8481 | 36 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 8445 | 8481 | 36 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 8446 | 8481 | 35 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 8446 | 10136 | 1690 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 8447 | 10136 | 1689 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 8448 | 10155 | 1707 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 8414 | 8466 | 52 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 8414 | 8463 | 49 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 8417 | 10129 | 1712 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 8415 | 8463 | 48 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 8415 | 8416 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 8416 | 10125 | 1709 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 8418 | 8419 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 8419 | 8464 | 45 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 8464 | 10129 | 1665 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 8461 | 8475 | 14 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 8427 | 8461 | 34 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 8427 | 8475 | 48 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 8428 | 8472 | 44 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 8472 | 8475 | 3 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 8429 | 8472 | 43 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 8429 | 8430 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 8430 | 8431 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 8431 | 8432 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 8432 | 8433 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 8433 | 8434 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 8434 | 8434 | 0 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 8405 | 8406 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 8406 | 8407 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 8407 | 8407 | 0 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 8422 | 8459 | 37 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 8423 | 8459 | 36 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 8459 | 8460 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 8421 | 8460 | 39 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 8424 | 8460 | 36 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | ? | — | 8424 | 10125 | 1701 |
| bVar4 | (unique, 0x24300, 1) | ? | — | 1822 | 9685 | 7863 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 1357 | 7898 | 6541 |
| local_68 | (unique, 0x10000f13, 4) | ? | — | 8367 | 10124 | 1757 |
| local_68 | (unique, 0x10000f21, 4) | ? | — | 8367 | 10128 | 1761 |
| local_68 | (unique, 0x10000f3f, 4) | ? | — | 10135 | 10154 | 19 |
| local_68 | (unique, 0x10000f77, 4) | ? | — | 8355 | 10154 | 1799 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 88 | 8393 | 8305 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8308 | 8393 | 85 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8309 | 10135 | 1826 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8364 | 8364 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8363 | 8363 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8345 | 8377 | 32 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8347 | 8377 | 30 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8347 | 8348 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8348 | 8349 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8349 | 8377 | 28 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8376 | 8385 | 9 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8314 | 8375 | 61 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8315 | 8316 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8316 | 8375 | 59 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8341 | 8342 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8342 | 8343 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8343 | 8344 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8344 | 8344 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8355 | 8380 | 25 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8356 | 8380 | 24 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 819 | 8357 | 7538 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8357 | 8358 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8358 | 8386 | 28 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8359 | 8386 | 27 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8360 | 8386 | 26 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8361 | 8386 | 25 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8361 | 8362 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8362 | 8362 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8309 | 8310 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8310 | 8311 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8346 | 8389 | 43 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8388 | 8390 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8350 | 8385 | 35 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8350 | 8389 | 39 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8389 | 8390 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8387 | 8390 | 3 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8317 | 8375 | 58 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8317 | 8374 | 57 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8318 | 8374 | 56 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8318 | 8372 | 54 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8319 | 8372 | 53 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8324 | 8371 | 47 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8326 | 8370 | 44 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8331 | 8332 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8332 | 10124 | 1792 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8383 | 8384 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8351 | 8387 | 36 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8351 | 8387 | 36 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8352 | 8387 | 35 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8352 | 10135 | 1783 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8353 | 10135 | 1782 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8354 | 10154 | 1800 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8320 | 8372 | 52 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8320 | 8369 | 49 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8323 | 10128 | 1805 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8321 | 8369 | 48 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8321 | 8322 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8322 | 10124 | 1802 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8324 | 8325 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8325 | 8370 | 45 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8370 | 10128 | 1758 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8367 | 8381 | 14 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8333 | 8367 | 34 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8333 | 8381 | 48 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8334 | 8378 | 44 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8378 | 8381 | 3 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8335 | 8378 | 43 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8335 | 8336 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8336 | 8337 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8337 | 8338 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8338 | 8339 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8339 | 8340 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8340 | 8340 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8311 | 8312 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8312 | 8313 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8313 | 8313 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8328 | 8365 | 37 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8329 | 8365 | 36 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8365 | 8366 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8327 | 8366 | 39 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8330 | 8366 | 36 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 8330 | 10124 | 1794 |
| sVar5 | (unique, 0x4a500, 2) | ? | — | 1055 | 1065 | 10 |
| sVar5 | (unique, 0x4bb00, 2) | ? | — | 630 | 5172 | 4542 |
| iVar9 | (unique, 0x3b200, 4) | ? | — | 1809 | 2849 | 1040 |
| iVar9 | (unique, 0x48f00, 4) | ? | — | 990 | 7830 | 6840 |
| iVar9 | (unique, 0x48f00, 4) | ? | — | 671 | 695 | 24 |
| iVar9 | (unique, 0x78c00, 4) | ? | — | 546 | 7728 | 7182 |
| iVar9 | (register, 0x4000, 4) | ? | — | 1908 | 1914 | 6 |
| iVar9 | (register, 0x4000, 4) | ? | — | 1163 | 1169 | 6 |
| iVar9 | (register, 0x4000, 4) | ? | — | 1664 | 1670 | 6 |
| iVar9 | (register, 0x4000, 4) | ? | — | 1399 | 1405 | 6 |
| iVar9 | (register, 0x4000, 4) | ? | — | 1457 | 1458 | 1 |
| iVar9 | (register, 0x4000, 4) | ? | — | 348 | 354 | 6 |
| iVar9 | (register, 0x4000, 4) | ? | — | 999 | 1005 | 6 |
| iVar9 | (register, 0x4000, 4) | ? | — | 923 | 929 | 6 |
| iVar9 | (register, 0x4000, 4) | ? | — | 846 | 852 | 6 |
| iVar9 | (register, 0x4040, 4) | ? | — | 2849 | 5051 | 2202 |
| iVar9 | (register, 0x4040, 4) | ? | — | 648 | 7830 | 7182 |
| iVar9 | (register, 0x4040, 4) | ? | — | 634 | 7830 | 7196 |
| iVar9 | (register, 0x4048, 4) | ? | — | 2849 | 5177 | 2328 |
| iVar9 | (register, 0x40d0, 4) | ? | — | 546 | 7728 | 7182 |
| iVar9 | (register, 0x40d0, 4) | ? | — | 7728 | 7729 | 1 |
| iVar10 | (register, 0x4000, 4) | ? | — | 477 | 484 | 7 |
| iVar10 | (register, 0x4000, 4) | ? | — | 499 | 506 | 7 |
| bVar7 | (unique, 0x3f800, 1) | ? | — | 9636 | 9724 | 88 |
| bVar7 | (unique, 0x100003b2, 1) | ? | — | 9723 | 9724 | 1 |
| bVar7 | (unique, 0x100003b3, 1) | ? | — | 9724 | 9725 | 1 |
| bVar7 | (unique, 0x10000f44, 1) | ? | — | 10137 | 10148 | 11 |
| bVar7 | (unique, 0x10000f5d, 1) | ? | — | 819 | 10148 | 9329 |
| bVar7 | (register, 0x4000, 1) | ? | — | 49 | 52 | 3 |
| bVar7 | (register, 0x4000, 1) | ? | — | 1929 | 9636 | 7707 |
| bVar7 | (register, 0x4000, 1) | ? | — | 1420 | 9727 | 8307 |
| bVar7 | (register, 0x4000, 1) | ? | — | 703 | 10207 | 9504 |
| bVar7 | (register, 0x4000, 1) | ? | — | 739 | 744 | 5 |
| bVar7 | (register, 0x4000, 1) | ? | — | 777 | 10148 | 9371 |
| bVar7 | (register, 0x40a8, 1) | ? | — | 7911 | 9727 | 1816 |
| bVar7 | (register, 0x40a8, 1) | ? | — | 9727 | 9728 | 1 |
| bVar8 | (register, 0x4000, 1) | ? | — | 1952 | 1983 | 31 |
| bVar8 | (register, 0x4000, 1) | ? | — | 1442 | 10216 | 8774 |
| this_01 | (register, 0x4000, 8) | ? | — | 786 | 10380 | 9594 |
| pCVar12 | (unique, 0x10001059, 8) | ? | — | 4485 | 10253 | 5768 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 1946 | 1947 | 1 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 1143 | 1144 | 1 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 1156 | 9812 | 8656 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 1192 | 9815 | 8623 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 1655 | 10121 | 8466 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 1436 | 1437 | 1 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 837 | 10120 | 9283 |
| pCVar12 | (register, 0x4018, 8) | ? | — | 246 | 4577 | 4331 |
| pCVar12 | (register, 0x4018, 8) | ? | — | 4492 | 4577 | 85 |
| pCVar12 | (register, 0x4018, 8) | ? | — | 4491 | 4577 | 86 |
| pCVar12 | (register, 0x4018, 8) | ? | — | 4485 | 4491 | 6 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 1013 | 9861 | 8848 |
| uVar11 | (register, 0x4000, 4) | ? | — | 1467 | 4175 | 2708 |
| uVar11 | (register, 0x4000, 4) | ? | — | 1492 | 4177 | 2685 |
| uVar11 | (register, 0x4040, 4) | ? | — | 113 | 4968 | 4855 |
| this_00 | (register, 0x4000, 8) | ? | — | 1180 | 10288 | 9108 |
| pCVar15 | (register, 0x4000, 8) | ? | — | 1311 | 9890 | 8579 |
| this_02 | (register, 0x4000, 8) | ? | — | 1324 | 10318 | 8994 |
| pCVar13 | (register, 0x4000, 8) | ? | — | 1570 | 10001 | 8431 |
| pCVar13 | (register, 0x4000, 8) | ? | — | 4223 | 9994 | 5771 |
| pCVar13 | (register, 0x4000, 8) | ? | — | 1532 | 4223 | 2691 |
| pCVar13 | (register, 0x4000, 8) | ? | — | 1548 | 4223 | 2675 |
| pCVar13 | (register, 0x4000, 8) | ? | — | 1594 | 4224 | 2630 |
| pCVar13 | (register, 0x4000, 8) | ? | — | 971 | 975 | 4 |
| pCVar14 | (register, 0x4000, 8) | ? | — | 1260 | 1261 | 1 |
| pCVar14 | (register, 0x4000, 8) | ? | — | 1266 | 9882 | 8616 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pTaskActive | CTask * | 1 |
| this | CEventHandler * | 1 |
| pEvent | CEvent * | 1 |
| pAbortedTaskEventResponse | CTask * | 1 |
| pTaskActiveSimplest | CTask * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar16 | (unique, 0x10000f0a, 8) | 0x554fb0 | INT_EQUAL@0x554fb0, MULTIEQUAL@0x554e44 |
| pCVar16 | (unique, 0x10000f18, 8) | 0x554e38 | INT_NOTEQUAL@0x554e38, MULTIEQUAL@0x554e44 |
| pCVar16 | (register, 0x4000, 8) | 0x554744 | PTRSUB@0x554744 |
| pCVar16 | (register, 0x4000, 8) | 0x554e44 | PTRSUB@0x554e44 |
| uVar19 | (register, 0x4040, 4) | 0x554be4 | STORE@0x554bec |
| pCVar18 | (register, 0x4008, 8) | 0x554764 | CALL@0x554768 |
| pCVar18 | (register, 0x4008, 8) | 0x554e64 | CALL@0x554e68 |
| pEntity | (register, 0x4010, 8) | 0x554670 | CAST@0x55472c |
| pAttacker | (unique, 0x3b500, 8) | 0x554954 | INT_NOTEQUAL@0x554958, PTRSUB@0x55495c, PTRSUB@0x55496c, PTRSUB@0x554994, CALL@0x5549b4... |
| pAttacker | (register, 0x40a8, 8) | 0x554f04 | INT_EQUAL@0x554f04, CAST@0x554f10 |
| local_78 | (unique, 0x10000f33, 8) | 0x5549d0 | MULTIEQUAL@0x554d64 |
| local_78 | (unique, 0x10000f6b, 8) | 0x554d64 | INDIRECT@0x5549e0, MULTIEQUAL@0x554a00 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x554670 | INDIRECT@0x554794, MULTIEQUAL@0x554cd4, MULTIEQUAL@0x5549d0 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x554860 | MULTIEQUAL@0x554cd4, MULTIEQUAL@0x554cd8, MULTIEQUAL@0x554bc8 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x554a00 | INDIRECT@0x554a04 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x554aa0 | INDIRECT@0x554aac |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x554bb8 | MULTIEQUAL@0x554be4 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x554bc8 | INDIRECT@0x554bd4 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x554be0 | MULTIEQUAL@0x554be4 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x554be4 | MULTIEQUAL@0x554cf4 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x554cd4 | MULTIEQUAL@0x554cd8 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x554cd8 | INDIRECT@0x554cf0, MULTIEQUAL@0x554cf4 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x554cf4 | INDIRECT@0x554d10 |
| local_98 | (unique, 0x10000f27, 8) | 0x5549d0 | MULTIEQUAL@0x554d64 |
| local_98 | (unique, 0x10000f5f, 8) | 0x554d64 | INDIRECT@0x5549e0, MULTIEQUAL@0x554a00 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x554670 | INDIRECT@0x554794, MULTIEQUAL@0x554cd4, MULTIEQUAL@0x5549d0 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x5547e4 | INDIRECT@0x55480c |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x554860 | MULTIEQUAL@0x554cd4, MULTIEQUAL@0x554cd8, MULTIEQUAL@0x554bc8 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x554a00 | INDIRECT@0x554a04 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x554aa0 | CAST@0x554aa8 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x554bb8 | MULTIEQUAL@0x554be4 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x554bc8 | INDIRECT@0x554bd4 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x554be0 | MULTIEQUAL@0x554be4 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x554be4 | MULTIEQUAL@0x554cf4 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x554cd4 | MULTIEQUAL@0x554cd8 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x554cd8 | INDIRECT@0x554cf0, MULTIEQUAL@0x554cf4 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x554cf4 | INDIRECT@0x554d10 |
| pCVar1 | (unique, 0x3b500, 8) | 0x5547f8 | PTRSUB@0x5547fc, PTRSUB@0x554804, PTRSUB@0x554804 |
| bBeingKilledByStealth | (register, 0x40b8, 1) | 0x554a00 | CAST@0x554a28 |
| local_64 | (unique, 0x10000f17, 1) | 0x554fb0 | MULTIEQUAL@0x554e3c, MULTIEQUAL@0x554e44 |
| local_64 | (unique, 0x10000f25, 1) | 0x554e38 | MULTIEQUAL@0x554e3c, MULTIEQUAL@0x554e44 |
| local_64 | (unique, 0x10000f43, 1) | 0x5549d0 | MULTIEQUAL@0x554d64 |
| local_64 | (unique, 0x10000f7b, 1) | 0x554d64 | INDIRECT@0x5549e0, MULTIEQUAL@0x554a00 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | 0x554670 | INDIRECT@0x5546d8, INDIRECT@0x554b24, INDIRECT@0x554964, MULTIEQUAL@0x554bf8, MULTIEQUA... |
| local_64 | (stack, 0xffffffffffffff9c, 1) | 0x5547e4 | INDIRECT@0x55480c |
| local_64 | (stack, 0xffffffffffffff9c, 1) | 0x554860 | MULTIEQUAL@0x554cd4, MULTIEQUAL@0x554cd8, MULTIEQUAL@0x554bc8 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | 0x554a00 | INDIRECT@0x554a04 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | 0x554aa0 | INDIRECT@0x554aac |
| local_64 | (stack, 0xffffffffffffff9c, 1) | 0x554bb8 | MULTIEQUAL@0x554be4 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | 0x554bc8 | INDIRECT@0x554bd4 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | 0x554be0 | MULTIEQUAL@0x554be4 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | 0x554be4 | MULTIEQUAL@0x554cf4 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | 0x554bf8 | INDIRECT@0x554c10, MULTIEQUAL@0x554c14 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | 0x554c14 | INDIRECT@0x554c3c, MULTIEQUAL@0x554c58, MULTIEQUAL@0x554c58 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | 0x554c58 | INDIRECT@0x554df8, INDIRECT@0x554c74, MULTIEQUAL@0x554e34 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | 0x554cd4 | MULTIEQUAL@0x554cd8 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | 0x554cd8 | INDIRECT@0x554cf0, MULTIEQUAL@0x554cf4 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | 0x554cf4 | INDIRECT@0x554d10 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | 0x554d78 | INDIRECT@0x554d90, MULTIEQUAL@0x554dc4 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | 0x554dc4 | INDIRECT@0x554dd0 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | 0x554e34 | MULTIEQUAL@0x554e38 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | 0x554e3c | MULTIEQUAL@0x554e44, MULTIEQUAL@0x554e74 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | 0x554e44 | INDIRECT@0x554e4c |
| local_64 | (stack, 0xffffffffffffff9c, 1) | 0x554e74 | MULTIEQUAL@0x554e78 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | 0x554e78 | INDIRECT@0x554e88 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | 0x554f74 | MULTIEQUAL@0x554f90 |
| local_64 | (stack, 0xffffffffffffff9c, 1) | 0x554f90 | INDIRECT@0x554f9c |
| local_68 | (unique, 0x10000f13, 4) | 0x554fb0 | MULTIEQUAL@0x554e3c, MULTIEQUAL@0x554e44 |
| local_68 | (unique, 0x10000f21, 4) | 0x554e38 | MULTIEQUAL@0x554e3c, MULTIEQUAL@0x554e44 |
| local_68 | (unique, 0x10000f3f, 4) | 0x5549d0 | MULTIEQUAL@0x554d64 |
| local_68 | (unique, 0x10000f77, 4) | 0x554d64 | INDIRECT@0x5549e0, MULTIEQUAL@0x554a00 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x554670 | INDIRECT@0x5546d8, INDIRECT@0x554b24, INDIRECT@0x554964, MULTIEQUAL@0x554bf8, MULTIEQUA... |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x5547e4 | INDIRECT@0x55480c |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x554860 | MULTIEQUAL@0x554cd4, MULTIEQUAL@0x554cd8, MULTIEQUAL@0x554bc8 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x554a00 | INDIRECT@0x554a04 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x554aa0 | INDIRECT@0x554aac |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x554bb8 | MULTIEQUAL@0x554be4 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x554bc8 | INDIRECT@0x554bd4 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x554be0 | MULTIEQUAL@0x554be4 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x554be4 | MULTIEQUAL@0x554cf4 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x554bf8 | INDIRECT@0x554c10, MULTIEQUAL@0x554c14 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x554c14 | INDIRECT@0x554c3c, MULTIEQUAL@0x554c58, MULTIEQUAL@0x554c58 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x554c58 | INDIRECT@0x554df8, INDIRECT@0x554c74, MULTIEQUAL@0x554e34 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x554cd4 | MULTIEQUAL@0x554cd8 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x554cd8 | INDIRECT@0x554cf0, MULTIEQUAL@0x554cf4 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x554cf4 | INDIRECT@0x554d10 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x554d78 | INDIRECT@0x554d90, MULTIEQUAL@0x554dc4 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x554dc4 | INDIRECT@0x554dd0 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x554e34 | MULTIEQUAL@0x554e38 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x554e3c | MULTIEQUAL@0x554e44, MULTIEQUAL@0x554e74 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x554e44 | INDIRECT@0x554e4c |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x554e74 | MULTIEQUAL@0x554e78 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x554e78 | INDIRECT@0x554e88 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x554f74 | MULTIEQUAL@0x554f90 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x554f90 | INDIRECT@0x554f9c |
| iVar9 | (unique, 0x3b200, 4) | 0x554b44 | CALL@0x554b48 |
| iVar9 | (register, 0x4040, 4) | 0x554cd8 | INT_SUB@0x554cd8 |
| iVar9 | (register, 0x40d0, 4) | 0x5547e4 | INT_ADD@0x554858 |
| bVar7 | (unique, 0x100003b2, 1) | 0x5548b8 | INT_AND@0x5548e0 |
| bVar7 | (unique, 0x10000f5d, 1) | 0x554d64 | CALL@0x554a28 |
| bVar7 | (register, 0x40a8, 1) | 0x554e78 | INT_NOTEQUAL@0x554e9c |
| pCVar12 | (register, 0x4018, 8) | 0x554670 | CALL@0x55472c |
| pCVar13 | (register, 0x4000, 8) | 0x554f90 | PTRSUB@0x554f98, CALL@0x554f9c |
| pCVar13 | (register, 0x4000, 8) | 0x554f74 | PTRSUB@0x554f74, PTRSUB@0x554f7c, MULTIEQUAL@0x554f90 |

### SSA Def-Use Graph

Nodes: 373 | Edges: 1098

## Decompiler AST

Nodes: 2965 | Edges: 2964

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5545f0 | — |
| block_1 | BlockNode | B1 | 0x554ac8 | — |
| block_2 | BlockNode | B2 | 0x55462c | — |
| block_3 | BlockNode | B3 | 0x554734 | — |
| block_4 | BlockNode | B4 | 0x55473c | — |
| block_5 | BlockNode | B5 | 0x554744 | — |
| block_6 | BlockNode | B6 | 0x5548b4 | — |
| block_7 | BlockNode | B7 | 0x554758 | — |
| block_8 | BlockNode | B8 | 0x554760 | — |
| block_9 | BlockNode | B9 | 0x554764 | — |
| block_10 | BlockNode | B10 | 0x5548b8 | — |
| block_11 | BlockNode | B11 | 0x5548d0 | — |
| block_12 | BlockNode | B12 | 0x5548ec | — |
| block_13 | BlockNode | B13 | 0x5548f0 | — |
| block_14 | BlockNode | B14 | 0x554900 | — |
| block_15 | BlockNode | B15 | 0x554ac8 | — |
| block_16 | BlockNode | B16 | 0x554ac8 | — |
| block_17 | BlockNode | B17 | 0x554ac8 | — |
| block_18 | BlockNode | B18 | 0x554ac8 | — |
| block_19 | BlockNode | B19 | 0x554638 | — |
| block_20 | BlockNode | B20 | 0x55465c | — |
| block_21 | BlockNode | B21 | 0x554670 | — |
| block_22 | BlockNode | B22 | 0x554680 | — |
| block_23 | BlockNode | B23 | 0x554688 | — |
| block_24 | BlockNode | B24 | 0x554694 | — |
| block_25 | BlockNode | B25 | 0x5546a0 | — |
| block_26 | BlockNode | B26 | 0x5546a8 | — |
| block_27 | BlockNode | B27 | 0x5546b0 | — |
| block_28 | BlockNode | B28 | 0x5546b8 | — |
| block_29 | BlockNode | B29 | 0x5546bc | — |
| block_30 | BlockNode | B30 | 0x5546cc | — |
| block_31 | BlockNode | B31 | 0x554ac8 | — |
| block_32 | BlockNode | B32 | 0x554ac8 | — |
| block_33 | BlockNode | B33 | 0x5546e0 | — |
| block_34 | BlockNode | B34 | 0x5546e8 | — |
| block_35 | BlockNode | B35 | 0x5546f0 | — |
| block_36 | BlockNode | B36 | 0x55492c | — |
| block_37 | BlockNode | B37 | 0x554930 | — |
| block_38 | BlockNode | B38 | 0x554938 | — |
| block_39 | BlockNode | B39 | 0x55493c | — |
| block_40 | BlockNode | B40 | 0x554ae8 | — |
| block_41 | BlockNode | B41 | 0x554aec | — |
| block_42 | BlockNode | B42 | 0x554af0 | — |
| block_43 | BlockNode | B43 | 0x554b00 | — |
| block_44 | BlockNode | B44 | 0x554b08 | — |
| block_45 | BlockNode | B45 | 0x554b20 | — |
| block_46 | BlockNode | B46 | 0x554b44 | — |
| block_47 | BlockNode | B47 | 0x554b44 | — |
| block_48 | BlockNode | B48 | 0x554ef8 | — |
| block_49 | BlockNode | B49 | 0x554ac8 | — |
| block_50 | BlockNode | B50 | 0x554f00 | — |
| block_51 | BlockNode | B51 | 0x554b60 | — |
| block_52 | BlockNode | B52 | 0x554ac8 | — |
| block_53 | BlockNode | B53 | 0x554f04 | — |
| block_54 | BlockNode | B54 | 0x554ac8 | — |
| block_55 | BlockNode | B55 | 0x554ac8 | — |
| block_56 | BlockNode | B56 | 0x554ac8 | — |
| block_57 | BlockNode | B57 | 0x554ac8 | — |
| block_58 | BlockNode | B58 | 0x554ac8 | — |
| block_59 | BlockNode | B59 | 0x554ac8 | — |
| block_60 | BlockNode | B60 | 0x554ac8 | — |
| block_61 | BlockNode | B61 | 0x554944 | — |
| block_62 | BlockNode | B62 | 0x554948 | — |
| block_63 | BlockNode | B63 | 0x554954 | — |
| block_64 | BlockNode | B64 | 0x554954 | — |
| block_65 | BlockNode | B65 | 0x55495c | — |
| block_66 | BlockNode | B66 | 0x55496c | — |
| block_67 | BlockNode | B67 | 0x55498c | — |
| block_68 | BlockNode | B68 | 0x554bf8 | — |
| block_69 | BlockNode | B69 | 0x554c04 | — |
| block_70 | BlockNode | B70 | 0x554c14 | — |
| block_71 | BlockNode | B71 | 0x554c1c | — |
| block_72 | BlockNode | B72 | 0x554c38 | — |
| block_73 | BlockNode | B73 | 0x554c44 | — |
| block_74 | BlockNode | B74 | 0x554c58 | — |
| block_75 | BlockNode | B75 | 0x554df4 | — |
| block_76 | BlockNode | B76 | 0x554c60 | — |
| block_77 | BlockNode | B77 | 0x554c70 | — |
| block_78 | BlockNode | B78 | 0x554f38 | — |
| block_79 | BlockNode | B79 | 0x554e34 | — |
| block_80 | BlockNode | B80 | 0x554f40 | — |
| block_81 | BlockNode | B81 | 0x554f84 | — |
| block_82 | BlockNode | B82 | 0x554f58 | — |
| block_83 | BlockNode | B83 | 0x554f64 | — |
| block_84 | BlockNode | B84 | 0x554f74 | — |
| block_85 | BlockNode | B85 | 0x554f90 | — |
| block_86 | BlockNode | B86 | 0x554c80 | — |
| block_87 | BlockNode | B87 | 0x554d78 | — |
| block_88 | BlockNode | B88 | 0x554d88 | — |
| block_89 | BlockNode | B89 | 0x554dc4 | — |
| block_90 | BlockNode | B90 | 0x554fb0 | — |
| block_91 | BlockNode | B91 | 0x554d9c | — |
| block_92 | BlockNode | B92 | 0x554e38 | — |
| block_93 | BlockNode | B93 | 0x554e3c | — |
| block_94 | BlockNode | B94 | 0x554e44 | — |
| block_95 | BlockNode | B95 | 0x554e58 | — |
| block_96 | BlockNode | B96 | 0x554e60 | — |
| block_97 | BlockNode | B97 | 0x554e64 | — |
| block_98 | BlockNode | B98 | 0x554e74 | — |
| block_99 | BlockNode | B99 | 0x554e78 | — |
| block_100 | BlockNode | B100 | 0x554e90 | — |
| block_101 | BlockNode | B101 | 0x554ea0 | — |
| block_102 | BlockNode | B102 | 0x554eb4 | — |
| block_103 | BlockNode | B103 | 0x554ac8 | — |
| block_104 | BlockNode | B104 | 0x554ac8 | — |
| block_105 | BlockNode | B105 | 0x554ac8 | — |
| block_106 | BlockNode | B106 | 0x554ac8 | — |
| block_107 | BlockNode | B107 | 0x554ac8 | — |
| block_108 | BlockNode | B108 | 0x554700 | — |
| block_109 | BlockNode | B109 | 0x554704 | — |
| block_110 | BlockNode | B110 | 0x55470c | — |
| block_111 | BlockNode | B111 | 0x554718 | — |
| block_112 | BlockNode | B112 | 0x554724 | — |
| block_113 | BlockNode | B113 | 0x554774 | — |
| block_114 | BlockNode | B114 | 0x554784 | — |
| block_115 | BlockNode | B115 | 0x554788 | — |
| block_116 | BlockNode | B116 | 0x554b6c | — |
| block_117 | BlockNode | B117 | 0x554b84 | — |
| block_118 | BlockNode | B118 | 0x554b8c | — |
| block_119 | BlockNode | B119 | 0x554ba8 | — |
| block_120 | BlockNode | B120 | 0x554ccc | — |
| block_121 | BlockNode | B121 | 0x5547a0 | — |
| block_122 | BlockNode | B122 | 0x5547ac | — |
| block_123 | BlockNode | B123 | 0x5547c0 | — |
| block_124 | BlockNode | B124 | 0x5547e4 | — |
| block_125 | BlockNode | B125 | 0x5547f8 | — |
| block_126 | BlockNode | B126 | 0x5547f8 | — |
| block_127 | BlockNode | B127 | 0x554860 | — |
| block_128 | BlockNode | B128 | 0x554868 | — |
| block_129 | BlockNode | B129 | 0x554878 | — |
| block_130 | BlockNode | B130 | 0x554884 | — |
| block_131 | BlockNode | B131 | 0x554898 | — |
| block_132 | BlockNode | B132 | 0x554bc0 | — |
| block_133 | BlockNode | B133 | 0x554cd4 | — |
| block_134 | BlockNode | B134 | 0x554cd8 | — |
| block_135 | BlockNode | B135 | 0x554ce4 | — |
| block_136 | BlockNode | B136 | 0x554bc8 | — |
| block_137 | BlockNode | B137 | 0x554bb8 | — |
| block_138 | BlockNode | B138 | 0x554be0 | — |
| block_139 | BlockNode | B139 | 0x554be4 | — |
| block_140 | BlockNode | B140 | 0x554cf4 | — |
| block_141 | BlockNode | B141 | 0x554d1c | — |
| block_142 | BlockNode | B142 | 0x554d20 | — |
| block_143 | BlockNode | B143 | 0x554d28 | — |
| block_144 | BlockNode | B144 | 0x554d38 | — |
| block_145 | BlockNode | B145 | 0x554d44 | — |
| block_146 | BlockNode | B146 | 0x5549d0 | — |
| block_147 | BlockNode | B147 | 0x554d50 | — |
| block_148 | BlockNode | B148 | 0x554d64 | — |
| block_149 | BlockNode | B149 | 0x5549d4 | — |
| block_150 | BlockNode | B150 | 0x5549fc | — |
| block_151 | BlockNode | B151 | 0x5549ec | — |
| block_152 | BlockNode | B152 | 0x554a00 | — |
| block_153 | BlockNode | B153 | 0x554a54 | — |
| block_154 | BlockNode | B154 | 0x554a68 | — |
| block_155 | BlockNode | B155 | 0x554a70 | — |
| block_156 | BlockNode | B156 | 0x554a8c | — |
| block_157 | BlockNode | B157 | 0x554aa0 | — |
| block_158 | BlockNode | B158 | 0x554ab4 | — |
| block_159 | BlockNode | B159 | 0x554ac8 | — |
| stmt_0 | StmtNode | load | 0x554614 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100003cc, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x554614 | 1 |
| expr_3 | ExprNode | (unique, 0x100003cc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | call | 0x554624 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x554624 | 3 |
| expr_7 | ExprNode | (register, 0x4010, 8) (unique, 0x10001051, 8), (const, 0x31, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x554624 | 4 |
| expr_9 | ExprNode | (register, 0x4018, 8) (unique, 0x10001059, 8), (const, 0x31, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x554624 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x31, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x554624 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x31, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x554624 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x31, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x554624 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x31, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x554624 | 9 |
| expr_19 | ExprNode | (unique, 0x10001051, 8) (unique, 0x10001069, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x554624 | 10 |
| expr_21 | ExprNode | (unique, 0x10001059, 8) (register, 0x4018, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x554624 | 11 |
| expr_23 | ExprNode | (unique, 0x10001069, 8) (register, 0x4010, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x554628 | 12 |
| expr_25 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x554628 | 13 |
| expr_27 | ExprNode | None (ram, 0x554ac8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_28 | StmtNode | load | 0x55462c | 14 |
| expr_29 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x55462c | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0xd, 8) | — | — |
| stmt_32 | StmtNode | load | 0x554630 | 16 |
| expr_33 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0x10001071, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x554630 | 17 |
| expr_35 | ExprNode | (unique, 0x100003dc, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x554630 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003dc, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x554630 | 19 |
| expr_39 | ExprNode | (unique, 0x10001071, 8) (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x554634 | 20 |
| expr_41 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x554634 | 21 |
| expr_43 | ExprNode | None (ram, 0x554734, 1), (unique, 0x31500, 1) | — | — |
| stmt_44 | StmtNode | load | 0x554638 | 22 |
| expr_45 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x100003ec, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x554638 | 23 |
| expr_47 | ExprNode | (unique, 0x100003ec, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | load | 0x55463c | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x55463c | 25 |
| expr_51 | ExprNode | (unique, 0x100003f4, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x55463c | 26 |
| expr_53 | ExprNode | (unique, 0x100003fc, 8) (unique, 0x100003f4, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x55463c | 27 |
| expr_55 | ExprNode | (unique, 0x100010ab, 8) (unique, 0x100010a3, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x55463c | 28 |
| expr_57 | ExprNode | (unique, 0x100010a3, 8) (unique, 0x100003fc, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x55463c | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (unique, 0x100010ab, 8) | — | — |
| stmt_60 | StmtNode | call | 0x554644 | 30 |
| expr_61 | ExprNode | None (ram, 0x327a80, 8), (unique, 0x100010b3, 8), (register, 0x4008, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x554644 | 31 |
| expr_63 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (const, 0x45, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x554644 | 32 |
| expr_65 | ExprNode | (register, 0x4018, 8) (register, 0x4018, 8), (const, 0x45, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x554644 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x45, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x554644 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x45, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x554644 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x45, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x554644 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x45, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x554644 | 37 |
| expr_75 | ExprNode | (unique, 0x100010b3, 8) (register, 0x4008, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x554648 | 38 |
| expr_77 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x31, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x554650 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff9c, 1) (const, 0x0, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x554654 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff98, 4) (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x554658 | 41 |
| expr_83 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x2, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x554658 | 42 |
| expr_85 | ExprNode | None (ram, 0x554670, 1), (unique, 0x1d00, 1) | — | — |
| stmt_86 | StmtNode | load | 0x554660 | 43 |
| expr_87 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0x1000040c, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x554660 | 44 |
| expr_89 | ExprNode | (unique, 0x1000040c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | call | 0x55466c | 45 |
| expr_91 | ExprNode | None (ram, 0x329860, 8), (unique, 0x100003bc, 8), (const, 0xf, 4), (unique, 0... | — | — |
| stmt_92 | StmtNode | assignment | 0x55466c | 46 |
| expr_93 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (const, 0x65, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x55466c | 47 |
| expr_95 | ExprNode | (register, 0x4018, 8) (register, 0x4018, 8), (const, 0x65, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x55466c | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x65, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x55466c | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x65, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x55466c | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x65, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x55466c | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x65, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x55466c | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x65, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x55466c | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff9c, 1) (stack, 0xffffffffffffff9c, 1), (const, 0x65, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x55466c | 54 |
| expr_109 | ExprNode | (unique, 0x100003bc, 8) (const, 0x0, 8), (const, 0xd8c180, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x55466c | 55 |
| expr_111 | ExprNode | (unique, 0x100010bb, 8) (register, 0x4010, 8) | — | — |
| stmt_112 | StmtNode | load | 0x554670 | 56 |
| expr_113 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000414, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x554670 | 57 |
| expr_115 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (register, 0x4010, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x554670 | 58 |
| expr_117 | ExprNode | (register, 0x4018, 8) (register, 0x4018, 8), (register, 0x4018, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x554670 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (stack, 0xffff... | — | — |
| stmt_120 | StmtNode | assignment | 0x554670 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (stack, 0xffff... | — | — |
| stmt_122 | StmtNode | assignment | 0x554670 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (stack, 0xffff... | — | — |
| stmt_124 | StmtNode | assignment | 0x554670 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xffff... | — | — |
| stmt_126 | StmtNode | assignment | 0x554670 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_128 | StmtNode | assignment | 0x554670 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff9c, 1) (stack, 0xffffffffffffff9c, 1), (stack, 0xffff... | — | — |
| stmt_130 | StmtNode | assignment | 0x554670 | 65 |
| expr_131 | ExprNode | (unique, 0x10000414, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x554674 | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x584, 8) | — | — |
| stmt_134 | StmtNode | load | 0x554678 | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100010c3, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x554678 | 68 |
| expr_137 | ExprNode | (unique, 0x100010c3, 8) (unique, 0x23700, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x55467c | 69 |
| expr_139 | ExprNode | (unique, 0x30900, 4) (register, 0x4040, 4), (const, 0x8, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x55467c | 70 |
| expr_141 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x55467c | 71 |
| expr_143 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x55467c | 72 |
| expr_145 | ExprNode | None (ram, 0x5546e0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x55467c | 73 |
| expr_147 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | load | 0x554680 | 74 |
| expr_149 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x554680 | 75 |
| expr_151 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x708, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x554684 | 76 |
| expr_153 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | branch | 0x554684 | 77 |
| expr_155 | ExprNode | None (ram, 0x5546e0, 1), (unique, 0x31600, 1) | — | — |
| stmt_156 | StmtNode | load | 0x554688 | 78 |
| expr_157 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x554688 | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x734, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x55468c | 80 |
| expr_161 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x554690 | 81 |
| expr_163 | ExprNode | None (ram, 0x5546a0, 1), (register, 0x108, 1) | — | — |
| stmt_164 | StmtNode | load | 0x554694 | 82 |
| expr_165 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x554694 | 83 |
| expr_167 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x738, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x554698 | 84 |
| expr_169 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_170 | StmtNode | branch | 0x55469c | 85 |
| expr_171 | ExprNode | None (ram, 0x5546e0, 1), (register, 0x108, 1) | — | — |
| stmt_172 | StmtNode | load | 0x5546a0 | 86 |
| expr_173 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x5546a0 | 87 |
| expr_175 | ExprNode | (unique, 0x1000041c, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x5546a0 | 88 |
| expr_177 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000041c, 8), (const, 0xd, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x5546a4 | 89 |
| expr_179 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000342, 1), (const, 0x0, 1) | — | — |
| stmt_180 | StmtNode | branch | 0x5546a4 | 90 |
| expr_181 | ExprNode | None (ram, 0x554724, 1), (unique, 0x30c00, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x5546a4 | 91 |
| expr_183 | ExprNode | (unique, 0x10000341, 1) (unique, 0x100010cb, 1), (const, 0x1, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5546a4 | 92 |
| expr_185 | ExprNode | (unique, 0x10000342, 1) (unique, 0x10000341, 1), (const, 0x1, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x5546a4 | 93 |
| expr_187 | ExprNode | (unique, 0x100010cb, 1) (unique, 0x4a100, 1) | — | — |
| stmt_188 | StmtNode | load | 0x5546a8 | 94 |
| expr_189 | ExprNode | (unique, 0x10000fa9, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x5546a8 | 95 |
| expr_191 | ExprNode | (unique, 0x1000042c, 8) (register, 0x4008, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x5546a8 | 96 |
| expr_193 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000042c, 8), (const, 0x8, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x5546a8 | 97 |
| expr_195 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10000fa9, 4), (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5546ac | 98 |
| expr_197 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_198 | StmtNode | branch | 0x5546ac | 99 |
| expr_199 | ExprNode | None (ram, 0x5546b8, 1), (unique, 0x31500, 1) | — | — |
| stmt_200 | StmtNode | load | 0x5546b0 | 100 |
| expr_201 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x5546b0 | 101 |
| expr_203 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0xd, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x5546b4 | 102 |
| expr_205 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_206 | StmtNode | branch | 0x5546b4 | 103 |
| expr_207 | ExprNode | None (ram, 0x554724, 1), (unique, 0x31300, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x5546b8 | 104 |
| expr_209 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | branch | 0x5546b8 | 105 |
| expr_211 | ExprNode | None (ram, 0x554ac8, 1), (unique, 0x31600, 1) | — | — |
| stmt_212 | StmtNode | load | 0x5546bc | 106 |
| expr_213 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x5546bc | 107 |
| expr_215 | ExprNode | (unique, 0x10000444, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x5546bc | 108 |
| expr_217 | ExprNode | (unique, 0x10000454, 8) (unique, 0x10000444, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x5546bc | 109 |
| expr_219 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000454, 8), (const, 0x5a, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x5546c0 | 110 |
| expr_221 | ExprNode | (unique, 0x24300, 1) (unique, 0x100010cc, 1), (const, 0x7, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x5546c0 | 111 |
| expr_223 | ExprNode | (unique, 0x100010cc, 1) (unique, 0x4a100, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x5546c4 | 112 |
| expr_225 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_226 | StmtNode | branch | 0x5546c8 | 113 |
| expr_227 | ExprNode | None (ram, 0x554ac8, 1), (register, 0x108, 1) | — | — |
| stmt_228 | StmtNode | call | 0x5546d8 | 114 |
| expr_229 | ExprNode | None (ram, 0x559c90, 8), (register, 0x4000, 8), (unique, 0x100010cd, 8), (uni... | — | — |
| stmt_230 | StmtNode | assignment | 0x5546d8 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xc0, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x5546d8 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff9c, 1) (stack, 0xffffffffffffff9c, 1), (const, 0xc0, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5546d8 | 117 |
| expr_235 | ExprNode | (unique, 0x100010cd, 8) (register, 0x4008, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x5546d8 | 118 |
| expr_237 | ExprNode | (unique, 0x100010d5, 8) (register, 0x40a8, 8) | — | — |
| stmt_238 | StmtNode | load | 0x5546e0 | 119 |
| expr_239 | ExprNode | (unique, 0x10000fad, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x5546e0 | 120 |
| expr_241 | ExprNode | (unique, 0x1000046c, 8) (register, 0x4008, 8), (const, 0x4, 8), (const, 0x10, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x5546e0 | 121 |
| expr_243 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000046c, 8), (const, 0x8, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x5546e0 | 122 |
| expr_245 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10000fad, 4), (const, 0x0, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x5546e4 | 123 |
| expr_247 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_248 | StmtNode | branch | 0x5546e4 | 124 |
| expr_249 | ExprNode | None (ram, 0x5546f0, 1), (unique, 0x31500, 1) | — | — |
| stmt_250 | StmtNode | load | 0x5546e8 | 125 |
| expr_251 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x5546e8 | 126 |
| expr_253 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0xd, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x5546ec | 127 |
| expr_255 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_256 | StmtNode | branch | 0x5546ec | 128 |
| expr_257 | ExprNode | None (ram, 0x554700, 1), (unique, 0x31300, 1) | — | — |
| stmt_258 | StmtNode | load | 0x5546f0 | 129 |
| expr_259 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x5546f0 | 130 |
| expr_261 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x6ac, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x5546f8 | 131 |
| expr_263 | ExprNode | (register, 0x100, 1) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_264 | StmtNode | branch | 0x5546fc | 132 |
| expr_265 | ExprNode | None (ram, 0x55492c, 1), (register, 0x100, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x554700 | 133 |
| expr_267 | ExprNode | (unique, 0x30900, 4) (register, 0x4040, 4), (const, 0x8, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x554700 | 134 |
| expr_269 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x554700 | 135 |
| expr_271 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_272 | StmtNode | branch | 0x554700 | 136 |
| expr_273 | ExprNode | None (ram, 0x554774, 1), (unique, 0x30c00, 1) | — | — |
| stmt_274 | StmtNode | load | 0x554704 | 137 |
| expr_275 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x554704 | 138 |
| expr_277 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x708, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x554708 | 139 |
| expr_279 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | branch | 0x554708 | 140 |
| expr_281 | ExprNode | None (ram, 0x554774, 1), (unique, 0x31600, 1) | — | — |
| stmt_282 | StmtNode | load | 0x55470c | 141 |
| expr_283 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x55470c | 142 |
| expr_285 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x734, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x554710 | 143 |
| expr_287 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_288 | StmtNode | branch | 0x554714 | 144 |
| expr_289 | ExprNode | None (ram, 0x554724, 1), (register, 0x108, 1) | — | — |
| stmt_290 | StmtNode | load | 0x554718 | 145 |
| expr_291 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x554718 | 146 |
| expr_293 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x738, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x55471c | 147 |
| expr_295 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_296 | StmtNode | branch | 0x554720 | 148 |
| expr_297 | ExprNode | None (ram, 0x554774, 1), (register, 0x108, 1) | — | — |
| stmt_298 | StmtNode | call | 0x55472c | 149 |
| expr_299 | ExprNode | None (ram, 0x5568b4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_300 | StmtNode | assignment | 0x55472c | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xf6, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x55472c | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff9c, 1) (stack, 0xffffffffffffff9c, 1), (const, 0xf6, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x55472c | 152 |
| expr_305 | ExprNode | (unique, 0x1000126b, 8) (register, 0x4010, 8) | — | — |
| stmt_306 | StmtNode | load | 0x554734 | 153 |
| expr_307 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x554734 | 154 |
| expr_309 | ExprNode | (unique, 0x10000484, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x554734 | 155 |
| expr_311 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000484, 8), (const, 0x10, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x554738 | 156 |
| expr_313 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | branch | 0x554738 | 157 |
| expr_315 | ExprNode | None (ram, 0x554744, 1), (unique, 0x31400, 1) | — | — |
| stmt_316 | StmtNode | load | 0x55473c | 158 |
| expr_317 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x55473c | 159 |
| expr_319 | ExprNode | (unique, 0x1000049c, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x55473c | 160 |
| expr_321 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000049c, 8), (const, 0x8, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x554740 | 161 |
| expr_323 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | branch | 0x554740 | 162 |
| expr_325 | ExprNode | None (ram, 0x5548b4, 1), (unique, 0x31600, 1) | — | — |
| stmt_326 | StmtNode | load | 0x554744 | 163 |
| expr_327 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100004b4, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x554744 | 164 |
| expr_329 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x554744 | 165 |
| expr_331 | ExprNode | (unique, 0x100004b4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | load | 0x554748 | 166 |
| expr_333 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x554748 | 167 |
| expr_335 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_336 | StmtNode | call | 0x55474c | 168 |
| expr_337 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x554750 | 169 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x554614 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100003cc, 8) | exact |
| 1 | 0x554614 | (unique, 0x100003cc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003cc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x554624 | (register, 0x4000, 1) = (ram, 0x326350, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x554624 | (register, 0x4010, 8) = indirect((unique, 0x10001051, 8), (const, 0x31, 4)) | (register, 0x4010, 8) | (unique, 0x10001051, 8), (const, 0x31, 4) | inferred |
| 4 | 0x554624 | (register, 0x4018, 8) = indirect((unique, 0x10001059, 8), (const, 0x31, 4)) | (register, 0x4018, 8) | (unique, 0x10001059, 8), (const, 0x31, 4) | inferred |
| 5 | 0x554624 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x31, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x31, 4) | inferred |
| 6 | 0x554624 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x31, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x31, 4) | inferred |
| 7 | 0x554624 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x31, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x31, 4) | inferred |
| 8 | 0x554624 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x31, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x31, 4) | inferred |
| 9 | 0x554624 | (unique, 0x10001051, 8) = copy((unique, 0x10001069, 8)) | (unique, 0x10001051, 8) | (unique, 0x10001069, 8) | inferred |
| 10 | 0x554624 | (unique, 0x10001059, 8) = copy((register, 0x4018, 8)) | (unique, 0x10001059, 8) | (register, 0x4018, 8) | inferred |
| 11 | 0x554624 | (unique, 0x10001069, 8) = cast((register, 0x4010, 8)) | (unique, 0x10001069, 8) | (register, 0x4010, 8) | inferred |
| 12 | 0x554628 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 13 | 0x554628 | if ((unique, 0x30c00, 1)) goto (ram, 0x554ac8, 1) |  | (ram, 0x554ac8, 1), (unique, 0x30c00, 1) | inferred |
| 14 | 0x55462c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 15 | 0x55462c | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0xd, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0xd, 8) | inferred |
| 16 | 0x554630 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0x10001071, 8) | exact |
| 17 | 0x554630 | (unique, 0x100003dc, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100003dc, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 18 | 0x554630 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003dc, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100003dc, 8), (const, 0x8, 8) | inferred |
| 19 | 0x554630 | (unique, 0x10001071, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10001071, 8) | (unique, 0xc200, 8) | inferred |
| 20 | 0x554634 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 21 | 0x554634 | if ((unique, 0x31500, 1)) goto (ram, 0x554734, 1) |  | (ram, 0x554734, 1), (unique, 0x31500, 1) | inferred |
| 22 | 0x554638 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x100003ec, 8) | exact |
| 23 | 0x554638 | (unique, 0x100003ec, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003ec, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x55463c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x55463c | (unique, 0x100003f4, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100003f4, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 26 | 0x55463c | (unique, 0x100003fc, 8) = ptrsub((unique, 0x100003f4, 8), (const, 0x0, 8)) | (unique, 0x100003fc, 8) | (unique, 0x100003f4, 8), (const, 0x0, 8) | inferred |
| 27 | 0x55463c | (unique, 0x100010ab, 8) = (unique, 0x100010a3, 8) + (const, 0x4, 8) | (unique, 0x100010ab, 8) | (unique, 0x100010a3, 8), (const, 0x4, 8) | exact |
| 28 | 0x55463c | (unique, 0x100010a3, 8) = cast((unique, 0x100003fc, 8)) | (unique, 0x100010a3, 8) | (unique, 0x100003fc, 8) | inferred |
| 29 | 0x55463c | (unique, 0xc000, 8) = cast((unique, 0x100010ab, 8)) | (unique, 0xc000, 8) | (unique, 0x100010ab, 8) | inferred |
| 30 | 0x554644 | (ram, 0x327a80, 8)((unique, 0x100010b3, 8), (register, 0x4008, 8)) |  | (ram, 0x327a80, 8), (unique, 0x100010b3, 8), (register, 0x4008, 8) | inferred |
| 31 | 0x554644 | (register, 0x4010, 8) = indirect((register, 0x4010, 8), (const, 0x45, 4)) | (register, 0x4010, 8) | (register, 0x4010, 8), (const, 0x45, 4) | inferred |
| 32 | 0x554644 | (register, 0x4018, 8) = indirect((register, 0x4018, 8), (const, 0x45, 4)) | (register, 0x4018, 8) | (register, 0x4018, 8), (const, 0x45, 4) | inferred |
| 33 | 0x554644 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x45, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x45, 4) | inferred |
| 34 | 0x554644 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x45, 4) | inferred |
| 35 | 0x554644 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x45, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x45, 4) | inferred |
| 36 | 0x554644 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x45, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x45, 4) | inferred |
| 37 | 0x554644 | (unique, 0x100010b3, 8) = cast((register, 0x4008, 8)) | (unique, 0x100010b3, 8) | (register, 0x4008, 8) | inferred |
| 38 | 0x554648 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x31, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x31, 4) | exact |
| 39 | 0x554650 | (stack, 0xffffffffffffff9c, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff9c, 1) | (const, 0x0, 1) | inferred |
| 40 | 0x554654 | (stack, 0xffffffffffffff98, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff98, 4) | (const, 0x0, 4) | inferred |
| 41 | 0x554658 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 42 | 0x554658 | if ((unique, 0x1d00, 1)) goto (ram, 0x554670, 1) |  | (ram, 0x554670, 1), (unique, 0x1d00, 1) | inferred |
| 43 | 0x554660 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0x1000040c, 8) | exact |
| 44 | 0x554660 | (unique, 0x1000040c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000040c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x55466c | (ram, 0x329860, 8)((unique, 0x100003bc, 8), (const, 0xf, 4), (unique, 0x100010bb, 8)) |  | (ram, 0x329860, 8), (unique, 0x100003bc, 8), (const, 0xf, 4), (uniq... | inferred |
| 46 | 0x55466c | (register, 0x4010, 8) = indirect((register, 0x4010, 8), (const, 0x65, 4)) | (register, 0x4010, 8) | (register, 0x4010, 8), (const, 0x65, 4) | inferred |
| 47 | 0x55466c | (register, 0x4018, 8) = indirect((register, 0x4018, 8), (const, 0x65, 4)) | (register, 0x4018, 8) | (register, 0x4018, 8), (const, 0x65, 4) | inferred |
| 48 | 0x55466c | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x65, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x65, 4) | inferred |
| 49 | 0x55466c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x65, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x65, 4) | inferred |
| 50 | 0x55466c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x65, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x65, 4) | inferred |
| 51 | 0x55466c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x65, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x65, 4) | inferred |
| 52 | 0x55466c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x65, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x65, 4) | inferred |
| 53 | 0x55466c | (stack, 0xffffffffffffff9c, 1) = indirect((stack, 0xffffffffffffff9c, 1), (const, 0x65, 4)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (const, 0x65, 4) | inferred |
| 54 | 0x55466c | (unique, 0x100003bc, 8) = ptrsub((const, 0x0, 8), (const, 0xd8c180, 8)) | (unique, 0x100003bc, 8) | (const, 0x0, 8), (const, 0xd8c180, 8) | inferred |
| 55 | 0x55466c | (unique, 0x100010bb, 8) = cast((register, 0x4010, 8)) | (unique, 0x100010bb, 8) | (register, 0x4010, 8) | inferred |
| 56 | 0x554670 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000414, 8) | exact |
| 57 | 0x554670 | (register, 0x4010, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4010, 8) | inferred |
| 58 | 0x554670 | (register, 0x4018, 8) = phi((register, 0x4018, 8), (register, 0x4018, 8)) | (register, 0x4018, 8) | (register, 0x4018, 8), (register, 0x4018, 8) | inferred |
| 59 | 0x554670 | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8) | inferred |
| 60 | 0x554670 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 61 | 0x554670 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 62 | 0x554670 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 63 | 0x554670 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 64 | 0x554670 | (stack, 0xffffffffffffff9c, 1) = phi((stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1) | inferred |
| 65 | 0x554670 | (unique, 0x10000414, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000414, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 66 | 0x554674 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x584, 8) | inferred |
| 67 | 0x554678 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100010c3, 8) | exact |
| 68 | 0x554678 | (unique, 0x100010c3, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100010c3, 8) | (unique, 0x23700, 8) | inferred |
| 69 | 0x55467c | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x8, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x8, 4) | inferred |
| 70 | 0x55467c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 71 | 0x55467c | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 72 | 0x55467c | if ((unique, 0x30c00, 1)) goto (ram, 0x5546e0, 1) |  | (ram, 0x5546e0, 1), (unique, 0x30c00, 1) | inferred |
| 73 | 0x55467c | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 74 | 0x554680 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 75 | 0x554680 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x708, 8) | inferred |
| 76 | 0x554684 | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 77 | 0x554684 | if ((unique, 0x31600, 1)) goto (ram, 0x5546e0, 1) |  | (ram, 0x5546e0, 1), (unique, 0x31600, 1) | inferred |
| 78 | 0x554688 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 79 | 0x554688 | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x734, 8) | inferred |
| 80 | 0x55468c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 81 | 0x554690 | if ((register, 0x108, 1)) goto (ram, 0x5546a0, 1) |  | (ram, 0x5546a0, 1), (register, 0x108, 1) | inferred |
| 82 | 0x554694 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 83 | 0x554694 | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x738, 8) | inferred |
| 84 | 0x554698 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 85 | 0x55469c | if ((register, 0x108, 1)) goto (ram, 0x5546e0, 1) |  | (ram, 0x5546e0, 1), (register, 0x108, 1) | inferred |
| 86 | 0x5546a0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 87 | 0x5546a0 | (unique, 0x1000041c, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000041c, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 88 | 0x5546a0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000041c, 8), (const, 0xd, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000041c, 8), (const, 0xd, 8) | inferred |
| 89 | 0x5546a4 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000342, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000342, 1), (const, 0x0, 1) | inferred |
| 90 | 0x5546a4 | if ((unique, 0x30c00, 1)) goto (ram, 0x554724, 1) |  | (ram, 0x554724, 1), (unique, 0x30c00, 1) | inferred |
| 91 | 0x5546a4 | (unique, 0x10000341, 1) = int_right((unique, 0x100010cb, 1), (const, 0x1, 4)) | (unique, 0x10000341, 1) | (unique, 0x100010cb, 1), (const, 0x1, 4) | inferred |
| 92 | 0x5546a4 | (unique, 0x10000342, 1) = int_and((unique, 0x10000341, 1), (const, 0x1, 1)) | (unique, 0x10000342, 1) | (unique, 0x10000341, 1), (const, 0x1, 1) | inferred |
| 93 | 0x5546a4 | (unique, 0x100010cb, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100010cb, 1) | (unique, 0x4a100, 1) | inferred |
| 94 | 0x5546a8 | (unique, 0x10000fa9, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000fa9, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 95 | 0x5546a8 | (unique, 0x1000042c, 8) = ptradd((register, 0x4008, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x1000042c, 8) | (register, 0x4008, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 96 | 0x5546a8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000042c, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000042c, 8), (const, 0x8, 8) | inferred |
| 97 | 0x5546a8 | (unique, 0x4a100, 1) = subpiece((unique, 0x10000fa9, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000fa9, 4), (const, 0x0, 4) | inferred |
| 98 | 0x5546ac | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 99 | 0x5546ac | if ((unique, 0x31500, 1)) goto (ram, 0x5546b8, 1) |  | (ram, 0x5546b8, 1), (unique, 0x31500, 1) | inferred |
| 100 | 0x5546b0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 101 | 0x5546b0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0xd, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0xd, 8) | inferred |
| 102 | 0x5546b4 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 103 | 0x5546b4 | if ((unique, 0x31300, 1)) goto (ram, 0x554724, 1) |  | (ram, 0x554724, 1), (unique, 0x31300, 1) | inferred |
| 104 | 0x5546b8 | (unique, 0x31600, 1) = int_equal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 105 | 0x5546b8 | if ((unique, 0x31600, 1)) goto (ram, 0x554ac8, 1) |  | (ram, 0x554ac8, 1), (unique, 0x31600, 1) | inferred |
| 106 | 0x5546bc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 107 | 0x5546bc | (unique, 0x10000444, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000444, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 108 | 0x5546bc | (unique, 0x10000454, 8) = ptrsub((unique, 0x10000444, 8), (const, 0x0, 8)) | (unique, 0x10000454, 8) | (unique, 0x10000444, 8), (const, 0x0, 8) | inferred |
| 109 | 0x5546bc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000454, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000454, 8), (const, 0x5a, 8) | inferred |
| 110 | 0x5546c0 | (unique, 0x24300, 1) = int_and((unique, 0x100010cc, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100010cc, 1), (const, 0x7, 1) | inferred |
| 111 | 0x5546c0 | (unique, 0x100010cc, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100010cc, 1) | (unique, 0x4a100, 1) | inferred |
| 112 | 0x5546c4 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 113 | 0x5546c8 | if ((register, 0x108, 1)) goto (ram, 0x554ac8, 1) |  | (ram, 0x554ac8, 1), (register, 0x108, 1) | inferred |
| 114 | 0x5546d8 | (ram, 0x559c90, 8)((register, 0x4000, 8), (unique, 0x100010cd, 8), (unique, 0x100010d5, 8)) |  | (ram, 0x559c90, 8), (register, 0x4000, 8), (unique, 0x100010cd, 8),... | inferred |
| 115 | 0x5546d8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xc0, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xc0, 4) | inferred |
| 116 | 0x5546d8 | (stack, 0xffffffffffffff9c, 1) = indirect((stack, 0xffffffffffffff9c, 1), (const, 0xc0, 4)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (const, 0xc0, 4) | inferred |
| 117 | 0x5546d8 | (unique, 0x100010cd, 8) = cast((register, 0x4008, 8)) | (unique, 0x100010cd, 8) | (register, 0x4008, 8) | inferred |
| 118 | 0x5546d8 | (unique, 0x100010d5, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100010d5, 8) | (register, 0x40a8, 8) | inferred |
| 119 | 0x5546e0 | (unique, 0x10000fad, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000fad, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 120 | 0x5546e0 | (unique, 0x1000046c, 8) = ptradd((register, 0x4008, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x1000046c, 8) | (register, 0x4008, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 121 | 0x5546e0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000046c, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000046c, 8), (const, 0x8, 8) | inferred |
| 122 | 0x5546e0 | (unique, 0x4a100, 1) = subpiece((unique, 0x10000fad, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000fad, 4), (const, 0x0, 4) | inferred |
| 123 | 0x5546e4 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 124 | 0x5546e4 | if ((unique, 0x31500, 1)) goto (ram, 0x5546f0, 1) |  | (ram, 0x5546f0, 1), (unique, 0x31500, 1) | inferred |
| 125 | 0x5546e8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 126 | 0x5546e8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0xd, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0xd, 8) | inferred |
| 127 | 0x5546ec | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 128 | 0x5546ec | if ((unique, 0x31300, 1)) goto (ram, 0x554700, 1) |  | (ram, 0x554700, 1), (unique, 0x31300, 1) | inferred |
| 129 | 0x5546f0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 130 | 0x5546f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x6ac, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x6ac, 8) | inferred |
| 131 | 0x5546f8 | (register, 0x100, 1) = float_lessequal((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 132 | 0x5546fc | if ((register, 0x100, 1)) goto (ram, 0x55492c, 1) |  | (ram, 0x55492c, 1), (register, 0x100, 1) | inferred |
| 133 | 0x554700 | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x8, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x8, 4) | inferred |
| 134 | 0x554700 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 135 | 0x554700 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 136 | 0x554700 | if ((unique, 0x30c00, 1)) goto (ram, 0x554774, 1) |  | (ram, 0x554774, 1), (unique, 0x30c00, 1) | inferred |
| 137 | 0x554704 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 138 | 0x554704 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x708, 8) | inferred |
| 139 | 0x554708 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 140 | 0x554708 | if ((unique, 0x31600, 1)) goto (ram, 0x554774, 1) |  | (ram, 0x554774, 1), (unique, 0x31600, 1) | inferred |
| 141 | 0x55470c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 142 | 0x55470c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x734, 8) | inferred |
| 143 | 0x554710 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 144 | 0x554714 | if ((register, 0x108, 1)) goto (ram, 0x554724, 1) |  | (ram, 0x554724, 1), (register, 0x108, 1) | inferred |
| 145 | 0x554718 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 146 | 0x554718 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x738, 8) | inferred |
| 147 | 0x55471c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 148 | 0x554720 | if ((register, 0x108, 1)) goto (ram, 0x554774, 1) |  | (ram, 0x554774, 1), (register, 0x108, 1) | inferred |
| 149 | 0x55472c | (ram, 0x5568b4, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x1000126b, 8), (register, 0x4018, 8)) |  | (ram, 0x5568b4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 150 | 0x55472c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xf6, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xf6, 4) | inferred |
| 151 | 0x55472c | (stack, 0xffffffffffffff9c, 1) = indirect((stack, 0xffffffffffffff9c, 1), (const, 0xf6, 4)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (const, 0xf6, 4) | inferred |
| 152 | 0x55472c | (unique, 0x1000126b, 8) = cast((register, 0x4010, 8)) | (unique, 0x1000126b, 8) | (register, 0x4010, 8) | inferred |
| 153 | 0x554734 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 154 | 0x554734 | (unique, 0x10000484, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000484, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 155 | 0x554734 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000484, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000484, 8), (const, 0x10, 8) | inferred |
| 156 | 0x554738 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 157 | 0x554738 | if ((unique, 0x31400, 1)) goto (ram, 0x554744, 1) |  | (ram, 0x554744, 1), (unique, 0x31400, 1) | inferred |
| 158 | 0x55473c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 159 | 0x55473c | (unique, 0x1000049c, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x1000049c, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 160 | 0x55473c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000049c, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000049c, 8), (const, 0x8, 8) | inferred |
| 161 | 0x554740 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 162 | 0x554740 | if ((unique, 0x31600, 1)) goto (ram, 0x5548b4, 1) |  | (ram, 0x5548b4, 1), (unique, 0x31600, 1) | inferred |
| 163 | 0x554744 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100004b4, 8) | exact |
| 164 | 0x554744 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 165 | 0x554744 | (unique, 0x100004b4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004b4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 166 | 0x554748 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 167 | 0x554748 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 168 | 0x55474c | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 169 | 0x554750 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x9, 4) | inferred |
| 170 | 0x554754 | if ((register, 0x108, 1)) goto (ram, 0x5548b4, 1) |  | (ram, 0x5548b4, 1), (register, 0x108, 1) | inferred |
| 171 | 0x554758 | (unique, 0x10001079, 8) = *((const, 0x1b1, 4)) | (unique, 0x10001079, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 172 | 0x554758 | (unique, 0x100004bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100004bc, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 173 | 0x554758 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004bc, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100004bc, 8), (const, 0x10, 8) | inferred |
| 174 | 0x554758 | (register, 0x4008, 8) = cast((unique, 0x10001079, 8)) | (register, 0x4008, 8) | (unique, 0x10001079, 8) | inferred |
| 175 | 0x55475c | (unique, 0x31400, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 176 | 0x55475c | if ((unique, 0x31400, 1)) goto (ram, 0x554764, 1) |  | (ram, 0x554764, 1), (unique, 0x31400, 1) | inferred |
| 177 | 0x554760 | (unique, 0x10001081, 8) = *((const, 0x1b1, 4)) | (unique, 0x10001081, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 178 | 0x554760 | (unique, 0x100004d4, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100004d4, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 179 | 0x554760 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004d4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100004d4, 8), (const, 0x8, 8) | inferred |
| 180 | 0x554760 | (register, 0x4008, 8) = cast((unique, 0x10001081, 8)) | (register, 0x4008, 8) | (unique, 0x10001081, 8) | inferred |
| 181 | 0x554764 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 182 | 0x554768 | (register, 0x4000, 1) = (ram, 0x32e030, 8)((unique, 0x10001089, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x32e030, 8), (unique, 0x10001089, 8), (register, 0x4008, 8) | inferred |
| 183 | 0x554768 | (unique, 0x10001089, 8) = cast((register, 0x4008, 8)) | (unique, 0x10001089, 8) | (register, 0x4008, 8) | inferred |
| 184 | 0x55476c | (unique, 0x3f800, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x3f800, 1) | (register, 0x4000, 1) | inferred |
| 185 | 0x554770 | branch((ram, 0x5548b8, 1)) |  | (ram, 0x5548b8, 1) | inferred |
| 186 | 0x554774 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 187 | 0x554774 | (unique, 0x100004ec, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100004ec, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 188 | 0x554774 | (unique, 0x100004f4, 8) = ptrsub((unique, 0x100004ec, 8), (const, 0x0, 8)) | (unique, 0x100004f4, 8) | (unique, 0x100004ec, 8), (const, 0x0, 8) | inferred |
| 189 | 0x554774 | (unique, 0x1000127b, 8) = (unique, 0x10001273, 8) + (const, 0x4, 8) | (unique, 0x1000127b, 8) | (unique, 0x10001273, 8), (const, 0x4, 8) | exact |
| 190 | 0x554774 | (unique, 0x10001273, 8) = cast((unique, 0x100004f4, 8)) | (unique, 0x10001273, 8) | (unique, 0x100004f4, 8) | inferred |
| 191 | 0x554774 | (unique, 0xc000, 8) = cast((unique, 0x1000127b, 8)) | (unique, 0xc000, 8) | (unique, 0x1000127b, 8) | inferred |
| 192 | 0x554778 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0xbf, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0xbf, 4) | exact |
| 193 | 0x554780 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 194 | 0x554780 | if ((unique, 0x1d00, 1)) goto (ram, 0x5549cc, 1) |  | (ram, 0x5549cc, 1), (unique, 0x1d00, 1) | inferred |
| 195 | 0x554784 | (unique, 0x31600, 1) = int_equal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 196 | 0x554784 | if ((unique, 0x31600, 1)) goto (ram, 0x554cd4, 1) |  | (ram, 0x554cd4, 1), (unique, 0x31600, 1) | inferred |
| 197 | 0x554788 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000504, 8) | exact |
| 198 | 0x554788 | (unique, 0x10000504, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000504, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 199 | 0x554790 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 200 | 0x554790 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 201 | 0x554794 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4018, 8) | inferred |
| 202 | 0x554794 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x15c, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x15c, 4) | inferred |
| 203 | 0x554794 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x15c, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x15c, 4) | inferred |
| 204 | 0x554794 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x15c, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x15c, 4) | inferred |
| 205 | 0x554794 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x15c, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x15c, 4) | inferred |
| 206 | 0x554794 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x15c, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x15c, 4) | inferred |
| 207 | 0x554794 | (stack, 0xffffffffffffff9c, 1) = indirect((stack, 0xffffffffffffff9c, 1), (const, 0x15c, 4)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (const, 0x15c, 4) | inferred |
| 208 | 0x554798 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xcf, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xcf, 4) | inferred |
| 209 | 0x55479c | if ((register, 0x108, 1)) goto (ram, 0x554b6c, 1) |  | (ram, 0x554b6c, 1), (register, 0x108, 1) | inferred |
| 210 | 0x5547a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 211 | 0x5547a0 | (unique, 0x1000050c, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000050c, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 212 | 0x5547a0 | (unique, 0x10000514, 8) = ptrsub((unique, 0x1000050c, 8), (const, 0x0, 8)) | (unique, 0x10000514, 8) | (unique, 0x1000050c, 8), (const, 0x0, 8) | inferred |
| 213 | 0x5547a0 | (unique, 0x100012bb, 8) = (unique, 0x100012b3, 8) + (const, 0x4, 8) | (unique, 0x100012bb, 8) | (unique, 0x100012b3, 8), (const, 0x4, 8) | exact |
| 214 | 0x5547a0 | (unique, 0x100012b3, 8) = cast((unique, 0x10000514, 8)) | (unique, 0x100012b3, 8) | (unique, 0x10000514, 8) | inferred |
| 215 | 0x5547a0 | (unique, 0xc000, 8) = cast((unique, 0x100012bb, 8)) | (unique, 0xc000, 8) | (unique, 0x100012bb, 8) | inferred |
| 216 | 0x5547a4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x36, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x36, 4) | inferred |
| 217 | 0x5547a8 | if ((register, 0x108, 1)) goto (ram, 0x554860, 1) |  | (ram, 0x554860, 1), (register, 0x108, 1) | inferred |
| 218 | 0x5547ac | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100012c3, 8) | exact |
| 219 | 0x5547ac | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 220 | 0x5547ac | (unique, 0xef00, 8) = ptradd((register, 0x4008, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 221 | 0x5547ac | (unique, 0x1000052c, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000052c, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 222 | 0x5547ac | (unique, 0x10000534, 8) = ptradd((register, 0x4008, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x10000534, 8) | (register, 0x4008, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 223 | 0x5547ac | (unique, 0x1000053c, 8) = ptrsub((unique, 0x10000534, 8), (const, 0x0, 8)) | (unique, 0x1000053c, 8) | (unique, 0x10000534, 8), (const, 0x0, 8) | inferred |
| 224 | 0x5547ac | (unique, 0x100012d3, 8) = (unique, 0x100012cb, 8) + (const, 0x4, 8) | (unique, 0x100012d3, 8) | (unique, 0x100012cb, 8), (const, 0x4, 8) | exact |
| 225 | 0x5547ac | (unique, 0x100012c3, 8) = cast((unique, 0x1000052c, 8)) | (unique, 0x100012c3, 8) | (unique, 0x1000052c, 8) | inferred |
| 226 | 0x5547ac | (unique, 0x100012cb, 8) = cast((unique, 0x1000053c, 8)) | (unique, 0x100012cb, 8) | (unique, 0x1000053c, 8) | inferred |
| 227 | 0x5547ac | (unique, 0x1a2300, 8) = cast((unique, 0x100012d3, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100012d3, 8) | inferred |
| 228 | 0x5547b0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 229 | 0x5547bc | (unique, 0x2b00, 1) = float_less((const, 0x41a00000, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x41a00000, 4), (register, 0x5000, 4) | inferred |
| 230 | 0x5547bc | if ((unique, 0x2b00, 1)) goto (ram, 0x554860, 1) |  | (ram, 0x554860, 1), (unique, 0x2b00, 1) | inferred |
| 231 | 0x5547c4 | (stack, 0xffffffffffffff68, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff68, 8) | (const, 0x0, 8) | inferred |
| 232 | 0x5547cc | (stack, 0xffffffffffffff70, 4) = copy((const, 0x40000000, 4)) | (stack, 0xffffffffffffff70, 4) | (const, 0x40000000, 4) | inferred |
| 233 | 0x5547dc | (register, 0x40d0, 4) = copy((const, 0xa, 4)) | (register, 0x40d0, 4) | (const, 0xa, 4) | inferred |
| 234 | 0x5547e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000054c, 8) | exact |
| 235 | 0x5547e4 | (register, 0x40d0, 4) = phi((register, 0x40d0, 4), (unique, 0x78c00, 4)) | (register, 0x40d0, 4) | (register, 0x40d0, 4), (unique, 0x78c00, 4) | inferred |
| 236 | 0x5547e4 | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8) | inferred |
| 237 | 0x5547e4 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 238 | 0x5547e4 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 239 | 0x5547e4 | (stack, 0xffffffffffffff9c, 1) = phi((stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1) | inferred |
| 240 | 0x5547e4 | (unique, 0x1000054c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000054c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 241 | 0x5547e8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 242 | 0x5547e8 | (unique, 0x10000cdd, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000cdd, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 243 | 0x5547e8 | (unique, 0x10000ced, 8) = ptrsub((unique, 0x10000cdd, 8), (const, 0x0, 8)) | (unique, 0x10000ced, 8) | (unique, 0x10000cdd, 8), (const, 0x0, 8) | inferred |
| 244 | 0x5547e8 | (unique, 0x10000cfd, 8) = ptrsub((unique, 0x10000ced, 8), (const, 0x0, 8)) | (unique, 0x10000cfd, 8) | (unique, 0x10000ced, 8), (const, 0x0, 8) | inferred |
| 245 | 0x5547e8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000cfd, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000cfd, 8), (const, 0x18, 8) | inferred |
| 246 | 0x5547ec | (unique, 0x10000d15, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000d15, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 247 | 0x5547ec | (unique, 0x10000d25, 8) = ptrsub((unique, 0x10000d15, 8), (const, 0x0, 8)) | (unique, 0x10000d25, 8) | (unique, 0x10000d15, 8), (const, 0x0, 8) | inferred |
| 248 | 0x5547ec | (unique, 0x10000d35, 8) = ptrsub((unique, 0x10000d25, 8), (const, 0x0, 8)) | (unique, 0x10000d35, 8) | (unique, 0x10000d25, 8), (const, 0x0, 8) | inferred |
| 249 | 0x5547ec | (unique, 0x23700, 8) = ptrsub((unique, 0x10000d35, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000d35, 8), (const, 0x8, 8) | inferred |
| 250 | 0x5547f0 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 251 | 0x5547f4 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 252 | 0x5547f8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 253 | 0x5547f8 | (unique, 0x3b500, 8) = phi((unique, 0x10001041, 8), (unique, 0x10001049, 8)) | (unique, 0x3b500, 8) | (unique, 0x10001041, 8), (unique, 0x10001049, 8) | inferred |
| 254 | 0x5547f8 | (unique, 0x10001041, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10001041, 8) | (unique, 0x23700, 8) | inferred |
| 255 | 0x5547f8 | (unique, 0x10001049, 8) = copy((unique, 0x100012db, 8)) | (unique, 0x10001049, 8) | (unique, 0x100012db, 8) | inferred |
| 256 | 0x5547f8 | (unique, 0x100012db, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100012db, 8) | (unique, 0x23700, 8) | inferred |
| 257 | 0x5547fc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 258 | 0x5547fc | (unique, 0x10000d55, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000d55, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 259 | 0x5547fc | (unique, 0x10000d65, 8) = ptrsub((unique, 0x10000d55, 8), (const, 0x0, 8)) | (unique, 0x10000d65, 8) | (unique, 0x10000d55, 8), (const, 0x0, 8) | inferred |
| 260 | 0x5547fc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000d65, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000d65, 8), (const, 0x8, 8) | inferred |
| 261 | 0x554804 | (unique, 0x10000fb1, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000fb1, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 262 | 0x554804 | (unique, 0x10000fb9, 8) = ptrsub((unique, 0x10000fb1, 8), (const, 0x0, 8)) | (unique, 0x10000fb9, 8) | (unique, 0x10000fb1, 8), (const, 0x0, 8) | inferred |
| 263 | 0x554804 | (unique, 0x10000fc1, 8) = ptrsub((unique, 0x10000fb9, 8), (const, 0x0, 8)) | (unique, 0x10000fc1, 8) | (unique, 0x10000fb9, 8), (const, 0x0, 8) | inferred |
| 264 | 0x554804 | (unique, 0x10000fc9, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000fc9, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 265 | 0x554804 | (unique, 0x10000fd1, 8) = ptrsub((unique, 0x10000fc9, 8), (const, 0x0, 8)) | (unique, 0x10000fd1, 8) | (unique, 0x10000fc9, 8), (const, 0x0, 8) | inferred |
| 266 | 0x554804 | (unique, 0x10000fd9, 8) = ptrsub((unique, 0x10000fd1, 8), (const, 0x4, 8)) | (unique, 0x10000fd9, 8) | (unique, 0x10000fd1, 8), (const, 0x4, 8) | inferred |
| 267 | 0x554804 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 268 | 0x554804 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x10000fc1, 8) | exact |
| 269 | 0x554804 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x10000fd9, 8) | exact |
| 270 | 0x55480c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 271 | 0x55480c | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x1dd, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x1dd, 4) | inferred |
| 272 | 0x55480c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x1dd, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x1dd, 4) | inferred |
| 273 | 0x55480c | (stack, 0xffffffffffffff88, 8) = indirect((register, 0x4040, 8), (const, 0x1dd, 4)) | (stack, 0xffffffffffffff88, 8) | (register, 0x4040, 8), (const, 0x1dd, 4) | inferred |
| 274 | 0x55480c | (stack, 0xffffffffffffff90, 4) = indirect((unique, 0x48f00, 4), (const, 0x1dd, 4)) | (stack, 0xffffffffffffff90, 4) | (unique, 0x48f00, 4), (const, 0x1dd, 4) | inferred |
| 275 | 0x55480c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1dd, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1dd, 4) | inferred |
| 276 | 0x55480c | (stack, 0xffffffffffffff9c, 1) = indirect((stack, 0xffffffffffffff9c, 1), (const, 0x1dd, 4)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (const, 0x1dd, 4) | inferred |
| 277 | 0x554810 | (stack, 0xffffffffffffff88, 4) = subpiece((stack, 0xffffffffffffff88, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 8), (const, 0x0, 8) | inferred |
| 278 | 0x554814 | (register, 0x5020, 4) = int2float((register, 0x4000, 4)) | (register, 0x5020, 4) | (register, 0x4000, 4) | inferred |
| 279 | 0x554818 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x30000000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x30000000, 4) | inferred |
| 280 | 0x554818 | (register, 0x5020, 4) = float_add((unique, 0x176400, 4), (const, 0xbf000000, 4)) | (register, 0x5020, 4) | (unique, 0x176400, 4), (const, 0xbf000000, 4) | inferred |
| 281 | 0x55481c | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff88, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff88, 4), (register, 0x5020, 4) | inferred |
| 282 | 0x554820 | (stack, 0xffffffffffffff8c, 4) = subpiece((stack, 0xffffffffffffff88, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff88, 8), (const, 0x4, 8) | inferred |
| 283 | 0x554824 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 284 | 0x554824 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x1f3, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x1f3, 4) | inferred |
| 285 | 0x554824 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x1f3, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x1f3, 4) | inferred |
| 286 | 0x554824 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x1f3, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x1f3, 4) | inferred |
| 287 | 0x554824 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1f3, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1f3, 4) | inferred |
| 288 | 0x554824 | (stack, 0xffffffffffffff9c, 1) = indirect((stack, 0xffffffffffffff9c, 1), (const, 0x1f3, 4)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (const, 0x1f3, 4) | inferred |
| 289 | 0x554824 | (stack, 0xffffffffffffff88, 4) = indirect((unique, 0x10001065, 4), (const, 0x1f3, 4)) | (stack, 0xffffffffffffff88, 4) | (unique, 0x10001065, 4), (const, 0x1f3, 4) | inferred |
| 290 | 0x554824 | (stack, 0xffffffffffffff8c, 4) = indirect((unique, 0x10001061, 4), (const, 0x1f3, 4)) | (stack, 0xffffffffffffff8c, 4) | (unique, 0x10001061, 4), (const, 0x1f3, 4) | inferred |
| 291 | 0x554824 | (unique, 0x10001061, 4) = copy((stack, 0xffffffffffffff8c, 4)) | (unique, 0x10001061, 4) | (stack, 0xffffffffffffff8c, 4) | inferred |
| 292 | 0x554824 | (unique, 0x10001065, 4) = copy((register, 0x5000, 4)) | (unique, 0x10001065, 4) | (register, 0x5000, 4) | inferred |
| 293 | 0x55482c | (register, 0x5020, 4) = int2float((register, 0x4000, 4)) | (register, 0x5020, 4) | (register, 0x4000, 4) | inferred |
| 294 | 0x554830 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x30000000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x30000000, 4) | inferred |
| 295 | 0x554830 | (register, 0x5020, 4) = float_add((unique, 0x176400, 4), (const, 0xbf000000, 4)) | (register, 0x5020, 4) | (unique, 0x176400, 4), (const, 0xbf000000, 4) | inferred |
| 296 | 0x554834 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 297 | 0x554838 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff8c, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff8c, 4), (register, 0x5020, 4) | inferred |
| 298 | 0x55483c | (stack, 0xffffffffffffff88, 8) = piece((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 299 | 0x55483c | (stack, 0xffffffffffffff8c, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffff8c, 4) | (register, 0x5000, 4) | inferred |
| 300 | 0x554840 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000564, 8) | exact |
| 301 | 0x554840 | (unique, 0x10000564, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000564, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 302 | 0x554844 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 303 | 0x554850 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 304 | 0x554850 | (unique, 0x10000d85, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000d85, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 305 | 0x554850 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000d85, 8), (const, 0x188, 8)) | (unique, 0xc000, 8) | (unique, 0x10000d85, 8), (const, 0x188, 8) | inferred |
| 306 | 0x554854 | (ram, 0x319970, 8)((unique, 0x100003b4, 8), (unique, 0x100012e3, 8), (unique, 0x100012eb, 8), (const, 0xa, 4), (register, 0x5000, 4)) |  | (ram, 0x319970, 8), (unique, 0x100003b4, 8), (unique, 0x100012e3, 8... | inferred |
| 307 | 0x554854 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x221, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x221, 4) | inferred |
| 308 | 0x554854 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x221, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x221, 4) | inferred |
| 309 | 0x554854 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x221, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x221, 4) | inferred |
| 310 | 0x554854 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x221, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x221, 4) | inferred |
| 311 | 0x554854 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x221, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x221, 4) | inferred |
| 312 | 0x554854 | (stack, 0xffffffffffffff9c, 1) = indirect((stack, 0xffffffffffffff9c, 1), (const, 0x221, 4)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (const, 0x221, 4) | inferred |
| 313 | 0x554854 | (unique, 0x100003b4, 8) = ptrsub((const, 0x0, 8), (const, 0xb062a8, 8)) | (unique, 0x100003b4, 8) | (const, 0x0, 8), (const, 0xb062a8, 8) | inferred |
| 314 | 0x554854 | (unique, 0x100012e3, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100012e3, 8) | (unique, 0x23700, 8) | inferred |
| 315 | 0x554854 | (unique, 0x100012eb, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100012eb, 8) | (unique, 0x23700, 8) | inferred |
| 316 | 0x554858 | (unique, 0x78c00, 4) = (register, 0x40d0, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40d0, 4), (const, 0xffffffff, 4) | exact |
| 317 | 0x55485c | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 318 | 0x55485c | if ((unique, 0x31300, 1)) goto (ram, 0x5547e4, 1) |  | (ram, 0x5547e4, 1), (unique, 0x31300, 1) | inferred |
| 319 | 0x554860 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000057c, 8) | exact |
| 320 | 0x554860 | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (st... | inferred |
| 321 | 0x554860 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (st... | inferred |
| 322 | 0x554860 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (st... | inferred |
| 323 | 0x554860 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (st... | inferred |
| 324 | 0x554860 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (st... | inferred |
| 325 | 0x554860 | (stack, 0xffffffffffffff9c, 1) = phi((stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1), (st... | inferred |
| 326 | 0x554860 | (unique, 0xc200, 8) = ptradd((register, 0x4018, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4018, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 327 | 0x554860 | (unique, 0x1000057c, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000057c, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 328 | 0x554864 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 329 | 0x554864 | if ((unique, 0x31600, 1)) goto (ram, 0x554bc0, 1) |  | (ram, 0x554bc0, 1), (unique, 0x31600, 1) | inferred |
| 330 | 0x554868 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100012f3, 8) | exact |
| 331 | 0x554868 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 332 | 0x554868 | (unique, 0x100012f3, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100012f3, 8) | (unique, 0xc000, 8) | inferred |
| 333 | 0x554874 | (unique, 0x2b00, 1) = float_less((const, 0x3f000000, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x3f000000, 4), (register, 0x5000, 4) | inferred |
| 334 | 0x554874 | if ((unique, 0x2b00, 1)) goto (ram, 0x554bc0, 1) |  | (ram, 0x554bc0, 1), (unique, 0x2b00, 1) | inferred |
| 335 | 0x554878 | (unique, 0x10001303, 8) = (unique, 0x100012fb, 8) + (const, 0x34, 8) | (unique, 0x10001303, 8) | (unique, 0x100012fb, 8), (const, 0x34, 8) | exact |
| 336 | 0x554878 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 337 | 0x554878 | (unique, 0x100012fb, 8) = cast((register, 0x4040, 8)) | (unique, 0x100012fb, 8) | (register, 0x4040, 8) | inferred |
| 338 | 0x554878 | (unique, 0xc000, 8) = cast((unique, 0x10001303, 8)) | (unique, 0xc000, 8) | (unique, 0x10001303, 8) | inferred |
| 339 | 0x55487c | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 340 | 0x554880 | if ((register, 0x100, 1)) goto (ram, 0x554bc0, 1) |  | (ram, 0x554bc0, 1), (register, 0x100, 1) | inferred |
| 341 | 0x554884 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 342 | 0x554884 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 343 | 0x554888 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000130b, 8) | exact |
| 344 | 0x554888 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 345 | 0x554888 | (unique, 0x1000130b, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000130b, 8) | (unique, 0xc000, 8) | inferred |
| 346 | 0x55488c | (unique, 0xc000, 8) = ptradd((register, 0x4048, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 347 | 0x55488c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10001313, 8) | exact |
| 348 | 0x55488c | (unique, 0x10001313, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10001313, 8) | (unique, 0xc000, 8) | inferred |
| 349 | 0x554890 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 350 | 0x554894 | if ((register, 0x100, 1)) goto (ram, 0x554bc0, 1) |  | (ram, 0x554bc0, 1), (register, 0x100, 1) | inferred |
| 351 | 0x554898 | (unique, 0x10001323, 8) = (unique, 0x1000131b, 8) + (const, 0x1a, 8) | (unique, 0x10001323, 8) | (unique, 0x1000131b, 8), (const, 0x1a, 8) | exact |
| 352 | 0x554898 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 353 | 0x554898 | (unique, 0x1000131b, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000131b, 8) | (register, 0x4040, 8) | inferred |
| 354 | 0x554898 | (unique, 0xbe00, 8) = cast((unique, 0x10001323, 8)) | (unique, 0xbe00, 8) | (unique, 0x10001323, 8) | inferred |
| 355 | 0x55489c | (unique, 0x10001333, 8) = (unique, 0x1000132b, 8) + (const, 0x44, 8) | (unique, 0x10001333, 8) | (unique, 0x1000132b, 8), (const, 0x44, 8) | exact |
| 356 | 0x55489c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 357 | 0x55489c | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 358 | 0x55489c | (unique, 0x1000132b, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000132b, 8) | (register, 0x4040, 8) | inferred |
| 359 | 0x55489c | (unique, 0xbe00, 8) = cast((unique, 0x10001333, 8)) | (unique, 0xbe00, 8) | (unique, 0x10001333, 8) | inferred |
| 360 | 0x5548a8 | *((unique, 0x10000fe9, 8)) = (const, 0x40800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000fe9, 8), (const, 0x40800000, 4) | exact |
| 361 | 0x5548a8 | (unique, 0x10000fe1, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000fe1, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 362 | 0x5548a8 | (unique, 0x10000fe9, 8) = ptrsub((unique, 0x10000fe1, 8), (const, 0x8, 8)) | (unique, 0x10000fe9, 8) | (unique, 0x10000fe1, 8), (const, 0x8, 8) | inferred |
| 363 | 0x5548a8 | (unique, 0x10000ff1, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000ff1, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 364 | 0x5548a8 | (unique, 0x10000ff9, 8) = ptrsub((unique, 0x10000ff1, 8), (const, 0xc, 8)) | (unique, 0x10000ff9, 8) | (unique, 0x10000ff1, 8), (const, 0xc, 8) | inferred |
| 365 | 0x5548a8 | (unique, 0x10001001, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10001001, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 366 | 0x5548a8 | (unique, 0x10001009, 8) = ptrsub((unique, 0x10001001, 8), (const, 0xd, 8)) | (unique, 0x10001009, 8) | (unique, 0x10001001, 8), (const, 0xd, 8) | inferred |
| 367 | 0x5548a8 | *((unique, 0x10000ff9, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000ff9, 8), (const, 0x0, 1) | exact |
| 368 | 0x5548a8 | *((unique, 0x1000133b, 8)) = (const, 0x3f8000, 3) |  | (const, 0x1b1, 4), (unique, 0x1000133b, 8), (const, 0x3f8000, 3) | exact |
| 369 | 0x5548a8 | (unique, 0x1000133b, 8) = cast((unique, 0x10001009, 8)) | (unique, 0x1000133b, 8) | (unique, 0x10001009, 8) | inferred |
| 370 | 0x5548ac | *((unique, 0x10001343, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0x10001343, 8), (register, 0x4048, 4) | exact |
| 371 | 0x5548ac | *((unique, 0x73e00, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4040, 4) | exact |
| 372 | 0x5548ac | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 373 | 0x5548ac | (register, 0x4048, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4048, 4) | (unique, 0x4bb00, 2) | inferred |
| 374 | 0x5548ac | (unique, 0xef00, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 375 | 0x5548ac | (unique, 0x1000059c, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000059c, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 376 | 0x5548ac | (unique, 0x100005a4, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100005a4, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 377 | 0x5548ac | (unique, 0x100005ac, 8) = ptrsub((unique, 0x100005a4, 8), (const, 0x0, 8)) | (unique, 0x100005ac, 8) | (unique, 0x100005a4, 8), (const, 0x0, 8) | inferred |
| 378 | 0x5548ac | (unique, 0x10001353, 8) = (unique, 0x1000134b, 8) + (const, 0x4, 8) | (unique, 0x10001353, 8) | (unique, 0x1000134b, 8), (const, 0x4, 8) | exact |
| 379 | 0x5548ac | (unique, 0x10001343, 8) = cast((unique, 0x1000059c, 8)) | (unique, 0x10001343, 8) | (unique, 0x1000059c, 8) | inferred |
| 380 | 0x5548ac | (unique, 0x1000134b, 8) = cast((unique, 0x100005ac, 8)) | (unique, 0x1000134b, 8) | (unique, 0x100005ac, 8) | inferred |
| 381 | 0x5548ac | (unique, 0x73e00, 8) = cast((unique, 0x10001353, 8)) | (unique, 0x73e00, 8) | (unique, 0x10001353, 8) | inferred |
| 382 | 0x5548b0 | branch((ram, 0x554cd8, 1)) |  | (ram, 0x554cd8, 1) | inferred |
| 383 | 0x5548b4 | (unique, 0x100003b3, 1) = copy((const, 0x1, 1)) | (unique, 0x100003b3, 1) | (const, 0x1, 1) | inferred |
| 384 | 0x5548b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100005bc, 8) | exact |
| 385 | 0x5548b8 | (unique, 0x100003b2, 1) = phi((unique, 0x3f800, 1), (unique, 0x100003b3, 1)) | (unique, 0x100003b2, 1) | (unique, 0x3f800, 1), (unique, 0x100003b3, 1) | inferred |
| 386 | 0x5548b8 | (unique, 0x100005bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005bc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 387 | 0x5548c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 388 | 0x5548c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 389 | 0x5548c4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 390 | 0x5548c8 | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x3ee, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x3ee, 4) | inferred |
| 391 | 0x5548cc | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 392 | 0x5548cc | if ((unique, 0x31400, 1)) goto (ram, 0x554ac8, 1) |  | (ram, 0x554ac8, 1), (unique, 0x31400, 1) | inferred |
| 393 | 0x5548d0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100005c4, 8) | exact |
| 394 | 0x5548d0 | (unique, 0x100005c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005c4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 395 | 0x5548d4 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 396 | 0x5548d8 | (register, 0x108, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 397 | 0x5548e0 | (unique, 0x100003b1, 1) = int_and((register, 0x108, 1), (unique, 0x100003b2, 1)) | (unique, 0x100003b1, 1) | (register, 0x108, 1), (unique, 0x100003b2, 1) | inferred |
| 398 | 0x5548e8 | if ((unique, 0x10000f8f, 1)) goto (ram, 0x554ac8, 1) |  | (ram, 0x554ac8, 1), (unique, 0x10000f8f, 1) | inferred |
| 399 | 0x5548e8 | (unique, 0x10000f8f, 1) = bool_negate((unique, 0x10001091, 1)) | (unique, 0x10000f8f, 1) | (unique, 0x10001091, 1) | inferred |
| 400 | 0x5548e8 | (unique, 0x10001091, 1) = cast((unique, 0x100003b1, 1)) | (unique, 0x10001091, 1) | (unique, 0x100003b1, 1) | inferred |
| 401 | 0x5548ec | if ((register, 0x4000, 1)) goto (ram, 0x554ac8, 1) |  | (ram, 0x554ac8, 1), (register, 0x4000, 1) | inferred |
| 402 | 0x5548f0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 403 | 0x5548f0 | (unique, 0x100005cc, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100005cc, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 404 | 0x5548f0 | (unique, 0x100005dc, 8) = ptrsub((unique, 0x100005cc, 8), (const, 0x0, 8)) | (unique, 0x100005dc, 8) | (unique, 0x100005cc, 8), (const, 0x0, 8) | inferred |
| 405 | 0x5548f0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100005dc, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005dc, 8), (const, 0x5a, 8) | inferred |
| 406 | 0x5548f4 | (unique, 0x24300, 1) = int_and((unique, 0x10001092, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10001092, 1), (const, 0x7, 1) | inferred |
| 407 | 0x5548f4 | (unique, 0x10001092, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10001092, 1) | (unique, 0x4a100, 1) | inferred |
| 408 | 0x5548f8 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 409 | 0x5548fc | if ((register, 0x108, 1)) goto (ram, 0x554ac8, 1) |  | (ram, 0x554ac8, 1), (register, 0x108, 1) | inferred |
| 410 | 0x554928 | (ram, 0x559c90, 8)((register, 0x4000, 8), (unique, 0x10001093, 8), (unique, 0x1000109b, 8)) |  | (ram, 0x559c90, 8), (register, 0x4000, 8), (unique, 0x10001093, 8),... | inferred |
| 411 | 0x554928 | return  |  | (const, 0x0, 8) | inferred |
| 412 | 0x554928 | (unique, 0x10001093, 8) = cast((register, 0x4008, 8)) | (unique, 0x10001093, 8) | (register, 0x4008, 8) | inferred |
| 413 | 0x554928 | (unique, 0x1000109b, 8) = cast((register, 0x40a8, 8)) | (unique, 0x1000109b, 8) | (register, 0x40a8, 8) | inferred |
| 414 | 0x55492c | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x8, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x8, 4) | inferred |
| 415 | 0x55492c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 416 | 0x55492c | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 417 | 0x55492c | if ((unique, 0x30c00, 1)) goto (ram, 0x554938, 1) |  | (ram, 0x554938, 1), (unique, 0x30c00, 1) | inferred |
| 418 | 0x554930 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 419 | 0x554930 | (unique, 0x100005f4, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100005f4, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 420 | 0x554930 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100005f4, 8), (const, 0xd, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005f4, 8), (const, 0xd, 8) | inferred |
| 421 | 0x554934 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000344, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000344, 1), (const, 0x0, 1) | inferred |
| 422 | 0x554934 | if ((unique, 0x30c00, 1)) goto (ram, 0x554704, 1) |  | (ram, 0x554704, 1), (unique, 0x30c00, 1) | inferred |
| 423 | 0x554934 | (unique, 0x10000343, 1) = int_right((unique, 0x100010dd, 1), (const, 0x1, 4)) | (unique, 0x10000343, 1) | (unique, 0x100010dd, 1), (const, 0x1, 4) | inferred |
| 424 | 0x554934 | (unique, 0x10000344, 1) = int_and((unique, 0x10000343, 1), (const, 0x1, 1)) | (unique, 0x10000344, 1) | (unique, 0x10000343, 1), (const, 0x1, 1) | inferred |
| 425 | 0x554934 | (unique, 0x100010dd, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100010dd, 1) | (unique, 0x4a100, 1) | inferred |
| 426 | 0x554938 | (unique, 0x31600, 1) = int_equal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 427 | 0x554938 | if ((unique, 0x31600, 1)) goto (ram, 0x554ae8, 1) |  | (ram, 0x554ae8, 1), (unique, 0x31600, 1) | inferred |
| 428 | 0x554940 | (unique, 0x2800, 1) = int_sless((const, 0x2e, 4), (unique, 0x100010de, 4)) | (unique, 0x2800, 1) | (const, 0x2e, 4), (unique, 0x100010de, 4) | inferred |
| 429 | 0x554940 | if ((unique, 0x2800, 1)) goto (ram, 0x554ae8, 1) |  | (ram, 0x554ae8, 1), (unique, 0x2800, 1) | inferred |
| 430 | 0x554940 | (unique, 0x100010de, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100010de, 4) | (unique, 0x48f00, 4) | inferred |
| 431 | 0x554944 | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x8, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x8, 4) | inferred |
| 432 | 0x554944 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 433 | 0x554944 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 434 | 0x554944 | if ((unique, 0x30c00, 1)) goto (ram, 0x554e34, 1) |  | (ram, 0x554e34, 1), (unique, 0x30c00, 1) | inferred |
| 435 | 0x554948 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 436 | 0x554948 | (unique, 0x10000604, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000604, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 437 | 0x554948 | (unique, 0x10000614, 8) = ptrsub((unique, 0x10000604, 8), (const, 0x0, 8)) | (unique, 0x10000614, 8) | (unique, 0x10000604, 8), (const, 0x0, 8) | inferred |
| 438 | 0x554948 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000614, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000614, 8), (const, 0x5a, 8) | inferred |
| 439 | 0x55494c | (unique, 0x24300, 1) = int_and((unique, 0x1000112b, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x1000112b, 1), (const, 0x7, 1) | inferred |
| 440 | 0x55494c | (unique, 0x1000112b, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000112b, 1) | (unique, 0x4a100, 1) | inferred |
| 441 | 0x554950 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 442 | 0x554954 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 443 | 0x554954 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 444 | 0x554954 | (unique, 0x3b500, 8) = phi((register, 0x40a8, 8), (unique, 0x3b500, 8)) | (unique, 0x3b500, 8) | (register, 0x40a8, 8), (unique, 0x3b500, 8) | inferred |
| 445 | 0x554958 | (unique, 0x31600, 1) = int_notequal((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 446 | 0x554958 | if ((unique, 0x31600, 1)) goto (ram, 0x554bf8, 1) |  | (ram, 0x554bf8, 1), (unique, 0x31600, 1) | inferred |
| 447 | 0x55495c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 448 | 0x55495c | (unique, 0xc200, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (unique, 0x3b500, 8), (const, 0x538, 8) | inferred |
| 449 | 0x554960 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 450 | 0x554964 | (register, 0x4000, 8) = (ram, 0x32cb00, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x32cb00, 8), (unique, 0x23700, 8) | inferred |
| 451 | 0x554964 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x477, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x477, 4) | inferred |
| 452 | 0x554964 | (stack, 0xffffffffffffff9c, 1) = indirect((stack, 0xffffffffffffff9c, 1), (const, 0x477, 4)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (const, 0x477, 4) | inferred |
| 453 | 0x554968 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 454 | 0x554968 | if ((unique, 0x31600, 1)) goto (ram, 0x554bf8, 1) |  | (ram, 0x554bf8, 1), (unique, 0x31600, 1) | inferred |
| 455 | 0x55496c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 456 | 0x55496c | (unique, 0xc200, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (unique, 0x3b500, 8), (const, 0x538, 8) | inferred |
| 457 | 0x554970 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 458 | 0x554974 | (register, 0x4000, 8) = (ram, 0x32cb00, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x32cb00, 8), (unique, 0x23700, 8) | inferred |
| 459 | 0x554974 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x484, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x484, 4) | inferred |
| 460 | 0x554974 | (stack, 0xffffffffffffff9c, 1) = indirect((stack, 0xffffffffffffff9c, 1), (const, 0x484, 4)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (const, 0x484, 4) | inferred |
| 461 | 0x554978 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000064c, 8) | exact |
| 462 | 0x554978 | (unique, 0x1000064c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000064c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 463 | 0x55497c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 464 | 0x55497c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 465 | 0x554980 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 466 | 0x554980 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x48b, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x48b, 4) | inferred |
| 467 | 0x554980 | (stack, 0xffffffffffffff9c, 1) = indirect((stack, 0xffffffffffffff9c, 1), (const, 0x48b, 4)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (const, 0x48b, 4) | inferred |
| 468 | 0x554984 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x403, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x403, 4) | inferred |
| 469 | 0x554988 | if ((register, 0x108, 1)) goto (ram, 0x554bf8, 1) |  | (ram, 0x554bf8, 1), (register, 0x108, 1) | inferred |
| 470 | 0x554990 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 471 | 0x554990 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x49c, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x49c, 4) | inferred |
| 472 | 0x554990 | (stack, 0xffffffffffffff9c, 1) = indirect((stack, 0xffffffffffffff9c, 1), (const, 0x49c, 4)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (const, 0x49c, 4) | inferred |
| 473 | 0x554994 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 474 | 0x554994 | (unique, 0xc200, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (unique, 0x3b500, 8), (const, 0x538, 8) | inferred |
| 475 | 0x55499c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 476 | 0x5549a0 | (register, 0x4000, 8) = (ram, 0x32cb00, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x32cb00, 8), (unique, 0x23700, 8) | inferred |
| 477 | 0x5549a0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x4a8, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x4a8, 4) | inferred |
| 478 | 0x5549a0 | (stack, 0xffffffffffffff9c, 1) = indirect((stack, 0xffffffffffffff9c, 1), (const, 0x4a8, 4)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (const, 0x4a8, 4) | inferred |
| 479 | 0x5549a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000112c, 8) | exact |
| 480 | 0x5549a4 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 481 | 0x5549a4 | (unique, 0x1000066c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000066c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 482 | 0x5549a4 | (unique, 0x1000112c, 8) = cast((unique, 0x1000066c, 8)) | (unique, 0x1000112c, 8) | (unique, 0x1000066c, 8) | inferred |
| 483 | 0x5549b4 | (ram, 0x32bff0, 8)((register, 0x4000, 8), (const, 0x0, 1), (unique, 0x3b500, 8), (unique, 0x48f00, 4)) |  | (ram, 0x32bff0, 8), (register, 0x4000, 8), (const, 0x0, 1), (unique... | inferred |
| 484 | 0x5549b4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x4b1, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x4b1, 4) | inferred |
| 485 | 0x5549b4 | (stack, 0xffffffffffffff9c, 1) = indirect((stack, 0xffffffffffffff9c, 1), (const, 0x4b1, 4)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (const, 0x4b1, 4) | inferred |
| 486 | 0x5549b8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000674, 8) | exact |
| 487 | 0x5549b8 | (unique, 0x10000674, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000674, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 488 | 0x5549c0 | *((unique, 0xc200, 8)) = (unique, 0x10001134, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10001134, 8) | exact |
| 489 | 0x5549c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 490 | 0x5549c0 | (unique, 0x10001134, 8) = cast((register, 0x4000, 8)) | (unique, 0x10001134, 8) | (register, 0x4000, 8) | inferred |
| 491 | 0x5549c4 | (ram, 0x31cd70, 8)((register, 0x4000, 8), (const, 0x38, 4)) |  | (ram, 0x31cd70, 8), (register, 0x4000, 8), (const, 0x38, 4) | inferred |
| 492 | 0x5549c4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x4ba, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x4ba, 4) | inferred |
| 493 | 0x5549c4 | (stack, 0xffffffffffffff9c, 1) = indirect((stack, 0xffffffffffffff9c, 1), (const, 0x4ba, 4)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (const, 0x4ba, 4) | inferred |
| 494 | 0x5549d0 | (unique, 0x10000f27, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (unique, 0x10000f27, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (st... | inferred |
| 495 | 0x5549d0 | (unique, 0x10000f2f, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (unique, 0x10000f2f, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (st... | inferred |
| 496 | 0x5549d0 | (unique, 0x10000f33, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (unique, 0x10000f33, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (st... | inferred |
| 497 | 0x5549d0 | (unique, 0x10000f3b, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (unique, 0x10000f3b, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (st... | inferred |
| 498 | 0x5549d0 | (unique, 0x10000f3f, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (unique, 0x10000f3f, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (st... | inferred |
| 499 | 0x5549d0 | (unique, 0x10000f43, 1) = phi((stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1)) | (unique, 0x10000f43, 1) | (stack, 0xffffffffffffff9c, 1), (stack, 0xffffffffffffff9c, 1), (st... | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -152 | local_98 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined1 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 160 | **Edges:** 234

```mermaid
flowchart TD
    BB0["Block 0\n0x5545f0\n0x554628"]
    BB1["Block 1\n0x554ac8\n0x554ae4"]
    BB2["Block 2\n0x55462c\n0x554634"]
    BB3["Block 3\n0x554734\n0x554738"]
    BB4["Block 4\n0x55473c\n0x554740"]
    BB5["Block 5\n0x554744\n0x554754"]
    BB6["Block 6\n0x5548b4\n0x5548b4"]
    BB7["Block 7\n0x554758\n0x55475c"]
    BB8["Block 8\n0x554760\n0x554760"]
    BB9["Block 9\n0x554764\n0x554770"]
    BB10["Block 10\n0x5548b8\n0x5548cc"]
    BB11["Block 11\n0x5548d0\n0x5548e8"]
    BB12["Block 12\n0x5548ec\n0x5548ec"]
    BB13["Block 13\n0x5548f0\n0x5548fc"]
    BB14["Block 14\n0x554900\n0x554928"]
    BB15["Block 15\n0x554ac8\n0x554ae4"]
    BB16["Block 16\n0x554ac8\n0x554ae4"]
    BB17["Block 17\n0x554ac8\n0x554ae4"]
    BB18["Block 18\n0x554ac8\n0x554ae4"]
    BB19["Block 19\n0x554638\n0x554658"]
    BB20["Block 20\n0x55465c\n0x55466c"]
    BB21["Block 21\n0x554670\n0x55467c"]
    BB22["Block 22\n0x554680\n0x554684"]
    BB23["Block 23\n0x554688\n0x554690"]
    BB24["Block 24\n0x554694\n0x55469c"]
    BB25["Block 25\n0x5546a0\n0x5546a4"]
    BB26["Block 26\n0x5546a8\n0x5546ac"]
    BB27["Block 27\n0x5546b0\n0x5546b4"]
    BB28["Block 28\n0x5546b8\n0x5546b8"]
    BB29["Block 29\n0x5546bc\n0x5546c8"]
    BB30["Block 30\n0x5546cc\n0x554ae4"]
    BB31["Block 31\n0x554ac8\n0x554ae4"]
    BB32["Block 32\n0x554ac8\n0x554ae4"]
    BB33["Block 33\n0x5546e0\n0x5546e4"]
    BB34["Block 34\n0x5546e8\n0x5546ec"]
    BB35["Block 35\n0x5546f0\n0x5546fc"]
    BB36["Block 36\n0x55492c\n0x55492c"]
    BB37["Block 37\n0x554930\n0x554934"]
    BB38["Block 38\n0x554938\n0x554938"]
    BB39["Block 39\n0x55493c\n0x554940"]
    BB40["Block 40\n0x554ae8\n0x554ae8"]
    BB41["Block 41\n0x554aec\n0x554aec"]
    BB42["Block 42\n0x554af0\n0x554afc"]
    BB43["Block 43\n0x554b00\n0x554b04"]
    BB44["Block 44\n0x554b08\n0x554b1c"]
    BB45["Block 45\n0x554b20\n0x554b44"]
    BB46["Block 46\n0x554b44\n0x554b44"]
    BB47["Block 47\n0x554b44\n0x554b5c"]
    BB48["Block 48\n0x554ef8\n0x554efc"]
    BB49["Block 49\n0x554ac8\n0x554ae4"]
    BB50["Block 50\n0x554f00\n0x554f00"]
    BB51["Block 51\n0x554b60\n0x554b64"]
    BB52["Block 52\n0x554ac8\n0x554ae4"]
    BB53["Block 53\n0x554f04\n0x554f04"]
    BB54["Block 54\n0x554ac8\n0x554f34"]
    BB55["Block 55\n0x554ac8\n0x554ae4"]
    BB56["Block 56\n0x554ac8\n0x554ae4"]
    BB57["Block 57\n0x554ac8\n0x554ae4"]
    BB58["Block 58\n0x554ac8\n0x554ae4"]
    BB59["Block 59\n0x554ac8\n0x554ae4"]
    BB60["Block 60\n0x554ac8\n0x554ae4"]
    BB61["Block 61\n0x554944\n0x554944"]
    BB62["Block 62\n0x554948\n0x554954"]
    BB63["Block 63\n0x554954\n0x554954"]
    BB64["Block 64\n0x554954\n0x554958"]
    BB65["Block 65\n0x55495c\n0x554968"]
    BB66["Block 66\n0x55496c\n0x554988"]
    BB67["Block 67\n0x55498c\n0x554ae4"]
    BB68["Block 68\n0x554bf8\n0x554c00"]
    BB69["Block 69\n0x554c04\n0x554c10"]
    BB70["Block 70\n0x554c14\n0x554c18"]
    BB71["Block 71\n0x554c1c\n0x554c34"]
    BB72["Block 72\n0x554c38\n0x554c40"]
    BB73["Block 73\n0x554c44\n0x554c54"]
    BB74["Block 74\n0x554c58\n0x554c5c"]
    BB75["Block 75\n0x554df4\n0x554e30"]
    BB76["Block 76\n0x554c60\n0x554c6c"]
    BB77["Block 77\n0x554c70\n0x554c7c"]
    BB78["Block 78\n0x554f38\n0x554f3c"]
    BB79["Block 79\n0x554e34\n0x554e38"]
    BB80["Block 80\n0x554f40\n0x554f54"]
    BB81["Block 81\n0x554f84\n0x554f8c"]
    BB82["Block 82\n0x554f58\n0x554f60"]
    BB83["Block 83\n0x554f64\n0x554f70"]
    BB84["Block 84\n0x554f74\n0x554f80"]
    BB85["Block 85\n0x554f90\n0x554fb0"]
    BB86["Block 86\n0x554c80\n0x554cc4"]
    BB87["Block 87\n0x554d78\n0x554d84"]
    BB88["Block 88\n0x554d88\n0x554d98"]
    BB89["Block 89\n0x554dc4\n0x554dec"]
    BB90["Block 90\n0x554fb0\n0x554fb0"]
    BB91["Block 91\n0x554d9c\n0x554dbc"]
    BB92["Block 92\n0x554e38\n0x554e38"]
    BB93["Block 93\n0x554e3c\n0x554e40"]
    BB94["Block 94\n0x554e44\n0x554e54"]
    BB95["Block 95\n0x554e58\n0x554e5c"]
    BB96["Block 96\n0x554e60\n0x554e60"]
    BB97["Block 97\n0x554e64\n0x554e70"]
    BB98["Block 98\n0x554e74\n0x554e74"]
    BB99["Block 99\n0x554e78\n0x554e8c"]
    BB100["Block 100\n0x554e90\n0x554e9c"]
    BB101["Block 101\n0x554ea0\n0x554eb0"]
    BB102["Block 102\n0x554eb4\n0x554ed0"]
    BB103["Block 103\n0x554ac8\n0x554ef4"]
    BB104["Block 104\n0x554ac8\n0x554ae4"]
    BB105["Block 105\n0x554ac8\n0x554ae4"]
    BB106["Block 106\n0x554ac8\n0x554ae4"]
    BB107["Block 107\n0x554ac8\n0x554ae4"]
    BB108["Block 108\n0x554700\n0x554700"]
    BB109["Block 109\n0x554704\n0x554708"]
    BB110["Block 110\n0x55470c\n0x554714"]
    BB111["Block 111\n0x554718\n0x554720"]
    BB112["Block 112\n0x554724\n0x554ae4"]
    BB113["Block 113\n0x554774\n0x554780"]
    BB114["Block 114\n0x554784\n0x554784"]
    BB115["Block 115\n0x554788\n0x55479c"]
    BB116["Block 116\n0x554b6c\n0x554b80"]
    BB117["Block 117\n0x554b84\n0x554b88"]
    BB118["Block 118\n0x554b8c\n0x554ba4"]
    BB119["Block 119\n0x554ba8\n0x554bb4"]
    BB120["Block 120\n0x554ccc\n0x554cd0"]
    BB121["Block 121\n0x5547a0\n0x5547a8"]
    BB122["Block 122\n0x5547ac\n0x5547bc"]
    BB123["Block 123\n0x5547c0\n0x5547e0"]
    BB124["Block 124\n0x5547e4\n0x5547f8"]
    BB125["Block 125\n0x5547f8\n0x5547f8"]
    BB126["Block 126\n0x5547f8\n0x55485c"]
    BB127["Block 127\n0x554860\n0x554864"]
    BB128["Block 128\n0x554868\n0x554874"]
    BB129["Block 129\n0x554878\n0x554880"]
    BB130["Block 130\n0x554884\n0x554894"]
    BB131["Block 131\n0x554898\n0x5548b0"]
    BB132["Block 132\n0x554bc0\n0x554bc4"]
    BB133["Block 133\n0x554cd4\n0x554cd4"]
    BB134["Block 134\n0x554cd8\n0x554ce0"]
    BB135["Block 135\n0x554ce4\n0x554cf0"]
    BB136["Block 136\n0x554bc8\n0x554bdc"]
    BB137["Block 137\n0x554bb8\n0x554bbc"]
    BB138["Block 138\n0x554be0\n0x554be0"]
    BB139["Block 139\n0x554be4\n0x554bf4"]
    BB140["Block 140\n0x554cf4\n0x554d18"]
    BB141["Block 141\n0x554d1c\n0x554d1c"]
    BB142["Block 142\n0x554d20\n0x554d24"]
    BB143["Block 143\n0x554d28\n0x554d34"]
    BB144["Block 144\n0x554d38\n0x554d40"]
    BB145["Block 145\n0x554d44\n0x554d4c"]
    BB146["Block 146\n0x5549d0\n0x5549d0"]
    BB147["Block 147\n0x554d50\n0x554d64"]
    BB148["Block 148\n0x554d64\n0x554d64"]
    BB149["Block 149\n0x5549d4\n0x5549e8"]
    BB0 -->|"branch false"| BB2
    BB2 -->|"branch false"| BB19
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB10
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB11 -->|"branch false"| BB12
    BB12 -->|"branch false"| BB13
    BB13 -->|"branch false"| BB14
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB33
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB33
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"branch false"| BB33
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB112
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"branch false"| BB112
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB29
    BB29 -->|"branch false"| BB30
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB35
    BB34 -->|"branch false"| BB108
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB108
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB109
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB40
    BB39 -->|"branch false"| BB61
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB41
    BB41 -->|"branch false"| BB42
    BB42 -->|"branch false"| BB43
    BB43 -->|"branch false"| BB44
    BB44 -->|"branch false"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB47
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB51
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB50
    BB50 -->|"fallthrough"| BB53
    BB51 -->|"branch false"| BB53
    BB61 -->|"branch false"| BB62
    BB61 -->|"branch true"| BB79
    BB62 -->|"branch false"| BB64
    BB62 -->|"branch true"| BB64
    BB63 -->|"fallthrough"| BB64
    BB64 -->|"branch false"| BB68
    BB64 -->|"branch true"| BB65
    BB65 -->|"branch false"| BB68
    BB65 -->|"branch true"| BB66
    BB66 -->|"branch false"| BB68
    BB66 -->|"branch true"| BB67
    BB68 -->|"branch false"| BB70
    BB68 -->|"branch true"| BB69
    BB69 -->|"fallthrough"| BB70
    BB70 -->|"branch false"| BB74
    BB70 -->|"branch true"| BB71
    BB71 -->|"branch false"| BB74
    BB71 -->|"branch true"| BB72
    BB72 -->|"branch false"| BB73
    BB72 -->|"branch true"| BB87
    BB73 -->|"branch false"| BB74
    BB73 -->|"branch true"| BB87
    BB74 -->|"branch false"| BB76
    BB74 -->|"branch true"| BB75
    BB75 -->|"fallthrough"| BB79
    BB76 -->|"branch false"| BB77
    BB76 -->|"branch true"| BB79
    BB77 -->|"branch false"| BB78
    BB77 -->|"branch true"| BB86
    BB78 -->|"branch false"| BB80
    BB78 -->|"branch true"| BB79
    BB79 -->|"fallthrough"| BB92
    BB80 -->|"branch false"| BB81
    BB80 -->|"branch true"| BB82
    BB81 -->|"fallthrough"| BB85
    BB82 -->|"branch false"| BB84
    BB82 -->|"branch true"| BB83
    BB83 -->|"fallthrough"| BB84
    BB84 -->|"fallthrough"| BB85
    BB85 -->|"fallthrough"| BB90
    BB86 -->|"fallthrough"| BB90
    BB87 -->|"branch false"| BB88
    BB87 -->|"branch true"| BB89
    BB88 -->|"branch false"| BB91
    BB88 -->|"branch true"| BB89
    BB89 -->|"fallthrough"| BB90
    BB90 -->|"branch false"| BB94
    BB90 -->|"branch true"| BB93
    BB91 -->|"fallthrough"| BB92
    BB92 -->|"branch false"| BB93
    BB92 -->|"branch true"| BB94
    BB93 -->|"branch false"| BB98
    BB93 -->|"branch true"| BB94
    BB94 -->|"branch false"| BB98
    BB94 -->|"branch true"| BB95
    BB95 -->|"branch false"| BB97
    BB95 -->|"branch true"| BB96
    BB96 -->|"fallthrough"| BB97
    BB97 -->|"fallthrough"| BB99
    BB98 -->|"fallthrough"| BB99
    BB99 -->|"branch false"| BB100
    BB100 -->|"branch false"| BB101
    BB101 -->|"branch false"| BB102
    BB108 -->|"branch false"| BB113
    BB108 -->|"branch true"| BB109
    BB109 -->|"branch false"| BB113
    BB109 -->|"branch true"| BB110
    BB110 -->|"branch false"| BB111
    BB110 -->|"branch true"| BB112
    BB111 -->|"branch false"| BB113
    BB111 -->|"branch true"| BB112
    BB113 -->|"branch false"| BB146
    BB113 -->|"branch true"| BB114
    BB114 -->|"branch false"| BB115
    BB114 -->|"branch true"| BB133
    BB115 -->|"branch false"| BB121
    BB115 -->|"branch true"| BB116
    BB116 -->|"branch false"| BB133
    BB116 -->|"branch true"| BB117
    BB117 -->|"branch false"| BB120
    BB117 -->|"branch true"| BB118
    BB118 -->|"branch false"| BB120
    BB118 -->|"branch true"| BB119
    BB119 -->|"branch false"| BB138
    BB119 -->|"branch true"| BB137
    BB120 -->|"branch false"| BB133
    BB120 -->|"branch true"| BB136
    BB121 -->|"branch false"| BB127
    BB121 -->|"branch true"| BB122
    BB122 -->|"branch false"| BB127
    BB122 -->|"branch true"| BB123
    BB123 -->|"fallthrough"| BB124
    BB124 -->|"branch false"| BB126
    BB124 -->|"branch true"| BB126
    BB125 -->|"fallthrough"| BB126
    BB126 -->|"branch false"| BB127
    BB126 -->|"branch true"| BB124
    BB127 -->|"branch false"| BB132
    BB127 -->|"branch true"| BB128
    BB128 -->|"branch false"| BB132
    BB128 -->|"branch true"| BB129
    BB129 -->|"branch false"| BB132
    BB129 -->|"branch true"| BB130
    BB130 -->|"branch false"| BB132
    BB130 -->|"branch true"| BB131
    BB131 -->|"fallthrough"| BB134
    BB132 -->|"branch false"| BB136
    BB132 -->|"branch true"| BB133
    BB133 -->|"fallthrough"| BB134
    BB134 -->|"branch false"| BB140
    BB134 -->|"branch true"| BB135
    BB135 -->|"fallthrough"| BB140
    BB136 -->|"branch false"| BB137
    BB136 -->|"branch true"| BB138
    BB137 -->|"fallthrough"| BB139
    BB138 -->|"fallthrough"| BB139
    BB139 -->|"fallthrough"| BB140
    BB140 -->|"branch false"| BB146
    BB140 -->|"branch true"| BB141
    BB141 -->|"branch false"| BB146
    BB141 -->|"branch true"| BB142
    BB142 -->|"branch false"| BB146
    BB142 -->|"branch true"| BB143
    BB143 -->|"branch false"| BB146
    BB143 -->|"branch true"| BB144
    BB144 -->|"branch false"| BB145
    BB144 -->|"branch true"| BB147
    BB145 -->|"branch false"| BB146
    BB145 -->|"branch true"| BB147
    BB146 -->|"fallthrough"| BB148
    BB147 -->|"fallthrough"| BB148
    BB148 -->|"branch true"| BB149
    MORE["... 10 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5545f0 | 0x554628 | 0 | 2 |
| 1 | 0x554ac8 | 0x554ae4 | 1 | 0 |
| 2 | 0x55462c | 0x554634 | 1 | 2 |
| 3 | 0x554734 | 0x554738 | 1 | 2 |
| 4 | 0x55473c | 0x554740 | 1 | 2 |
| 5 | 0x554744 | 0x554754 | 2 | 2 |
| 6 | 0x5548b4 | 0x5548b4 | 2 | 1 |
| 7 | 0x554758 | 0x55475c | 1 | 2 |
| 8 | 0x554760 | 0x554760 | 1 | 1 |
| 9 | 0x554764 | 0x554770 | 2 | 1 |
| 10 | 0x5548b8 | 0x5548cc | 2 | 2 |
| 11 | 0x5548d0 | 0x5548e8 | 1 | 2 |
| 12 | 0x5548ec | 0x5548ec | 1 | 2 |
| 13 | 0x5548f0 | 0x5548fc | 1 | 2 |
| 14 | 0x554900 | 0x554928 | 1 | 0 |
| 15 | 0x554ac8 | 0x554ae4 | 1 | 0 |
| 16 | 0x554ac8 | 0x554ae4 | 1 | 0 |
| 17 | 0x554ac8 | 0x554ae4 | 1 | 0 |
| 18 | 0x554ac8 | 0x554ae4 | 1 | 0 |
| 19 | 0x554638 | 0x554658 | 1 | 2 |
| 20 | 0x55465c | 0x55466c | 1 | 1 |
| 21 | 0x554670 | 0x55467c | 2 | 2 |
| 22 | 0x554680 | 0x554684 | 1 | 2 |
| 23 | 0x554688 | 0x554690 | 1 | 2 |
| 24 | 0x554694 | 0x55469c | 1 | 2 |
| 25 | 0x5546a0 | 0x5546a4 | 2 | 2 |
| 26 | 0x5546a8 | 0x5546ac | 1 | 2 |
| 27 | 0x5546b0 | 0x5546b4 | 1 | 2 |
| 28 | 0x5546b8 | 0x5546b8 | 2 | 2 |
| 29 | 0x5546bc | 0x5546c8 | 1 | 2 |
| 30 | 0x5546cc | 0x554ae4 | 1 | 0 |
| 31 | 0x554ac8 | 0x554ae4 | 1 | 0 |
| 32 | 0x554ac8 | 0x554ae4 | 1 | 0 |
| 33 | 0x5546e0 | 0x5546e4 | 3 | 2 |
| 34 | 0x5546e8 | 0x5546ec | 1 | 2 |
| 35 | 0x5546f0 | 0x5546fc | 2 | 2 |
| 36 | 0x55492c | 0x55492c | 1 | 2 |
| 37 | 0x554930 | 0x554934 | 1 | 2 |
| 38 | 0x554938 | 0x554938 | 2 | 2 |
| 39 | 0x55493c | 0x554940 | 1 | 2 |
| 40 | 0x554ae8 | 0x554ae8 | 2 | 2 |
| 41 | 0x554aec | 0x554aec | 1 | 2 |
| 42 | 0x554af0 | 0x554afc | 1 | 2 |
| 43 | 0x554b00 | 0x554b04 | 1 | 2 |
| 44 | 0x554b08 | 0x554b1c | 1 | 2 |
| 45 | 0x554b20 | 0x554b44 | 1 | 2 |
| 46 | 0x554b44 | 0x554b44 | 1 | 1 |
| 47 | 0x554b44 | 0x554b5c | 2 | 2 |
| 48 | 0x554ef8 | 0x554efc | 1 | 2 |
| 49 | 0x554ac8 | 0x554ae4 | 1 | 0 |
| 50 | 0x554f00 | 0x554f00 | 1 | 1 |
| 51 | 0x554b60 | 0x554b64 | 1 | 2 |
| 52 | 0x554ac8 | 0x554ae4 | 1 | 0 |
| 53 | 0x554f04 | 0x554f04 | 2 | 2 |
| 54 | 0x554ac8 | 0x554f34 | 1 | 0 |
| 55 | 0x554ac8 | 0x554ae4 | 1 | 0 |
| 56 | 0x554ac8 | 0x554ae4 | 1 | 0 |
| 57 | 0x554ac8 | 0x554ae4 | 1 | 0 |
| 58 | 0x554ac8 | 0x554ae4 | 1 | 0 |
| 59 | 0x554ac8 | 0x554ae4 | 1 | 0 |
| 60 | 0x554ac8 | 0x554ae4 | 1 | 0 |
| 61 | 0x554944 | 0x554944 | 1 | 2 |
| 62 | 0x554948 | 0x554954 | 1 | 2 |
| 63 | 0x554954 | 0x554954 | 1 | 1 |
| 64 | 0x554954 | 0x554958 | 2 | 2 |
| 65 | 0x55495c | 0x554968 | 1 | 2 |
| 66 | 0x55496c | 0x554988 | 1 | 2 |
| 67 | 0x55498c | 0x554ae4 | 1 | 0 |
| 68 | 0x554bf8 | 0x554c00 | 3 | 2 |
| 69 | 0x554c04 | 0x554c10 | 1 | 1 |
| 70 | 0x554c14 | 0x554c18 | 2 | 2 |
| 71 | 0x554c1c | 0x554c34 | 1 | 2 |
| 72 | 0x554c38 | 0x554c40 | 1 | 2 |
| 73 | 0x554c44 | 0x554c54 | 1 | 2 |
| 74 | 0x554c58 | 0x554c5c | 3 | 2 |
| 75 | 0x554df4 | 0x554e30 | 1 | 1 |
| 76 | 0x554c60 | 0x554c6c | 1 | 2 |
| 77 | 0x554c70 | 0x554c7c | 1 | 2 |
| 78 | 0x554f38 | 0x554f3c | 1 | 2 |
| 79 | 0x554e34 | 0x554e38 | 4 | 1 |
| 80 | 0x554f40 | 0x554f54 | 1 | 2 |
| 81 | 0x554f84 | 0x554f8c | 1 | 1 |
| 82 | 0x554f58 | 0x554f60 | 1 | 2 |
| 83 | 0x554f64 | 0x554f70 | 1 | 1 |
| 84 | 0x554f74 | 0x554f80 | 2 | 1 |
| 85 | 0x554f90 | 0x554fb0 | 2 | 1 |
| 86 | 0x554c80 | 0x554cc4 | 1 | 1 |
| 87 | 0x554d78 | 0x554d84 | 2 | 2 |
| 88 | 0x554d88 | 0x554d98 | 1 | 2 |
| 89 | 0x554dc4 | 0x554dec | 2 | 1 |
| 90 | 0x554fb0 | 0x554fb0 | 3 | 2 |
| 91 | 0x554d9c | 0x554dbc | 1 | 1 |
| 92 | 0x554e38 | 0x554e38 | 2 | 2 |
| 93 | 0x554e3c | 0x554e40 | 2 | 2 |
| 94 | 0x554e44 | 0x554e54 | 3 | 2 |
| 95 | 0x554e58 | 0x554e5c | 1 | 2 |
| 96 | 0x554e60 | 0x554e60 | 1 | 1 |
| 97 | 0x554e64 | 0x554e70 | 2 | 1 |
| 98 | 0x554e74 | 0x554e74 | 2 | 1 |
| 99 | 0x554e78 | 0x554e8c | 2 | 2 |
| 100 | 0x554e90 | 0x554e9c | 1 | 2 |
| 101 | 0x554ea0 | 0x554eb0 | 1 | 2 |
| 102 | 0x554eb4 | 0x554ed0 | 1 | 2 |
| 103 | 0x554ac8 | 0x554ef4 | 1 | 0 |
| 104 | 0x554ac8 | 0x554ae4 | 1 | 0 |
| 105 | 0x554ac8 | 0x554ae4 | 1 | 0 |
| 106 | 0x554ac8 | 0x554ae4 | 1 | 0 |
| 107 | 0x554ac8 | 0x554ae4 | 1 | 0 |
| 108 | 0x554700 | 0x554700 | 2 | 2 |
| 109 | 0x554704 | 0x554708 | 2 | 2 |
| 110 | 0x55470c | 0x554714 | 1 | 2 |
| 111 | 0x554718 | 0x554720 | 1 | 2 |
| 112 | 0x554724 | 0x554ae4 | 4 | 0 |
| 113 | 0x554774 | 0x554780 | 3 | 2 |
| 114 | 0x554784 | 0x554784 | 1 | 2 |
| 115 | 0x554788 | 0x55479c | 1 | 2 |
| 116 | 0x554b6c | 0x554b80 | 1 | 2 |
| 117 | 0x554b84 | 0x554b88 | 1 | 2 |
| 118 | 0x554b8c | 0x554ba4 | 1 | 2 |
| 119 | 0x554ba8 | 0x554bb4 | 1 | 2 |
| 120 | 0x554ccc | 0x554cd0 | 2 | 2 |
| 121 | 0x5547a0 | 0x5547a8 | 1 | 2 |
| 122 | 0x5547ac | 0x5547bc | 1 | 2 |
| 123 | 0x5547c0 | 0x5547e0 | 1 | 1 |
| 124 | 0x5547e4 | 0x5547f8 | 2 | 2 |
| 125 | 0x5547f8 | 0x5547f8 | 1 | 1 |
| 126 | 0x5547f8 | 0x55485c | 2 | 2 |
| 127 | 0x554860 | 0x554864 | 3 | 2 |
| 128 | 0x554868 | 0x554874 | 1 | 2 |
| 129 | 0x554878 | 0x554880 | 1 | 2 |
| 130 | 0x554884 | 0x554894 | 1 | 2 |
| 131 | 0x554898 | 0x5548b0 | 1 | 1 |
| 132 | 0x554bc0 | 0x554bc4 | 4 | 2 |
| 133 | 0x554cd4 | 0x554cd4 | 4 | 1 |
| 134 | 0x554cd8 | 0x554ce0 | 2 | 2 |
| 135 | 0x554ce4 | 0x554cf0 | 1 | 1 |
| 136 | 0x554bc8 | 0x554bdc | 2 | 2 |
| 137 | 0x554bb8 | 0x554bbc | 2 | 1 |
| 138 | 0x554be0 | 0x554be0 | 2 | 1 |
| 139 | 0x554be4 | 0x554bf4 | 2 | 1 |
| 140 | 0x554cf4 | 0x554d18 | 3 | 2 |
| 141 | 0x554d1c | 0x554d1c | 1 | 2 |
| 142 | 0x554d20 | 0x554d24 | 1 | 2 |
| 143 | 0x554d28 | 0x554d34 | 1 | 2 |
| 144 | 0x554d38 | 0x554d40 | 1 | 2 |
| 145 | 0x554d44 | 0x554d4c | 1 | 2 |
| 146 | 0x5549d0 | 0x5549d0 | 6 | 1 |
| 147 | 0x554d50 | 0x554d64 | 2 | 1 |
| 148 | 0x554d64 | 0x554d64 | 2 | 2 |
| 149 | 0x5549d4 | 0x5549e8 | 1 | 2 |
| 150 | 0x5549fc | 0x5549fc | 1 | 1 |
| 151 | 0x5549ec | 0x5549f8 | 1 | 1 |
| 152 | 0x554a00 | 0x554a50 | 3 | 2 |
| 153 | 0x554a54 | 0x554a64 | 1 | 2 |
| 154 | 0x554a68 | 0x554a6c | 1 | 2 |
| 155 | 0x554a70 | 0x554a88 | 1 | 2 |
| 156 | 0x554a8c | 0x554a9c | 3 | 1 |
| 157 | 0x554aa0 | 0x554ab0 | 3 | 2 |
| 158 | 0x554ab4 | 0x554ac4 | 1 | 1 |
| 159 | 0x554ac8 | 0x554ae4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 141 | **Edges:** 241

```mermaid
flowchart TD
    BB0["Block 0\n0x5545f0\n0x55462b"]
    BB1["Block 1\n0x55462c\n0x554637"]
    BB2["Block 2\n0x554638\n0x55465b"]
    BB3["Block 3\n0x55465c\n0x55466f"]
    BB4["Block 4\n0x554670\n0x55467f"]
    BB5["Block 5\n0x554680\n0x554687"]
    BB6["Block 6\n0x554688\n0x554693"]
    BB7["Block 7\n0x554694\n0x55469f"]
    BB8["Block 8\n0x5546a0\n0x5546a7"]
    BB9["Block 9\n0x5546a8\n0x5546af"]
    BB10["Block 10\n0x5546b0\n0x5546b7"]
    BB11["Block 11\n0x5546b8\n0x5546bb"]
    BB12["Block 12\n0x5546bc\n0x5546cb"]
    BB13["Block 13\n0x5546cc\n0x5546df"]
    BB14["Block 14\n0x5546e0\n0x5546e7"]
    BB15["Block 15\n0x5546e8\n0x5546ef"]
    BB16["Block 16\n0x5546f0\n0x5546ff"]
    BB17["Block 17\n0x554700\n0x554703"]
    BB18["Block 18\n0x554704\n0x55470b"]
    BB19["Block 19\n0x55470c\n0x554717"]
    BB20["Block 20\n0x554718\n0x554723"]
    BB21["Block 21\n0x554724\n0x554733"]
    BB22["Block 22\n0x554734\n0x55473b"]
    BB23["Block 23\n0x55473c\n0x554743"]
    BB24["Block 24\n0x554744\n0x554757"]
    BB25["Block 25\n0x554758\n0x55475f"]
    BB26["Block 26\n0x554760\n0x554763"]
    BB27["Block 27\n0x554764\n0x554773"]
    BB28["Block 28\n0x554774\n0x554783"]
    BB29["Block 29\n0x554784\n0x554787"]
    BB30["Block 30\n0x554788\n0x55479f"]
    BB31["Block 31\n0x5547a0\n0x5547ab"]
    BB32["Block 32\n0x5547ac\n0x5547bf"]
    BB33["Block 33\n0x5547c0\n0x5547e3"]
    BB34["Block 34\n0x5547e4\n0x55485f"]
    BB35["Block 35\n0x554860\n0x554867"]
    BB36["Block 36\n0x554868\n0x554877"]
    BB37["Block 37\n0x554878\n0x554883"]
    BB38["Block 38\n0x554884\n0x554897"]
    BB39["Block 39\n0x554898\n0x5548b3"]
    BB40["Block 40\n0x5548b4\n0x5548b7"]
    BB41["Block 41\n0x5548b8\n0x5548cf"]
    BB42["Block 42\n0x5548d0\n0x5548eb"]
    BB43["Block 43\n0x5548ec\n0x5548ef"]
    BB44["Block 44\n0x5548f0\n0x5548ff"]
    BB45["Block 45\n0x554900\n0x55492b"]
    BB46["Block 46\n0x55492c\n0x55492f"]
    BB47["Block 47\n0x554930\n0x554937"]
    BB48["Block 48\n0x554938\n0x55493b"]
    BB49["Block 49\n0x55493c\n0x554943"]
    BB50["Block 50\n0x554944\n0x554947"]
    BB51["Block 51\n0x554948\n0x55495b"]
    BB52["Block 52\n0x55495c\n0x55496b"]
    BB53["Block 53\n0x55496c\n0x55498b"]
    BB54["Block 54\n0x55498c\n0x5549cb"]
    BB55["Block 55\n0x5549cc\n0x5549cf"]
    BB56["Block 56\n0x5549d0\n0x5549d3"]
    BB57["Block 57\n0x5549d4\n0x5549eb"]
    BB58["Block 58\n0x5549ec\n0x5549fb"]
    BB59["Block 59\n0x5549fc\n0x5549ff"]
    BB60["Block 60\n0x554a00\n0x554a53"]
    BB61["Block 61\n0x554a54\n0x554a67"]
    BB62["Block 62\n0x554a68\n0x554a6f"]
    BB63["Block 63\n0x554a70\n0x554a8b"]
    BB64["Block 64\n0x554a8c\n0x554a9f"]
    BB65["Block 65\n0x554aa0\n0x554ab3"]
    BB66["Block 66\n0x554ab4\n0x554ac7"]
    BB67["Block 67\n0x554ac8\n0x554ae7"]
    BB68["Block 68\n0x554ae8\n0x554aeb"]
    BB69["Block 69\n0x554aec\n0x554aef"]
    BB70["Block 70\n0x554af0\n0x554aff"]
    BB71["Block 71\n0x554b00\n0x554b07"]
    BB72["Block 72\n0x554b08\n0x554b1f"]
    BB73["Block 73\n0x554b20\n0x554b5f"]
    BB74["Block 74\n0x554b60\n0x554b67"]
    BB75["Block 75\n0x554b68\n0x554b6b"]
    BB76["Block 76\n0x554b6c\n0x554b83"]
    BB77["Block 77\n0x554b84\n0x554b8b"]
    BB78["Block 78\n0x554b8c\n0x554ba7"]
    BB79["Block 79\n0x554ba8\n0x554bb7"]
    BB80["Block 80\n0x554bb8\n0x554bbf"]
    BB81["Block 81\n0x554bc0\n0x554bc7"]
    BB82["Block 82\n0x554bc8\n0x554bdf"]
    BB83["Block 83\n0x554be0\n0x554be3"]
    BB84["Block 84\n0x554be4\n0x554bf7"]
    BB85["Block 85\n0x554bf8\n0x554c03"]
    BB86["Block 86\n0x554c04\n0x554c13"]
    BB87["Block 87\n0x554c14\n0x554c1b"]
    BB88["Block 88\n0x554c1c\n0x554c37"]
    BB89["Block 89\n0x554c38\n0x554c43"]
    BB90["Block 90\n0x554c44\n0x554c57"]
    BB91["Block 91\n0x554c58\n0x554c5f"]
    BB92["Block 92\n0x554c60\n0x554c6f"]
    BB93["Block 93\n0x554c70\n0x554c7f"]
    BB94["Block 94\n0x554c80\n0x554cc7"]
    BB95["Block 95\n0x554cc8\n0x554ccb"]
    BB96["Block 96\n0x554ccc\n0x554cd3"]
    BB97["Block 97\n0x554cd4\n0x554cd7"]
    BB98["Block 98\n0x554cd8\n0x554ce3"]
    BB99["Block 99\n0x554ce4\n0x554cf3"]
    BB100["Block 100\n0x554cf4\n0x554d1b"]
    BB101["Block 101\n0x554d1c\n0x554d1f"]
    BB102["Block 102\n0x554d20\n0x554d27"]
    BB103["Block 103\n0x554d28\n0x554d37"]
    BB104["Block 104\n0x554d38\n0x554d43"]
    BB105["Block 105\n0x554d44\n0x554d4f"]
    BB106["Block 106\n0x554d50\n0x554d67"]
    BB107["Block 107\n0x554d68\n0x554d6b"]
    BB108["Block 108\n0x554d6c\n0x554d73"]
    BB109["Block 109\n0x554d74\n0x554d77"]
    BB110["Block 110\n0x554d78\n0x554d87"]
    BB111["Block 111\n0x554d88\n0x554d9b"]
    BB112["Block 112\n0x554d9c\n0x554dbf"]
    BB113["Block 113\n0x554dc0\n0x554dc3"]
    BB114["Block 114\n0x554dc4\n0x554def"]
    BB115["Block 115\n0x554df0\n0x554df3"]
    BB116["Block 116\n0x554df4\n0x554e33"]
    BB117["Block 117\n0x554e34\n0x554e3b"]
    BB118["Block 118\n0x554e3c\n0x554e43"]
    BB119["Block 119\n0x554e44\n0x554e57"]
    BB120["Block 120\n0x554e58\n0x554e5f"]
    BB121["Block 121\n0x554e60\n0x554e63"]
    BB122["Block 122\n0x554e64\n0x554e73"]
    BB123["Block 123\n0x554e74\n0x554e77"]
    BB124["Block 124\n0x554e78\n0x554e8f"]
    BB125["Block 125\n0x554e90\n0x554e9f"]
    BB126["Block 126\n0x554ea0\n0x554eb3"]
    BB127["Block 127\n0x554eb4\n0x554ed3"]
    BB128["Block 128\n0x554ed4\n0x554ef7"]
    BB129["Block 129\n0x554ef8\n0x554eff"]
    BB130["Block 130\n0x554f00\n0x554f03"]
    BB131["Block 131\n0x554f04\n0x554f07"]
    BB132["Block 132\n0x554f08\n0x554f37"]
    BB133["Block 133\n0x554f38\n0x554f3f"]
    BB134["Block 134\n0x554f40\n0x554f57"]
    BB135["Block 135\n0x554f58\n0x554f63"]
    BB136["Block 136\n0x554f64\n0x554f73"]
    BB137["Block 137\n0x554f74\n0x554f83"]
    BB138["Block 138\n0x554f84\n0x554f8f"]
    BB139["Block 139\n0x554f90\n0x554fb3"]
    BB140["Block 140\n0x554fb4\n0x554fb7"]
    BB0 -->|"CONDITIONAL JUMP"| BB67
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB22
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB14
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB14
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB14
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB21
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB21
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB67
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB67
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB67
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB46
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB28
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB28
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB28
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB67
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB40
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB40
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB41
    BB28 -->|"CONDITIONAL JUMP"| BB55
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB97
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB76
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB35
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB35
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB81
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB81
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB81
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB81
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"UNCONDITIONAL JUMP"| BB98
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB67
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB67
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB67
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB67
    BB44 -->|"FALL THROUGH"| BB45
    BB46 -->|"CONDITIONAL JUMP"| BB48
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB18
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB68
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB68
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB117
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB85
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB85
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB85
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"UNCONDITIONAL JUMP"| BB67
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB60
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB59
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"UNCONDITIONAL JUMP"| BB60
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB65
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB64
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB64
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB65
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB67
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"FALL THROUGH"| BB67
    BB68 -->|"CONDITIONAL JUMP"| BB67
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB67
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB67
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB67
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB67
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"CONDITIONAL JUMP"| BB129
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"CONDITIONAL JUMP"| BB131
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"UNCONDITIONAL JUMP"| BB67
    BB76 -->|"CONDITIONAL JUMP"| BB97
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"CONDITIONAL JUMP"| BB96
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"CONDITIONAL JUMP"| BB96
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"CONDITIONAL JUMP"| BB83
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"UNCONDITIONAL JUMP"| BB84
    BB81 -->|"CONDITIONAL JUMP"| BB97
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"CONDITIONAL JUMP"| BB80
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"UNCONDITIONAL JUMP"| BB100
    BB85 -->|"CONDITIONAL JUMP"| BB87
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"CONDITIONAL JUMP"| BB91
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"CONDITIONAL JUMP"| BB91
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"CONDITIONAL JUMP"| BB110
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"CONDITIONAL JUMP"| BB110
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"CONDITIONAL JUMP"| BB116
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"CONDITIONAL JUMP"| BB117
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"CONDITIONAL JUMP"| BB133
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"CONDITIONAL JUMP"| BB119
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"UNCONDITIONAL JUMP"| BB118
    BB96 -->|"CONDITIONAL JUMP"| BB82
    BB96 -->|"FALL THROUGH"| BB97
    BB97 -->|"FALL THROUGH"| BB98
    BB98 -->|"CONDITIONAL JUMP"| BB100
    BB98 -->|"FALL THROUGH"| BB99
    BB99 -->|"FALL THROUGH"| BB100
    BB100 -->|"CONDITIONAL JUMP"| BB56
    BB100 -->|"FALL THROUGH"| BB101
    BB101 -->|"CONDITIONAL JUMP"| BB56
    BB101 -->|"FALL THROUGH"| BB102
    BB102 -->|"CONDITIONAL JUMP"| BB56
    BB102 -->|"FALL THROUGH"| BB103
    BB103 -->|"CONDITIONAL JUMP"| BB108
    BB103 -->|"FALL THROUGH"| BB104
    BB104 -->|"CONDITIONAL JUMP"| BB106
    BB104 -->|"FALL THROUGH"| BB105
    BB105 -->|"CONDITIONAL JUMP"| BB108
    BB105 -->|"FALL THROUGH"| BB106
    BB106 -->|"CONDITIONAL JUMP"| BB57
    BB106 -->|"FALL THROUGH"| BB107
    BB107 -->|"UNCONDITIONAL JUMP"| BB60
    BB108 -->|"CONDITIONAL JUMP"| BB57
    BB108 -->|"FALL THROUGH"| BB109
    BB109 -->|"UNCONDITIONAL JUMP"| BB60
    BB110 -->|"CONDITIONAL JUMP"| BB114
    BB110 -->|"FALL THROUGH"| BB111
    BB111 -->|"CONDITIONAL JUMP"| BB114
    BB111 -->|"FALL THROUGH"| BB112
    BB112 -->|"CONDITIONAL JUMP"| BB119
    BB112 -->|"FALL THROUGH"| BB113
    BB113 -->|"UNCONDITIONAL JUMP"| BB118
    BB114 -->|"CONDITIONAL JUMP"| BB119
    BB114 -->|"FALL THROUGH"| BB115
    BB115 -->|"UNCONDITIONAL JUMP"| BB118
    BB116 -->|"FALL THROUGH"| BB117
    BB117 -->|"CONDITIONAL JUMP"| BB119
    BB117 -->|"FALL THROUGH"| BB118
    BB118 -->|"CONDITIONAL JUMP"| BB123
    BB118 -->|"FALL THROUGH"| BB119
    BB119 -->|"CONDITIONAL JUMP"| BB123
    BB119 -->|"FALL THROUGH"| BB120
    BB120 -->|"CONDITIONAL JUMP"| BB122
    BB120 -->|"FALL THROUGH"| BB121
    BB121 -->|"FALL THROUGH"| BB122
    BB122 -->|"UNCONDITIONAL JUMP"| BB124
    BB123 -->|"FALL THROUGH"| BB124
    BB124 -->|"CONDITIONAL JUMP"| BB67
    BB124 -->|"FALL THROUGH"| BB125
    BB125 -->|"CONDITIONAL JUMP"| BB67
    BB125 -->|"FALL THROUGH"| BB126
    BB126 -->|"CONDITIONAL JUMP"| BB67
    BB126 -->|"FALL THROUGH"| BB127
    BB127 -->|"CONDITIONAL JUMP"| BB67
    BB127 -->|"FALL THROUGH"| BB128
    BB128 -->|"UNCONDITIONAL JUMP"| BB67
    BB129 -->|"CONDITIONAL JUMP"| BB67
    BB129 -->|"FALL THROUGH"| BB130
    BB130 -->|"FALL THROUGH"| BB131
    BB131 -->|"CONDITIONAL JUMP"| BB67
    BB131 -->|"FALL THROUGH"| BB132
    BB132 -->|"UNCONDITIONAL JUMP"| BB67
    BB133 -->|"CONDITIONAL JUMP"| BB117
    BB133 -->|"FALL THROUGH"| BB134
    BB134 -->|"CONDITIONAL JUMP"| BB138
    BB134 -->|"FALL THROUGH"| BB135
    BB135 -->|"CONDITIONAL JUMP"| BB137
    BB135 -->|"FALL THROUGH"| BB136
    BB136 -->|"FALL THROUGH"| BB137
    BB137 -->|"UNCONDITIONAL JUMP"| BB139
    BB138 -->|"FALL THROUGH"| BB139
    BB139 -->|"CONDITIONAL JUMP"| BB119
    BB139 -->|"FALL THROUGH"| BB140
    BB140 -->|"UNCONDITIONAL JUMP"| BB118
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5545f0 | 0x55462b | 15 |
| 1 | 0x55462c | 0x554637 | 3 |
| 2 | 0x554638 | 0x55465b | 9 |
| 3 | 0x55465c | 0x55466f | 5 |
| 4 | 0x554670 | 0x55467f | 4 |
| 5 | 0x554680 | 0x554687 | 2 |
| 6 | 0x554688 | 0x554693 | 3 |
| 7 | 0x554694 | 0x55469f | 3 |
| 8 | 0x5546a0 | 0x5546a7 | 2 |
| 9 | 0x5546a8 | 0x5546af | 2 |
| 10 | 0x5546b0 | 0x5546b7 | 2 |
| 11 | 0x5546b8 | 0x5546bb | 1 |
| 12 | 0x5546bc | 0x5546cb | 4 |
| 13 | 0x5546cc | 0x5546df | 5 |
| 14 | 0x5546e0 | 0x5546e7 | 2 |
| 15 | 0x5546e8 | 0x5546ef | 2 |
| 16 | 0x5546f0 | 0x5546ff | 4 |
| 17 | 0x554700 | 0x554703 | 1 |
| 18 | 0x554704 | 0x55470b | 2 |
| 19 | 0x55470c | 0x554717 | 3 |
| 20 | 0x554718 | 0x554723 | 3 |
| 21 | 0x554724 | 0x554733 | 4 |
| 22 | 0x554734 | 0x55473b | 2 |
| 23 | 0x55473c | 0x554743 | 2 |
| 24 | 0x554744 | 0x554757 | 5 |
| 25 | 0x554758 | 0x55475f | 2 |
| 26 | 0x554760 | 0x554763 | 1 |
| 27 | 0x554764 | 0x554773 | 4 |
| 28 | 0x554774 | 0x554783 | 4 |
| 29 | 0x554784 | 0x554787 | 1 |
| 30 | 0x554788 | 0x55479f | 6 |
| 31 | 0x5547a0 | 0x5547ab | 3 |
| 32 | 0x5547ac | 0x5547bf | 5 |
| 33 | 0x5547c0 | 0x5547e3 | 9 |
| 34 | 0x5547e4 | 0x55485f | 31 |
| 35 | 0x554860 | 0x554867 | 2 |
| 36 | 0x554868 | 0x554877 | 4 |
| 37 | 0x554878 | 0x554883 | 3 |
| 38 | 0x554884 | 0x554897 | 5 |
| 39 | 0x554898 | 0x5548b3 | 7 |
| 40 | 0x5548b4 | 0x5548b7 | 1 |
| 41 | 0x5548b8 | 0x5548cf | 6 |
| 42 | 0x5548d0 | 0x5548eb | 7 |
| 43 | 0x5548ec | 0x5548ef | 1 |
| 44 | 0x5548f0 | 0x5548ff | 4 |
| 45 | 0x554900 | 0x55492b | 11 |
| 46 | 0x55492c | 0x55492f | 1 |
| 47 | 0x554930 | 0x554937 | 2 |
| 48 | 0x554938 | 0x55493b | 1 |
| 49 | 0x55493c | 0x554943 | 2 |
| 50 | 0x554944 | 0x554947 | 1 |
| 51 | 0x554948 | 0x55495b | 5 |
| 52 | 0x55495c | 0x55496b | 4 |
| 53 | 0x55496c | 0x55498b | 8 |
| 54 | 0x55498c | 0x5549cb | 16 |
| 55 | 0x5549cc | 0x5549cf | 1 |
| 56 | 0x5549d0 | 0x5549d3 | 1 |
| 57 | 0x5549d4 | 0x5549eb | 6 |
| 58 | 0x5549ec | 0x5549fb | 4 |
| 59 | 0x5549fc | 0x5549ff | 1 |
| 60 | 0x554a00 | 0x554a53 | 21 |
| 61 | 0x554a54 | 0x554a67 | 5 |
| 62 | 0x554a68 | 0x554a6f | 2 |
| 63 | 0x554a70 | 0x554a8b | 7 |
| 64 | 0x554a8c | 0x554a9f | 5 |
| 65 | 0x554aa0 | 0x554ab3 | 5 |
| 66 | 0x554ab4 | 0x554ac7 | 5 |
| 67 | 0x554ac8 | 0x554ae7 | 8 |
| 68 | 0x554ae8 | 0x554aeb | 1 |
| 69 | 0x554aec | 0x554aef | 1 |
| 70 | 0x554af0 | 0x554aff | 4 |
| 71 | 0x554b00 | 0x554b07 | 2 |
| 72 | 0x554b08 | 0x554b1f | 6 |
| 73 | 0x554b20 | 0x554b5f | 16 |
| 74 | 0x554b60 | 0x554b67 | 2 |
| 75 | 0x554b68 | 0x554b6b | 1 |
| 76 | 0x554b6c | 0x554b83 | 6 |
| 77 | 0x554b84 | 0x554b8b | 2 |
| 78 | 0x554b8c | 0x554ba7 | 7 |
| 79 | 0x554ba8 | 0x554bb7 | 4 |
| 80 | 0x554bb8 | 0x554bbf | 2 |
| 81 | 0x554bc0 | 0x554bc7 | 2 |
| 82 | 0x554bc8 | 0x554bdf | 6 |
| 83 | 0x554be0 | 0x554be3 | 1 |
| 84 | 0x554be4 | 0x554bf7 | 5 |
| 85 | 0x554bf8 | 0x554c03 | 3 |
| 86 | 0x554c04 | 0x554c13 | 4 |
| 87 | 0x554c14 | 0x554c1b | 2 |
| 88 | 0x554c1c | 0x554c37 | 7 |
| 89 | 0x554c38 | 0x554c43 | 3 |
| 90 | 0x554c44 | 0x554c57 | 5 |
| 91 | 0x554c58 | 0x554c5f | 2 |
| 92 | 0x554c60 | 0x554c6f | 4 |
| 93 | 0x554c70 | 0x554c7f | 4 |
| 94 | 0x554c80 | 0x554cc7 | 18 |
| 95 | 0x554cc8 | 0x554ccb | 1 |
| 96 | 0x554ccc | 0x554cd3 | 2 |
| 97 | 0x554cd4 | 0x554cd7 | 1 |
| 98 | 0x554cd8 | 0x554ce3 | 3 |
| 99 | 0x554ce4 | 0x554cf3 | 4 |
| 100 | 0x554cf4 | 0x554d1b | 10 |
| 101 | 0x554d1c | 0x554d1f | 1 |
| 102 | 0x554d20 | 0x554d27 | 2 |
| 103 | 0x554d28 | 0x554d37 | 4 |
| 104 | 0x554d38 | 0x554d43 | 3 |
| 105 | 0x554d44 | 0x554d4f | 3 |
| 106 | 0x554d50 | 0x554d67 | 6 |
| 107 | 0x554d68 | 0x554d6b | 1 |
| 108 | 0x554d6c | 0x554d73 | 2 |
| 109 | 0x554d74 | 0x554d77 | 1 |
| 110 | 0x554d78 | 0x554d87 | 4 |
| 111 | 0x554d88 | 0x554d9b | 5 |
| 112 | 0x554d9c | 0x554dbf | 9 |
| 113 | 0x554dc0 | 0x554dc3 | 1 |
| 114 | 0x554dc4 | 0x554def | 11 |
| 115 | 0x554df0 | 0x554df3 | 1 |
| 116 | 0x554df4 | 0x554e33 | 16 |
| 117 | 0x554e34 | 0x554e3b | 2 |
| 118 | 0x554e3c | 0x554e43 | 2 |
| 119 | 0x554e44 | 0x554e57 | 5 |
| 120 | 0x554e58 | 0x554e5f | 2 |
| 121 | 0x554e60 | 0x554e63 | 1 |
| 122 | 0x554e64 | 0x554e73 | 4 |
| 123 | 0x554e74 | 0x554e77 | 1 |
| 124 | 0x554e78 | 0x554e8f | 6 |
| 125 | 0x554e90 | 0x554e9f | 4 |
| 126 | 0x554ea0 | 0x554eb3 | 5 |
| 127 | 0x554eb4 | 0x554ed3 | 8 |
| 128 | 0x554ed4 | 0x554ef7 | 9 |
| 129 | 0x554ef8 | 0x554eff | 2 |
| 130 | 0x554f00 | 0x554f03 | 1 |
| 131 | 0x554f04 | 0x554f07 | 1 |
| 132 | 0x554f08 | 0x554f37 | 12 |
| 133 | 0x554f38 | 0x554f3f | 2 |
| 134 | 0x554f40 | 0x554f57 | 6 |
| 135 | 0x554f58 | 0x554f63 | 3 |
| 136 | 0x554f64 | 0x554f73 | 4 |
| 137 | 0x554f74 | 0x554f83 | 4 |
| 138 | 0x554f84 | 0x554f8f | 3 |
| 139 | 0x554f90 | 0x554fb3 | 9 |
| 140 | 0x554fb4 | 0x554fb7 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 3 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 3 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 2 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 23 | 25 |
| 25 | 26 |
| 26 | 27 |
| 26 | 28 |
| 28 | 29 |
| 29 | 30 |
| 21 | 33 |
| 33 | 34 |
| 33 | 35 |
| 35 | 36 |
| 36 | 37 |
| 36 | 38 |
| 38 | 39 |
| 38 | 40 |
| 40 | 41 |
| 41 | 42 |
| 42 | 43 |
| 43 | 44 |
| 44 | 45 |
| 47 | 48 |
| 48 | 50 |
| 47 | 51 |
| 47 | 53 |
| 39 | 61 |
| 61 | 62 |
| 64 | 65 |
| 65 | 66 |
| 66 | 67 |
| 64 | 68 |
| 68 | 69 |
| 68 | 70 |
| 70 | 71 |
| 71 | 72 |
| 72 | 73 |
| 70 | 74 |
| 74 | 75 |
| 74 | 76 |
| 76 | 77 |
| 77 | 78 |
| 78 | 80 |
| 80 | 81 |
| 80 | 82 |
| 82 | 83 |
| 82 | 84 |
| 80 | 85 |
| 77 | 86 |
| 72 | 87 |
| 87 | 88 |
| 87 | 89 |
| 70 | 90 |
| 88 | 91 |
| 94 | 95 |
| 95 | 96 |
| 95 | 97 |
| 99 | 100 |
| 100 | 101 |
| 101 | 102 |
| 33 | 108 |
| 33 | 109 |
| 109 | 110 |
| 110 | 111 |
| 21 | 112 |
| 33 | 113 |
| 113 | 114 |
| 114 | 115 |
| 115 | 116 |
| 116 | 117 |
| 117 | 118 |
| 118 | 119 |
| 117 | 120 |
| 115 | 121 |
| 121 | 122 |
| 122 | 123 |
| 127 | 128 |
| 128 | 129 |
| 129 | 130 |
| 130 | 131 |
| 127 | 132 |
| 134 | 135 |
| 140 | 141 |
| 141 | 142 |
| 142 | 143 |
| 143 | 144 |
| 144 | 145 |
| 144 | 147 |
| 148 | 149 |
| 149 | 150 |
| 149 | 151 |
| 148 | 152 |
| 152 | 153 |
| 153 | 154 |
| 154 | 155 |
| 153 | 156 |
| 152 | 157 |
| 157 | 158 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pTaskActive | CTask * |
| parameter | this | CEventHandler * |
| parameter | pEvent | CEvent * |
| parameter | pAbortedTaskEventResponse | CTask * |
| parameter | pTaskActiveSimplest | CTask * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326350, 8) |
| call_arg | callee: (ram, 0x327a80, 8) |
| call_arg | callee: (ram, 0x329860, 8) |
| call_arg | callee: (ram, 0x559c90, 8) |
| call_arg | callee: (ram, 0x5568b4, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32e030, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x319970, 8) |
| global_write | addr: (unique, 0x10000fe9, 8) |
| global_write | addr: (unique, 0x10000ff9, 8) |
| global_write | addr: (unique, 0x1000133b, 8) |
| global_write | addr: (unique, 0x10001343, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x559c90, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x32cb00, 8) |
| call_arg | callee: (ram, 0x32cb00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32cb00, 8) |
| call_arg | callee: (ram, 0x32bff0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31cd70, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |

## Call Graph

```mermaid
flowchart LR
    ComputeDamageResponse["ComputeDamageResponse"]
    ComputeEventResponseTask_caller["ComputeEventResponseTask"]
    ComputeEventResponseTask_caller --> ComputeDamageResponse
    IsAlive_callee["IsAlive"]
    ComputeDamageResponse -->|"call"| IsAlive_callee
    ProcessDamage_callee["ProcessDamage"]
    ComputeDamageResponse -->|"call"| ProcessDamage_callee
    Add_callee["Add"]
    ComputeDamageResponse -->|"call"| Add_callee
    ComputePersonalityResponseToDamage_callee["ComputePersonalityResponseToDamage"]
    ComputeDamageResponse -->|"call"| ComputePersonalityResponseToDamage_callee
    ComputeKnockOffBikeResponse_callee["ComputeKnockOffBikeResponse"]
    ComputeDamageResponse -->|"call"| ComputeKnockOffBikeResponse_callee
    None_callee[""]
    ComputeDamageResponse --->|"indirect"| None_callee
    IsSameEventForAI_callee["IsSameEventForAI"]
    ComputeDamageResponse -->|"call"| IsSameEventForAI_callee
    None_callee[""]
    ComputeDamageResponse --->|"indirect"| None_callee
    rand_callee["rand"]
    ComputeDamageResponse -->|"call"| rand_callee
    rand_callee["rand"]
    ComputeDamageResponse -->|"call"| rand_callee
    AddBlood_callee["AddBlood"]
    ComputeDamageResponse -->|"call"| AddBlood_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    ComputeDamageResponse -->|"call"| FindActiveTaskByType_callee
    IsPlayer_callee["IsPlayer"]
    ComputeDamageResponse -->|"call"| IsPlayer_callee
    ComputePersonalityResponseToDamage_callee["ComputePersonalityResponseToDamage"]
    ComputeDamageResponse -->|"call"| ComputePersonalityResponseToDamage_callee
    GetActiveTask_callee["GetActiveTask"]
    ComputeDamageResponse -->|"call"| GetActiveTask_callee
    GetActiveTask_callee["GetActiveTask"]
    ComputeDamageResponse -->|"call"| GetActiveTask_callee
    None_callee[""]
    ComputeDamageResponse --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    ComputeDamageResponse -->|"call"| operator_new_callee
    GetActiveTask_callee["GetActiveTask"]
    ComputeDamageResponse -->|"call"| GetActiveTask_callee
    CTaskSimpleStealthKill_callee["CTaskSimpleStealthKill"]
    ComputeDamageResponse -->|"call"| CTaskSimpleStealthKill_callee
    SetPedState_callee["SetPedState"]
    ComputeDamageResponse -->|"call"| SetPedState_callee
    None_callee[""]
    ComputeDamageResponse --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    ComputeDamageResponse -->|"call"| operator_new_callee
    CTaskComplexDie_callee["CTaskComplexDie"]
    ComputeDamageResponse -->|"call"| CTaskComplexDie_callee
    Add_callee["Add"]
    ComputeDamageResponse -->|"call"| Add_callee
    None_callee[""]
    ComputeDamageResponse --->|"indirect"| None_callee
    AddTaskPhysResponse_callee["AddTaskPhysResponse"]
    ComputeDamageResponse -->|"call"| AddTaskPhysResponse_callee
    ComputeHeadShot_callee["ComputeHeadShot"]
    ComputeDamageResponse -->|"call"| ComputeHeadShot_callee
    RegisterKill_callee["RegisterKill"]
    ComputeDamageResponse -->|"call"| RegisterKill_callee
    operator_new_callee["operator_new"]
    ComputeDamageResponse -->|"call"| operator_new_callee
    CTaskComplexFallAndGetUp_callee["CTaskComplexFallAndGetUp"]
    ComputeDamageResponse -->|"call"| CTaskComplexFallAndGetUp_callee
    None_callee[""]
    ComputeDamageResponse --->|"indirect"| None_callee
    RpAnimBlendClumpGetFirstAssociation_callee["RpAnimBlendClumpGetFirstAssociation"]
    ComputeDamageResponse -->|"call"| RpAnimBlendClumpGetFirstAssociation_callee
    ComputeDamageAnim_callee["ComputeDamageAnim"]
    ComputeDamageResponse -->|"call"| ComputeDamageAnim_callee
    GetTaskUseGun_callee["GetTaskUseGun"]
    ComputeDamageResponse -->|"call"| GetTaskUseGun_callee
    GetTaskUseGun_callee["GetTaskUseGun"]
    ComputeDamageResponse -->|"call"| GetTaskUseGun_callee
    GetAnimAssociation_callee["GetAnimAssociation"]
    ComputeDamageResponse -->|"call"| GetAnimAssociation_callee
    operator_new_callee["operator_new"]
    ComputeDamageResponse -->|"call"| operator_new_callee
    CTaskSimpleBeHit_callee["CTaskSimpleBeHit"]
    ComputeDamageResponse -->|"call"| CTaskSimpleBeHit_callee
    ComputeDeathAnim_callee["ComputeDeathAnim"]
    ComputeDamageResponse -->|"call"| ComputeDeathAnim_callee
    IsPlayer_callee["IsPlayer"]
    ComputeDamageResponse -->|"call"| IsPlayer_callee
    IsPlayer_callee["IsPlayer"]
    ComputeDamageResponse -->|"call"| IsPlayer_callee
    CalcFall_callee["CalcFall"]
    ComputeDamageResponse -->|"call"| CalcFall_callee
    None_callee[""]
    ComputeDamageResponse --->|"indirect"| None_callee
    UpdateChoke_callee["UpdateChoke"]
    ComputeDamageResponse -->|"call"| UpdateChoke_callee
    operator_new_callee["operator_new"]
    ComputeDamageResponse -->|"call"| operator_new_callee
    CTaskSimpleChoking_callee["CTaskSimpleChoking"]
    ComputeDamageResponse -->|"call"| CTaskSimpleChoking_callee
    operator_new_callee["operator_new"]
    ComputeDamageResponse -->|"call"| operator_new_callee
    None_callee[""]
    ComputeDamageResponse -->|"call"| None_callee
    CTaskComplexFallAndGetUp_callee["CTaskComplexFallAndGetUp"]
    ComputeDamageResponse -->|"call"| CTaskComplexFallAndGetUp_callee
    None_callee[""]
    ComputeDamageResponse --->|"indirect"| None_callee
    IsSameEventForAI_callee["IsSameEventForAI"]
    ComputeDamageResponse -->|"call"| IsSameEventForAI_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    ComputeDamageResponse -->|"call"| FindActiveTaskByType_callee
    IsPlayer_callee["IsPlayer"]
    ComputeDamageResponse -->|"call"| IsPlayer_callee
    None_callee[""]
    ComputeDamageResponse --->|"indirect"| None_callee
    None_callee[""]
    ComputeDamageResponse --->|"indirect"| None_callee
    None_callee[""]
    ComputeDamageResponse --->|"indirect"| None_callee
    ComputePersonalityResponseToDamage_callee["ComputePersonalityResponseToDamage"]
    ComputeDamageResponse -->|"call"| ComputePersonalityResponseToDamage_callee
    CEventGotKnockedOverByCar_callee["CEventGotKnockedOverByCar"]
    ComputeDamageResponse -->|"call"| CEventGotKnockedOverByCar_callee
    Add_callee["Add"]
    ComputeDamageResponse -->|"call"| Add_callee
    _CEventGotKnockedOverByCar_callee["~CEventGotKnockedOverByCar"]
    ComputeDamageResponse -->|"call"| _CEventGotKnockedOverByCar_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    ComputeDamageResponse -->|"call"| RpAnimBlendClumpGetAssociation_callee
    AddAnimation_callee["AddAnimation"]
    ComputeDamageResponse -->|"call"| AddAnimation_callee
    BlendAnimation_callee["BlendAnimation"]
    ComputeDamageResponse -->|"call"| BlendAnimation_callee
    SetCurrentTime_callee["SetCurrentTime"]
    ComputeDamageResponse -->|"call"| SetCurrentTime_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeEventResponseTask` | `CEventHandler` | `0x550bf4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsAlive` | `CPed` | `0x326350` | `0x554624` | No | Yes | IsAlive |
| `ProcessDamage` | `CEventDamage` | `0x327a80` | `0x554644` | No | Yes | ProcessDamage |
| `Add` | `CInterestingEvents` | `0x329860` | `0x55466c` | No | Yes | Add |
| `ComputePersonalityResponseToDamage` | `CEventHandler` | `0x559c90` | `0x5546d8` | No | No |  |
| `ComputeKnockOffBikeResponse` | `CEventHandler` | `0x5568b4` | `0x55472c` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x55474c` | Yes | No |  |
| `IsSameEventForAI` | `CEventDamage` | `0x32e030` | `0x554768` | No | Yes | IsSameEventForAI |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x554794` | Yes | No |  |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x55480c` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x554824` | No | Yes | rand |
| `AddBlood` | `Fx_c` | `0x319970` | `0x554854` | No | Yes | AddBlood |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x5548c8` | No | Yes | FindActiveTaskByType |
| `IsPlayer` | `CPed` | `0x328750` | `0x5548d4` | No | Yes | IsPlayer |
| `ComputePersonalityResponseToDamage` | `CEventHandler` | `0x559c90` | `0x554928` | No | No |  |
| `GetActiveTask` | `CTaskManager` | `0x32cb00` | `0x554964` | No | Yes | GetActiveTask |
| `GetActiveTask` | `CTaskManager` | `0x32cb00` | `0x554974` | No | Yes | GetActiveTask |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x554980` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x554990` | No | Yes | operator_new |
| `GetActiveTask` | `CTaskManager` | `0x32cb00` | `0x5549a0` | No | Yes | GetActiveTask |
| `CTaskSimpleStealthKill` | `CTaskSimpleStealthKill` | `0x32bff0` | `0x5549b4` | No | Yes | CTaskSimpleStealthKill |
| `SetPedState` | `CPed` | `0x31cd70` | `0x5549c4` | No | Yes | SetPedState |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5549e0` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x554a04` | No | Yes | operator_new |
| `CTaskComplexDie` | `CTaskComplexDie` | `0x31e260` | `0x554a28` | No | Yes | CTaskComplexDie |
| `Add` | `CInterestingEvents` | `0x329860` | `0x554a40` | No | Yes | Add |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x554a5c` | Yes | No |  |
| `AddTaskPhysResponse` | `CPedIntelligence` | `0x327ef0` | `0x554a9c` | No | Yes | AddTaskPhysResponse |
| `ComputeHeadShot` | `CEventDamage` | `0x32cc80` | `0x554aac` | No | Yes | ComputeHeadShot |
| `RegisterKill` | `CEventHandler` | `0x55a298` | `0x554ac4` | No | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x554b24` | No | Yes | operator_new |
| `CTaskComplexFallAndGetUp` | `CTaskComplexFallAndGetUp` | `0x32a020` | `0x554b48` | No | Yes | CTaskComplexFallAndGetUp |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x554b78` | Yes | No |  |
| `RpAnimBlendClumpGetFirstAssociation` | `—` | `0x31ff70` | `0x554bd4` | No | Yes | RpAnimBlendClumpGetFirstAssociation |
| `ComputeDamageAnim` | `CEventDamage` | `0x32d900` | `0x554c10` | No | Yes | ComputeDamageAnim |
| `GetTaskUseGun` | `CPedIntelligence` | `0x322720` | `0x554c3c` | No | Yes | GetTaskUseGun |
| `GetTaskUseGun` | `CPedIntelligence` | `0x322720` | `0x554c48` | No | Yes | GetTaskUseGun |
| `GetAnimAssociation` | `CAnimManager` | `0x322350` | `0x554c74` | No | Yes | GetAnimAssociation |
| `operator_new` | `CTask` | `0x32c460` | `0x554c84` | No | Yes | operator_new |
| `CTaskSimpleBeHit` | `CTaskSimpleBeHit` | `0x31c6a0` | `0x554ca4` | No | Yes | CTaskSimpleBeHit |
| `ComputeDeathAnim` | `CEventDamage` | `0x320ef0` | `0x554cf0` | No | Yes | ComputeDeathAnim |
| `IsPlayer` | `CPed` | `0x328750` | `0x554d10` | No | Yes | IsPlayer |
| `IsPlayer` | `CPed` | `0x328750` | `0x554d3c` | No | Yes | IsPlayer |
| `CalcFall` | `CTaskComplexFallToDeath` | `0x32df50` | `0x554d5c` | No | Yes | CalcFall |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x554d90` | Yes | No |  |
| `UpdateChoke` | `CTaskSimpleChoking` | `0x32fb80` | `0x554db4` | No | Yes | UpdateChoke |
| `operator_new` | `CTask` | `0x32c460` | `0x554dd0` | No | Yes | operator_new |
| `CTaskSimpleChoking` | `CTaskSimpleChoking` | `0x319c90` | `0x554de0` | No | Yes | CTaskSimpleChoking |
| `operator_new` | `CTask` | `0x32c460` | `0x554df8` | No | Yes | operator_new |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x554e1c` | No | No |  |
| `CTaskComplexFallAndGetUp` | `CTaskComplexFallAndGetUp` | `0x32a020` | `0x554e2c` | No | Yes | CTaskComplexFallAndGetUp |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x554e4c` | Yes | No |  |
| `IsSameEventForAI` | `CEventDamage` | `0x32e030` | `0x554e68` | No | Yes | IsSameEventForAI |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x554e88` | No | Yes | FindActiveTaskByType |
| `IsPlayer` | `CPed` | `0x328750` | `0x554e94` | No | Yes | IsPlayer |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x554eac` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x554ec0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x554ee0` | Yes | No |  |
| `ComputePersonalityResponseToDamage` | `CEventHandler` | `0x559c90` | `0x554ef0` | No | No |  |
| `CEventGotKnockedOverByCar` | `CEventGotKnockedOverByCar` | `0x31caf0` | `0x554f10` | No | Yes | CEventGotKnockedOverByCar |
| `Add` | `CEventGroup` | `0x3196e0` | `0x554f28` | No | Yes | Add |
| `~CEventGotKnockedOverByCar` | `CEventGotKnockedOverByCar` | `0x32f6b0` | `0x554f30` | No | Yes | ~CEventGotKnockedOverByCar |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x554f5c` | No | Yes | RpAnimBlendClumpGetAssociation |
| `AddAnimation` | `CAnimManager` | `0x319800` | `0x554f70` | No | Yes | AddAnimation |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x554f8c` | No | Yes | BlendAnimation |
| `SetCurrentTime` | `CAnimBlendAssociation` | `0x321230` | `0x554f9c` | No | Yes | SetCurrentTime |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8751d0` | — | — | INDIRECTION | No | Yes |
| `0x8c2630` | — | — | DATA | No | Yes |
| `0x550f1c` | CEventHandler::ComputeEventResponseTask | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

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

