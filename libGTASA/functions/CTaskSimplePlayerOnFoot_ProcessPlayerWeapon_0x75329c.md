_Part 1 of 2_ | [Next part](CTaskSimplePlayerOnFoot_ProcessPlayerWeapon_0x75329c_2.md)

---

# Function: `ProcessPlayerWeapon`

> **Qualified Name:** `CTaskSimplePlayerOnFoot::ProcessPlayerWeapon`

| Property | Value |
| -------- | ----- |
| **Address** | `0x75329c` |
| **Signature** | `void ProcessPlayerWeapon(CTaskSimplePlayerOnFoot * this, CPlayerPed * pPlayerPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimplePlayerOnFoot` |
| **Class** | `CTaskSimplePlayerOnFoot` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1532 |
| **Body Range** | `0x75329c` .. `0x754a8b` |

## Function Metadata

**Comment:**

TaskPlayer.cpp:184
DWARF DIE: 1022413
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessPlayerWeapon(CTaskSimplePlayerOnFoot * this, CPlayerPed * pPlayerPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x75329c
 * Qualified namespace: CTaskSimplePlayerOnFoot
 * Class / struct (namespace): CTaskSimplePlayerOnFoot
 * Signature: void ProcessPlayerWeapon(CTaskSimplePlayerOnFoot * this, CPlayerPed * pPlayerPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPadFromPlayer @ 0x3285a0 | CPlayerPed
 * CALLEE: GetWeaponSkill @ 0x32d720 | CPed
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * CALLEE: ClearPlayerWeaponMode @ 0x326160 | CCamera
 * CALLEE: ClearCrossHair @ 0x3230f0 | CWeaponEffects
 * CALLEE: WeaponJustDown @ 0x32e140 | CPad
 * CALLEE: PlayerHasJustAttackedSomeone @ 0x331470 | CPlayerPed
 * CALLEE: Using1stPersonWeaponMode @ 0x31fc90 | CCamera
 * CALLEE: WeaponUsesTargetingButton @ 0x32eae0 | CPad
 * CALLEE: GetTaskUseGun @ 0x322720 | CPedIntelligence
 * CALLEE: PlayerPassiveControlGun @ 0x31edd0 | CTaskSimpleUseGun
 * CALLEE: GetInputType @ 0x319b50 | CHID
 * CALLEE: GetTarget @ 0x3199e0 | CPad
 * CALLEE: GetTaskSecondary @ 0x31d590 | CTaskManager
 * CALLEE: TestForStealthKill @ 0x319790 | CPedIntelligence
 * CALLEE: GetWeapon @ 0x327d40 | CPad
 * CALLEE: RequirePistolWhip @ 0x323120 | CTaskSimpleUseGun
 * CALLEE: GetTaskThrow @ 0x329020 | CPedIntelligence
 * CALLEE: ControlThrow @ 0x330b40 | CTaskSimpleThrowProjectile
 * CALLEE: GetEnterTargeting @ 0x32f220 | CPad
 * CALLEE: Fire @ 0x328990 | CWeapon
 * CALLEE: RpAnimBlendClumpGetAssociation @ 0x32fca0 | (global)
 * CALLEE: MeleeAttackJustDown @ 0x3221c0 | CPad
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleStealthKill @ 0x32bff0 | CTaskSimpleStealthKill
 * CALLEE: SetTask @ 0x324b30 | CTaskManager
 * CALLEE: CPedDamageResponseCalculator @ 0x330c00 | CPedDamageResponseCalculator
 * CALLEE: CEventDamage @ 0x328480 | CEventDamage
 * CALLEE: AffectsPed @ 0x32b660 | CEventDamage
 * CALLEE: ComputeDamageResponse @ 0x31b5f0 | CPedDamageResponseCalculator
 * CALLEE: Add @ 0x3196e0 | CEventGroup
 * CALLEE: ReportCrime @ 0x31ed10 | CCrime
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: float * | float
 * TYPE: CPlaceable * | CPlaceable
 * TYPE: uint | uint
 * TYPE: ePedState | ePedState
 * TYPE: eFireType | eFireType
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: int | int
 * TYPE: HIDInputType | HIDInputType
 * TYPE: CPad * | CPad
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: CTaskSimpleUseGun * | CTaskSimpleUseGun
 * TYPE: CTask * | CTask
 * TYPE: eWeaponType | eWeaponType
 * TYPE: byte | byte
 * TYPE: typedef int8 char | typedef int8 char
 * TYPE: bool | bool
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: char | char
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* TaskPlayer.cpp:184
   DWARF DIE: 1022413
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessPlayerWeapon(CTaskSimplePlayerOnFoot * this, CPlayerPed *
   pPlayerPed) */

void __thiscall
CTaskSimplePlayerOnFoot::ProcessPlayerWeapon(CTaskSimplePlayerOnFoot *this,CPlayerPed *pPlayerPed)

{
  float *pfVar1;
  CPlaceable *pCVar2;
  uint uVar3;
  ePedState eVar4;
  eFireType eVar5;
  eWeaponType WeaponType;
  eWeaponType eVar6;
  byte bVar7;
  int8 iVar8;
  bool bVar9;
  bool bVar10;
  Int8 IVar11;
  bool8 bVar12;
  int16 iVar13;
  Int32 IVar14;
  int iVar15;
  HIDInputType HVar16;
  CPad *this_00;
  CWeaponInfo *pCVar17;
  CTaskSimpleUseGun *pCVar18;
  CTask *pCVar19;
  CTaskSimpleThrowProjectile *pCVar20;
  CTaskSimpleStealthKill *this_01;
  CTaskSimpleFight *pCVar21;
  CEntity *pCVar22;
  CTaskSimpleDuck *pCVar23;
  CWeaponInfo *pCVar24;
  Int16 Mode;
  CSimpleTransform *pCVar25;
  char nCommand;
  CSimpleTransform *pCVar26;
  uint8 uVar27;
  int32 offsetBoneTag;
  uint32 uVar28;
  AnimationId AVar29;
  CPed *pCVar30;
  CPlayerPedData *pCVar31;
  CEntity *pCVar32;
  CMatrix *pCVar33;
  ushort uVar34;
  CPed *pCVar35;
  CMatrix *pCVar36;
  CPedIntelligence *pCVar37;
  CPed *pCVar38;
  CPed *pTargetPed;
  CPedIntelligence **ppCVar39;
  char cVar40;
  AnimationId animId;
  CAnimBlendAssociation *pCVar41;
  CPed *pTargetEnt;
  float fVar42;
  undefined8 uVar43;
  ulong uVar44;
  float fVar45;
  undefined8 uVar46;
  float fVar47;
  float fVar48;
  CVector CVar49;
  undefined1[8] local_e8 [8];
  RwReal local_e0;
  CPedDamageResponse CStack_a8;
  CPedDamageResponseCalculator CStack_98;
  
                    /* Unresolved local var: bool FORCE_CROUCH_RELOAD_ANIMS@[???]
                       Unresolved local var: CPad * pPad@[???]
                       Unresolved local var: CWeaponInfo * pWeaponInfo@[???]
                       Unresolved local var: eWeaponType WeaponType@[???]
                       Unresolved local var: CPed * pTargetPed@[???]
                       Unresolved local var: CVehicle * pTargetVehicle@[???]
                       Unresolved local var: bool8 targetOnGround@[???]
                       Unresolved local var: CEntity * currTarget@[???]
                       Unresolved local var: bool8 abortIK@[???] */
  if (CTheScripts::bDrawCrossHair == SCRIPT_CROSSHAIR_CAMERA) {
    return;
  }
  this_00 = CPlayerPed::GetPadFromPlayer(pPlayerPed);
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
  eVar6 = (pPlayerPed->super_CPed).m_WeaponSlots[(pPlayerPed->super_CPed).m_nCurrentWeapon].
          m_eWeaponType;
  iVar8 = CPed::GetWeaponSkill(&pPlayerPed->super_CPed);
  pCVar17 = CWeaponInfo::GetWeaponInfo(eVar6,iVar8);
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
  pCVar30 = (CPed *)(pPlayerPed->super_CPed).m_pEntLockOnTarget;
  eVar6 = (pPlayerPed->super_CPed).m_WeaponSlots[(pPlayerPed->super_CPed).m_nCurrentWeapon].
          m_eWeaponType;
  if (pCVar30 == (CPed *)0x0) {
    pCVar38 = (CPed *)0x0;
    pCVar35 = (CPed *)(pPlayerPed->super_CPed).m_pEntMagnetizeTarget;
  }
  else {
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
    pCVar38 = pCVar30;
    if (((byte)(pCVar30->super_CPhysical).super_CEntity.m_info & 7) != 3) {
      pCVar38 = (CPed *)0x0;
    }
                    /* Begin: inline CEntity * GetMagnetizeTarget(CPed * this) */
    pCVar35 = (CPed *)(pPlayerPed->super_CPed).m_pEntMagnetizeTarget;
  }
  pTargetPed = pCVar38;
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
  if ((pCVar35 != (CPed *)0x0) &&
     (pTargetPed = pCVar35, ((byte)(pCVar35->super_CPhysical).super_CEntity.m_info & 7) != 3)) {
    pTargetPed = pCVar38;
  }
  if (pCVar30 == (CPed *)0x0) {
    pCVar38 = (CPed *)0x0;
  }
  else {
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
    pCVar38 = pCVar30;
    if (((byte)(pCVar30->super_CPhysical).super_CEntity.m_info & 7) != 2) {
      pCVar38 = (CPed *)0x0;
    }
  }
  pTargetEnt = pCVar38;
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
  if ((pCVar35 != (CPed *)0x0) &&
     (pTargetEnt = pCVar35, ((byte)(pCVar35->super_CPhysical).super_CEntity.m_info & 7) != 2)) {
    pTargetEnt = pCVar38;
  }
  if ((((byte)((pPlayerPed->super_CPed).m_pPlayerData)->field_0x48 >> 2 & 1) != 0) &&
     (pCVar30 == (CPed *)0x0)) {
    CCamera::ClearPlayerWeaponMode(&TheCamera);
    CWeaponEffects::ClearCrossHair((pPlayerPed->super_CPed).m_nPedType);
  }
  uVar27 = '_';
  if ((pCVar17->m_nFlags & 1U) == 0) {
    uVar27 = 'd';
  }
  (pPlayerPed->super_CPed).m_nShootingAccuracy = uVar27;
  bVar9 = CPad::WeaponJustDown(this_00,&pPlayerPed->super_CPed,true,false);
  if ((bVar9) &&
     ((pTargetPed != (CPed *)0x0 ||
      ((HVar16 = CHID::GetInputType(), HVar16 == HID_INPUT_TYPE_KEYBOARD &&
       (pPlayerPed->m_pMouseLockOnRecruitPed != (CPed *)0x0)))))) {
    CPlayerPed::PlayerHasJustAttackedSomeone(pPlayerPed);
    if ((pPlayerPed->super_CPed).m_pFire != (CFire *)0x0) goto LAB_0075348c;
LAB_00753408:
                    /* Begin: inline bool IsWeaponFlagSet(CWeaponInfo * this, uint32 flag) */
    if ((eVar6 != WEAPONTYPE_COUNTRYRIFLE) && (((uint)pCVar17->m_nFlags >> 2 & 1) == 0))
    goto LAB_0075348c;
    bVar9 = CCamera::Using1stPersonWeaponMode(&TheCamera);
    if ((!bVar9) &&
       ((iVar15 = CPad::GetEnterTargeting(this_00), iVar15 != 0 ||
        ((bVar9 = CPad::GetTarget(this_00,false), bVar9 &&
         (this->m_nLastFrameProcessed < CTimer::m_FrameCounter - 1)))))) {
      uVar28 = CTimer::m_snTimeInMilliseconds;
      switch(eVar6) {
      case WEAPONTYPE_SNIPERRIFLE:
        Mode = 7;
        break;
      case WEAPONTYPE_ROCKETLAUNCHER:
        Mode = 8;
        break;
      case WEAPONTYPE_ROCKETLAUNCHER_HS:
                    /* Begin: lexical_block_15
                       Unresolved local var: CPlayerPedData * pPlayerPedData@[???]
                       Begin: inline uint32 GetTimeInMilliseconds(void) */
        pCVar31 = (pPlayerPed->super_CPed).m_pPlayerData;
        Mode = 0x33;
        pCVar31->m_LastHSMissileTarget = (CEntity *)0x0;
        pCVar31->m_FireHSMissilePressedTime = uVar28;
        break;
      default:
        Mode = 0x22;
        break;
      case WEAPONTYPE_CAMERA:
        Mode = 0x2e;
      }
      CCamera::SetNewPlayerWeaponMode(&TheCamera,Mode,0,0);
      CPed::SetPedState(&pPlayerPed->super_CPed,PED_SNIPER_MODE);
      return;
    }
    bVar9 = CCamera::Using1stPersonWeaponMode(&TheCamera);
    if ((!bVar9) && (bVar9 = CPad::WeaponUsesTargetingButton(), bVar9)) {
      pCVar18 = CPedIntelligence::GetTaskUseGun((pPlayerPed->super_CPed).m_pPedIntelligence);
      if (pCVar18 != (CTaskSimpleUseGun *)0x0) {
        pCVar18 = CPedIntelligence::GetTaskUseGun((pPlayerPed->super_CPed).m_pPedIntelligence);
        CTaskSimpleUseGun::PlayerPassiveControlGun(pCVar18);
      }
      pCVar31 = (pPlayerPed->super_CPed).m_pPlayerData;
      *(ushort *)&pCVar31->field_0x48 = *(ushort *)&pCVar31->field_0x48 & 0xfffb;
      return;
    }
  }
  else {
    if ((pPlayerPed->super_CPed).m_pFire == (CFire *)0x0) goto LAB_00753408;
LAB_0075348c:
    if ((eVar6 == WEAPONTYPE_ROCKETLAUNCHER_HS) && (bVar9 = CPad::GetTarget(this_00,false), !bVar9))
    {
                    /* Begin: lexical_block_19
                       Unresolved local var: CPlayerPedData * pPlayerPedData@[???] */
      pCVar31 = (pPlayerPed->super_CPed).m_pPlayerData;
      pCVar31->m_FireHSMissilePressedTime = 0;
      pCVar31->m_LastHSMissileTarget = (CEntity *)0x0;
    }
  }
  if (pCVar17->m_eFireType == FIRETYPE_USE) {
    bVar9 = CPad::WeaponJustDown(this_00,&pPlayerPed->super_CPed,false,true);
    if (bVar9) {
                    /* Begin: inline CWeapon * GetWeapon(CPed * this) */
      pCVar2 = &(pPlayerPed->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable +
               (pPlayerPed->super_CPed).m_nCurrentWeapon;
      if (*(int *)((long)(pCVar2 + 0x39) + 0x10) - 0x2cU < 2) {
        pCVar37 = (pPlayerPed->super_CPed).m_pPedIntelligence;
        if ((pCVar37->m_taskManager).m_tasks[3] == (CTask *)0x0) {
          pCVar19 = CTask::operator_new(0x18);
          CTaskComplexUseGoggles::CTaskComplexUseGoggles((CTaskComplexUseGoggles *)pCVar19);
                    /* Begin: inline void AddTaskPrimary(CPedIntelligence * this, CTask * pTask,
                       bool bForce) */
          CTaskManager::SetTask(&pCVar37->m_taskManager,pCVar19,3,false);
          ((pPlayerPed->super_CPed).m_pPlayerData)->m_bDontAllowWeaponChange = true;
        }
      }
      else if (*(int *)((long)(pCVar2 + 0x39) + 0x10) == 0x28) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar33 = (pPlayerPed->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
        pCVar25 = &(pPlayerPed->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.
                   m_transform;
        pfVar1 = &pCVar33->tx;
        pCVar26 = pCVar25;
        if (pCVar33 != (CMatrix *)0x0) {
          pCVar25 = (CSimpleTransform *)pfVar1;
          pCVar26 = (CSimpleTransform *)pfVar1;
        }
LAB_007536e0:
        CWeapon::Fire((CWeapon *)((long)(pCVar2 + 0x39) + 0x10),(CEntity *)pPlayerPed,
                      &pCVar25->m_translate,&pCVar26->m_translate,(CEntity *)0x0,(CVector *)0x0,
                      (CVector *)0x0);
      }
    }
  }
  else if (pCVar17->m_eFireType == FIRETYPE_MELEE) {
                    /* Begin: lexical_block_21 - Disjoint
                       Unresolved local var: int8 nAttackCombo@[???]
                       Unresolved local var: CAnimBlendAssociation * pStealthReadyAnim@[???] */
    if (pTargetPed == (CPed *)0x0) {
      bVar9 = CPad::GetTarget(this_00,false);
                    /* Begin: inline CPedIntelligence * GetPedIntelligence(CPed * this) */
                    /* Begin: inline CTask * GetTaskSecondaryAttack(CPedIntelligence * this) */
      if ((bVar9) ||
         (pCVar19 = CTaskManager::GetTaskSecondary
                              (&((pPlayerPed->super_CPed).m_pPedIntelligence)->m_taskManager,0),
         pCVar19 != (CTask *)0x0)) {
        HVar16 = CHID::GetInputType();
        if (HVar16 == HID_INPUT_TYPE_KEYBOARD) {
          pTargetPed = pPlayerPed->m_pMouseLockOnRecruitPed;
          if (pTargetPed != (CPed *)0x0) goto LAB_007534c8;
          bVar9 = false;
        }
        else {
          bVar9 = false;
          pTargetPed = (CPed *)0x0;
        }
        goto LAB_007536fc;
      }
                    /* Begin: lexical_block_21_3 - Disjoint
                       Unresolved local var: bool bCarryingItem@[???] */
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
      pCVar19 = CTaskManager::FindActiveTaskByType
                          (&((pPlayerPed->super_CPed).m_pPedIntelligence)->m_taskManager,0x133);
      bVar9 = CCamera::Using1stPersonWeaponMode(&TheCamera);
      cVar40 = '\0';
                    /* Begin: inline bool IsPlayerControllingACrane(void) */
      if (((!bVar9) && (pCVar19 == (CTask *)0x0)) && (CRopes::PlayerControlsCrane == 0)) {
        IVar11 = CPad::MeleeAttackJustDown(this_00);
        if (IVar11 == '\0') {
          cVar40 = '\0';
        }
        else {
          bVar9 = CHID::IsPressed(HID_MAPPING_ENTER_AND_EXIT_TARGETING,(float *)0x0);
          cVar40 = '\v';
          if (bVar9) {
            cVar40 = '\f';
          }
        }
      }
      bVar9 = CPad::GetBlock(this_00);
      nCommand = '\x02';
      if (!bVar9) {
        nCommand = cVar40;
      }
      pCVar41 = RpAnimBlendClumpGetAssociation
                          ((RpClump *)
                           (pPlayerPed->super_CPed).super_CPhysical.super_CEntity.m_pRwObject,0x15b)
      ;
      if (pCVar41 != (CAnimBlendAssociation *)0x0) {
                    /* Begin: inline void SetBlendAmount(CAnimBlendAssociation * this, float
                       fBlendAmount) */
        pCVar41->m_fBlendAmount = -2.0;
      }
      pTargetPed = (CPed *)0x0;
      if (nCommand != '\0') goto LAB_007538f4;
LAB_00754624:
      ppCVar39 = &(pPlayerPed->super_CPed).m_pPedIntelligence;
      pCVar21 = CPedIntelligence::GetTaskFighting(*ppCVar39);
      if (pCVar21 != (CTaskSimpleFight *)0x0) {
                    /* Begin: lexical_block_21_14
                       Unresolved local var: CTaskSimpleFight * pFightTask@[???] */
                    /* Begin: inline CTask * GetTaskSecondaryAttack(CPedIntelligence * this) */
        pCVar21 = (CTaskSimpleFight *)CTaskManager::GetTaskSecondary(&(*ppCVar39)->m_taskManager,0);
        if (((pPlayerPed->super_CPed).m_eMoveState == PEDMOVE_STILL) &&
           (bVar9 = CPad::GetSprint(this_00,0), bVar9)) {
          pCVar32 = (pPlayerPed->super_CPed).m_pEntLockOnTarget;
          nCommand = '\x0f';
          goto LAB_00753930;
        }
                    /* Begin: inline CEntity * GetWeaponLockOnTarget(CPed * this) */
        pCVar32 = (pPlayerPed->super_CPed).m_pEntLockOnTarget;
        if (((pPlayerPed->super_CPed).m_pPlayerData)->m_nChosenWeapon ==
            (pPlayerPed->super_CPed).m_nCurrentWeapon) {
          CTaskSimpleFight::ControlFight(pCVar21,pCVar32,'\0');
        }
        else {
          CTaskSimpleFight::ControlFight(pCVar21,pCVar32,'\x01');
        }
      }
    }
    else {
LAB_007534c8:
                    /* Begin: lexical_block_21_0 - Disjoint
                       Unresolved local var: int8 nButtonPress@[???]
                       Begin: inline CPlayerPedData * GetPlayerData(CPed * this) */
      bVar9 = pTargetPed != (CPed *)0x0;
                    /* Begin: inline CTask * GetTaskSecondaryAttack(CPedIntelligence * this) */
                    /* Begin: inline AssocGroupId GetStealthAnimGroup(CWeaponInfo * this) */
                    /* Begin: inline CAnimBlendAssocGroup * GetAnimBlendAssoc(AssocGroupId groupId)
                        */
                    /* Begin: inline CAnimBlock * GetAnimBlock(CAnimBlendAssocGroup * this) */
      if (((((1.9 <= ((pPlayerPed->super_CPed).m_pPlayerData)->m_moveBlendRatio) ||
            ((pPlayerPed->super_CPed).m_eMoveState == PEDMOVE_SPRINT)) ||
           ((pCVar19 = CTaskManager::GetTaskSecondary
                                 (&((pPlayerPed->super_CPed).m_pPedIntelligence)->m_taskManager,0),
            pCVar19 != (CTask *)0x0 ||
            ((pCVar17->m_animGroup == ANIM_STD_PED ||
             (CAnimManager::ms_aAnimAssocGroups[pCVar17->m_animGroup].m_pAnimBlock ==
              (CAnimBlock *)0x0)))))) ||
          ((CAnimManager::ms_aAnimAssocGroups[pCVar17->m_animGroup].m_pAnimBlock)->m_loaded == false
          )) || (bVar10 = CPedIntelligence::TestForStealthKill
                                    ((pPlayerPed->super_CPed).m_pPedIntelligence,pTargetPed,false),
                !bVar10)) {
LAB_007536fc:
        pCVar41 = RpAnimBlendClumpGetAssociation
                            ((RpClump *)
                             (pPlayerPed->super_CPed).super_CPhysical.super_CEntity.m_pRwObject,
                             0x15b);
        if (pCVar41 != (CAnimBlendAssociation *)0x0) {
                    /* Begin: inline void SetBlendAmount(CAnimBlendAssociation * this, float
                       fBlendAmount) */
          pCVar41->m_fBlendAmount = -2.0;
        }
      }
      else if (((byte)(pPlayerPed->super_CPed).m_nPedFlags.field_0x3 >> 2 & 1) == 0) {
        pCVar41 = (CAnimBlendAssociation *)0x0;
      }
      else {
        pCVar23 = CPedIntelligence::GetTaskDuck((pPlayerPed->super_CPed).m_pPedIntelligence,true);
                    /* Begin: inline bool StopAimGun(CTaskSimpleDuck * this) */
        if ((pCVar23 == (CTaskSimpleDuck *)0x0) ||
           (((((pCVar23 = CPedIntelligence::GetTaskDuck
                                    ((pPlayerPed->super_CPed).m_pPedIntelligence,true),
               (pCVar23->m_vecMoveCommand).x == 0.0 && ((pCVar23->m_vecMoveCommand).y == 0.0)) &&
              (pCVar23->m_pDuckAnim != (CAnimBlendAssociation *)0x0)) &&
             ((1.0 <= pCVar23->m_pDuckAnim->m_fBlendAmount && (pCVar23->m_bIsAborting == false))))
            && (pCVar23->m_nShotWhizzingCounter < 1)))) {
          pCVar41 = CAnimManager::BlendAnimation
                              ((RpClump *)
                               (pPlayerPed->super_CPed).super_CPhysical.super_CEntity.m_pRwObject,
                               pCVar17->m_animGroup,ANIM_STEALTH_READY,8.0);
        }
        else {
          pCVar41 = RpAnimBlendClumpGetFirstAssociation
                              ((RpClump *)
                               (pPlayerPed->super_CPed).super_CPhysical.super_CEntity.m_pRwObject);
        }
      }
      IVar11 = CPad::MeleeAttackJustDown(this_00);
      if (((pCVar41 == (CAnimBlendAssociation *)0x0) || (IVar11 == '\0')) ||
         ((!(bool)(bVar9 & 0.5 < pCVar41->m_fBlendAmount) ||
          (bVar9 = CPedIntelligence::TestForStealthKill
                             ((pPlayerPed->super_CPed).m_pPedIntelligence,pTargetPed,true), !bVar9))
         )) {
        if (IVar11 == '\x01') {
LAB_007538f0:
          nCommand = '\v';
        }
        else if (IVar11 == '\x02') {
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
          pCVar24 = CWeaponInfo::GetWeaponInfo
                              ((pPlayerPed->super_CPed).m_WeaponSlots
                               [(pPlayerPed->super_CPed).m_nCurrentWeapon].m_eWeaponType,'\x01');
          nCommand = '\v';
          if ((pCVar24->m_nFlags & 0x200) == 0) {
            nCommand = '\f';
          }
        }
        else {
          bVar9 = CPad::GetBlock(this_00);
          if (!bVar9) {
            IVar11 = CPad::GetMeleeAttack(this_00);
                    /* Begin: inline CPedIntelligence * GetPedIntelligence(CPed * this) */
                    /* Begin: inline CTask * GetTaskSecondaryAttack(CPedIntelligence * this) */
            if (((eVar6 != WEAPONTYPE_CHAINSAW) || (IVar11 == '\0')) ||
               (pCVar19 = CTaskManager::GetTaskSecondary
                                    (&((pPlayerPed->super_CPed).m_pPedIntelligence)->m_taskManager,0
                                    ), pCVar19 == (CTask *)0x0)) goto LAB_00754624;
            goto LAB_007538f0;
          }
          nCommand = '\x02';
        }
LAB_007538f4:
                    /* Begin: inline CTask * GetTaskSecondaryAttack(CPedIntelligence * this) */
        pCVar19 = CTaskManager::GetTaskSecondary
                            (&((pPlayerPed->super_CPed).m_pPedIntelligence)->m_taskManager,0);
        pCVar37 = (pPlayerPed->super_CPed).m_pPedIntelligence;
        if (pCVar19 == (CTask *)0x0) {
          pCVar21 = CTask::operator_new(0x40);
          CTaskSimpleFight::CTaskSimpleFight
                    (pCVar21,(pPlayerPed->super_CPed).m_pEntLockOnTarget,(int)nCommand,2000);
                    /* Begin: inline void AddTaskSecondaryAttack(CPedIntelligence * this, CTask *
                       pTask) */
          CTaskManager::SetTaskSecondary(&pCVar37->m_taskManager,(CTask *)pCVar21,0);
        }
        else {
          pCVar21 = CPedIntelligence::GetTaskFighting(pCVar37);
          if (pCVar21 != (CTaskSimpleFight *)0x0) {
                    /* Begin: inline CTask * GetTaskSecondaryAttack(CPedIntelligence * this) */
            pCVar21 = (CTaskSimpleFight *)
                      CTaskManager::GetTaskSecondary
                                (&((pPlayerPed->super_CPed).m_pPedIntelligence)->m_taskManager,0);
            pCVar32 = (pPlayerPed->super_CPed).m_pEntLockOnTarget;
LAB_00753930:
            CTaskSimpleFight::ControlFight(pCVar21,pCVar32,nCommand);
          }
        }
      }
      else {
                    /* Begin: lexical_block_21_4
                       Unresolved local var: CTask * pTaskKill@[???]
                       Unresolved local var: CPedDamageResponseCalculator
                       damageResponseCalculator@[???]
                       Unresolved local var: CEventDamage event@[???]
                       Unresolved local var: CPed * pHitPed@[???] */
        this_01 = CTask::operator_new(0x38);
        CTaskSimpleStealthKill::CTaskSimpleStealthKill(this_01,true,pTargetPed,pCVar17->m_animGroup)
        ;
                    /* Begin: inline void AddTaskPrimary(CPedIntelligence * this, CTask * pTask,
                       bool bForce) */
        CTaskManager::SetTask
                  (&((pPlayerPed->super_CPed).m_pPedIntelligence)->m_taskManager,(CTask *)this_01,3,
                   false);
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
        CPedDamageResponseCalculator::CPedDamageResponseCalculator
                  (&CStack_98,(CEntity *)pPlayerPed,0.0,
                   (pPlayerPed->super_CPed).m_WeaponSlots[(pPlayerPed->super_CPed).m_nCurrentWeapon]
                   .m_eWeaponType,PED_SPHERE_CHEST,false);
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
        CEventDamage::CEventDamage
                  ((CEventDamage *)local_e8,(CEntity *)pPlayerPed,CTimer::m_snTimeInMilliseconds,
                   (pPlayerPed->super_CPed).m_WeaponSlots[(pPlayerPed->super_CPed).m_nCurrentWeapon]
                   .m_eWeaponType,PED_SPHERE_CHEST,'\0',false,
                   (bool)((byte)((ulong)*(undefined8 *)&pTargetPed->m_nPedFlags >> 8) & 1));
        bVar9 = CEventDamage::AffectsPed((CEventDamage *)local_e8,pTargetPed);
        if (bVar9) {
          CPedDamageResponseCalculator::ComputeDamageResponse
                    (&CStack_98,pTargetPed,&CStack_a8,false);
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
          CEventGroup::Add(&pTargetPed->m_pPedIntelligence->m_eventGroup,(CEvent *)local_e8,false);
          CCrime::ReportCrime(CRIME_STAB_PED,(CEntity *)pTargetPed,&pPlayerPed->super_CPed);
          CAEPedWeaponAudioEntity::AddAudioEvent
                    (&(pPlayerPed->super_CPed).m_PedWeaponAudioEntity,0x9c);
        }
        CPlayerPed::ClearWeaponTarget(pPlayerPed);
        CEventDamage::~CEventDamage((CEventDamage *)local_e8);
        CPedDamageResponseCalculator::~CPedDamageResponseCalculator(&CStack_98);
      }
    }
  }
  else if ((((pPlayerPed->super_CPed).m_eMoveState == PEDMOVE_SPRINT) ||
           (((pPlayerPed->super_CPed).m_pPlayerData)->m_nChosenWeapon !=
            (pPlayerPed->super_CPed).m_nCurrentWeapon)) ||
          (IVar14 = CPad::GetWeapon(this_00,&pPlayerPed->super_CPed,true), IVar14 == 0)) {
    pCVar20 = CPedIntelligence::GetTaskThrow((pPlayerPed->super_CPed).m_pPedIntelligence);
    if (pCVar20 != (CTaskSimpleThrowProjectile *)0x0) {
                    /* Begin: inline CTask * GetTaskSecondaryAttack(CPedIntelligence * this) */
      pCVar20 = (CTaskSimpleThrowProjectile *)
                CTaskManager::GetTaskSecondary
                          (&((pPlayerPed->super_CPed).m_pPedIntelligence)->m_taskManager,0);
      bVar9 = true;
LAB_0075362c:
      CTaskSimpleThrowProjectile::ControlThrow(pCVar20,bVar9,(CEntity *)0x0,(CVector *)0x0);
    }
  }
  else {
    switch(pCVar17->m_eFireType) {
    case FIRETYPE_INSTANT_HIT:
    case FIRETYPE_AREA_EFFECT:
                    /* Begin: lexical_block_32 - Disjoint
                       Unresolved local var: int8 nCommand@[???] */
      bVar9 = CTaskSimpleUseGun::RequirePistolWhip
                        (&pPlayerPed->super_CPed,(pPlayerPed->super_CPed).m_pEntLockOnTarget);
      if (bVar9) {
        iVar8 = '\x05';
      }
      else {
                    /* Begin: inline eWeaponState GetWeaponState(CWeapon * this) */
        if ((pPlayerPed->super_CPed).m_WeaponSlots[(pPlayerPed->super_CPed).m_nCurrentWeapon].
            m_eState == WEAPONSTATE_RELOADING) {
          bVar9 = CPad::GetTarget(this_00,false);
          if (((!bVar9) && ((pPlayerPed->super_CPed).m_pEntLockOnTarget == (CEntity *)0x0)) &&
             (((byte)((pPlayerPed->super_CPed).m_pPlayerData)->field_0x48 >> 3 & 1) == 0)) break;
          iVar8 = '\x01';
        }
        else {
          iVar8 = '\x02';
        }
      }
                    /* Begin: inline CTask * GetTaskSecondaryAttack(CPedIntelligence * this) */
      pCVar19 = CTaskManager::GetTaskSecondary
                          (&((pPlayerPed->super_CPed).m_pPedIntelligence)->m_taskManager,0);
      pCVar37 = (pPlayerPed->super_CPed).m_pPedIntelligence;
      if (pCVar19 == (CTask *)0x0) {
        pCVar18 = CTask::operator_new(0x58);
                    /* Begin: inline CEntity * GetWeaponLockOnTarget(CPed * this) */
        CTaskSimpleUseGun::CTaskSimpleUseGun
                  (pCVar18,(pPlayerPed->super_CPed).m_pEntLockOnTarget,(CVector)ZEXT412(0),iVar8,1,
                   '\0');
                    /* Begin: inline void AddTaskSecondaryAttack(CPedIntelligence * this, CTask *
                       pTask) */
        CTaskManager::SetTaskSecondary(&pCVar37->m_taskManager,(CTask *)pCVar18,0);
        ((pPlayerPed->super_CPed).m_pPlayerData)->m_fAttackButtonCounter = 0.0;
      }
      else {
                    /* Begin: inline CTask * GetTaskSecondaryAttack(CPedIntelligence * this) */
        pCVar19 = CTaskManager::GetTaskSecondary(&pCVar37->m_taskManager,0);
        iVar15 = (*pCVar19->_vptr_CTask[5])();
        pCVar37 = (pPlayerPed->super_CPed).m_pPedIntelligence;
        if (iVar15 == 0x3f9) {
          pCVar18 = CPedIntelligence::GetTaskUseGun(pCVar37);
          if (pCVar18 != (CTaskSimpleUseGun *)0x0) {
                    /* Begin: inline CTask * GetTaskSecondaryAttack(CPedIntelligence * this) */
            pCVar18 = (CTaskSimpleUseGun *)
                      CTaskManager::GetTaskSecondary
                                (&((pPlayerPed->super_CPed).m_pPedIntelligence)->m_taskManager,0);
            CTaskSimpleUseGun::ControlGun
                      (pCVar18,&pPlayerPed->super_CPed,(pPlayerPed->super_CPed).m_pEntLockOnTarget,
                       iVar8);
          }
        }
        else {
                    /* Begin: inline CTask * GetTaskSecondaryAttack(CPedIntelligence * this) */
          pCVar19 = CTaskManager::GetTaskSecondary(&pCVar37->m_taskManager,0);
          (*pCVar19->_vptr_CTask[7])(pCVar19,pPlayerPed,1,0);
        }
      }
      bVar9 = CPad::GetTarget(this_00,false);
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
      if ((!bVar9) &&
         ((pPlayerPed->super_CPed).m_WeaponSlots[(pPlayerPed->super_CPed).m_nCurrentWeapon].
          m_eWeaponType == WEAPONTYPE_EXTINGUISHER)) {
        ((pPlayerPed->super_CPed).m_pPlayerData)->m_fLookPitch = -CWeapon::ms_fExtinguisherAimAngle;
      }
      break;
    case FIRETYPE_PROJECTILE:
      cVar40 = (pPlayerPed->super_CPed).m_nCurrentWeapon;
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
      if ((pPlayerPed->super_CPed).m_WeaponSlots[cVar40].m_eWeaponType - WEAPONTYPE_ROCKETLAUNCHER <
          2) {
                    /* Begin: lexical_block_35 - Disjoint
                       Unresolved local var: int8 nCommand@[???] */
                    /* Begin: inline CPedIntelligence * GetPedIntelligence(CPed * this) */
                    /* Begin: inline CTask * GetTaskSecondaryAttack(CPedIntelligence * this) */
        iVar8 = '\x01';
        if ((pPlayerPed->super_CPed).m_WeaponSlots[cVar40].m_eState != WEAPONSTATE_RELOADING) {
          iVar8 = '\x02';
        }
        pCVar19 = CTaskManager::GetTaskSecondary
                            (&((pPlayerPed->super_CPed).m_pPedIntelligence)->m_taskManager,0);
        pCVar37 = (pPlayerPed->super_CPed).m_pPedIntelligence;
        if (pCVar19 == (CTask *)0x0) {
          pCVar18 = CTask::operator_new(0x58);
                    /* Begin: inline CEntity * GetWeaponLockOnTarget(CPed * this) */
          CTaskSimpleUseGun::CTaskSimpleUseGun
                    (pCVar18,(pPlayerPed->super_CPed).m_pEntLockOnTarget,(CVector)ZEXT412(0),iVar8,1
                     ,'\0');
                    /* Begin: inline void AddTaskSecondaryAttack(CPedIntelligence * this, CTask *
                       pTask) */
LAB_007547fc:
          CTaskManager::SetTaskSecondary(&pCVar37->m_taskManager,(CTask *)pCVar18,0);
        }
        else {
                    /* Begin: inline CTask * GetTaskSecondaryAttack(CPedIntelligence * this) */
          pCVar19 = CTaskManager::GetTaskSecondary(&pCVar37->m_taskManager,0);
          iVar15 = (*pCVar19->_vptr_CTask[5])();
          pCVar37 = (pPlayerPed->super_CPed).m_pPedIntelligence;
          if (iVar15 == 0x3f9) {
            pCVar18 = CPedIntelligence::GetTaskUseGun(pCVar37);
            if (pCVar18 != (CTaskSimpleUseGun *)0x0) {
                    /* Begin: inline CTask * GetTaskSecondaryAttack(CPedIntelligence * this) */
              pCVar18 = (CTaskSimpleUseGun *)
                        CTaskManager::GetTaskSecondary
                                  (&((pPlayerPed->super_CPed).m_pPedIntelligence)->m_taskManager,0);
              CTaskSimpleUseGun::ControlGun
                        (pCVar18,&pPlayerPed->super_CPed,(pPlayerPed->super_CPed).m_pEntLockOnTarget
                         ,iVar8);
            }
          }
          else {
LAB_00754860:
                    /* Begin: inline CTask * GetTaskSecondaryAttack(CPedIntelligence * this) */
            pCVar19 = CTaskManager::GetTaskSecondary(&pCVar37->m_taskManager,0);
            (*pCVar19->_vptr_CTask[7])(pCVar19,pPlayerPed,1,0);
          }
        }
      }
      else {
                    /* Begin: inline CTask * GetTaskSecondaryAttack(CPedIntelligence * this) */
        pCVar19 = CTaskManager::GetTaskSecondary
                            (&((pPlayerPed->super_CPed).m_pPedIntelligence)->m_taskManager,0);
        if ((pCVar19 == (CTask *)0x0) &&
           (bVar9 = CPad::WeaponJustDown(this_00,&pPlayerPed->super_CPed,true,true), bVar9)) {
          pCVar37 = (pPlayerPed->super_CPed).m_pPedIntelligence;
          pCVar18 = CTask::operator_new(0x38);
          CTaskSimpleThrowProjectile::CTaskSimpleThrowProjectile
                    ((CTaskSimpleThrowProjectile *)pCVar18,(CEntity *)0x0,(CVector)ZEXT412(0));
                    /* Begin: inline void AddTaskSecondaryAttack(CPedIntelligence * this, CTask *
                       pTask) */
          goto LAB_007547fc;
        }
                    /* Begin: inline CTask * GetTaskSecondaryAttack(CPedIntelligence * this) */
        pCVar19 = CTaskManager::GetTaskSecondary
                            (&((pPlayerPed->super_CPed).m_pPedIntelligence)->m_taskManager,0);
        if (pCVar19 != (CTask *)0x0) {
                    /* Begin: inline CTask * GetTaskSecondaryAttack(CPedIntelligence * this) */
          pCVar19 = CTaskManager::GetTaskSecondary
                              (&((pPlayerPed->super_CPed).m_pPedIntelligence)->m_taskManager,0);
          iVar15 = (*pCVar19->_vptr_CTask[5])();
          if (iVar15 != 0x3fa) {
            pCVar37 = (pPlayerPed->super_CPed).m_pPedIntelligence;
            goto LAB_00754860;
          }
        }
        pCVar20 = CPedIntelligence::GetTaskThrow((pPlayerPed->super_CPed).m_pPedIntelligence);
        if (pCVar20 != (CTaskSimpleThrowProjectile *)0x0) {
                    /* Begin: inline CTask * GetTaskSecondaryAttack(CPedIntelligence * this) */
          pCVar20 = (CTaskSimpleThrowProjectile *)
                    CTaskManager::GetTaskSecondary
                              (&((pPlayerPed->super_CPed).m_pPedIntelligence)->m_taskManager,0);
          bVar9 = CPad::WeaponJustDown(this_00,&pPlayerPed->super_CPed,true,true);
          bVar9 = (bool)(~bVar9 & 1);
          goto LAB_0075362c;
        }
      }
      break;
    case FIRETYPE_CAMERA:
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      if ((TheCamera.Cams[TheCamera.ActiveCam].Mode == 0x2e) &&
         ((pPlayerPed->super_CPed).m_WeaponSlots[(pPlayerPed->super_CPed).m_nCurrentWeapon].m_nTimer
          < CTimer::m_snTimeInMilliseconds)) {
                    /* Begin: lexical_block_50
                       Unresolved local var: CVector offset@[???]
                       Begin: inline void CVector(CVector * this, float x, float y, float z) */
        local_e8 = (undefined1  [8])0x0;
        local_e0 = 0.6;
        CVar49 = operator*((pPlayerPed->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.
                           m_pMat,(CVector *)local_e8);
        local_e0 = CVar49.super_RwV3d.z;
        local_e8 = CVar49.super_RwV3d._0_8_;
                    /* Begin: inline CWeapon * GetWeapon(CPed * this) */
        pCVar2 = &(pPlayerPed->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable +
                 (pPlayerPed->super_CPed).m_nCurrentWeapon;
        pCVar25 = (CSimpleTransform *)local_e8;
        pCVar26 = (CSimpleTransform *)0x0;
        goto LAB_007536e0;
      }
    }
  }
                    /* Begin: inline eWeaponState GetWeaponState(CWeapon * this) */
  if (((pPlayerPed->super_CPed).m_WeaponSlots[(pPlayerPed->super_CPed).m_nCurrentWeapon].m_eState ==
       WEAPONSTATE_RELOADING) && ((*(byte *)((long)&pCVar17->m_nFlags + 1) >> 4 & 1) != 0)) {
                    /* Begin: lexical_block_56 - Disjoint
                       Unresolved local var: CAnimBlendAssociation * pReloadAnim@[???] */
    pCVar18 = CPedIntelligence::GetTaskUseGun((pPlayerPed->super_CPed).m_pPedIntelligence);
    if (pCVar18 != (CTaskSimpleUseGun *)0x0) {
                    /* Begin: inline CTask * GetTaskSecondaryAttack(CPedIntelligence * this) */
      pCVar18 = (CTaskSimpleUseGun *)
                CTaskManager::GetTaskSecondary
                          (&((pPlayerPed->super_CPed).m_pPedIntelligence)->m_taskManager,0);
      CTaskSimpleUseGun::ControlGun
                (pCVar18,&pPlayerPed->super_CPed,(pPlayerPed->super_CPed).m_pEntLockOnTarget,'\x04')
      ;
      goto LAB_007539b8;
    }
    if (((byte)(pPlayerPed->super_CPed).m_nPedFlags.field_0x3 >> 2 & 1) != 0) {
                    /* Begin: inline AnimationId GetCrouchReloadAnim(CWeaponInfo * this)
                       Begin: inline bool IsWeaponFlagSet(CWeaponInfo * this, uint32 flag) */
                    /* Begin: inline bool StopAimGun(CTaskSimpleDuck * this) */
      if (((((~pCVar17->m_nFlags & 0x3000U) == 0) &&
           (pCVar23 = CPedIntelligence::GetTaskDuck
                                ((pPlayerPed->super_CPed).m_pPedIntelligence,true),
           pCVar23 != (CTaskSimpleDuck *)0x0)) &&
          (pCVar23 = CPedIntelligence::GetTaskDuck((pPlayerPed->super_CPed).m_pPedIntelligence,true)
          , (pCVar23->m_vecMoveCommand).x == 0.0)) &&
         ((((pCVar23->m_vecMoveCommand).y == 0.0 &&
           (pCVar23->m_pDuckAnim != (CAnimBlendAssociation *)0x0)) &&
          ((1.0 <= pCVar23->m_pDuckAnim->m_fBlendAmount &&
           ((pCVar23->m_bIsAborting == false && (pCVar23->m_nShotWhizzingCounter < 1)))))))) {
                    /* Begin: inline AnimationId GetCrouchReloadAnim(CWeaponInfo * this) */
        if (((uint)pCVar17->m_nFlags >> 0xd & 1) == 0) {
          uVar28 = 0;
        }
        else {
          uVar28 = 0xe3;
          if ((pCVar17->m_nFlags & 0x1000U) == 0) {
            uVar28 = 0;
          }
        }
        pCVar41 = RpAnimBlendClumpGetAssociation
                            ((RpClump *)
                             (pPlayerPed->super_CPed).super_CPhysical.super_CEntity.m_pRwObject,
                             uVar28);
        if (pCVar41 == (CAnimBlendAssociation *)0x0) {
                    /* Begin: inline AnimationId GetCrouchReloadAnim(CWeaponInfo * this) */
          if (((uint)pCVar17->m_nFlags >> 0xd & 1) == 0) {
            AVar29 = ANIM_STD_WALK;
          }
          else {
            AVar29 = ANIM_WEAPON_RELOAD_CROUCH;
            if ((pCVar17->m_nFlags & 0x1000U) == 0) {
              AVar29 = ANIM_STD_WALK;
            }
          }
          CAnimManager::BlendAnimation
                    ((RpClump *)(pPlayerPed->super_CPed).super_CPhysical.super_CEntity.m_pRwObject,
                     pCVar17->m_animGroup,AVar29,4.0);
          pCVar32 = (pPlayerPed->super_CPed).m_pEntLockOnTarget;
          goto joined_r0x00754a84;
        }
      }
      goto LAB_007539b8;
    }
                    /* Begin: inline AnimationId GetReloadAnim(CWeaponInfo * this) */
    animId = ANIM_WEAPON_RELOAD;
    AVar29 = animId;
    if ((pCVar17->m_nFlags & 0x1000U) == 0) {
      AVar29 = ANIM_STD_WALK;
    }
    pCVar41 = RpAnimBlendClumpGetAssociation
                        ((RpClump *)
                         (pPlayerPed->super_CPed).super_CPhysical.super_CEntity.m_pRwObject,AVar29);
    if (pCVar41 != (CAnimBlendAssociation *)0x0) goto LAB_007539b8;
                    /* Begin: inline AnimationId GetReloadAnim(CWeaponInfo * this) */
    if ((pCVar17->m_nFlags & 0x1000U) == 0) {
      animId = ANIM_STD_WALK;
    }
    CAnimManager::BlendAnimation
              ((RpClump *)(pPlayerPed->super_CPed).super_CPhysical.super_CEntity.m_pRwObject,
               pCVar17->m_animGroup,animId,4.0);
    pCVar32 = (pPlayerPed->super_CPed).m_pEntLockOnTarget;
  }
  else {
LAB_007539b8:
                    /* Begin: inline CEntity * GetWeaponLockOnTarget(CPed * this) */
    pCVar32 = (pPlayerPed->super_CPed).m_pEntLockOnTarget;
  }
joined_r0x00754a84:
  if ((pCVar32 == (CEntity *)0x0) &&
     (bVar9 = CHID::IsPressed(HID_MAPPING_ENTER_AND_EXIT_TARGETING,(float *)0x0), bVar9)) {
    CPlayerPed::HandleMeleeTargeting(pPlayerPed);
  }
                    /* Begin: inline bool IsWeaponFlagSet(CWeaponInfo * this, uint32 flag) */
                    /* Begin: inline eFireType GetWeaponFireType(CWeaponInfo * this) */
  if ((((((pPlayerPed->super_CPed).m_pFire != (CFire *)0x0) &&
        ((eVar6 == WEAPONTYPE_COUNTRYRIFLE || (((uint)pCVar17->m_nFlags >> 2 & 1) != 0)))) ||
       (((pPlayerPed->super_CPed).m_pPlayerData)->m_nChosenWeapon !=
        (pPlayerPed->super_CPed).m_nCurrentWeapon)) ||
      ((((pPlayerPed->super_CPed).m_eMoveState == PEDMOVE_SPRINT ||
        (pCVar17->m_eFireType == FIRETYPE_PROJECTILE)) ||
       ((eVar6 < WEAPONTYPE_PARACHUTE && ((1L << ((ulong)eVar6 & 0x3f) & 0x310000000000U) != 0))))))
     || ((bVar9 = CCamera::Using1stPersonWeaponMode(&TheCamera), bVar9 ||
         ((bVar9 = CCamera::IsTargetingActive(&TheCamera,pPlayerPed), !bVar9 &&
          (((eVar6 != WEAPONTYPE_KNIFE && (pCVar17->m_eFireType == FIRETYPE_MELEE)) ||
           (iVar15 = CPad::GetEnterTargeting(this_00), iVar15 == 0)))))))) {
    if ((((((pPlayerPed->super_CPed).m_pPlayerData)->m_nChosenWeapon ==
           (pPlayerPed->super_CPed).m_nCurrentWeapon) &&
         ((pPlayerPed->super_CPed).m_eMoveState != PEDMOVE_SPRINT)) &&
        (bVar9 = CCamera::Using1stPersonWeaponMode(&TheCamera), bVar9)) &&
       ((bVar9 = CCamera::IsTargetingActive(&TheCamera), bVar9 ||
        ((pPlayerPed->super_CPed).super_CPhysical.m_pAttachToEntity != (CEntity *)0x0))))
    goto LAB_00753a84;
                    /* Begin: inline CPedIntelligence * GetPedIntelligence(CPed * this) */
    if ((((pPlayerPed->super_CPed).m_pEntLockOnTarget != (CEntity *)0x0) ||
        (((byte)((pPlayerPed->super_CPed).m_pPlayerData)->field_0x48 >> 3 & 1) != 0)) &&
       (pCVar21 = CPedIntelligence::GetTaskFighting((pPlayerPed->super_CPed).m_pPedIntelligence),
       pCVar21 != (CTaskSimpleFight *)0x0)) {
      fVar42 = (((pPlayerPed->super_CPed).m_pPlayerData)->m_vecFightMovement).y;
      pCVar21 = CPedIntelligence::GetTaskFighting((pPlayerPed->super_CPed).m_pPedIntelligence);
      if (-0.5 <= fVar42) {
        iVar8 = '\x0f';
      }
      else {
        iVar8 = '\x10';
      }
      CTaskSimpleFight::ControlFight(pCVar21,(CEntity *)0x0,iVar8);
    }
    ppCVar39 = &(pPlayerPed->super_CPed).m_pPedIntelligence;
    pCVar18 = CPedIntelligence::GetTaskUseGun(*ppCVar39);
    if (pCVar18 != (CTaskSimpleUseGun *)0x0) {
      IVar14 = CPad::GetWeapon(this_00,&pPlayerPed->super_CPed,false);
      if ((IVar14 == 0) &&
         ((((iVar13 = CPad::GetPedWalkUpDown(this_00), 0x32 < iVar13 ||
            (iVar13 = CPad::GetPedWalkUpDown(this_00), iVar13 < -0x32)) ||
           (iVar13 = CPad::GetPedWalkLeftRight(this_00), 0x32 < iVar13)) ||
          (iVar13 = CPad::GetPedWalkLeftRight(this_00), iVar13 < -0x32)))) {
        pCVar18 = CPedIntelligence::GetTaskUseGun(*ppCVar39);
        CTaskSimpleUseGun::ControlGun
                  (pCVar18,&pPlayerPed->super_CPed,(pPlayerPed->super_CPed).m_pEntLockOnTarget,'\a')
        ;
        bVar7 = (byte)pCVar17->m_nFlags;
      }
      else {
        pCVar18 = CPedIntelligence::GetTaskUseGun(*ppCVar39);
        CTaskSimpleUseGun::PlayerPassiveControlGun(pCVar18);
        bVar7 = (byte)pCVar17->m_nFlags;
      }
      if (((bVar7 >> 1 & 1) == 0) && (TheCamera.Cams[TheCamera.ActiveCam].Mode == 4)) {
        fVar42 = atan2f(-TheCamera.Cams[TheCamera.ActiveCam].Front.super_RwV3d.x,
                        TheCamera.Cams[TheCamera.ActiveCam].Front.super_RwV3d.y);
        (pPlayerPed->super_CPed).m_fDesiredHeading = fVar42;
      }
      if (((pPlayerPed->super_CPed).m_pEntLockOnTarget != (CEntity *)0x0) ||
         (((byte)((pPlayerPed->super_CPed).m_pPlayerData)->field_0x48 >> 3 & 1) != 0)) {
        pCVar18 = CPedIntelligence::GetTaskUseGun(*ppCVar39);
        CTaskSimpleUseGun::AbortIK(pCVar18,&pPlayerPed->super_CPed);
      }
    }
    if ((pPlayerPed->super_CPed).m_pEntLockOnTarget != (CEntity *)0x0) {
      CPlayerPed::ClearWeaponTarget(pPlayerPed);
    }
    CPlayerPed::Clear3rdPersonMouseTarget(pPlayerPed);
    pCVar31 = (pPlayerPed->super_CPed).m_pPlayerData;
    *(ushort *)&pCVar31->field_0x48 = *(ushort *)&pCVar31->field_0x48 & 0xfff7;
  }
  else {
    CheckForTargetToPutHandsUp(pPlayerPed,pTargetPed);
                    /* Begin: inline CWeapon * GetWeapon(CPed * this) */
                    /* Begin: inline CWeapon * GetWeapon(CPed * this) */
    if (((pTargetPed != (CPed *)0x0) &&
        (bVar9 = CPlayerPed::DoesTargetHaveToBeBroken
                           (pPlayerPed,(CEntity *)pTargetPed,
                            (CWeapon *)
                            &(pPlayerPed->super_CPed).m_WeaponSlots
                             [(pPlayerPed->super_CPed).m_nCurrentWeapon].m_eWeaponType), bVar9)) ||
       ((pTargetEnt != (CPed *)0x0 &&
        (bVar9 = CPlayerPed::DoesTargetHaveToBeBroken
                           (pPlayerPed,(CEntity *)pTargetEnt,
                            (CWeapon *)
                            &(pPlayerPed->super_CPed).m_WeaponSlots
                             [(pPlayerPed->super_CPed).m_nCurrentWeapon].m_eWeaponType), bVar9)))) {
LAB_0075411c:
      CPlayerPed::ClearWeaponTarget(pPlayerPed);
      CPlayerPed::FindWeaponLockOnTarget(pPlayerPed);
    }
    else if ((*(byte *)&(pPlayerPed->super_CPed).m_nPedFlags >> 6 & 1) == 0) {
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
      WeaponType = (pPlayerPed->super_CPed).m_WeaponSlots[(pPlayerPed->super_CPed).m_nCurrentWeapon]
                   .m_eWeaponType;
      iVar8 = CPed::GetWeaponSkill(&pPlayerPed->super_CPed);
      pCVar24 = CWeaponInfo::GetWeaponInfo(WeaponType,iVar8);
      if ((pCVar24->m_nFlags & 1) == 0) goto LAB_0075411c;
    }
    if ((WEAPONTYPE_MINIGUN < eVar6) || ((1L << ((ulong)eVar6 & 0x3f) & 0x6200000000U) == 0)) {
      bVar9 = MobileSettings::IsLockOnMode();
      if (bVar9) {
        if ((pTargetEnt == (CPed *)0x0) && (pTargetPed == (CPed *)0x0)) {
LAB_0075489c:
          CPlayerPed::FindWeaponLockOnTarget(pPlayerPed);
        }
      }
      else {
        HVar16 = CHID::GetInputType();
        if (((pTargetEnt == (CPed *)0x0) && (pTargetPed == (CPed *)0x0)) &&
           (HVar16 == HID_INPUT_TYPE_JOYPAD)) goto LAB_0075489c;
      }
    }
                    /* Begin: inline bool IsWeaponFlagSet(CWeaponInfo * this, uint32 flag) */
    uVar34 = *(ushort *)&((pPlayerPed->super_CPed).m_pPlayerData)->field_0x48;
    uVar3 = pCVar17->m_nFlags & 1;
    if (((uVar34 >> 3 & 1) == 0) && (uVar3 != 0)) {
      if (((pTargetEnt == (CPed *)0x0) && (pTargetPed == (CPed *)0x0)) &&
         ((eVar6 | WEAPONTYPE_KNIFE) != WEAPONTYPE_FLAMETHROWER)) {
                    /* Begin: lexical_block_103
                       Unresolved local var: int nTargeting@[???] */
        iVar15 = CPad::GetEnterTargeting(this_00);
        if ((iVar15 != 1) && (CTimer::m_FrameCounter - 1 <= this->m_nLastFrameProcessed))
        goto LAB_00754908;
        CPlayerPed::FindWeaponLockOnTarget(pPlayerPed);
        pCVar31 = (pPlayerPed->super_CPed).m_pPlayerData;
        uVar34 = *(ushort *)&pCVar31->field_0x48;
LAB_007548e4:
        *(ushort *)&pCVar31->field_0x48 = uVar34 | 8;
        pCVar32 = (pPlayerPed->super_CPed).m_pEntLockOnTarget;
joined_r0x007548f0:
        if (pCVar32 != (CEntity *)0x0) goto LAB_00754910;
      }
      else {
        fVar42 = CPad::AimWeaponLeftRight(this_00,&pPlayerPed->super_CPed,(bool *)0x0);
        if ((ABS(fVar42) <= 100.0) || (bVar9 = CGameLogic::IsCoopGameGoingOn(), bVar9)) {
          if ((pTargetEnt != (CPed *)0x0) || (pTargetPed != (CPed *)0x0)) {
            if (pTargetPed == (CPed *)0x0) goto LAB_00754208;
            bVar9 = CPlayerPed::PedCanBeTargettedVehicleWise(pTargetPed);
            if (bVar9) {
              bVar12 = CLocalisation::KickingWhenDown();
              eVar4 = pTargetPed->m_nPedState & ~PED_IDLE;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
              if (((bVar12 != '\0') || (eVar4 != PED_DIE)) &&
                 ((eVar4 != PED_DIE ||
                  (CTimer::m_snTimeInMilliseconds - pTargetPed->m_nTimeOfDeath < 0x12d))))
              goto LAB_00754208;
            }
          }
          CPlayerPed::ClearWeaponTarget(pPlayerPed);
          CPlayerPed::FindWeaponLockOnTarget(pPlayerPed);
        }
LAB_00754208:
        if ((pPlayerPed->super_CPed).m_pEntLockOnTarget != (CEntity *)0x0) {
          bVar9 = CPad::ShiftTargetLeftJustDown(this_00);
          if (bVar9) {
LAB_0075421c:
                    /* Begin: inline CEntity * GetWeaponLockOnTarget(CPed * this) */
            CPlayerPed::FindNextWeaponLockOnTarget
                      (pPlayerPed,(pPlayerPed->super_CPed).m_pEntLockOnTarget,true);
          }
LAB_0075422c:
          bVar9 = CPad::ShiftTargetRightJustDown(this_00);
          if (bVar9) {
                    /* Begin: inline CEntity * GetWeaponLockOnTarget(CPed * this) */
            CPlayerPed::FindNextWeaponLockOnTarget
                      (pPlayerPed,(pPlayerPed->super_CPed).m_pEntLockOnTarget,false);
                    /* Begin: inline CEntity * GetWeaponLockOnTarget(CPed * this) */
            pCVar32 = (pPlayerPed->super_CPed).m_pEntLockOnTarget;
            goto joined_r0x007547b8;
          }
          goto LAB_00754908;
        }
      }
LAB_00754250:
      if ((pCVar17->m_eFireType < FIRETYPE_LAST_FIRETYPE) &&
         ((1 << (ulong)(pCVar17->m_eFireType & 0x1f) & 0x25U) != 0)) goto LAB_00753c60;
    }
    else {
      if ((((uVar34 >> 3 & 1) != 0) &&
          ((uVar3 != 0 && (HVar16 = CHID::GetInputType(), HVar16 != HID_INPUT_TYPE_KEYBOARD)))) &&
         ((bVar9 = CPad::ShiftTargetLeftJustDown(this_00), bVar9 ||
          (bVar9 = CPad::ShiftTargetRightJustDown(this_00), bVar9)))) {
        pCVar32 = (pPlayerPed->super_CPed).m_pEntLockOnTarget;
        bVar9 = CPad::ShiftTargetLeftJustDown(this_00);
        if (pCVar32 != (CEntity *)0x0) {
          if (bVar9) goto LAB_0075421c;
          goto LAB_0075422c;
        }
        CPlayerPed::FindNextWeaponLockOnTarget(pPlayerPed,(CEntity *)0x0,bVar9);
LAB_00754908:
        pCVar32 = (pPlayerPed->super_CPed).m_pEntLockOnTarget;
        goto joined_r0x007548f0;
      }
      if ((((byte)pCVar17->m_nFlags >> 3 & 1) != 0) &&
         ((pPlayerPed->super_CPed).m_pEntLockOnTarget == (CEntity *)0x0)) {
        pCVar31 = (pPlayerPed->super_CPed).m_pPlayerData;
        uVar34 = *(ushort *)&pCVar31->field_0x48;
        if ((uVar34 >> 3 & 1) == 0) goto LAB_007548e4;
      }
      HVar16 = CHID::GetInputType();
      if ((HVar16 != HID_INPUT_TYPE_KEYBOARD) ||
         (((byte)((pPlayerPed->super_CPed).m_pPlayerData)->field_0x48 >> 3 & 1) == 0))
      goto LAB_00754908;
      CPlayerPed::Compute3rdPersonMouseTarget(pPlayerPed,pCVar17->m_eFireType != FIRETYPE_MELEE);
      pCVar32 = (pPlayerPed->super_CPed).m_pEntLockOnTarget;
joined_r0x007547b8:
      if (pCVar32 == (CEntity *)0x0) goto LAB_00754250;
LAB_00754910:
      if ((pCVar17->m_eFireType != FIRETYPE_MELEE) ||
         (((byte)(pPlayerPed->super_CPed).m_nPedFlags.field_0x3 >> 2 & 1) != 0)) {
        pCVar31 = (pPlayerPed->super_CPed).m_pPlayerData;
        *(ushort *)&pCVar31->field_0x48 = *(ushort *)&pCVar31->field_0x48 & 0xfff7;
      }
    }
    CCamera::SetNewPlayerWeaponMode(&TheCamera,0x35,0,0);
    pCVar32 = (pPlayerPed->super_CPed).m_pEntLockOnTarget;
    if (pCVar32 == (CEntity *)0x0) {
                    /* Begin: lexical_block_90
                       Unresolved local var: CVector vecTarget@[???] */
      pCVar33 = (pPlayerPed->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
      local_e0 = pCVar33->zy;
      local_e8 = *(undefined1 (*) [8])&pCVar33->xy;
      fVar42 = sinf(((pPlayerPed->super_CPed).m_pPlayerData)->m_fLookPitch);
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar25 = &(pPlayerPed->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform
      ;
      if (pCVar33 != (CMatrix *)0x0) {
        pCVar25 = (CSimpleTransform *)&pCVar33->tx;
      }
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
      local_e8._4_4_ = (pCVar25->m_translate).super_RwV3d.y + (float)local_e8._4_4_ * 5.0;
      local_e8._0_4_ = (pCVar25->m_translate).super_RwV3d.x + (float)local_e8._0_4_ * 5.0;
      local_e0 = (pCVar25->m_translate).super_RwV3d.z + (fVar42 + local_e0) * 5.0;
      pCVar25 = (CSimpleTransform *)local_e8;
    }
    else {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar33 = (pCVar32->super_CPlaceable).m_pMat;
      pCVar25 = &(pCVar32->super_CPlaceable).m_transform;
      if (pCVar33 != (CMatrix *)0x0) {
        pCVar25 = (CSimpleTransform *)&pCVar33->tx;
      }
    }
    CCamera::UpdateAimingCoors(&TheCamera,&pCVar25->m_translate);
LAB_00753a84:
                    /* Begin: inline CTask * GetTaskSecondaryAttack(CPedIntelligence * this) */
    pCVar19 = CTaskManager::GetTaskSecondary
                        (&((pPlayerPed->super_CPed).m_pPedIntelligence)->m_taskManager,0);
                    /* Begin: inline CPedIntelligence * GetPedIntelligence(CPed * this) */
    pCVar37 = (pPlayerPed->super_CPed).m_pPedIntelligence;
    if (pCVar19 == (CTask *)0x0) {
      pCVar18 = CTask::operator_new(0x58);
                    /* Begin: inline CEntity * GetWeaponLockOnTarget(CPed * this) */
      CTaskSimpleUseGun::CTaskSimpleUseGun
                (pCVar18,(pPlayerPed->super_CPed).m_pEntLockOnTarget,(CVector)ZEXT412(0),'\x01',1,
                 '\0');
                    /* Begin: inline void AddTaskSecondaryAttack(CPedIntelligence * this, CTask *
                       pTask) */
      CTaskManager::SetTaskSecondary(&pCVar37->m_taskManager,(CTask *)pCVar18,0);
    }
    else {
      pCVar18 = CPedIntelligence::GetTaskUseGun(pCVar37);
      if (pCVar18 != (CTaskSimpleUseGun *)0x0) {
                    /* Begin: inline CTask * GetTaskSecondaryAttack(CPedIntelligence * this) */
        pCVar18 = (CTaskSimpleUseGun *)
                  CTaskManager::GetTaskSecondary
                            (&((pPlayerPed->super_CPed).m_pPedIntelligence)->m_taskManager,0);
                    /* Begin: inline CEntity * GetWeaponLockOnTarget(CPed * this) */
        CTaskSimpleUseGun::ControlGun
                  (pCVar18,&pPlayerPed->super_CPed,(pPlayerPed->super_CPed).m_pEntLockOnTarget,
                   '\x01');
      }
    }
  }
LAB_00753c60:
  pCVar31 = (pPlayerPed->super_CPed).m_pPlayerData;
  uVar34 = *(ushort *)&pCVar31->field_0x48;
  *(ushort *)&pCVar31->field_0x48 =
       uVar34 & 0xfff8 |
       uVar34 & 3 | (*(ushort *)&(pPlayerPed->super_CPed).m_pEntLockOnTarget & 1) << 2;
  pCVar32 = (pPlayerPed->super_CPed).m_pEntLockOnTarget;
  if (pCVar32 != (CEntity *)0x0) {
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
    if (((byte)pCVar32->m_info & 7) == 3) {
      if (((byte)pCVar32[0xe].field_0x4e >> 4 & 1) != 0) {
        bVar9 = true;
        eVar5 = pCVar17->m_eFireType;
        goto joined_r0x00753cb4;
      }
      bVar9 = pCVar32[0xe].super_CPlaceable.m_transform.m_translate.super_RwV3d.y == 7.70714e-44;
                    /* Begin: inline eFireType GetWeaponFireType(CWeaponInfo * this) */
      if (pCVar17->m_eFireType == FIRETYPE_MELEE) goto LAB_00753cc8;
LAB_00753cd8:
      if ((((byte)(pPlayerPed->super_CPed).m_nPedFlags.field_0x3 >> 2 & 1) != 0) ||
         (((byte)pCVar17->m_nFlags >> 1 & 1) == 0)) goto LAB_00753e48;
    }
    else {
      bVar9 = false;
      eVar5 = pCVar17->m_eFireType;
joined_r0x00753cb4:
      if (eVar5 != FIRETYPE_MELEE) goto LAB_00753cd8;
LAB_00753cc8:
      pCVar21 = CPedIntelligence::GetTaskFighting((pPlayerPed->super_CPed).m_pPedIntelligence);
      if ((!bVar9) && (pCVar21 != (CTaskSimpleFight *)0x0)) goto LAB_00753cd8;
    }
                    /* Begin: lexical_block_117 - Disjoint
                       Unresolved local var: float dotProd@[???]
                       Unresolved local var: CVector playerToTarget@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar36 = (pCVar32->super_CPlaceable).m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar33 = (pPlayerPed->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
    pCVar25 = &(pCVar32->super_CPlaceable).m_transform;
    if (pCVar36 != (CMatrix *)0x0) {
      pCVar25 = (CSimpleTransform *)&pCVar36->tx;
    }
    pCVar26 = &(pPlayerPed->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
    if (pCVar33 != (CMatrix *)0x0) {
      pCVar26 = (CSimpleTransform *)&pCVar33->tx;
    }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar42 = (pCVar25->m_translate).super_RwV3d.x;
    uVar43 = *(undefined8 *)&(pCVar25->m_translate).super_RwV3d.y;
    fVar45 = (pCVar26->m_translate).super_RwV3d.x;
    uVar46 = *(undefined8 *)&(pCVar26->m_translate).super_RwV3d.y;
                    /* Begin: inline CVector GetForward(CPlaceable * this) */
    if (pCVar33 == (CMatrix *)0x0) {
                    /* Begin: inline CVector GetForward(CSimpleTransform * this) */
      fVar47 = (pPlayerPed->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform.
               m_heading;
                    /* Begin: inline float Sin(float f) */
      fVar48 = sinf(fVar47);
      fVar48 = -fVar48;
                    /* Begin: inline float Cos(float f) */
      fVar47 = cosf(fVar47);
      uVar44 = (ulong)(uint)fVar47;
    }
    else {
      fVar48 = pCVar33->xy;
      uVar44._0_4_ = pCVar33->yy;
      uVar44._4_4_ = pCVar33->zy;
    }
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    if (0.0 < ((float)uVar43 - (float)uVar46) * (float)uVar44 + fVar48 * (fVar42 - fVar45) +
              ((float)((ulong)uVar43 >> 0x20) - (float)((ulong)uVar46 >> 0x20)) *
              (float)(uVar44 >> 0x20)) {
      bVar12 = IKChainManager_c::IsLooking(&g_ikChainMan,&pPlayerPed->super_CPed);
      if ((bVar12 == '\0') ||
         (pCVar22 = IKChainManager_c::GetLookAtEntity(&g_ikChainMan,&pPlayerPed->super_CPed),
         pCVar22 != pCVar32)) {
                    /* Begin: lexical_block_117_5
                       Unresolved local var: int32 boneTag@[???]
                       Begin: inline bool GetIsTypePed(CEntity * this) */
        offsetBoneTag = 5;
        if (((byte)pCVar32->m_info & 7) != 3) {
          offsetBoneTag = -1;
        }
        IKChainManager_c::LookAt
                  (&g_ikChainMan,"ProcPlyrWeapon",&pPlayerPed->super_CPed,pCVar32,9999999,
                   offsetBoneTag,(RwV3d *)0x0,'\0',0.25,500,3,'\0');
      }
      goto LAB_00753e98;
    }
  }
LAB_00753e48:
  if (((this->m_lastLookAtEntity != (CEntity *)0x0) &&
      (bVar12 = IKChainManager_c::IsLooking(&g_ikChainMan,&pPlayerPed->super_CPed), bVar12 != '\0'))
     && (pCVar22 = IKChainManager_c::GetLookAtEntity(&g_ikChainMan,&pPlayerPed->super_CPed),
        pCVar22 == this->m_lastLookAtEntity)) {
    IKChainManager_c::AbortLookAt(&g_ikChainMan,&pPlayerPed->super_CPed,0xfa);
  }
LAB_00753e98:
  this->m_lastLookAtEntity = pCVar32;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7532d8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xaff3b8, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 1 | `0x7532dc` | **CBRANCH** | `` | `(ram, 0x753e9c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7532e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3285a0, 8), (register, 0x4008, 8)` | Direct function call |
| 3 | `0x7532e4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x7532e4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x7532e4` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7532e4` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7532e4` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7532e4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7532e4` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7532e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7532e4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7532e8` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 13 | `0x7532e8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 14 | `0x7532e8` | **PTRSUB** | `(unique, 0x10000b28, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7532e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b28, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7532fc` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 17 | `0x7532fc` | **PTRSUB** | `(unique, 0x10000b50, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7532fc` | **PTRSUB** | `(unique, 0x10000b70, 8)` | `(unique, 0x10000b50, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7532fc` | **PTRADD** | `(unique, 0x10000b80, 8)` | `(unique, 0x10000b70, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x7532fc` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000b80, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x753300` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32d720, 8), (unique, 0x10002bbf, 8)` | Direct function call |
| 22 | `0x753300` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x753300` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x753300` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x753300` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x753300` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x753300` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x753300` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x753300` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x753300` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x753300` | **PTRSUB** | `(unique, 0x10002bbf, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 32 | `0x75330c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x49a00, 4), (register, 0x4000, 1)` | Direct function call |
| 33 | `0x75330c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x75330c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x75330c` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x75330c` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x75330c` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x75330c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x75330c` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x75330c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x75330c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x753310` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 43 | `0x753310` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 44 | `0x753310` | **PTRSUB** | `(unique, 0x10000b90, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x753310` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b90, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x75331c` | **LOAD** | `(unique, 0x10002bc7, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x75331c` | **PTRSUB** | `(unique, 0x10000ba8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x75331c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000ba8, 8), (const, 0x8e0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x75331c` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10002bc7, 8)` | Type cast without changing bit representation |
| 50 | `0x753320` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 51 | `0x753320` | **PTRSUB** | `(unique, 0x10000bc0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x753320` | **PTRSUB** | `(unique, 0x10000be0, 8)` | `(unique, 0x10000bc0, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x753320` | **PTRADD** | `(unique, 0x10000bf0, 8)` | `(unique, 0x10000be0, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x753320` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000bf0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x753324` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 56 | `0x753324` | **CBRANCH** | `` | `(ram, 0x753384, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 57 | `0x753328` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 58 | `0x753328` | **PTRSUB** | `(unique, 0x10000c00, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x753328` | **PTRSUB** | `(unique, 0x10000c10, 8)` | `(unique, 0x10000c00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x753328` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000c10, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x75332c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10002bd7, 1), (const, 0x7, 1)` | Bitwise AND |
| 62 | `0x75332c` | **CAST** | `(unique, 0x10002bd7, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 63 | `0x753330` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 64 | `0x753334` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 65 | `0x753334` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 66 | `0x753334` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10002b2d, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x753334` | **COPY** | `(unique, 0x10002b2d, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 68 | `0x753338` | **LOAD** | `(unique, 0x10002bd8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 69 | `0x753338` | **PTRSUB** | `(unique, 0x10000c28, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x753338` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c28, 8), (const, 0x8e8, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x753338` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x10002bd8, 8)` | Type cast without changing bit representation |
| 72 | `0x753340` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 73 | `0x753340` | **PTRSUB** | `(unique, 0x10000c40, 8)` | `(unique, 0x100028f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x753340` | **PTRSUB** | `(unique, 0x10000c50, 8)` | `(unique, 0x10000c40, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x753340` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000c50, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x753344` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10002be0, 1), (const, 0x7, 1)` | Bitwise AND |
| 77 | `0x753344` | **CAST** | `(unique, 0x10002be0, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 78 | `0x753348` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 79 | `0x75334c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 80 | `0x75334c` | **COPY** | `(unique, 0x10002b85, 8)` | `(unique, 0x100028f8, 8)` | Direct copy/assignment of a value |
| 81 | `0x75334c` | **COPY** | `(unique, 0x10002b8d, 8)` | `(unique, 0x100028f0, 8)` | Direct copy/assignment of a value |
| 82 | `0x753350` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 83 | `0x753350` | **CBRANCH** | `` | `(ram, 0x753394, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 84 | `0x753350` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x10002b7d, 8), (unique, 0x10002b85, 8), (unique, 0x10002b8d...` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x753354` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 86 | `0x753354` | **PTRSUB** | `(unique, 0x10000c68, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x753354` | **PTRSUB** | `(unique, 0x10000c78, 8)` | `(unique, 0x10000c68, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x753354` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000c78, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x753358` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10002be1, 1), (const, 0x7, 1)` | Bitwise AND |
| 90 | `0x753358` | **CAST** | `(unique, 0x10002be1, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 91 | `0x75335c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 92 | `0x753360` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 93 | `0x753360` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 94 | `0x753360` | **COPY** | `(unique, 0x10002bb7, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 95 | `0x753368` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 96 | `0x753368` | **PTRSUB** | `(unique, 0x10000c90, 8)` | `(unique, 0x100028f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x753368` | **PTRSUB** | `(unique, 0x10000ca0, 8)` | `(unique, 0x10000c90, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x753368` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000ca0, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x75336c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10002be2, 1), (const, 0x7, 1)` | Bitwise AND |
| 100 | `0x75336c` | **CAST** | `(unique, 0x10002be2, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 101 | `0x753370` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 102 | `0x753374` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 103 | `0x753374` | **COPY** | `(unique, 0x10002b9d, 8)` | `(unique, 0x100028f8, 8)` | Direct copy/assignment of a value |
| 104 | `0x753378` | **COPY** | `(unique, 0x10002ba5, 8)` | `(unique, 0x10002a33, 8)` | Direct copy/assignment of a value |
| 105 | `0x753384` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 106 | `0x753388` | **LOAD** | `(unique, 0x10002bcf, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 107 | `0x753388` | **PTRSUB** | `(unique, 0x10000cb8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x753388` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000cb8, 8), (const, 0x8e8, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x753388` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x10002bcf, 8)` | Type cast without changing bit representation |
| 110 | `0x75338c` | **INT_NOTEQUAL** | `(unique, 0x10002900, 1)` | `(unique, 0x100028f8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 111 | `0x75338c` | **CBRANCH** | `` | `(ram, 0x753340, 1), (unique, 0x10002900, 1)` | Conditional branch based on boolean condition |
| 112 | `0x75338c` | **MULTIEQUAL** | `(unique, 0x100028f0, 8)` | `(register, 0x40b8, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x75338c` | **MULTIEQUAL** | `(unique, 0x100028f8, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x75338c` | **COPY** | `(unique, 0x10002b7d, 8)` | `(unique, 0x100028f0, 8)` | Direct copy/assignment of a value |
| 115 | `0x753394` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 116 | `0x753398` | **INT_NOTEQUAL** | `(unique, 0x10002a3b, 1)` | `(unique, 0x100028f8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 117 | `0x753398` | **CBRANCH** | `` | `(ram, 0x753368, 1), (unique, 0x10002a3b, 1)` | Conditional branch based on boolean condition |
| 118 | `0x753398` | **MULTIEQUAL** | `(unique, 0x10002a33, 8)` | `(unique, 0x10002baf, 8), (unique, 0x10002bb7, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x753398` | **COPY** | `(unique, 0x10002b95, 8)` | `(unique, 0x10002a33, 8)` | Direct copy/assignment of a value |
| 120 | `0x753398` | **COPY** | `(unique, 0x10002baf, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 121 | `0x7533a0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 122 | `0x7533a0` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(unique, 0x10002b95, 8), (unique, 0x10002b9d, 8), (unique, 0x10002ba5...` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x7533a0` | **PTRSUB** | `(unique, 0x10000cd0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x7533a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000cd0, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x7533a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 126 | `0x7533a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x7533a8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000942, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 128 | `0x7533a8` | **CBRANCH** | `` | `(ram, 0x7533c4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 129 | `0x7533a8` | **INT_RIGHT** | `(unique, 0x10000941, 1)` | `(unique, 0x10002be3, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 130 | `0x7533a8` | **INT_AND** | `(unique, 0x10000942, 1)` | `(unique, 0x10000941, 1), (const, 0x1, 1)` | Bitwise AND |
| 131 | `0x7533a8` | **CAST** | `(unique, 0x10002be3, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 132 | `0x7533ac` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 133 | `0x7533ac` | **CBRANCH** | `` | `(ram, 0x7533c4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 134 | `0x7533b8` | **CALL** | `` | `(ram, 0x326160, 8), (unique, 0x10000a60, 8)` | Direct function call |
| 135 | `0x7533b8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x7533b8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x7533b8` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x7533b8` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x7533b8` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x7533b8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x7533b8` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x7533b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x7533b8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x7533b8` | **PTRSUB** | `(unique, 0x10000a60, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x7533bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 146 | `0x7533bc` | **PTRSUB** | `(unique, 0x10000cf0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x7533bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000cf0, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x7533c0` | **CALL** | `` | `(ram, 0x3230f0, 8), (unique, 0x48f00, 4)` | Direct function call |
| 149 | `0x7533c0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x7533c0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x7533c0` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x7533c0` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x7533c0` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x7533c0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x7533c0` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x7533c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x7533c0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x7533c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 159 | `0x7533c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x7533c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x7533c4` | **MULTIEQUAL** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (ram, 0x98f690, 4), (ram, 0x98f690, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x7533c4` | **MULTIEQUAL** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x7533c4` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x7533c4` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x7533c4` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xcd5850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x7533c4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x7533c4` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x7533c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x7533d4` | **INT_AND** | `(unique, 0x7e200, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Bitwise AND |
| 170 | `0x7533d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 171 | `0x7533dc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 172 | `0x7533dc` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x5f, 1)` | Direct copy/assignment of a value |
| 173 | `0x7533dc` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x64, 1)` | Direct copy/assignment of a value |
| 174 | `0x7533dc` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(register, 0x4040, 1), (register, 0x4048, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x7533e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3b200, 1)` | Store value to memory address |
| 176 | `0x7533e8` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x7533e8` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x7533e8` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x7533e8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x7533e8` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x7533e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x7533e8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x7533e8` | **PTRSUB** | `(unique, 0x10000d10, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x7533e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000d10, 8), (const, 0x8de, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x7533ec` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32e140, 8), (register, 0x4000, 8), (unique, 0x10002be4, 8), (...` | Direct function call |
| 186 | `0x7533ec` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x7533ec` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x7533ec` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x7533ec` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x7533ec` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x7533ec` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x7533ec` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x7533ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x7533ec` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x7533ec` | **PTRSUB** | `(unique, 0x10002be4, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 196 | `0x7533f0` | **CBRANCH** | `` | `(ram, 0x753484, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 197 | `0x7533f4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 198 | `0x7533f4` | **CBRANCH** | `` | `(ram, 0x753470, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 199 | `0x7533f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x7533f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x7533f8` | **MULTIEQUAL** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (ram, 0x98f690, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x7533f8` | **MULTIEQUAL** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x7533f8` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x7533f8` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x7533f8` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x7533f8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x7533f8` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x7533fc` | **CALL** | `` | `(ram, 0x331470, 8), (register, 0x4008, 8)` | Direct function call |
| 209 | `0x7533fc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x7533fc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x7533fc` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x7533fc` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x7533fc` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x7533fc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x7533fc` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x7533fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x7533fc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x753400` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 219 | `0x753400` | **PTRSUB** | `(unique, 0x10000d28, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x753400` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000d28, 8), (const, 0x900, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x753404` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 222 | `0x753404` | **CBRANCH** | `` | `(ram, 0x75348c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 223 | `0x753408` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x21, 4)` | Integer inequality comparison (!=) |
| 224 | `0x753408` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x753408` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x753408` | **MULTIEQUAL** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (ram, 0x98f690, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x753408` | **MULTIEQUAL** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x753408` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x753408` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x753408` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x753408` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x753408` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x75340c` | **CBRANCH** | `` | `(ram, 0x753418, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 234 | `0x753410` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 235 | `0x753410` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x753414` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10002bec, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 237 | `0x753414` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 238 | `0x753414` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 239 | `0x753414` | **CBRANCH** | `` | `(ram, 0x75348c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 240 | `0x753414` | **CAST** | `(unique, 0x10002bec, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 241 | `0x753420` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31fc90, 8), (unique, 0x10000a68, 8)` | Direct function call |
| 242 | `0x753420` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x753420` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x753420` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x753420` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x753420` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x753420` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x753420` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x753420` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x753420` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x753420` | **PTRSUB** | `(unique, 0x10000a68, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x753424` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 253 | `0x753424` | **CBRANCH** | `` | `(ram, 0x75367c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 254 | `0x753428` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x753428` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x753428` | **MULTIEQUAL** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (ram, 0x98f690, 4), (ram, 0x98f690, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x753428` | **MULTIEQUAL** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x753428` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x753428` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x753428` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xcd5850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x753428` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x753428` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x753430` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31fc90, 8), (unique, 0x10000a70, 8)` | Direct function call |
| 264 | `0x753430` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x753430` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x753430` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x753430` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x753430` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x753430` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x753430` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x753430` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x753430` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x753430` | **PTRSUB** | `(unique, 0x10000a70, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x753434` | **CBRANCH** | `` | `(ram, 0x7534b0, 1), (unique, 0x100009bc, 1)` | Conditional branch based on boolean condition |
| 275 | `0x753434` | **BOOL_NEGATE** | `(unique, 0x100009bc, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 276 | `0x753438` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32eae0, 8)` | Direct function call |
| 277 | `0x753438` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x753438` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x753438` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x753438` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x753438` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x753438` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x753438` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x753438` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x753438` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x75343c` | **CBRANCH** | `` | `(ram, 0x7534b0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 287 | `0x753440` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 288 | `0x753440` | **PTRSUB** | `(unique, 0x10000d48, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x753440` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000d48, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x753444` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322720, 8), (register, 0x4000, 8)` | Direct function call |
| 291 | `0x753444` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x753444` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x753444` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x753444` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x753444` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x753444` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x753444` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x753448` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 299 | `0x753448` | **CBRANCH** | `` | `(ram, 0x753458, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 300 | `0x75344c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 301 | `0x75344c` | **PTRSUB** | `(unique, 0x10000d60, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x75344c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000d60, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x753450` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322720, 8), (register, 0x4000, 8)` | Direct function call |
| 304 | `0x753450` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x753450` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x753450` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x753450` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x753450` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x753450` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x753450` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x753454` | **CALL** | `` | `(ram, 0x31edd0, 8), (register, 0x4000, 8)` | Direct function call |
| 312 | `0x753454` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x753454` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x753454` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x753454` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x753454` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x753454` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x753454` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x753458` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 320 | `0x753458` | **MULTIEQUAL** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (ram, 0x98f690, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x753458` | **MULTIEQUAL** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x753458` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x753458` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x753458` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x753458` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x753458` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x753458` | **PTRSUB** | `(unique, 0x10000d78, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x753458` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000d78, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x753460` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10002bf8, 8)` | Load value from memory address |
| 330 | `0x753460` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x753460` | **CAST** | `(unique, 0x10002bf8, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 332 | `0x753464` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a500, 2), (const, 0xfffb, 2)` | Bitwise AND |
| 333 | `0x753468` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002c00, 8), (unique, 0x24900, 2)` | Store value to memory address |
| 334 | `0x753468` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x753468` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x753468` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x753468` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x753468` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x753468` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x753468` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x753468` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x753468` | **CAST** | `(unique, 0x10002c00, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 343 | `0x753470` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 344 | `0x753470` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xf22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x753470` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xf22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x753470` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0xf22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x753470` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xf22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x753470` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xf22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x753470` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xf22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x753470` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xf22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x753470` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x753470` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xf22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x753474` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 354 | `0x753478` | **CBRANCH** | `` | `(ram, 0x753484, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 355 | `0x75347c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 356 | `0x75347c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x988, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x753480` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 358 | `0x753480` | **CBRANCH** | `` | `(ram, 0x7533f8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 359 | `0x753484` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 360 | `0x753484` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x753484` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x753484` | **MULTIEQUAL** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (ram, 0x98f690, 4), (ram, 0x98f690, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x753484` | **MULTIEQUAL** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x753484` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x753484` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x753484` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xcd5850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x753484` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x753484` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x753484` | **PTRSUB** | `(unique, 0x10000da8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x753484` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000da8, 8), (const, 0x900, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x753488` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 372 | `0x753488` | **CBRANCH** | `` | `(ram, 0x753408, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 373 | `0x75348c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x24, 4)` | Integer equality comparison (==) |
| 374 | `0x75348c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x75348c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x75348c` | **MULTIEQUAL** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (ram, 0x98f690, 4), (ram, 0x98f690, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x75348c` | **MULTIEQUAL** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x75348c` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x75348c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x75348c` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xcd5850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x75348c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x75348c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x753490` | **CBRANCH** | `` | `(ram, 0x7534b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 384 | `0x75349c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3199e0, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 385 | `0x75349c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xf13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x75349c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xf13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x75349c` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0xf13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x75349c` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xf13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x75349c` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xf13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x75349c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xf13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x75349c` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xf13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x75349c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x75349c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xf13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x7534a0` | **CBRANCH** | `` | `(ram, 0x7534b0, 1), (unique, 0x100009c1, 1)` | Conditional branch based on boolean condition |
| 395 | `0x7534a0` | **BOOL_NEGATE** | `(unique, 0x100009c1, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 396 | `0x7534a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 397 | `0x7534a4` | **PTRSUB** | `(unique, 0x10000dc0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x7534a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000dc0, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x7534a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 400 | `0x7534a8` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x7534a8` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x7534a8` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x7534a8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x7534a8` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x7534a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x7534a8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x7534a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x7534ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 409 | `0x7534ac` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0xf20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x7534ac` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xf20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x7534ac` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xf20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x7534ac` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xf20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x7534ac` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xf20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x7534ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x7534ac` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xf20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x7534ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x7534b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000de8, 8)` | Load value from memory address |
| 418 | `0x7534b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x7534b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x7534b0` | **MULTIEQUAL** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (ram, 0x98f690, 4), (ram, 0x98f690, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x7534b0` | **MULTIEQUAL** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x7534b0` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x7534b0` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x7534b0` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x7534b0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x7534b0` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x7534b0` | **PTRSUB** | `(unique, 0x10000de8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x7534b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 429 | `0x7534b8` | **CBRANCH** | `` | `(ram, 0x753554, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 430 | `0x7534bc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 431 | `0x7534bc` | **CBRANCH** | `` | `(ram, 0x75359c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 432 | `0x7534c4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 433 | `0x7534c4` | **CBRANCH** | `` | `(ram, 0x75363c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 434 | `0x7534c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 435 | `0x7534c8` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x7534c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x7534c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x7534c8` | **MULTIEQUAL** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (ram, 0x98f690, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x7534c8` | **MULTIEQUAL** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x7534c8` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x7534c8` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x7534c8` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x7534c8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x7534c8` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x7534c8` | **PTRSUB** | `(unique, 0x10000df0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x7534c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000df0, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x7534d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 448 | `0x7534d8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 449 | `0x7534d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x7534e0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3ff33333, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 451 | `0x7534e4` | **CBRANCH** | `` | `(ram, 0x7536fc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 452 | `0x7534e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 453 | `0x7534e8` | **PTRSUB** | `(unique, 0x10000e10, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x7534e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e10, 8), (const, 0x550, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x7534ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Integer equality comparison (==) |
| 456 | `0x7534f0` | **CBRANCH** | `` | `(ram, 0x7536fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 457 | `0x7534f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 458 | `0x7534f4` | **PTRSUB** | `(unique, 0x10000e28, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x7534f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000e28, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x7534fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x753500` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4)` | Direct function call |
| 462 | `0x753500` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x753500` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x753500` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x753500` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x753500` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x753500` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x753500` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x753500` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x753500` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x753504` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 472 | `0x753504` | **CBRANCH** | `` | `(ram, 0x7536fc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 473 | `0x753508` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 474 | `0x753508` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 475 | `0x753508` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x75350c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 477 | `0x75350c` | **CBRANCH** | `` | `(ram, 0x7536fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 478 | `0x753520` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000e58, 8)` | Load value from memory address |
| 479 | `0x753520` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xca88a8, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 480 | `0x753520` | **PTRSUB** | `(unique, 0x10000e58, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x753524` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 482 | `0x753524` | **CBRANCH** | `` | `(ram, 0x7536fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 483 | `0x753528` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 484 | `0x753528` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 485 | `0x75352c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 486 | `0x75352c` | **CBRANCH** | `` | `(ram, 0x7536fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 487 | `0x753530` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 488 | `0x753530` | **PTRSUB** | `(unique, 0x10000e60, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x753530` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000e60, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x75353c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x319790, 8), (register, 0x4000, 8), (register, 0x40b8, 8), (co...` | Direct function call |
| 491 | `0x75353c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x75353c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x75353c` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x75353c` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x75353c` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x75353c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x75353c` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x75353c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x75353c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x753540` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 501 | `0x753540` | **CBRANCH** | `` | `(ram, 0x7536fc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 502 | `0x753544` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 503 | `0x753544` | **PTRSUB** | `(unique, 0x10000e78, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 504 | `0x753544` | **PTRSUB** | `(unique, 0x10000e88, 8)` | `(unique, 0x10000e78, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 505 | `0x753544` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000e88, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 506 | `0x753548` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000944, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 507 | `0x753548` | **CBRANCH** | `` | `(ram, 0x75481c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 508 | `0x753548` | **INT_RIGHT** | `(unique, 0x10000943, 1)` | `(unique, 0x10002d0e, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 509 | `0x753548` | **INT_AND** | `(unique, 0x10000944, 1)` | `(unique, 0x10000943, 1), (const, 0x1, 1)` | Bitwise AND |
| 510 | `0x753548` | **CAST** | `(unique, 0x10002d0e, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 511 | `0x75354c` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 512 | `0x753550` | **BRANCH** | `` | `(ram, 0x753718, 1)` | Unconditional jump to target address |
| 513 | `0x753564` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32e140, 8), (register, 0x4000, 8), (unique, 0x10002c08, 8), (...` | Direct function call |
| 514 | `0x753564` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xde6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x753564` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xde6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x753564` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0xde6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x753564` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xde6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x753564` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xde6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x753564` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xde6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x753564` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xde6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x753564` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xde6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x753564` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xde6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x753564` | **PTRSUB** | `(unique, 0x10002c08, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 524 | `0x753568` | **CBRANCH** | `` | `(ram, 0x753970, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 525 | `0x75356c` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 526 | `0x75356c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 527 | `0x75356c` | **PTRSUB** | `(unique, 0x10000ea0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x75356c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000ea0, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 529 | `0x753570` | **PTRSUB** | `(unique, 0x10000eb8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x753570` | **PTRSUB** | `(unique, 0x10000ec8, 8)` | `(unique, 0x10000eb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x753570` | **PTRSUB** | `(unique, 0x10000ed8, 8)` | `(unique, 0x10000ec8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x753570` | **PTRSUB** | `(unique, 0x10000ee8, 8)` | `(unique, 0x10000ed8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 533 | `0x753570` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000ee8, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 534 | `0x753574` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002c18, 8)` | Load value from memory address |
| 535 | `0x753574` | **PTRADD** | `(unique, 0x100029bb, 8)` | `(unique, 0x24100, 8), (const, 0x39, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 536 | `0x753574` | **INT_ADD** | `(unique, 0x100029c3, 8)` | `(unique, 0x10002c10, 8), (const, 0x10, 8)` | Integer addition |
| 537 | `0x753574` | **CAST** | `(unique, 0x10002c10, 8)` | `(unique, 0x100029bb, 8)` | Type cast without changing bit representation |
| 538 | `0x753574` | **CAST** | `(unique, 0x10002c18, 8)` | `(unique, 0x100029c3, 8)` | Type cast without changing bit representation |
| 539 | `0x753578` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x2c, 4)` | Integer subtraction |
| 540 | `0x75357c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 541 | `0x753580` | **CBRANCH** | `` | `(ram, 0x7536b8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 542 | `0x753588` | **LOAD** | `(register, 0x40d0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 543 | `0x753588` | **PTRSUB** | `(unique, 0x10000f00, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 544 | `0x753588` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000f00, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 545 | `0x75358c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 546 | `0x75358c` | **PTRSUB** | `(unique, 0x10000f18, 8)` | `(register, 0x40d0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 547 | `0x75358c` | **PTRSUB** | `(unique, 0x10000f28, 8)` | `(unique, 0x10000f18, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 548 | `0x75358c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000f28, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 549 | `0x753590` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 550 | `0x753590` | **CBRANCH** | `` | `(ram, 0x753fbc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 551 | `0x75359c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 552 | `0x75359c` | **PTRSUB** | `(unique, 0x10000f40, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 553 | `0x75359c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f40, 8), (const, 0x550, 8)` | Pointer subtraction or struct field offset access |
| 554 | `0x7535a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Integer equality comparison (==) |
| 555 | `0x7535a4` | **CBRANCH** | `` | `(ram, 0x75360c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 556 | `0x7535a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 557 | `0x7535a8` | **PTRSUB** | `(unique, 0x10000f58, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 558 | `0x7535a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000f58, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 559 | `0x7535ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 560 | `0x7535ac` | **PTRSUB** | `(unique, 0x10000f70, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 561 | `0x7535ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000f70, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 562 | `0x7535b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 563 | `0x7535b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 564 | `0x7535b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Integer inequality comparison (!=) |
| 565 | `0x7535b8` | **CBRANCH** | `` | `(ram, 0x75360c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 566 | `0x7535c8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327d40, 8), (register, 0x4000, 8), (unique, 0x10002c38, 8), (...` | Direct function call |
| 567 | `0x7535c8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xd9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x7535c8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xd9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x7535c8` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0xd9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x7535c8` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xd9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x7535c8` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xd9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x7535c8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xd9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x7535c8` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xd9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x7535c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x7535c8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xd9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x7535c8` | **PTRSUB** | `(unique, 0x10002c38, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 577 | `0x7535cc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 578 | `0x7535cc` | **CBRANCH** | `` | `(ram, 0x75360c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 579 | `0x7535d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f90, 8)` | Load value from memory address |
| 580 | `0x7535d0` | **PTRSUB** | `(unique, 0x10000f90, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 581 | `0x7535f0` | **BRANCHIND** | `` | `(unique, 0x48f00, 4)` | Indirect (computed) branch; target from register/memory |
| 582 | `0x7535f4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 583 | `0x7535f4` | **PTRSUB** | `(unique, 0x10000f98, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 584 | `0x7535f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000f98, 8), (const, 0x8e0, 8)` | Pointer subtraction or struct field offset access |
| 585 | `0x7535fc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x323120, 8), (unique, 0x10002cd1, 8), (register, 0x4008, 8)` | Direct function call |
| 586 | `0x7535fc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xfb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x7535fc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xfb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x7535fc` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0xfb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x7535fc` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xfb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x7535fc` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xfb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x7535fc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xfb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x7535fc` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xfb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x7535fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x7535fc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xfb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x7535fc` | **PTRSUB** | `(unique, 0x10002cd1, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 596 | `0x753600` | **CBRANCH** | `` | `(ram, 0x75441c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 597 | `0x753604` | **COPY** | `(register, 0x40c8, 1)` | `(const, 0x5, 1)` | Direct copy/assignment of a value |
| 598 | `0x753608` | **BRANCH** | `` | `(ram, 0x7544c4, 1)` | Unconditional jump to target address |
| 599 | `0x75360c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 600 | `0x75360c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 601 | `0x75360c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 602 | `0x75360c` | **MULTIEQUAL** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (ram, 0x98f690, 4), (ram, 0x98f690, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 603 | `0x75360c` | **MULTIEQUAL** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 604 | `0x75360c` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 605 | `0x75360c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 606 | `0x75360c` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xcd5850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 607 | `0x75360c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 608 | `0x75360c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 609 | `0x75360c` | **PTRSUB** | `(unique, 0x10000fb0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 610 | `0x75360c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000fb0, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 611 | `0x753610` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329020, 8), (register, 0x4000, 8)` | Direct function call |
| 612 | `0x753610` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xdca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x753610` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xdca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x753610` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0xdca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x753610` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xdca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x753610` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xdca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x753610` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xdca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x753610` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xdca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x753610` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xdca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x753610` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xdca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x753614` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 622 | `0x753614` | **CBRANCH** | `` | `(ram, 0x753970, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 623 | `0x753618` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 624 | `0x753618` | **PTRSUB** | `(unique, 0x10000fc8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 625 | `0x753618` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000fc8, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 626 | `0x753620` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 627 | `0x753624` | **CALL** | `(unique, 0x10002c40, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4)` | Direct function call |
| 628 | `0x753624` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xdd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x753624` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xdd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x753624` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0xdd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x753624` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xdd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x753624` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xdd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x753624` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xdd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x753624` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xdd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x753624` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xdd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x753624` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xdd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x753624` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10002c40, 8)` | Type cast without changing bit representation |
| 638 | `0x753628` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 639 | `0x75362c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 640 | `0x75362c` | **MULTIEQUAL** | `(register, 0x4008, 1)` | `(register, 0x4008, 1), (unique, 0x24300, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 641 | `0x75362c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 642 | `0x75362c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 643 | `0x75362c` | **MULTIEQUAL** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (ram, 0x98f690, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 644 | `0x75362c` | **MULTIEQUAL** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 645 | `0x75362c` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 646 | `0x75362c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 647 | `0x75362c` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 648 | `0x75362c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 649 | `0x75362c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 650 | `0x753634` | **CALL** | `` | `(ram, 0x330b40, 8), (register, 0x4000, 8), (register, 0x4008, 1), (co...` | Direct function call |
| 651 | `0x753634` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xdde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x753634` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xdde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x753634` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0xdde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x753634` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xdde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x753634` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xdde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x753634` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xdde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x753634` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xdde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x753634` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xdde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x753634` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xdde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x753638` | **BRANCH** | `` | `(ram, 0x753970, 1)` | Unconditional jump to target address |
| 661 | `0x753644` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3199e0, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 662 | `0x753644` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xce1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x753644` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xce1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x753644` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0xce1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x753644` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xce1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x753644` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xce1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x753644` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xce1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x753644` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xce1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x753644` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xce1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x753644` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xce1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x753648` | **CBRANCH** | `` | `(ram, 0x753660, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 672 | `0x75364c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 673 | `0x75364c` | **PTRSUB** | `(unique, 0x10000fe8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 674 | `0x75364c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000fe8, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 675 | `0x753654` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 676 | `0x753658` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4)` | Direct function call |
| 677 | `0x753658` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x753658` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x753658` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x753658` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x753658` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x753658` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x753658` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x753658` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x753658` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xcf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x75365c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 687 | `0x75365c` | **CBRANCH** | `` | `(ram, 0x753ff4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 688 | `0x753660` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 689 | `0x753660` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x753660` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 691 | `0x753660` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x753660` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 693 | `0x753660` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x753660` | **MULTIEQUAL** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (ram, 0x98f690, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 695 | `0x753660` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x753660` | **MULTIEQUAL** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 697 | `0x753660` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x753660` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 699 | `0x753660` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x753660` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 701 | `0x753660` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x753660` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 703 | `0x753660` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x753660` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 705 | `0x753660` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xcf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x753660` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 707 | `0x753664` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 708 | `0x753668` | **CBRANCH** | `` | `(ram, 0x7536f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 709 | `0x75366c` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 710 | `0x75366c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x988, 8)` | Pointer subtraction or struct field offset access |
| 711 | `0x753670` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 712 | `0x753670` | **CBRANCH** | `` | `(ram, 0x7534c8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 713 | `0x753674` | **COPY** | `(unique, 0x10000a57, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 714 | `0x753678` | **BRANCH** | `` | `(ram, 0x7536fc, 1)` | Unconditional jump to target address |
| 715 | `0x753680` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f220, 8), (register, 0x4000, 8)` | Direct function call |
| 716 | `0x753680` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xe6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x753680` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xe6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x753680` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0xe6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x753680` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xe6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x753680` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xe6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x753680` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xe6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x753680` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xe6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x753680` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x753680` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xe6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x753684` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 726 | `0x753684` | **CBRANCH** | `` | `(ram, 0x753f8c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 727 | `0x753688` | **MULTIEQUAL** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (ram, 0x98f690, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 728 | `0x753688` | **MULTIEQUAL** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 729 | `0x753688` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 730 | `0x753688` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 731 | `0x753688` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 732 | `0x753688` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 733 | `0x753688` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 734 | `0x753688` | **COPY** | `(unique, 0x10002af5, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 735 | `0x7536a4` | **BRANCHIND** | `` | `(unique, 0x49a00, 4)` | Indirect (computed) branch; target from register/memory |
| 736 | `0x7536b0` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x7, 2)` | Direct copy/assignment of a value |
| 737 | `0x7536b4` | **BRANCH** | `` | `(ram, 0x7542c8, 1)` | Unconditional jump to target address |
| 738 | `0x7536b8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x28, 4)` | Integer equality comparison (==) |
| 739 | `0x7536bc` | **CBRANCH** | `` | `(ram, 0x753970, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 740 | `0x7536c0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 741 | `0x7536c0` | **PTRSUB** | `(unique, 0x10001010, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 742 | `0x7536c0` | **PTRSUB** | `(unique, 0x10001020, 8)` | `(unique, 0x10001010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 743 | `0x7536c0` | **PTRSUB** | `(unique, 0x10001030, 8)` | `(unique, 0x10001020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 744 | `0x7536c0` | **PTRSUB** | `(unique, 0x10001040, 8)` | `(unique, 0x10001030, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 745 | `0x7536c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 746 | `0x7536c4` | **PTRADD** | `(unique, 0x100029d3, 8)` | `(unique, 0x24100, 8), (const, 0x39, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 747 | `0x7536c4` | **INT_ADD** | `(unique, 0x10002c60, 8)` | `(unique, 0x10002c58, 8), (const, 0x10, 8)` | Integer addition |
| 748 | `0x7536c4` | **CAST** | `(unique, 0x10002c58, 8)` | `(unique, 0x100029d3, 8)` | Type cast without changing bit representation |
| 749 | `0x7536c4` | **CAST** | `(unique, 0x100029db, 8)` | `(unique, 0x10002c60, 8)` | Type cast without changing bit representation |
| 750 | `0x7536c8` | **PTRSUB** | `(unique, 0x10001058, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 751 | `0x7536c8` | **PTRSUB** | `(unique, 0x10001068, 8)` | `(unique, 0x10001058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 752 | `0x7536c8` | **PTRSUB** | `(unique, 0x10001078, 8)` | `(unique, 0x10001068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 753 | `0x7536c8` | **PTRSUB** | `(unique, 0x10001088, 8)` | `(unique, 0x10001078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 754 | `0x7536c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001088, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 755 | `0x7536d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 756 | `0x7536d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 757 | `0x7536d8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 758 | `0x7536d8` | **COPY** | `(unique, 0x10002b55, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 759 | `0x7536d8` | **COPY** | `(unique, 0x10002b5d, 8)` | `(unique, 0x10002c20, 8)` | Direct copy/assignment of a value |
| 760 | `0x7536d8` | **COPY** | `(unique, 0x10002b6d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 761 | `0x7536d8` | **COPY** | `(unique, 0x10002b75, 8)` | `(unique, 0x10002c28, 8)` | Direct copy/assignment of a value |
| 762 | `0x7536d8` | **CAST** | `(unique, 0x10002c20, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 763 | `0x7536d8` | **CAST** | `(unique, 0x10002c28, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 764 | `0x7536e0` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x10002b4d, 8), (unique, 0x10002b55, 8), (unique, 0x10002b5d...` | SSA phi-node: merge values from multiple control-flow paths |
| 765 | `0x7536e0` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(unique, 0x10002b65, 8), (unique, 0x10002b6d, 8), (unique, 0x10002b75...` | SSA phi-node: merge values from multiple control-flow paths |
| 766 | `0x7536e0` | **MULTIEQUAL** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (unique, 0x24100, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 767 | `0x7536e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 768 | `0x7536e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff20, 4), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 769 | `0x7536e0` | **MULTIEQUAL** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (ram, 0x98f690, 4), (ram, 0x98f690, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 770 | `0x7536e0` | **MULTIEQUAL** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 771 | `0x7536e0` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 772 | `0x7536e0` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 773 | `0x7536e0` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xcd5850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 774 | `0x7536e0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 775 | `0x7536e0` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 776 | `0x7536ec` | **CALL** | `` | `(ram, 0x328990, 8), (unique, 0x100029db, 8), (unique, 0x10002c68, 8),...` | Direct function call |
| 777 | `0x7536ec` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xe66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x7536ec` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xe66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x7536ec` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0xe66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x7536ec` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xe66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x7536ec` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xe66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x7536ec` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xe66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x7536ec` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xe66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x7536ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x7536ec` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xe66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x7536ec` | **CAST** | `(unique, 0x10002c68, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 787 | `0x7536ec` | **PTRSUB** | `(unique, 0x10002c70, 8)` | `(register, 0x4010, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 788 | `0x7536ec` | **PTRSUB** | `(unique, 0x10002c78, 8)` | `(register, 0x4018, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 789 | `0x7536f0` | **BRANCH** | `` | `(ram, 0x753970, 1)` | Unconditional jump to target address |
| 790 | `0x7536f4` | **COPY** | `(unique, 0x10000a56, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 791 | `0x7536f8` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 792 | `0x7536fc` | **LOAD** | `(unique, 0x10002d06, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 793 | `0x7536fc` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8), (register, 0x40b8, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 794 | `0x7536fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 795 | `0x7536fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 796 | `0x7536fc` | **MULTIEQUAL** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (ram, 0x98f690, 4), (ram, 0x98f690, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 797 | `0x7536fc` | **MULTIEQUAL** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 798 | `0x7536fc` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 799 | `0x7536fc` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 800 | `0x7536fc` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 801 | `0x7536fc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 802 | `0x7536fc` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 803 | `0x7536fc` | **MULTIEQUAL** | `(unique, 0x10000a55, 1)` | `(register, 0x108, 1), (register, 0x108, 1), (register, 0x108, 1), (re...` | SSA phi-node: merge values from multiple control-flow paths |
| 804 | `0x7536fc` | **PTRSUB** | `(unique, 0x100010a8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 805 | `0x7536fc` | **PTRSUB** | `(unique, 0x100010b8, 8)` | `(unique, 0x100010a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 806 | `0x7536fc` | **PTRSUB** | `(unique, 0x100010c8, 8)` | `(unique, 0x100010b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 807 | `0x7536fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100010c8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 808 | `0x7536fc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10002d06, 8)` | Type cast without changing bit representation |
| 809 | `0x753704` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x15b, 4)` | Direct function call |
| 810 | `0x753704` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xcd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x753704` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xcd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x753704` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0xcd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x753704` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xcd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x753704` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xcd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x753704` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xcd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x753704` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xcd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x753704` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x753704` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xcd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x75370c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 820 | `0x75370c` | **CBRANCH** | `` | `(ram, 0x753718, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 821 | `0x753714` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0000000, 4)` | Store value to memory address |
| 822 | `0x753714` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0xcdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x753714` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xcdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x753714` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xcdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x753714` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xcdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x753714` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xcdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x753714` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x753714` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xcdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x753714` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 830 | `0x753718` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8), (register, 0x40b8, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 831 | `0x753718` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 832 | `0x753718` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 833 | `0x753718` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 834 | `0x753718` | **MULTIEQUAL** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (ram, 0x98f690, 4), (ram, 0x98f690, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 835 | `0x753718` | **MULTIEQUAL** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 836 | `0x753718` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 837 | `0x753718` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 838 | `0x753718` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 839 | `0x753718` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 840 | `0x753718` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 841 | `0x753718` | **MULTIEQUAL** | `(unique, 0x10000a54, 1)` | `(register, 0x108, 1), (unique, 0x10000a55, 1), (unique, 0x10000a55, 1...` | SSA phi-node: merge values from multiple control-flow paths |
| 842 | `0x75371c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3221c0, 8), (register, 0x4000, 8)` | Direct function call |
| 843 | `0x75371c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x75371c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x75371c` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x75371c` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x75371c` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x75371c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x75371c` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x75371c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x75371c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x753724` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 853 | `0x753724` | **CBRANCH** | `` | `(ram, 0x753870, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 854 | `0x75372c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 855 | `0x75372c` | **CBRANCH** | `` | `(ram, 0x753870, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 856 | `0x753730` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 857 | `0x753730` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40c8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 858 | `0x75373c` | **FLOAT_LESS** | `(unique, 0x5a00, 1)` | `(const, 0x3f000000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 859 | `0x753740` | **INT_AND** | `(unique, 0x10000a53, 1)` | `(unique, 0x10000a54, 1), (unique, 0x5a00, 1)` | Bitwise AND |
| 860 | `0x753748` | **CBRANCH** | `` | `(ram, 0x753870, 1), (unique, 0x10002a68, 1)` | Conditional branch based on boolean condition |
| 861 | `0x753748` | **BOOL_NEGATE** | `(unique, 0x10002a68, 1)` | `(unique, 0x10002d1f, 1)` | Boolean NOT (logical negation) |
| 862 | `0x753748` | **CAST** | `(unique, 0x10002d1f, 1)` | `(unique, 0x10000a53, 1)` | Type cast without changing bit representation |
| 863 | `0x75374c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 864 | `0x75374c` | **PTRSUB** | `(unique, 0x100010f0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 865 | `0x75374c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100010f0, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 866 | `0x753758` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x319790, 8), (register, 0x4000, 8), (register, 0x40b8, 8), (co...` | Direct function call |
| 867 | `0x753758` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x753758` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x753758` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x753758` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x753758` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x753758` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x753758` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x753758` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x753758` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x75375c` | **CBRANCH** | `` | `(ram, 0x753870, 1), (unique, 0x10002a69, 1)` | Conditional branch based on boolean condition |
| 877 | `0x75375c` | **BOOL_NEGATE** | `(unique, 0x10002a69, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 878 | `0x753764` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 879 | `0x753764` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x753764` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x753764` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x753764` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x753764` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x753764` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x753764` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x753764` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x753764` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x753768` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 889 | `0x753768` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 890 | `0x753778` | **CALL** | `` | `(ram, 0x32bff0, 8), (register, 0x4000, 8), (const, 0x1, 1), (register...` | Direct function call |
| 891 | `0x753778` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x753778` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x753778` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x753778` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x753778` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x753778` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x753778` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x753778` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x753778` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x75377c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 901 | `0x75377c` | **PTRSUB** | `(unique, 0x10001110, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 902 | `0x75377c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001110, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 903 | `0x75378c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 904 | `0x753790` | **CALL** | `` | `(ram, 0x324b30, 8), (unique, 0x23700, 8), (unique, 0x10002d38, 8), (c...` | Direct function call |
| 905 | `0x753790` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x753790` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x753790` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x753790` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x753790` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x753790` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x753790` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x753790` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x753790` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x753790` | **CAST** | `(unique, 0x10002d38, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 915 | `0x753794` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 916 | `0x753794` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 917 | `0x753794` | **PTRSUB** | `(unique, 0x10001130, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 918 | `0x753794` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001130, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 919 | `0x75379c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 920 | `0x7537a8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 921 | `0x7537a8` | **PTRSUB** | `(unique, 0x10001160, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 922 | `0x7537a8` | **PTRSUB** | `(unique, 0x10001180, 8)` | `(unique, 0x10001160, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 923 | `0x7537a8` | **PTRADD** | `(unique, 0x10001190, 8)` | `(unique, 0x10001180, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 924 | `0x7537a8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10001190, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 925 | `0x7537b8` | **CALL** | `` | `(ram, 0x330c00, 8), (unique, 0x23700, 8), (unique, 0x10002d40, 8), (c...` | Direct function call |
| 926 | `0x7537b8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x7537b8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x7537b8` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x7537b8` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x7537b8` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x7537b8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x7537b8` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x7537b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x7537b8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x7537b8` | **CAST** | `(unique, 0x10002d40, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 936 | `0x7537c0` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 937 | `0x7537c0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 938 | `0x7537c0` | **PTRSUB** | `(unique, 0x100011a0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 939 | `0x7537c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100011a0, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 940 | `0x7537c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 941 | `0x7537cc` | **PTRSUB** | `(unique, 0x10002d48, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff18, 8)` | Pointer subtraction or struct field offset access |
| 942 | `0x7537cc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10002d48, 8)` | Type cast without changing bit representation |
| 943 | `0x7537d8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10002d50, 8)` | Load value from memory address |
| 944 | `0x7537d8` | **CAST** | `(unique, 0x10002d50, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 945 | `0x7537dc` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 946 | `0x7537dc` | **PTRSUB** | `(unique, 0x100011c8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 947 | `0x7537dc` | **PTRSUB** | `(unique, 0x100011e8, 8)` | `(unique, 0x100011c8, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 948 | `0x7537dc` | **PTRADD** | `(unique, 0x100011f8, 8)` | `(unique, 0x100011e8, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 949 | `0x7537dc` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x100011f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 950 | `0x7537e8` | **INT_AND** | `(unique, 0x100009a7, 1)` | `(unique, 0x10000949, 1), (const, 0x1, 1)` | Bitwise AND |
| 951 | `0x7537f8` | **CALL** | `` | `(ram, 0x328480, 8), (unique, 0x23700, 8), (unique, 0x10002d60, 8), (r...` | Direct function call |
| 952 | `0x7537f8` | **SUBPIECE** | `(unique, 0x10000949, 1)` | `(unique, 0x10002aad, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 953 | `0x7537f8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x7537f8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x7537f8` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x7537f8` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x7537f8` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x7537f8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x7537f8` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x7537f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x7537f8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x7537f8` | **INT_RIGHT** | `(unique, 0x10002aad, 8)` | `(unique, 0x10002d58, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 963 | `0x7537f8` | **CAST** | `(unique, 0x10002d58, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 964 | `0x7537f8` | **CAST** | `(unique, 0x10002d60, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 965 | `0x7537f8` | **CAST** | `(unique, 0x10002d68, 1)` | `(unique, 0x100009a7, 1)` | Type cast without changing bit representation |
| 966 | `0x7537fc` | **PTRSUB** | `(unique, 0x10002d69, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff18, 8)` | Pointer subtraction or struct field offset access |
| 967 | `0x7537fc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10002d69, 8)` | Type cast without changing bit representation |
| 968 | `0x753804` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32b660, 8), (unique, 0x23700, 8), (register, 0x40b8, 8)` | Direct function call |
| 969 | `0x753804` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x753804` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x753804` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x753804` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x753804` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x753804` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x753804` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x753804` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x753804` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x753808` | **CBRANCH** | `` | `(ram, 0x753850, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 979 | `0x75380c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 980 | `0x753810` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 981 | `0x75381c` | **CALL** | `` | `(ram, 0x31b5f0, 8), (unique, 0x23700, 8), (register, 0x40b8, 8), (uni...` | Direct function call |
| 982 | `0x75381c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x75381c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x75381c` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x75381c` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x75381c` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x75381c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x75381c` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x75381c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x75381c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x753820` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 992 | `0x753820` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 993 | `0x753824` | **PTRSUB** | `(unique, 0x10002d71, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff18, 8)` | Pointer subtraction or struct field offset access |
| 994 | `0x753824` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10002d71, 8)` | Type cast without changing bit representation |
| 995 | `0x75382c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 996 | `0x753830` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 997 | `0x753830` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x753830` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x753830` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x753830` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x753830` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x753830` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x753830` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x753830` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x753830` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x753840` | **CALL** | `` | `(ram, 0x31ed10, 8), (const, 0x12, 4), (unique, 0x10002d79, 8), (uniqu...` | Direct function call |
| 1007 | `0x753840` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x753840` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x753840` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x753840` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x753840` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x753840` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x753840` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x753840` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x753840` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x753840` | **CAST** | `(unique, 0x10002d79, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 1017 | `0x753840` | **PTRSUB** | `(unique, 0x10002d81, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1018 | `0x753844` | **PTRSUB** | `(unique, 0x10001238, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1019 | `0x753844` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001238, 8), (const, 0x470, 8)` | Pointer subtraction or struct field offset access |
| 1020 | `0x75384c` | **CALL** | `` | `(ram, 0x3244c0, 8), (unique, 0x23700, 8), (const, 0x9c, 4)` | Direct function call |
| 1021 | `0x75384c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x75384c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x75384c` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x75384c` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x75384c` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x75384c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x75384c` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x75384c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x75384c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x753850` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1031 | `0x753850` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1032 | `0x753850` | **MULTIEQUAL** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (ram, 0x98f690, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1033 | `0x753850` | **MULTIEQUAL** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1034 | `0x753850` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1035 | `0x753850` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1036 | `0x753850` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1037 | `0x753850` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1038 | `0x753850` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1039 | `0x753854` | **CALL** | `` | `(ram, 0x31a4c0, 8), (register, 0x4008, 8)` | Direct function call |
| 1040 | `0x753854` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x753854` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x753854` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x753854` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x753854` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x753854` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x753854` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x753854` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x753854` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x753858` | **PTRSUB** | `(unique, 0x10002d89, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff18, 8)` | Pointer subtraction or struct field offset access |
| 1050 | `0x753858` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10002d89, 8)` | Type cast without changing bit representation |
| 1051 | `0x75385c` | **CALL** | `` | `(ram, 0x326790, 8), (unique, 0x23700, 8)` | Direct function call |
| 1052 | `0x75385c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x75385c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x75385c` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x75385c` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x75385c` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x75385c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x75385c` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x75385c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x75385c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x753860` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 1062 | `0x753864` | **CALL** | `` | `(ram, 0x3299b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 1063 | `0x753864` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x753864` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x753864` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x753864` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x753864` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x753864` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x753864` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x753864` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x753864` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x75386c` | **BRANCH** | `` | `(ram, 0x753970, 1)` | Unconditional jump to target address |
| 1073 | `0x753870` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1074 | `0x753870` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1075 | `0x753870` | **MULTIEQUAL** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (ram, 0x98f690, 4), (ram, 0x98f690, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1076 | `0x753870` | **MULTIEQUAL** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1077 | `0x753870` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1078 | `0x753870` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1079 | `0x753870` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1080 | `0x753870` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1081 | `0x753870` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1082 | `0x753874` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 1083 | `0x753878` | **CBRANCH** | `` | `(ram, 0x7538f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1084 | `0x75387c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 1085 | `0x753880` | **CBRANCH** | `` | `(ram, 0x7538ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1086 | `0x753884` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1087 | `0x753884` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 1088 | `0x753884` | **PTRSUB** | `(unique, 0x10001260, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1089 | `0x753884` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001260, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 1090 | `0x753890` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1091 | `0x753890` | **PTRSUB** | `(unique, 0x10001280, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1092 | `0x753890` | **PTRSUB** | `(unique, 0x10001298, 8)` | `(unique, 0x10001280, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 1093 | `0x753890` | **PTRADD** | `(unique, 0x100012a8, 8)` | `(unique, 0x10001298, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1094 | `0x753890` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100012a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1095 | `0x753894` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1)` | Direct function call |
| 1096 | `0x753894` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xb74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x753894` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xb74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x753894` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0xb74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x753894` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xb74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x753894` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xb74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x753894` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xb74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x753894` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xb74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x753894` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x753894` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xb74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x753898` | **LOAD** | `(unique, 0x10002ab5, 4)` | `(const, 0x1b1, 4), (unique, 0x100012b8, 8)` | Load value from memory address |
| 1106 | `0x753898` | **PTRSUB** | `(unique, 0x100012b8, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1107 | `0x75389c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000094b, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1108 | `0x75389c` | **INT_AND** | `(unique, 0x1000094b, 1)` | `(unique, 0x10002ab5, 4), (const, 0x200, 4)` | Bitwise AND |
| 1109 | `0x7538a4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1110 | `0x7538a4` | **COPY** | `(unique, 0x34700, 1)` | `(const, 0xc, 1)` | Direct copy/assignment of a value |
| 1111 | `0x7538a4` | **COPY** | `(register, 0x4040, 1)` | `(const, 0xb, 1)` | Direct copy/assignment of a value |
| 1112 | `0x7538b0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31d5b0, 8), (register, 0x4000, 8)` | Direct function call |
| 1113 | `0x7538b0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xbce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x7538b0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xbce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x7538b0` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0xbce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x7538b0` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xbce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x7538b0` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xbce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x7538b0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xbce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x7538b0` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xbce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x7538b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x7538b0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xbce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x7538b4` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1123 | `0x7538b4` | **CBRANCH** | `` | `(ram, 0x7538c0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1124 | `0x7538b8` | **COPY** | `(register, 0x40c8, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 1125 | `0x7538bc` | **BRANCH** | `` | `(ram, 0x7538f4, 1)` | Unconditional jump to target address |
| 1126 | `0x7538c4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322b30, 8), (register, 0x4000, 8)` | Direct function call |
| 1127 | `0x7538c4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xbd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x7538c4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xbd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x7538c4` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0xbd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x7538c4` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xbd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x7538c4` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xbd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x7538c4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xbd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x7538c4` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xbd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x7538c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x7538c4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xbd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x7538c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x9, 4)` | Integer inequality comparison (!=) |
| 1137 | `0x7538cc` | **PTRSUB** | `(unique, 0x100012c8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1138 | `0x7538cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100012c8, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 1139 | `0x7538d0` | **CBRANCH** | `` | `(ram, 0x754624, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1140 | `0x7538d8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1141 | `0x7538d8` | **CBRANCH** | `` | `(ram, 0x754624, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1142 | `0x7538dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 1143 | `0x7538e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1144 | `0x7538e8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4)` | Direct function call |
| 1145 | `0x7538e8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xbfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x7538e8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xbfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x7538e8` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0xbfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x7538e8` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xbfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x7538e8` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xbfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x7538e8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xbfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x7538e8` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xbfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x7538e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x7538e8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xbfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x7538ec` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1155 | `0x7538ec` | **CBRANCH** | `` | `(ram, 0x754624, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1156 | `0x7538f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1157 | `0x7538f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1158 | `0x7538f0` | **COPY** | `(register, 0x40c8, 1)` | `(const, 0xb, 1)` | Direct copy/assignment of a value |
| 1159 | `0x7538f0` | **MULTIEQUAL** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (ram, 0x98f690, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1160 | `0x7538f0` | **MULTIEQUAL** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1161 | `0x7538f0` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1162 | `0x7538f0` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1163 | `0x7538f0` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1164 | `0x7538f0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1165 | `0x7538f0` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1166 | `0x7538f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1167 | `0x7538f4` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8), (register, 0x40b8, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1168 | `0x7538f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1169 | `0x7538f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1170 | `0x7538f4` | **MULTIEQUAL** | `(register, 0x40c8, 1)` | `(register, 0x40c8, 1), (register, 0x40c8, 1), (unique, 0x3b200, 1), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 1171 | `0x7538f4` | **MULTIEQUAL** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (ram, 0x98f690, 4), (ram, 0x98f690, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1172 | `0x7538f4` | **MULTIEQUAL** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1173 | `0x7538f4` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1174 | `0x7538f4` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1175 | `0x7538f4` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1176 | `0x7538f4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1177 | `0x7538f4` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1178 | `0x7538f4` | **PTRSUB** | `(unique, 0x100012e8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1179 | `0x7538f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100012e8, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 1180 | `0x7538fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1181 | `0x753900` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4)` | Direct function call |
| 1182 | `0x753900` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xb92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x753900` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xb92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x753900` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0xb92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x753900` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xb92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x753900` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xb92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x753900` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xb92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x753900` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xb92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x753900` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x753900` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xb92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x753904` | **LOAD** | `(register, 0x40d0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1192 | `0x753904` | **PTRSUB** | `(unique, 0x10001308, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1193 | `0x753904` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001308, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 1194 | `0x753908` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1195 | `0x753908` | **CBRANCH** | `` | `(ram, 0x75393c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1196 | `0x753910` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31bd20, 8), (register, 0x40d0, 8)` | Direct function call |
| 1197 | `0x753910` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xb99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x753910` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xb99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x753910` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0xb99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x753910` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xb99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x753910` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xb99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x753910` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xb99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x753910` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xb99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x753910` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x753910` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xb99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x753914` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1207 | `0x753914` | **CBRANCH** | `` | `(ram, 0x75396c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1208 | `0x753918` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1209 | `0x753918` | **PTRSUB** | `(unique, 0x10001320, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1210 | `0x753918` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001320, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 1211 | `0x753920` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1212 | `0x753924` | **CALL** | `(unique, 0x10002d30, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4)` | Direct function call |
| 1213 | `0x753924` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xba8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x753924` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xba8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x753924` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0xba8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x753924` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xba8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x753924` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xba8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x753924` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xba8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x753924` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xba8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x753924` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xba8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x753924` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xba8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x753924` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10002d30, 8)` | Type cast without changing bit representation |
| 1223 | `0x753928` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1224 | `0x753928` | **PTRSUB** | `(unique, 0x10001340, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1225 | `0x753928` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001340, 8), (const, 0x8e0, 8)` | Pointer subtraction or struct field offset access |
| 1226 | `0x753930` | **CALL** | `` | `(ram, 0x325890, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1227 | `0x753930` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1228 | `0x753930` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1229 | `0x753930` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1230 | `0x753930` | **MULTIEQUAL** | `(register, 0x4010, 1)` | `(register, 0x40c8, 1), (register, 0x4010, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1231 | `0x753930` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xbad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x753930` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1233 | `0x753930` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xbad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x753930` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1235 | `0x753930` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0xbad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x753930` | **MULTIEQUAL** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (ram, 0x98f690, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1237 | `0x753930` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xbad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x753930` | **MULTIEQUAL** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1239 | `0x753930` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xbad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x753930` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1241 | `0x753930` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xbad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x753930` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1243 | `0x753930` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xbad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x753930` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1245 | `0x753930` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x753930` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1247 | `0x753930` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xbad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x753930` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1249 | `0x753938` | **BRANCH** | `` | `(ram, 0x753970, 1)` | Unconditional jump to target address |
| 1250 | `0x753940` | **INT_SEXT** | `(unique, 0x7c200, 4)` | `(register, 0x40c8, 1)` | Sign-extend integer to a larger bit-width |
| 1251 | `0x753944` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x40, 8)` | Direct function call |
| 1252 | `0x753944` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x753944` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x753944` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x753944` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x753944` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x753944` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x753944` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x753944` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x753944` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x753948` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1262 | `0x753948` | **PTRSUB** | `(unique, 0x10001358, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1263 | `0x753948` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001358, 8), (const, 0x8e0, 8)` | Pointer subtraction or struct field offset access |
| 1264 | `0x753958` | **CALL** | `` | `(ram, 0x3260b0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 1265 | `0x753958` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xbbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x753958` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xbbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x753958` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0xbbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x753958` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xbbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x753958` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xbbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x753958` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xbbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x753958` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xbbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x753958` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x753958` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xbbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x75395c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1275 | `0x753968` | **CALL** | `` | `(ram, 0x31dab0, 8), (unique, 0x23700, 8), (unique, 0x10002d28, 8), (c...` | Direct function call |
| 1276 | `0x753968` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xbcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x753968` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xbcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x753968` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0xbcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x753968` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xbcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x753968` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xbcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x753968` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xbcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x753968` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xbcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x753968` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x753968` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xbcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x753968` | **CAST** | `(unique, 0x10002d28, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1286 | `0x753970` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1287 | `0x753970` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 1288 | `0x753970` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8), (register, 0x40b8, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1289 | `0x753970` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1290 | `0x753970` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1291 | `0x753970` | **MULTIEQUAL** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (ram, 0x98f690, 4), (ram, 0x98f690, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1292 | `0x753970` | **MULTIEQUAL** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1293 | `0x753970` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1294 | `0x753970` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1295 | `0x753970` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1296 | `0x753970` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1297 | `0x753970` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1298 | `0x753970` | **PTRSUB** | `(unique, 0x10001378, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1299 | `0x753970` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001378, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 1300 | `0x753978` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1301 | `0x753978` | **PTRSUB** | `(unique, 0x10001398, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1302 | `0x753978` | **PTRSUB** | `(unique, 0x100013b0, 8)` | `(unique, 0x10001398, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 1303 | `0x753978` | **PTRADD** | `(unique, 0x100013c0, 8)` | `(unique, 0x100013b0, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1304 | `0x753978` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100013c0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1305 | `0x75397c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 1306 | `0x753980` | **CBRANCH** | `` | `(ram, 0x7539b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1307 | `0x753984` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1308 | `0x753984` | **PTRSUB** | `(unique, 0x100013d0, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1309 | `0x753984` | **INT_ADD** | `(unique, 0x10002d99, 8)` | `(unique, 0x10002d91, 8), (const, 0x1, 8)` | Integer addition |
| 1310 | `0x753984` | **CAST** | `(unique, 0x10002d91, 8)` | `(unique, 0x100013d0, 8)` | Type cast without changing bit representation |
| 1311 | `0x753984` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10002d99, 8)` | Type cast without changing bit representation |
| 1312 | `0x753988` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000094d, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1313 | `0x753988` | **CBRANCH** | `` | `(ram, 0x7539b8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1314 | `0x753988` | **INT_RIGHT** | `(unique, 0x1000094c, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 1315 | `0x753988` | **INT_AND** | `(unique, 0x1000094d, 1)` | `(unique, 0x1000094c, 1), (const, 0x1, 1)` | Bitwise AND |
| 1316 | `0x75398c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1317 | `0x75398c` | **PTRSUB** | `(unique, 0x100013e0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1318 | `0x75398c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100013e0, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 1319 | `0x753990` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322720, 8), (register, 0x4000, 8)` | Direct function call |
| 1320 | `0x753990` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x753990` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x753990` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x753990` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x753990` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x753990` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x753990` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x753990` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x753990` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x753994` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1330 | `0x753994` | **CBRANCH** | `` | `(ram, 0x753d38, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1331 | `0x753998` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1332 | `0x753998` | **PTRSUB** | `(unique, 0x100013f8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1333 | `0x753998` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100013f8, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 1334 | `0x7539a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1335 | `0x7539a4` | **CALL** | `(unique, 0x10002da1, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4)` | Direct function call |
| 1336 | `0x7539a4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x7539a4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x7539a4` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x7539a4` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x7539a4` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x7539a4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x7539a4` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x7539a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x7539a4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x7539a4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10002da1, 8)` | Type cast without changing bit representation |
| 1346 | `0x7539a8` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1347 | `0x7539a8` | **PTRSUB** | `(unique, 0x10001418, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1348 | `0x7539a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001418, 8), (const, 0x8e0, 8)` | Pointer subtraction or struct field offset access |
| 1349 | `0x7539b4` | **CALL** | `` | `(ram, 0x330830, 8), (register, 0x4000, 8), (unique, 0x10002da9, 8), (...` | Direct function call |
| 1350 | `0x7539b4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x7539b4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x7539b4` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x7539b4` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x7539b4` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x7539b4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x7539b4` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x7539b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x7539b4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x7539b4` | **PTRSUB** | `(unique, 0x10002da9, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1360 | `0x7539b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1361 | `0x7539b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1362 | `0x7539b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1363 | `0x7539b8` | **MULTIEQUAL** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (ram, 0x98f690, 4), (ram, 0x98f690, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1364 | `0x7539b8` | **MULTIEQUAL** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1365 | `0x7539b8` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1366 | `0x7539b8` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1367 | `0x7539b8` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1368 | `0x7539b8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1369 | `0x7539b8` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1370 | `0x7539b8` | **PTRSUB** | `(unique, 0x10001430, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1371 | `0x7539b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001430, 8), (const, 0x8e0, 8)` | Pointer subtraction or struct field offset access |
| 1372 | `0x7539c8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326690, 8), (const, 0x24, 4), (const, 0x0, 8)` | Direct function call |
| 1373 | `0x7539c8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(unique, 0x10002a3d, 8), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x7539c8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(unique, 0x10002a45, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x7539c8` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(unique, 0x10002a49, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x7539c8` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(unique, 0x10002a4d, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x7539c8` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(unique, 0x10002a51, 8), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x7539c8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(unique, 0x10002a59, 1), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x7539c8` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(unique, 0x10002a5a, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x7539c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x10002a5e, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x7539c8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(unique, 0x10002a62, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x7539cc` | **CBRANCH** | `` | `(ram, 0x7539d8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1383 | `0x7539d4` | **CALL** | `` | `(ram, 0x3195b0, 8), (register, 0x4008, 8)` | Direct function call |
| 1384 | `0x7539d4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x7539d4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x7539d4` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x7539d4` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x7539d4` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x7539d4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x7539d4` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x7539d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x7539d4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x37a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x7539d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1394 | `0x7539d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(unique, 0x10002a3d, 8), (stack, 0xffffffffffffff18, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1395 | `0x7539d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(unique, 0x10002a45, 4), (stack, 0xffffffffffffff20, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1396 | `0x7539d8` | **MULTIEQUAL** | `(ram, 0x98f690, 4)` | `(unique, 0x10002a49, 4), (ram, 0x98f690, 4), (ram, 0x98f690, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1397 | `0x7539d8` | **MULTIEQUAL** | `(ram, 0xaff3b8, 4)` | `(unique, 0x10002a4d, 4), (ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1398 | `0x7539d8` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(unique, 0x10002a51, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1399 | `0x7539d8` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(unique, 0x10002a59, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1400 | `0x7539d8` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(unique, 0x10002a5a, 4), (ram, 0xcd5850, 4), (ram, 0xcd5850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1401 | `0x7539d8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(unique, 0x10002a5e, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1402 | `0x7539d8` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(unique, 0x10002a62, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1403 | `0x7539d8` | **PTRSUB** | `(unique, 0x10001448, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1404 | `0x7539d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001448, 8), (const, 0x900, 8)` | Pointer subtraction or struct field offset access |
| 1405 | `0x7539dc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1406 | `0x7539dc` | **CBRANCH** | `` | `(ram, 0x7539f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1407 | `0x7539e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x21, 4)` | Integer equality comparison (==) |
| 1408 | `0x7539e4` | **CBRANCH** | `` | `(ram, 0x753a3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1409 | `0x7539e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1410 | `0x7539e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1411 | `0x7539ec` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10002dda, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 1412 | `0x7539ec` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 1413 | `0x7539ec` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1414 | `0x7539ec` | **CBRANCH** | `` | `(ram, 0x753a3c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1415 | `0x7539ec` | **CAST** | `(unique, 0x10002dda, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 1416 | `0x7539f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1417 | `0x7539f0` | **PTRSUB** | `(unique, 0x10001468, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1418 | `0x7539f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001468, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 1419 | `0x7539f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1420 | `0x7539f4` | **PTRSUB** | `(unique, 0x10001480, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1421 | `0x7539f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001480, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 1422 | `0x7539f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1423 | `0x7539f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1424 | `0x7539fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Integer inequality comparison (!=) |
| 1425 | `0x753a00` | **CBRANCH** | `` | `(ram, 0x753a3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1426 | `0x753a04` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1427 | `0x753a04` | **PTRSUB** | `(unique, 0x100014a0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1428 | `0x753a04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100014a0, 8), (const, 0x550, 8)` | Pointer subtraction or struct field offset access |
| 1429 | `0x753a08` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Integer equality comparison (==) |
| 1430 | `0x753a0c` | **CBRANCH** | `` | `(ram, 0x753a3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1431 | `0x753a10` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100014b8, 8)` | Load value from memory address |
| 1432 | `0x753a10` | **PTRSUB** | `(unique, 0x100014b8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1433 | `0x753a14` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 1434 | `0x753a18` | **CBRANCH** | `` | `(ram, 0x753a3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1435 | `0x753a20` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 1436 | `0x753a24` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x49a00, 4), (const, 0x2e, 4)` | Unsigned integer less-than (<) |
| 1437 | `0x753a24` | **CBRANCH** | `` | `(ram, 0x754060, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1438 | `0x753a2c` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x40c8, 8), (const, 0x3f, 8)` | Bitwise AND |
| 1439 | `0x753a2c` | **INT_LEFT** | `(register, 0x4040, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 1440 | `0x753a34` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x310000000000, 8)` | Bitwise AND |
| 1441 | `0x753a38` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1442 | `0x753a38` | **CBRANCH** | `` | `(ram, 0x754060, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1443 | `0x753a3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1444 | `0x753a3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1445 | `0x753a3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1446 | `0x753a3c` | **MULTIEQUAL** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (ram, 0x98f690, 4), (ram, 0x98f690, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1447 | `0x753a3c` | **MULTIEQUAL** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1448 | `0x753a3c` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1449 | `0x753a3c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1450 | `0x753a3c` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1451 | `0x753a3c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1452 | `0x753a3c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1453 | `0x753a3c` | **PTRSUB** | `(unique, 0x100014c0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1454 | `0x753a3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100014c0, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 1455 | `0x753a40` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1456 | `0x753a40` | **PTRSUB** | `(unique, 0x100014d8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1457 | `0x753a40` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100014d8, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 1458 | `0x753a44` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1459 | `0x753a44` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1460 | `0x753a48` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 1461 | `0x753a4c` | **CBRANCH** | `` | `(ram, 0x753acc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1462 | `0x753a50` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1463 | `0x753a50` | **PTRSUB** | `(unique, 0x100014f8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1464 | `0x753a50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100014f8, 8), (const, 0x550, 8)` | Pointer subtraction or struct field offset access |
| 1465 | `0x753a54` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Integer inequality comparison (!=) |
| 1466 | `0x753a58` | **CBRANCH** | `` | `(ram, 0x753acc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1467 | `0x753a64` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31fc90, 8), (unique, 0x10000a78, 8)` | Direct function call |
| 1468 | `0x753a64` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x753a64` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x753a64` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x753a64` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x753a64` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x753a64` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x753a64` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x753a64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x753a64` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x753a64` | **PTRSUB** | `(unique, 0x10000a78, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 1478 | `0x753a68` | **CBRANCH** | `` | `(ram, 0x753acc, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1479 | `0x753a74` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32ce70, 8), (unique, 0x10000a80, 8)` | Direct function call |
| 1480 | `0x753a74` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x753a74` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x753a74` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x753a74` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x753a74` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x753a74` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x753a74` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x753a74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x753a74` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x753a74` | **PTRSUB** | `(unique, 0x10000a80, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 1490 | `0x753a78` | **CBRANCH** | `` | `(ram, 0x753a84, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1491 | `0x753a7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1492 | `0x753a7c` | **PTRSUB** | `(unique, 0x10001510, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1493 | `0x753a7c` | **PTRSUB** | `(unique, 0x10001520, 8)` | `(unique, 0x10001510, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1494 | `0x753a7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001520, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 1495 | `0x753a80` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1496 | `0x753a80` | **CBRANCH** | `` | `(ram, 0x753acc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1497 | `0x753a84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1498 | `0x753a84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1499 | `0x753a84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1500 | `0x753a84` | **MULTIEQUAL** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (ram, 0x98f690, 4), (ram, 0x98f690, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1501 | `0x753a84` | **MULTIEQUAL** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1502 | `0x753a84` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1503 | `0x753a84` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1504 | `0x753a84` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xcd5850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1505 | `0x753a84` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1506 | `0x753a84` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1507 | `0x753a84` | **PTRSUB** | `(unique, 0x10001538, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1508 | `0x753a84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001538, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 1509 | `0x753a8c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1510 | `0x753a90` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4)` | Direct function call |
| 1511 | `0x753a90` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1512 | `0x753a90` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1513 | `0x753a90` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x753a90` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1515 | `0x753a90` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1516 | `0x753a90` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x753a90` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x753a90` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x753a90` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x753a94` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1521 | `0x753a94` | **PTRSUB** | `(unique, 0x10001558, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1522 | `0x753a94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001558, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 1523 | `0x753a98` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1524 | `0x753a98` | **CBRANCH** | `` | `(ram, 0x753f4c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1525 | `0x753aa0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322720, 8), (register, 0x40b0, 8)` | Direct function call |
| 1526 | `0x753aa0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x753aa0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x753aa0` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1529 | `0x753aa0` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1530 | `0x753aa0` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1531 | `0x753aa0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1532 | `0x753aa0` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1533 | `0x753aa0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1534 | `0x753aa0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1535 | `0x753aa4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1536 | `0x753aa4` | **CBRANCH** | `` | `(ram, 0x753c60, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1537 | `0x753aa8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1538 | `0x753aa8` | **PTRSUB** | `(unique, 0x10001570, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1539 | `0x753aa8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001570, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 1540 | `0x753ab0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1541 | `0x753ab4` | **CALL** | `(unique, 0x10002eb6, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4)` | Direct function call |
| 1542 | `0x753ab4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x753ab4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1544 | `0x753ab4` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1545 | `0x753ab4` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1546 | `0x753ab4` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1547 | `0x753ab4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1548 | `0x753ab4` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x753ab4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1550 | `0x753ab4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x753ab4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10002eb6, 8)` | Type cast without changing bit representation |
| 1552 | `0x753ab8` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1553 | `0x753ab8` | **PTRSUB** | `(unique, 0x10001590, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1554 | `0x753ab8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001590, 8), (const, 0x8e0, 8)` | Pointer subtraction or struct field offset access |
| 1555 | `0x753ac4` | **CALL** | `` | `(ram, 0x330830, 8), (register, 0x4000, 8), (unique, 0x10002ebe, 8), (...` | Direct function call |
| 1556 | `0x753ac4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x753ac4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x753ac4` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x753ac4` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x753ac4` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x753ac4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x753ac4` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x753ac4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x753ac4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x753ac4` | **PTRSUB** | `(unique, 0x10002ebe, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1566 | `0x753ac8` | **BRANCH** | `` | `(ram, 0x753c60, 1)` | Unconditional jump to target address |
| 1567 | `0x753acc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1568 | `0x753acc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1569 | `0x753acc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1570 | `0x753acc` | **MULTIEQUAL** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (ram, 0x98f690, 4), (ram, 0x98f690, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1571 | `0x753acc` | **MULTIEQUAL** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1572 | `0x753acc` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1573 | `0x753acc` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1574 | `0x753acc` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1575 | `0x753acc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1576 | `0x753acc` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1577 | `0x753acc` | **PTRSUB** | `(unique, 0x100015a8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1578 | `0x753acc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100015a8, 8), (const, 0x8e0, 8)` | Pointer subtraction or struct field offset access |
| 1579 | `0x753ad0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1580 | `0x753ad0` | **CBRANCH** | `` | `(ram, 0x753ae8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1581 | `0x753ad4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1582 | `0x753ad4` | **PTRSUB** | `(unique, 0x100015c0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1583 | `0x753ad4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100015c0, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 1584 | `0x753ad8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1585 | `0x753ad8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1586 | `0x753adc` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000094f, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1587 | `0x753adc` | **CBRANCH** | `` | `(ram, 0x753ae8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1588 | `0x753adc` | **INT_RIGHT** | `(unique, 0x1000094e, 1)` | `(unique, 0x10002dde, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 1589 | `0x753adc` | **INT_AND** | `(unique, 0x1000094f, 1)` | `(unique, 0x1000094e, 1), (const, 0x1, 1)` | Bitwise AND |
| 1590 | `0x753adc` | **CAST** | `(unique, 0x10002dde, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1591 | `0x753ae8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1592 | `0x753ae8` | **PTRSUB** | `(unique, 0x100015e0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1593 | `0x753ae8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100015e0, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 1594 | `0x753af0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31bd20, 8), (register, 0x4000, 8)` | Direct function call |
| 1595 | `0x753af0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x700, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1596 | `0x753af0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1597 | `0x753af0` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1598 | `0x753af0` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1599 | `0x753af0` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x700, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1600 | `0x753af0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x700, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1601 | `0x753af0` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1602 | `0x753af0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1603 | `0x753af0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1604 | `0x753af4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1605 | `0x753af4` | **CBRANCH** | `` | `(ram, 0x753b28, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1606 | `0x753af8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1607 | `0x753af8` | **PTRSUB** | `(unique, 0x100015f8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1608 | `0x753af8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100015f8, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 1609 | `0x753afc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1610 | `0x753afc` | **PTRSUB** | `(unique, 0x10001610, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1611 | `0x753afc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001610, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 1612 | `0x753b00` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1613 | `0x753b00` | **PTRSUB** | `(unique, 0x10001628, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1614 | `0x753b00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001628, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1615 | `0x753b04` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31bd20, 8), (register, 0x4000, 8)` | Direct function call |
| 1616 | `0x753b04` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1617 | `0x753b04` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1618 | `0x753b04` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1619 | `0x753b04` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1620 | `0x753b04` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1621 | `0x753b04` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1622 | `0x753b04` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1623 | `0x753b04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1624 | `0x753b04` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1625 | `0x753b0c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xbf000000, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 1626 | `0x753b10` | **CBRANCH** | `` | `(ram, 0x753b1c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1627 | `0x753b14` | **COPY** | `(register, 0x4010, 1)` | `(const, 0x10, 1)` | Direct copy/assignment of a value |
| 1628 | `0x753b18` | **BRANCH** | `` | `(ram, 0x753b20, 1)` | Unconditional jump to target address |
| 1629 | `0x753b1c` | **COPY** | `(register, 0x4010, 1)` | `(const, 0xf, 1)` | Direct copy/assignment of a value |
| 1630 | `0x753b20` | **MULTIEQUAL** | `(register, 0x4010, 1)` | `(register, 0x4010, 1), (register, 0x4010, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1631 | `0x753b24` | **CALL** | `` | `(ram, 0x325890, 8), (register, 0x4000, 8), (const, 0x0, 8), (register...` | Direct function call |
| 1632 | `0x753b24` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x726, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1633 | `0x753b24` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x726, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x753b24` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x726, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1635 | `0x753b24` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x726, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1636 | `0x753b24` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x726, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1637 | `0x753b24` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x726, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1638 | `0x753b24` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x726, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1639 | `0x753b24` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x726, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1640 | `0x753b24` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x726, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1641 | `0x753b28` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 1642 | `0x753b28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1643 | `0x753b28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1644 | `0x753b28` | **MULTIEQUAL** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (ram, 0x98f690, 4), (ram, 0x98f690, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1645 | `0x753b28` | **MULTIEQUAL** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1646 | `0x753b28` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1647 | `0x753b28` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1648 | `0x753b28` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xcd5850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1649 | `0x753b28` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1650 | `0x753b28` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1651 | `0x753b28` | **PTRSUB** | `(unique, 0x10001640, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1652 | `0x753b28` | **PTRSUB** | `(register, 0x40b8, 8)` | `(unique, 0x10001640, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 1653 | `0x753b2c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322720, 8), (register, 0x4000, 8)` | Direct function call |
| 1654 | `0x753b2c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x620, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x753b2c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1656 | `0x753b2c` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1657 | `0x753b2c` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1658 | `0x753b2c` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x620, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1659 | `0x753b2c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x620, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1660 | `0x753b2c` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1661 | `0x753b2c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1662 | `0x753b2c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x620, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1663 | `0x753b30` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1664 | `0x753b30` | **CBRANCH** | `` | `(ram, 0x753c34, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1665 | `0x753b40` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327d40, 8), (register, 0x4000, 8), (unique, 0x10002ddf, 8), (...` | Direct function call |
| 1666 | `0x753b40` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x628, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1667 | `0x753b40` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x628, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1668 | `0x753b40` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x628, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x753b40` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x628, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x753b40` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x628, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x753b40` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x628, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1672 | `0x753b40` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x628, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1673 | `0x753b40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x628, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1674 | `0x753b40` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x628, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1675 | `0x753b40` | **PTRSUB** | `(unique, 0x10002ddf, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1676 | `0x753b44` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1677 | `0x753b44` | **CBRANCH** | `` | `(ram, 0x753b60, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1678 | `0x753b48` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 1679 | `0x753b48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1680 | `0x753b48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1681 | `0x753b48` | **MULTIEQUAL** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (ram, 0x98f690, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1682 | `0x753b48` | **MULTIEQUAL** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1683 | `0x753b48` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1684 | `0x753b48` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1685 | `0x753b48` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1686 | `0x753b48` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1687 | `0x753b48` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1688 | `0x753b4c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322720, 8), (register, 0x4000, 8)` | Direct function call |
| 1689 | `0x753b4c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x753b4c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1691 | `0x753b4c` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1692 | `0x753b4c` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1693 | `0x753b4c` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1694 | `0x753b4c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1695 | `0x753b4c` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1696 | `0x753b4c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1697 | `0x753b4c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1698 | `0x753b50` | **CALL** | `` | `(ram, 0x31edd0, 8), (register, 0x4000, 8)` | Direct function call |
| 1699 | `0x753b50` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x630, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1700 | `0x753b50` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1701 | `0x753b50` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1702 | `0x753b50` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1703 | `0x753b50` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x630, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1704 | `0x753b50` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x630, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1705 | `0x753b50` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1706 | `0x753b50` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1707 | `0x753b50` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x630, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1708 | `0x753b54` | **LOAD** | `(unique, 0x10002ab9, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1709 | `0x753b54` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1710 | `0x753b54` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10002ab9, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1711 | `0x753b58` | **INT_EQUAL** | `(unique, 0x1000292b, 1)` | `(unique, 0x100029ad, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1712 | `0x753b58` | **CBRANCH** | `` | `(ram, 0x753bd0, 1), (unique, 0x1000292b, 1)` | Conditional branch based on boolean condition |
| 1713 | `0x753b58` | **INT_RIGHT** | `(unique, 0x100029ae, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 1714 | `0x753b58` | **INT_AND** | `(unique, 0x100029ad, 1)` | `(unique, 0x100029ae, 1), (const, 0x1, 1)` | Bitwise AND |
| 1715 | `0x753b58` | **MULTIEQUAL** | `(unique, 0x1000292c, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1716 | `0x753b58` | **MULTIEQUAL** | `(unique, 0x10002934, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1717 | `0x753b58` | **MULTIEQUAL** | `(unique, 0x10002938, 4)` | `(ram, 0x98f690, 4), (ram, 0x98f690, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1718 | `0x753b58` | **MULTIEQUAL** | `(unique, 0x1000293c, 4)` | `(ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1719 | `0x753b58` | **MULTIEQUAL** | `(unique, 0x10002940, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1720 | `0x753b58` | **MULTIEQUAL** | `(unique, 0x10002948, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1721 | `0x753b58` | **MULTIEQUAL** | `(unique, 0x10002949, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1722 | `0x753b58` | **MULTIEQUAL** | `(unique, 0x1000294d, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1723 | `0x753b58` | **MULTIEQUAL** | `(unique, 0x10002951, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1724 | `0x753b58` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1725 | `0x753b64` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x31fc20, 8), (register, 0x4000, 8)` | Direct function call |
| 1726 | `0x753b64` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1727 | `0x753b64` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1728 | `0x753b64` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1729 | `0x753b64` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1730 | `0x753b64` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1731 | `0x753b64` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1732 | `0x753b64` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1733 | `0x753b64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1734 | `0x753b64` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1735 | `0x753b70` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x32, 2), (register, 0x4000, 2)` | Signed integer less-than (<) |
| 1736 | `0x753b70` | **CBRANCH** | `` | `(ram, 0x753bb0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1737 | `0x753b78` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x31fc20, 8), (register, 0x4000, 8)` | Direct function call |
| 1738 | `0x753b78` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1739 | `0x753b78` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1740 | `0x753b78` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x753b78` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1742 | `0x753b78` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x753b78` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1744 | `0x753b78` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x753b78` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1746 | `0x753b78` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x753b84` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4000, 2), (const, 0xffce, 2)` | Signed integer less-than (<) |
| 1748 | `0x753b84` | **CBRANCH** | `` | `(ram, 0x753bb0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1749 | `0x753b8c` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x321a40, 8), (register, 0x4000, 8)` | Direct function call |
| 1750 | `0x753b8c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1751 | `0x753b8c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1752 | `0x753b8c` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x753b8c` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1754 | `0x753b8c` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1755 | `0x753b8c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1756 | `0x753b8c` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1757 | `0x753b8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1758 | `0x753b8c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1759 | `0x753b98` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x32, 2), (register, 0x4000, 2)` | Signed integer less-than (<) |
| 1760 | `0x753b98` | **CBRANCH** | `` | `(ram, 0x753bb0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1761 | `0x753ba0` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x321a40, 8), (register, 0x4000, 8)` | Direct function call |
| 1762 | `0x753ba0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1763 | `0x753ba0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1764 | `0x753ba0` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1765 | `0x753ba0` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1766 | `0x753ba0` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1767 | `0x753ba0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1768 | `0x753ba0` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1769 | `0x753ba0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1770 | `0x753ba0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1771 | `0x753bac` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4000, 2), (const, 0xffce, 2)` | Signed integer less-than (<) |
| 1772 | `0x753bac` | **CBRANCH** | `` | `(ram, 0x753b48, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1773 | `0x753bb0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 1774 | `0x753bb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1775 | `0x753bb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1776 | `0x753bb0` | **MULTIEQUAL** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (ram, 0x98f690, 4), (ram, 0x98f690, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1777 | `0x753bb0` | **MULTIEQUAL** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1778 | `0x753bb0` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1779 | `0x753bb0` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1780 | `0x753bb0` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1781 | `0x753bb0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1782 | `0x753bb0` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1783 | `0x753bb4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322720, 8), (register, 0x4000, 8)` | Direct function call |
| 1784 | `0x753bb4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1785 | `0x753bb4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1786 | `0x753bb4` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1787 | `0x753bb4` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1788 | `0x753bb4` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1789 | `0x753bb4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1790 | `0x753bb4` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1791 | `0x753bb4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1792 | `0x753bb4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1793 | `0x753bb8` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1794 | `0x753bb8` | **PTRSUB** | `(unique, 0x10001660, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1795 | `0x753bb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001660, 8), (const, 0x8e0, 8)` | Pointer subtraction or struct field offset access |
| 1796 | `0x753bc4` | **CALL** | `` | `(ram, 0x330830, 8), (register, 0x4000, 8), (unique, 0x10002de7, 8), (...` | Direct function call |
| 1797 | `0x753bc4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x6ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1798 | `0x753bc4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x6ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1799 | `0x753bc4` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x6ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1800 | `0x753bc4` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x6ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1801 | `0x753bc4` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x6ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1802 | `0x753bc4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x6ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1803 | `0x753bc4` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x6ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1804 | `0x753bc4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1805 | `0x753bc4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x6ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1806 | `0x753bc4` | **PTRSUB** | `(unique, 0x10002de7, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1807 | `0x753bc8` | **LOAD** | `(unique, 0x10002abd, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1808 | `0x753bc8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1809 | `0x753bc8` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10002abd, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1810 | `0x753bdc` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x10002948, 1)` | Zero-extend integer to a larger bit-width |
| 1811 | `0x753bdc` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x10002948, 1)` | Zero-extend integer to a larger bit-width |
| 1812 | `0x753bdc` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x10002948, 1)` | Zero-extend integer to a larger bit-width |
| 1813 | `0x753be8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1814 | `0x753be8` | **PTRSUB** | `(unique, 0x10000ab8, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 1815 | `0x753be8` | **PTRSUB** | `(unique, 0x10002838, 8)` | `(unique, 0x10000ab8, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 1816 | `0x753be8` | **PTRADD** | `(unique, 0x10002848, 8)` | `(unique, 0x10002838, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 1817 | `0x753be8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10002848, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 1818 | `0x753bec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x4, 2)` | Integer equality comparison (==) |
| 1819 | `0x753bf0` | **CBRANCH** | `` | `(ram, 0x753c10, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1820 | `0x753bfc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10002a82, 8)` | Load value from memory address |
| 1821 | `0x753bfc` | **PTRSUB** | `(unique, 0x10000ad8, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 1822 | `0x753bfc` | **PTRSUB** | `(unique, 0x10002860, 8)` | `(unique, 0x10000ad8, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 1823 | `0x753bfc` | **PTRADD** | `(unique, 0x10002870, 8)` | `(unique, 0x10002860, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 1824 | `0x753bfc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002870, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 1825 | `0x753bfc` | **PTRSUB** | `(unique, 0x100029eb, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1826 | `0x753bfc` | **PTRSUB** | `(unique, 0x10002a82, 8)` | `(unique, 0x100029eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1827 | `0x753c00` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1828 | `0x753c00` | **PTRSUB** | `(unique, 0x10000ae8, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 1829 | `0x753c00` | **PTRSUB** | `(unique, 0x10002888, 8)` | `(unique, 0x10000ae8, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 1830 | `0x753c00` | **PTRADD** | `(unique, 0x10002898, 8)` | `(unique, 0x10002888, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 1831 | `0x753c00` | **PTRSUB** | `(unique, 0x100028a0, 8)` | `(unique, 0x10002898, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 1832 | `0x753c00` | **PTRSUB** | `(unique, 0x100028b0, 8)` | `(unique, 0x100028a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1833 | `0x753c00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100028b0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1834 | `0x753c04` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 1835 | `0x753c08` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 1836 | `0x753c08` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(unique, 0x1000292c, 8), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1837 | `0x753c08` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(unique, 0x10002934, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1838 | `0x753c08` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(unique, 0x10002938, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1839 | `0x753c08` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(unique, 0x1000293c, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1840 | `0x753c08` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(unique, 0x10002940, 8), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1841 | `0x753c08` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(unique, 0x10002948, 1), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1842 | `0x753c08` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(unique, 0x10002949, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1843 | `0x753c08` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x1000294d, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1844 | `0x753c08` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(unique, 0x10002951, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1845 | `0x753c0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1846 | `0x753c0c` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1847 | `0x753c0c` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1848 | `0x753c0c` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1849 | `0x753c0c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1850 | `0x753c0c` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1851 | `0x753c0c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1852 | `0x753c0c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1853 | `0x753c0c` | **PTRSUB** | `(unique, 0x10001698, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1854 | `0x753c0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001698, 8), (const, 0x6c8, 8)` | Pointer subtraction or struct field offset access |
| 1855 | `0x753c10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1856 | `0x753c10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(unique, 0x1000292c, 8), (stack, 0xffffffffffffff18, 8), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 1857 | `0x753c10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(unique, 0x10002934, 4), (stack, 0xffffffffffffff20, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 1858 | `0x753c10` | **MULTIEQUAL** | `(ram, 0x98f690, 4)` | `(unique, 0x10002938, 4), (ram, 0x98f690, 4), (unique, 0x10002938, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1859 | `0x753c10` | **MULTIEQUAL** | `(ram, 0xaff3b8, 4)` | `(unique, 0x1000293c, 4), (ram, 0xaff3b8, 4), (unique, 0x1000293c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1860 | `0x753c10` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(unique, 0x10002940, 8), (ram, 0xca88a8, 8), (unique, 0x10002940, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1861 | `0x753c10` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(unique, 0x10002948, 1), (ram, 0xcba92f, 1), (unique, 0x10002948, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1862 | `0x753c10` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(unique, 0x10002949, 4), (ram, 0xcd5850, 4), (unique, 0x10002949, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1863 | `0x753c10` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(unique, 0x1000294d, 4), (ram, 0xcdc558, 4), (unique, 0x1000294d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1864 | `0x753c10` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(unique, 0x10002951, 4), (ram, 0xcdc590, 4), (unique, 0x10002951, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1865 | `0x753c10` | **PTRSUB** | `(unique, 0x100016b0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1866 | `0x753c10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100016b0, 8), (const, 0x8e0, 8)` | Pointer subtraction or struct field offset access |
| 1867 | `0x753c14` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1868 | `0x753c14` | **CBRANCH** | `` | `(ram, 0x753c24, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1869 | `0x753c18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1870 | `0x753c18` | **PTRSUB** | `(unique, 0x100016c8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1871 | `0x753c18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100016c8, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 1872 | `0x753c1c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1873 | `0x753c1c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1874 | `0x753c20` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000955, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1875 | `0x753c20` | **CBRANCH** | `` | `(ram, 0x753c34, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1876 | `0x753c20` | **INT_RIGHT** | `(unique, 0x10000954, 1)` | `(unique, 0x10002def, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 1877 | `0x753c20` | **INT_AND** | `(unique, 0x10000955, 1)` | `(unique, 0x10000954, 1), (const, 0x1, 1)` | Bitwise AND |
| 1878 | `0x753c20` | **CAST** | `(unique, 0x10002def, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1879 | `0x753c24` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 1880 | `0x753c28` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322720, 8), (register, 0x4000, 8)` | Direct function call |
| 1881 | `0x753c28` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x64b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1882 | `0x753c28` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1883 | `0x753c28` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1884 | `0x753c28` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1885 | `0x753c28` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x64b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1886 | `0x753c28` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x64b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1887 | `0x753c28` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1888 | `0x753c28` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1889 | `0x753c28` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1890 | `0x753c30` | **CALL** | `` | `(ram, 0x331a60, 8), (register, 0x4000, 8), (unique, 0x10002df0, 8)` | Direct function call |
| 1891 | `0x753c30` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x64e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1892 | `0x753c30` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1893 | `0x753c30` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1894 | `0x753c30` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1895 | `0x753c30` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x64e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1896 | `0x753c30` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x64e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1897 | `0x753c30` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1898 | `0x753c30` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1899 | `0x753c30` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1900 | `0x753c30` | **PTRSUB** | `(unique, 0x10002df0, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1901 | `0x753c34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1902 | `0x753c34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1903 | `0x753c34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1904 | `0x753c34` | **MULTIEQUAL** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (ram, 0x98f690, 4), (ram, 0x98f690, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1905 | `0x753c34` | **MULTIEQUAL** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1906 | `0x753c34` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1907 | `0x753c34` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1908 | `0x753c34` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xcd5850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1909 | `0x753c34` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1910 | `0x753c34` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1911 | `0x753c34` | **PTRSUB** | `(unique, 0x100016e8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1912 | `0x753c34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100016e8, 8), (const, 0x8e0, 8)` | Pointer subtraction or struct field offset access |
| 1913 | `0x753c38` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1914 | `0x753c38` | **CBRANCH** | `` | `(ram, 0x753c44, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1915 | `0x753c40` | **CALL** | `` | `(ram, 0x31a4c0, 8), (register, 0x4008, 8)` | Direct function call |
| 1916 | `0x753c40` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x655, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1917 | `0x753c40` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x655, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1918 | `0x753c40` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x655, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1919 | `0x753c40` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x655, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1920 | `0x753c40` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x655, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1921 | `0x753c40` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x655, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1922 | `0x753c40` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x655, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1923 | `0x753c40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x655, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1924 | `0x753c40` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x655, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1925 | `0x753c44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1926 | `0x753c44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1927 | `0x753c44` | **MULTIEQUAL** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (ram, 0x98f690, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1928 | `0x753c44` | **MULTIEQUAL** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1929 | `0x753c44` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1930 | `0x753c44` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1931 | `0x753c44` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1932 | `0x753c44` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1933 | `0x753c44` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1934 | `0x753c48` | **CALL** | `` | `(ram, 0x32e820, 8), (register, 0x4008, 8)` | Direct function call |
| 1935 | `0x753c48` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x658, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1936 | `0x753c48` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x658, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1937 | `0x753c48` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x658, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1938 | `0x753c48` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x658, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1939 | `0x753c48` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x658, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1940 | `0x753c48` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x658, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1941 | `0x753c48` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x658, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1942 | `0x753c48` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x658, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1943 | `0x753c48` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x658, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1944 | `0x753c4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1945 | `0x753c4c` | **PTRSUB** | `(unique, 0x10001700, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1946 | `0x753c4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001700, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 1947 | `0x753c54` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10002df8, 8)` | Load value from memory address |
| 1948 | `0x753c54` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1949 | `0x753c54` | **CAST** | `(unique, 0x10002df8, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 1950 | `0x753c58` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a500, 2), (const, 0xfff7, 2)` | Bitwise AND |
| 1951 | `0x753c5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002e00, 8), (unique, 0x24900, 2)` | Store value to memory address |
| 1952 | `0x753c5c` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1953 | `0x753c5c` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1954 | `0x753c5c` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x663, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1955 | `0x753c5c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x663, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1956 | `0x753c5c` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1957 | `0x753c5c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1958 | `0x753c5c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1959 | `0x753c5c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1960 | `0x753c5c` | **CAST** | `(unique, 0x10002e00, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 1961 | `0x753c60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1962 | `0x753c60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1963 | `0x753c60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1964 | `0x753c60` | **MULTIEQUAL** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (ram, 0x98f690, 4), (ram, 0x98f690, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1965 | `0x753c60` | **MULTIEQUAL** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1966 | `0x753c60` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1967 | `0x753c60` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1968 | `0x753c60` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1969 | `0x753c60` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1970 | `0x753c60` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1971 | `0x753c60` | **PTRSUB** | `(unique, 0x10001728, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1972 | `0x753c60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001728, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 1973 | `0x753c64` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10002ec6, 8)` | Load value from memory address |
| 1974 | `0x753c64` | **PTRSUB** | `(unique, 0x10001740, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1975 | `0x753c64` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001740, 8), (const, 0x8e0, 8)` | Pointer subtraction or struct field offset access |
| 1976 | `0x753c64` | **CAST** | `(unique, 0x10002ec6, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 1977 | `0x753c68` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10002ece, 8)` | Load value from memory address |
| 1978 | `0x753c68` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1979 | `0x753c68` | **CAST** | `(unique, 0x10002ece, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 1980 | `0x753c6c` | **INT_AND** | `(unique, 0x1000098f, 2)` | `(unique, 0x4a500, 2), (const, 0xfff8, 2)` | Bitwise AND |
| 1981 | `0x753c6c` | **INT_OR** | `(unique, 0x10000991, 2)` | `(unique, 0x10000997, 2), (unique, 0x28200, 2)` | Bitwise OR |
| 1982 | `0x753c6c` | **INT_OR** | `(unique, 0x74a00, 2)` | `(unique, 0x1000098f, 2), (unique, 0x10000991, 2)` | Bitwise OR |
| 1983 | `0x753c6c` | **INT_AND** | `(unique, 0x10000997, 2)` | `(unique, 0x4a500, 2), (const, 0x3, 2)` | Bitwise AND |
| 1984 | `0x753c6c` | **INT_LEFT** | `(unique, 0x28200, 2)` | `(unique, 0x1000098b, 2), (const, 0x2, 2)` | Left bit shift |
| 1985 | `0x753c6c` | **INT_AND** | `(unique, 0x1000098b, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Bitwise AND |
| 1986 | `0x753c70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002ed6, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 1987 | `0x753c70` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1988 | `0x753c70` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1989 | `0x753c70` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1990 | `0x753c70` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1991 | `0x753c70` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1992 | `0x753c70` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1993 | `0x753c70` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1994 | `0x753c70` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1995 | `0x753c70` | **CAST** | `(unique, 0x10002ed6, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 1996 | `0x753c74` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1997 | `0x753c74` | **PTRSUB** | `(unique, 0x10001768, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1998 | `0x753c74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001768, 8), (const, 0x8e0, 8)` | Pointer subtraction or struct field offset access |
| 1999 | `0x753c78` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2000 | `0x753c78` | **CBRANCH** | `` | `(ram, 0x753e48, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2001 | `0x753c7c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2002 | `0x753c7c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40b0, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 2003 | `0x753c80` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10002ede, 1), (const, 0x7, 1)` | Bitwise AND |
| 2004 | `0x753c80` | **CAST** | `(unique, 0x10002ede, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 2005 | `0x753c84` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 2006 | `0x753c88` | **CBRANCH** | `` | `(ram, 0x753cac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2007 | `0x753c8c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2008 | `0x753c8c` | **PTRADD** | `(unique, 0x10001788, 8)` | `(register, 0x40b0, 8), (const, 0xe, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 2009 | `0x753c8c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001788, 8), (const, 0x4e, 8)` | Pointer subtraction or struct field offset access |
| 2010 | `0x753c90` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000095f, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2011 | `0x753c90` | **CBRANCH** | `` | `(ram, 0x753cbc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2012 | `0x753c90` | **INT_RIGHT** | `(unique, 0x1000095e, 1)` | `(unique, 0x10002edf, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 2013 | `0x753c90` | **INT_AND** | `(unique, 0x1000095f, 1)` | `(unique, 0x1000095e, 1), (const, 0x1, 1)` | Bitwise AND |
| 2014 | `0x753c90` | **CAST** | `(unique, 0x10002edf, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 2015 | `0x753c94` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2016 | `0x753c94` | **PTRADD** | `(unique, 0x10001798, 8)` | `(register, 0x40b0, 8), (const, 0xe, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 2017 | `0x753c94` | **PTRSUB** | `(unique, 0x100017a0, 8)` | `(unique, 0x10001798, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2018 | `0x753c94` | **PTRSUB** | `(unique, 0x100017b0, 8)` | `(unique, 0x100017a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2019 | `0x753c94` | **PTRSUB** | `(unique, 0x100017c0, 8)` | `(unique, 0x100017b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2020 | `0x753c94` | **PTRSUB** | `(unique, 0x100017d0, 8)` | `(unique, 0x100017c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2021 | `0x753c94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100017d0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2022 | `0x753c98` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x37, 4)` | Integer equality comparison (==) |
| 2023 | `0x753ca0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100017e8, 8)` | Load value from memory address |
| 2024 | `0x753ca0` | **PTRSUB** | `(unique, 0x100017e8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2025 | `0x753ca4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2026 | `0x753ca4` | **CBRANCH** | `` | `(ram, 0x753cd8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2027 | `0x753cac` | **COPY** | `(unique, 0x100009ed, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2028 | `0x753cb0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100017f0, 8)` | Load value from memory address |
| 2029 | `0x753cb0` | **PTRSUB** | `(unique, 0x100017f0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2030 | `0x753cb4` | **INT_NOTEQUAL** | `(unique, 0x100029a9, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2031 | `0x753cb4` | **CBRANCH** | `` | `(ram, 0x753cd8, 1), (unique, 0x100029a9, 1)` | Conditional branch based on boolean condition |
| 2032 | `0x753cb4` | **MULTIEQUAL** | `(unique, 0x100029aa, 1)` | `(unique, 0x100009ed, 1), (unique, 0x100009ee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2033 | `0x753cb4` | **MULTIEQUAL** | `(unique, 0x48f00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2034 | `0x753cbc` | **COPY** | `(unique, 0x100009ee, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2035 | `0x753cc0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100017f8, 8)` | Load value from memory address |
| 2036 | `0x753cc0` | **PTRSUB** | `(unique, 0x100017f8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2037 | `0x753cc8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2038 | `0x753cc8` | **MULTIEQUAL** | `(unique, 0x100009ec, 1)` | `(unique, 0x100029aa, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2039 | `0x753cc8` | **PTRSUB** | `(unique, 0x10001800, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2040 | `0x753cc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001800, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 2041 | `0x753ccc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31bd20, 8), (register, 0x4000, 8)` | Direct function call |
| 2042 | `0x753ccc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2043 | `0x753ccc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2044 | `0x753ccc` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2045 | `0x753ccc` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2046 | `0x753ccc` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2047 | `0x753ccc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2048 | `0x753ccc` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2049 | `0x753ccc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2050 | `0x753ccc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2051 | `0x753cd0` | **CBRANCH** | `` | `(ram, 0x753ce8, 1), (unique, 0x100009f0, 1)` | Conditional branch based on boolean condition |
| 2052 | `0x753cd0` | **BOOL_NEGATE** | `(unique, 0x100009f0, 1)` | `(unique, 0x100009ec, 1)` | Boolean NOT (logical negation) |
| 2053 | `0x753cd4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2054 | `0x753cd4` | **CBRANCH** | `` | `(ram, 0x753ce8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2055 | `0x753cd8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2056 | `0x753cd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2057 | `0x753cd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2058 | `0x753cd8` | **MULTIEQUAL** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (ram, 0x98f690, 4), (ram, 0x98f690, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2059 | `0x753cd8` | **MULTIEQUAL** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2060 | `0x753cd8` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2061 | `0x753cd8` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2062 | `0x753cd8` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xcd5850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2063 | `0x753cd8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2064 | `0x753cd8` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2065 | `0x753cd8` | **PTRSUB** | `(unique, 0x10001818, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2066 | `0x753cd8` | **PTRSUB** | `(unique, 0x10001828, 8)` | `(unique, 0x10001818, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 2067 | `0x753cd8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001828, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 2068 | `0x753cdc` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000961, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2069 | `0x753cdc` | **CBRANCH** | `` | `(ram, 0x753e48, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2070 | `0x753cdc` | **INT_RIGHT** | `(unique, 0x10000960, 1)` | `(unique, 0x10002ee0, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 2071 | `0x753cdc` | **INT_AND** | `(unique, 0x10000961, 1)` | `(unique, 0x10000960, 1), (const, 0x1, 1)` | Bitwise AND |
| 2072 | `0x753cdc` | **CAST** | `(unique, 0x10002ee0, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 2073 | `0x753ce0` | **LOAD** | `(unique, 0x10002ac1, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2074 | `0x753ce0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2075 | `0x753ce0` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10002ac1, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2076 | `0x753ce4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000963, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2077 | `0x753ce4` | **CBRANCH** | `` | `(ram, 0x753e48, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2078 | `0x753ce4` | **INT_RIGHT** | `(unique, 0x10000962, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 2079 | `0x753ce4` | **INT_AND** | `(unique, 0x10000963, 1)` | `(unique, 0x10000962, 1), (const, 0x1, 1)` | Bitwise AND |
| 2080 | `0x753ce8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2081 | `0x753ce8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2082 | `0x753ce8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2083 | `0x753ce8` | **MULTIEQUAL** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (ram, 0x98f690, 4), (ram, 0x98f690, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2084 | `0x753ce8` | **MULTIEQUAL** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2085 | `0x753ce8` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2086 | `0x753ce8` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2087 | `0x753ce8` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xcd5850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2088 | `0x753ce8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2089 | `0x753ce8` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2090 | `0x753ce8` | **PTRSUB** | `(unique, 0x10001848, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2091 | `0x753ce8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001848, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2092 | `0x753cec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2093 | `0x753cec` | **PTRSUB** | `(unique, 0x10001860, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2094 | `0x753cec` | **PTRSUB** | `(unique, 0x10001870, 8)` | `(unique, 0x10001860, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2095 | `0x753cec` | **PTRSUB** | `(unique, 0x10001880, 8)` | `(unique, 0x10001870, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2096 | `0x753cec` | **PTRSUB** | `(unique, 0x10001890, 8)` | `(unique, 0x10001880, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2097 | `0x753cec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001890, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2098 | `0x753cf0` | **PTRSUB** | `(unique, 0x100018a8, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2099 | `0x753cf0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100018a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2100 | `0x753cf4` | **PTRSUB** | `(unique, 0x100018c0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2101 | `0x753cf4` | **PTRSUB** | `(unique, 0x100018d0, 8)` | `(unique, 0x100018c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2102 | `0x753cf4` | **PTRSUB** | `(unique, 0x100018e0, 8)` | `(unique, 0x100018d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2103 | `0x753cf4` | **PTRSUB** | `(unique, 0x100018f0, 8)` | `(unique, 0x100018e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2104 | `0x753cf4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100018f0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2105 | `0x753cf8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2106 | `0x753cfc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2107 | `0x753d00` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2108 | `0x753d00` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10002b1d, 8), (unique, 0x10002b25, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2109 | `0x753d00` | **COPY** | `(unique, 0x10002b1d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 2110 | `0x753d00` | **COPY** | `(unique, 0x10002b25, 8)` | `(unique, 0x10002ee1, 8)` | Direct copy/assignment of a value |
| 2111 | `0x753d00` | **CAST** | `(unique, 0x10002ee1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2112 | `0x753d04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2113 | `0x753d08` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2114 | `0x753d0c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2115 | `0x753d0c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10002b0d, 8), (unique, 0x10002b15, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2116 | `0x753d0c` | **COPY** | `(unique, 0x10002b0d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 2117 | `0x753d0c` | **COPY** | `(unique, 0x10002b15, 8)` | `(unique, 0x10002ee9, 8)` | Direct copy/assignment of a value |
| 2118 | `0x753d0c` | **CAST** | `(unique, 0x10002ee9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2119 | `0x753d10` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10002a8a, 8)` | Load value from memory address |
| 2120 | `0x753d10` | **PTRSUB** | `(unique, 0x10001918, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2121 | `0x753d10` | **PTRSUB** | `(unique, 0x100029f3, 8)` | `(unique, 0x10001918, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2122 | `0x753d10` | **PTRSUB** | `(unique, 0x10002a8a, 8)` | `(unique, 0x100029f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2123 | `0x753d14` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x10002ef1, 8)` | Load value from memory address |
| 2124 | `0x753d14` | **PTRSUB** | `(unique, 0x10001920, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2125 | `0x753d14` | **PTRSUB** | `(unique, 0x10001930, 8)` | `(unique, 0x10001920, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2126 | `0x753d14` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10001930, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2127 | `0x753d14` | **CAST** | `(unique, 0x10002ef1, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 2128 | `0x753d18` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10002a92, 8)` | Load value from memory address |
| 2129 | `0x753d18` | **PTRSUB** | `(unique, 0x10001948, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2130 | `0x753d18` | **PTRSUB** | `(unique, 0x100029fb, 8)` | `(unique, 0x10001948, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2131 | `0x753d18` | **PTRSUB** | `(unique, 0x10002a92, 8)` | `(unique, 0x100029fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2132 | `0x753d1c` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x10002ef9, 8)` | Load value from memory address |
| 2133 | `0x753d1c` | **PTRSUB** | `(unique, 0x10001950, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2134 | `0x753d1c` | **PTRSUB** | `(unique, 0x10001960, 8)` | `(unique, 0x10001950, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2135 | `0x753d1c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10001960, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2136 | `0x753d1c` | **CAST** | `(unique, 0x10002ef9, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 2137 | `0x753d20` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 2138 | `0x753d24` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 2139 | `0x753d24` | **FLOAT_SUB** | `(register, 0x5144, 4)` | `(register, 0x5024, 4), (register, 0x5064, 4)` | Floating-point subtraction |
| 2140 | `0x753d24` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2141 | `0x753d24` | **SUBPIECE** | `(register, 0x5024, 4)` | `(unique, 0x10002ac5, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2142 | `0x753d24` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2143 | `0x753d24` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x10002acd, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2144 | `0x753d24` | **INT_RIGHT** | `(unique, 0x10002ac5, 8)` | `(unique, 0x10002f01, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 2145 | `0x753d24` | **INT_RIGHT** | `(unique, 0x10002acd, 8)` | `(unique, 0x10002f09, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 2146 | `0x753d24` | **CAST** | `(unique, 0x10002f01, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 2147 | `0x753d24` | **CAST** | `(unique, 0x10002f09, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 2148 | `0x753d28` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2149 | `0x753d28` | **CBRANCH** | `` | `(ram, 0x753d80, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2150 | `0x753d2c` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2151 | `0x753d2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2152 | `0x753d30` | **PTRSUB** | `(unique, 0x10002ad5, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 2153 | `0x753d30` | **PTRSUB** | `(unique, 0x10002add, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2154 | `0x753d30` | **PIECE** | `(register, 0x5020, 8)` | `(register, 0x5024, 4), (register, 0x5020, 4)` | Concatenate two values into a larger one |
| 2155 | `0x753d30` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10002ad5, 8)` | Load value from memory address |
| 2156 | `0x753d30` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x10002add, 8)` | Load value from memory address |
| 2157 | `0x753d34` | **BRANCH** | `` | `(ram, 0x753da4, 1)` | Unconditional jump to target address |
| 2158 | `0x753d38` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2159 | `0x753d38` | **PTRSUB** | `(unique, 0x10001988, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2160 | `0x753d38` | **PTRSUB** | `(unique, 0x10001998, 8)` | `(unique, 0x10001988, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 2161 | `0x753d38` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001998, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 2162 | `0x753d3c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000965, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2163 | `0x753d3c` | **CBRANCH** | `` | `(ram, 0x753ec4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2164 | `0x753d3c` | **INT_RIGHT** | `(unique, 0x10000964, 1)` | `(unique, 0x10002db1, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 2165 | `0x753d3c` | **INT_AND** | `(unique, 0x10000965, 1)` | `(unique, 0x10000964, 1), (const, 0x1, 1)` | Bitwise AND |
| 2166 | `0x753d3c` | **CAST** | `(unique, 0x10002db1, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 2167 | `0x753d40` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2168 | `0x753d40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2169 | `0x753d44` | **LOAD** | `(unique, 0x10002dca, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2170 | `0x753d44` | **PTRSUB** | `(unique, 0x100019b8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2171 | `0x753d44` | **PTRSUB** | `(unique, 0x100019c8, 8)` | `(unique, 0x100019b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2172 | `0x753d44` | **PTRSUB** | `(unique, 0x100019d8, 8)` | `(unique, 0x100019c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2173 | `0x753d44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100019d8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2174 | `0x753d44` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10002dca, 8)` | Type cast without changing bit representation |
| 2175 | `0x753d4c` | **INT_AND** | `(unique, 0x7e200, 4)` | `(unique, 0x48f00, 4), (const, 0x1000, 4)` | Bitwise AND |
| 2176 | `0x753d4c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2177 | `0x753d50` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2178 | `0x753d50` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2179 | `0x753d50` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10002af9, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2180 | `0x753d50` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0xe2, 4)` | Direct copy/assignment of a value |
| 2181 | `0x753d50` | **COPY** | `(unique, 0x10002af9, 4)` | `(register, 0x40c8, 4)` | Direct copy/assignment of a value |
| 2182 | `0x753d54` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (unique, 0x3b200, 4)` | Direct function call |
| 2183 | `0x753d54` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xa65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2184 | `0x753d54` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xa65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2185 | `0x753d54` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0xa65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2186 | `0x753d54` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xa65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2187 | `0x753d54` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xa65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2188 | `0x753d54` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xa65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2189 | `0x753d54` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xa65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2190 | `0x753d54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2191 | `0x753d54` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xa65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2192 | `0x753d58` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2193 | `0x753d58` | **CBRANCH** | `` | `(ram, 0x7539b8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2194 | `0x753d5c` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2195 | `0x753d5c` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 2196 | `0x753d5c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2197 | `0x753d5c` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 2198 | `0x753d60` | **LOAD** | `(unique, 0x10002dd2, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2199 | `0x753d60` | **PTRSUB** | `(unique, 0x10001a00, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2200 | `0x753d60` | **PTRSUB** | `(unique, 0x10001a10, 8)` | `(unique, 0x10001a00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2201 | `0x753d60` | **PTRSUB** | `(unique, 0x10001a20, 8)` | `(unique, 0x10001a10, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2202 | `0x753d60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001a20, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2203 | `0x753d60` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10002dd2, 8)` | Type cast without changing bit representation |
| 2204 | `0x753d68` | **INT_AND** | `(unique, 0x7e200, 4)` | `(unique, 0x47c00, 4), (const, 0x1000, 4)` | Bitwise AND |
| 2205 | `0x753d68` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2206 | `0x753d6c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2207 | `0x753d6c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2208 | `0x753d6c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x40c8, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2209 | `0x753d70` | **CALL** | `` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x48000, 4), (uni...` | Direct function call |
| 2210 | `0x753d70` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xa85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2211 | `0x753d70` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2212 | `0x753d70` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2213 | `0x753d70` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2214 | `0x753d70` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xa85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2215 | `0x753d70` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xa85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2216 | `0x753d70` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2217 | `0x753d70` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2218 | `0x753d70` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xa85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2219 | `0x753d74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2220 | `0x753d74` | **PTRSUB** | `(unique, 0x10001a38, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2221 | `0x753d74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001a38, 8), (const, 0x8e0, 8)` | Pointer subtraction or struct field offset access |
| 2222 | `0x753d80` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2223 | `0x753d80` | **PTRSUB** | `(unique, 0x10001a50, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2224 | `0x753d80` | **PTRSUB** | `(unique, 0x10001a60, 8)` | `(unique, 0x10001a50, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2225 | `0x753d80` | **PTRSUB** | `(unique, 0x10001a70, 8)` | `(unique, 0x10001a60, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2226 | `0x753d80` | **PTRSUB** | `(unique, 0x10001a80, 8)` | `(unique, 0x10001a70, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2227 | `0x753d80` | **PTRSUB** | `(unique, 0x10001a90, 8)` | `(unique, 0x10001a80, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2228 | `0x753d80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001a90, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 2229 | `0x753d88` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5100, 4)` | Direct function call |
| 2230 | `0x753d88` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2231 | `0x753d88` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2232 | `0x753d88` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2233 | `0x753d88` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2234 | `0x753d88` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2235 | `0x753d88` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2236 | `0x753d88` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2237 | `0x753d88` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2238 | `0x753d88` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x5b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2239 | `0x753d8c` | **FLOAT_NEG** | `(register, 0x5160, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 2240 | `0x753d94` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5100, 4)` | Direct function call |
| 2241 | `0x753d94` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x5be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2242 | `0x753d94` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x5be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2243 | `0x753d94` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x5be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2244 | `0x753d94` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x5be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2245 | `0x753d94` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x5be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2246 | `0x753d94` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x5be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2247 | `0x753d94` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x5be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2248 | `0x753d94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2249 | `0x753d94` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x5be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2250 | `0x753da0` | **INT_ZEXT** | `(register, 0x5020, 8)` | `(unique, 0x10002f11, 4)` | Zero-extend integer to a larger bit-width |
| 2251 | `0x753da0` | **CAST** | `(unique, 0x10002f11, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 2252 | `0x753da4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 2253 | `0x753da4` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5144, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 2254 | `0x753da4` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2255 | `0x753da4` | **SUBPIECE** | `(register, 0x5024, 4)` | `(unique, 0x10002ae5, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2256 | `0x753da4` | **MULTIEQUAL** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (register, 0x5020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2257 | `0x753da4` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2258 | `0x753da4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2259 | `0x753da4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2260 | `0x753da4` | **MULTIEQUAL** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (ram, 0x98f690, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2261 | `0x753da4` | **MULTIEQUAL** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2262 | `0x753da4` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2263 | `0x753da4` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2264 | `0x753da4` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2265 | `0x753da4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2266 | `0x753da4` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2267 | `0x753da4` | **INT_RIGHT** | `(unique, 0x10002ae5, 8)` | `(register, 0x5020, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 2268 | `0x753da8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5160, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 2269 | `0x753da8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2270 | `0x753db0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5004, 4)` | Floating-point addition |
| 2271 | `0x753db8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 2272 | `0x753db8` | **CBRANCH** | `` | `(ram, 0x753e48, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 2273 | `0x753dc8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31cb40, 8), (unique, 0x10000af8, 8), (unique, 0x10002f2d, 8)` | Direct function call |
| 2274 | `0x753dc8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x52e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2275 | `0x753dc8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2276 | `0x753dc8` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2277 | `0x753dc8` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2278 | `0x753dc8` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x52e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2279 | `0x753dc8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x52e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2280 | `0x753dc8` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2281 | `0x753dc8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2282 | `0x753dc8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2283 | `0x753dc8` | **PTRSUB** | `(unique, 0x10000af8, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 2284 | `0x753dc8` | **PTRSUB** | `(unique, 0x10002f2d, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2285 | `0x753dd0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2286 | `0x753dd0` | **CBRANCH** | `` | `(ram, 0x753dec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2287 | `0x753de0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fd10, 8), (unique, 0x10000b00, 8), (unique, 0x10002f35, 8)` | Direct function call |
| 2288 | `0x753de0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x538, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2289 | `0x753de0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2290 | `0x753de0` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2291 | `0x753de0` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2292 | `0x753de0` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x538, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2293 | `0x753de0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x538, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2294 | `0x753de0` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2295 | `0x753de0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2296 | `0x753de0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2297 | `0x753de0` | **PTRSUB** | `(unique, 0x10000b00, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 2298 | `0x753de0` | **PTRSUB** | `(unique, 0x10002f35, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2299 | `0x753de4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | Integer inequality comparison (!=) |
| 2300 | `0x753de8` | **CBRANCH** | `` | `(ram, 0x753e98, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2301 | `0x753dec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2302 | `0x753dec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2303 | `0x753dec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2304 | `0x753dec` | **MULTIEQUAL** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (ram, 0x98f690, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2305 | `0x753dec` | **MULTIEQUAL** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2306 | `0x753dec` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2307 | `0x753dec` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2308 | `0x753dec` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2309 | `0x753dec` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2310 | `0x753dec` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2311 | `0x753dec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40b0, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 2312 | `0x753dfc` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10002f3d, 1), (const, 0x7, 1)` | Bitwise AND |
| 2313 | `0x753dfc` | **CAST** | `(unique, 0x10002f3d, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 2314 | `0x753e00` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 2315 | `0x753e10` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2316 | `0x753e10` | **COPY** | `(unique, 0x3cc00, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 2317 | `0x753e10` | **MULTIEQUAL** | `(unique, 0x3cc00, 4)` | `(register, 0x4040, 4), (unique, 0x3cc00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2318 | `0x753e10` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 2319 | `0x753e40` | **CALL** | `` | `(ram, 0x31ff90, 8), (unique, 0x10000b08, 8), (unique, 0x10000a58, 8),...` | Direct function call |
| 2320 | `0x753e40` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2321 | `0x753e40` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2322 | `0x753e40` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2323 | `0x753e40` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2324 | `0x753e40` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2325 | `0x753e40` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2326 | `0x753e40` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2327 | `0x753e40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2328 | `0x753e40` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2329 | `0x753e40` | **COPY** | `(unique, 0x10000a58, 8)` | `(const, 0x860d40, 8)` | Direct copy/assignment of a value |
| 2330 | `0x753e40` | **PTRSUB** | `(unique, 0x10000b08, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 2331 | `0x753e40` | **PTRSUB** | `(unique, 0x10002f3e, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2332 | `0x753e44` | **BRANCH** | `` | `(ram, 0x753e98, 1)` | Unconditional jump to target address |
| 2333 | `0x753e48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2334 | `0x753e48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2335 | `0x753e48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2336 | `0x753e48` | **MULTIEQUAL** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (ram, 0x98f690, 4), (ram, 0x98f690, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2337 | `0x753e48` | **MULTIEQUAL** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2338 | `0x753e48` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2339 | `0x753e48` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2340 | `0x753e48` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2341 | `0x753e48` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2342 | `0x753e48` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2343 | `0x753e48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 2344 | `0x753e4c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2345 | `0x753e4c` | **CBRANCH** | `` | `(ram, 0x753e98, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2346 | `0x753e5c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31cb40, 8), (unique, 0x10000b10, 8), (unique, 0x10002f15, 8)` | Direct function call |
| 2347 | `0x753e5c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x58b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2348 | `0x753e5c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x58b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2349 | `0x753e5c` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x58b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2350 | `0x753e5c` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x58b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2351 | `0x753e5c` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x58b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2352 | `0x753e5c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x58b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2353 | `0x753e5c` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x58b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2354 | `0x753e5c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x58b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2355 | `0x753e5c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x58b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2356 | `0x753e5c` | **PTRSUB** | `(unique, 0x10000b10, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 2357 | `0x753e5c` | **PTRSUB** | `(unique, 0x10002f15, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2358 | `0x753e64` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2359 | `0x753e64` | **CBRANCH** | `` | `(ram, 0x753e98, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2360 | `0x753e74` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fd10, 8), (unique, 0x10000b18, 8), (unique, 0x10002f1d, 8)` | Direct function call |
| 2361 | `0x753e74` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x595, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2362 | `0x753e74` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2363 | `0x753e74` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2364 | `0x753e74` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2365 | `0x753e74` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x595, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2366 | `0x753e74` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x595, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2367 | `0x753e74` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2368 | `0x753e74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2369 | `0x753e74` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2370 | `0x753e74` | **PTRSUB** | `(unique, 0x10000b18, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 2371 | `0x753e74` | **PTRSUB** | `(unique, 0x10002f1d, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2372 | `0x753e78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2373 | `0x753e78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 2374 | `0x753e7c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 2375 | `0x753e80` | **CBRANCH** | `` | `(ram, 0x753e98, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2376 | `0x753e94` | **CALL** | `` | `(ram, 0x331160, 8), (unique, 0x10000b20, 8), (unique, 0x10002f25, 8),...` | Direct function call |
| 2377 | `0x753e94` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2378 | `0x753e94` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2379 | `0x753e94` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2380 | `0x753e94` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2381 | `0x753e94` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2382 | `0x753e94` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2383 | `0x753e94` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2384 | `0x753e94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2385 | `0x753e94` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2386 | `0x753e94` | **PTRSUB** | `(unique, 0x10000b20, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 2387 | `0x753e94` | **PTRSUB** | `(unique, 0x10002f25, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2388 | `0x753e98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40b0, 8)` | Store value to memory address |
| 2389 | `0x753e98` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2390 | `0x753e98` | **MULTIEQUAL** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (ram, 0x98f690, 4), (ram, 0x98f690, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2391 | `0x753e98` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2392 | `0x753e98` | **MULTIEQUAL** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2393 | `0x753e98` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2394 | `0x753e98` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2395 | `0x753e98` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2396 | `0x753e98` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2397 | `0x753e98` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2398 | `0x753e98` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2399 | `0x753e98` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2400 | `0x753e98` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2401 | `0x753e98` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2402 | `0x753e98` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2403 | `0x753e98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 2404 | `0x753e9c` | **COPY** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4)` | Direct copy/assignment of a value |
| 2405 | `0x753e9c` | **COPY** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4)` | Direct copy/assignment of a value |
| 2406 | `0x753e9c` | **COPY** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8)` | Direct copy/assignment of a value |
| 2407 | `0x753e9c` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 2408 | `0x753e9c` | **COPY** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4)` | Direct copy/assignment of a value |
| 2409 | `0x753e9c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 2410 | `0x753e9c` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 2411 | `0x753ec0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2412 | `0x753ec0` | **COPY** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4)` | Direct copy/assignment of a value |
| 2413 | `0x753ec0` | **COPY** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4)` | Direct copy/assignment of a value |
| 2414 | `0x753ec0` | **COPY** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8)` | Direct copy/assignment of a value |
| 2415 | `0x753ec0` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 2416 | `0x753ec0` | **COPY** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4)` | Direct copy/assignment of a value |
| 2417 | `0x753ec0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 2418 | `0x753ec0` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 2419 | `0x753ec0` | **COPY** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4)` | Direct copy/assignment of a value |
| 2420 | `0x753ec0` | **COPY** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4)` | Direct copy/assignment of a value |
| 2421 | `0x753ec0` | **COPY** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8)` | Direct copy/assignment of a value |
| 2422 | `0x753ec0` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 2423 | `0x753ec0` | **COPY** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4)` | Direct copy/assignment of a value |
| 2424 | `0x753ec0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 2425 | `0x753ec0` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 2426 | `0x753ec0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2427 | `0x753ec0` | **COPY** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4)` | Direct copy/assignment of a value |
| 2428 | `0x753ec0` | **COPY** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4)` | Direct copy/assignment of a value |
| 2429 | `0x753ec0` | **COPY** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8)` | Direct copy/assignment of a value |
| 2430 | `0x753ec0` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 2431 | `0x753ec0` | **COPY** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4)` | Direct copy/assignment of a value |
| 2432 | `0x753ec0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 2433 | `0x753ec0` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 2434 | `0x753ec0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2435 | `0x753ec4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2436 | `0x753ec4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2437 | `0x753ec8` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x48f00, 4)` | Bitwise NOT (one's complement) |
| 2438 | `0x753ecc` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x56300, 4), (const, 0x3000, 4)` | Bitwise AND |
| 2439 | `0x753ed0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2440 | `0x753ed0` | **CBRANCH** | `` | `(ram, 0x7539b8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2441 | `0x753ed4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2442 | `0x753ed4` | **PTRSUB** | `(unique, 0x10001ad0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2443 | `0x753ed4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001ad0, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 2444 | `0x753edc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c0a0, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 2445 | `0x753edc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xa98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2446 | `0x753edc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xa98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2447 | `0x753edc` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0xa98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2448 | `0x753edc` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xa98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2449 | `0x753edc` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xa98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2450 | `0x753edc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xa98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2451 | `0x753edc` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xa98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2452 | `0x753edc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2453 | `0x753edc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xa98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2454 | `0x753ee0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2455 | `0x753ee0` | **CBRANCH** | `` | `(ram, 0x7539b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2456 | `0x753ee4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2457 | `0x753ee4` | **PTRSUB** | `(unique, 0x10001ae8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2458 | `0x753ee4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001ae8, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 2459 | `0x753eec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c0a0, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 2460 | `0x753eec` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xa9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2461 | `0x753eec` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xa9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2462 | `0x753eec` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0xa9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2463 | `0x753eec` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xa9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2464 | `0x753eec` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xa9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2465 | `0x753eec` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xa9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2466 | `0x753eec` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xa9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2467 | `0x753eec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2468 | `0x753eec` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xa9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2469 | `0x753ef0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001b08, 8)` | Load value from memory address |
| 2470 | `0x753ef0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 2471 | `0x753ef0` | **PTRSUB** | `(unique, 0x10001b08, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2472 | `0x753ef4` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 2473 | `0x753ef8` | **CBRANCH** | `` | `(ram, 0x7539b8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 2474 | `0x753efc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2475 | `0x753efc` | **PTRSUB** | `(unique, 0x10001b10, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 2476 | `0x753efc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001b10, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2477 | `0x753f00` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 2478 | `0x753f04` | **CBRANCH** | `` | `(ram, 0x7539b8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 2479 | `0x753f08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2480 | `0x753f08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2481 | `0x753f0c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2482 | `0x753f0c` | **CBRANCH** | `` | `(ram, 0x7539b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2483 | `0x753f10` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2484 | `0x753f10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2485 | `0x753f18` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 2486 | `0x753f1c` | **CBRANCH** | `` | `(ram, 0x7539b8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2487 | `0x753f20` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2488 | `0x753f20` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 2489 | `0x753f24` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2490 | `0x753f24` | **CBRANCH** | `` | `(ram, 0x7539b8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2491 | `0x753f28` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2492 | `0x753f28` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 2493 | `0x753f30` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x4bb00, 2), (const, 0x1, 2)` | Signed integer less-than (<) |
| 2494 | `0x753f30` | **CBRANCH** | `` | `(ram, 0x7539b8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 2495 | `0x753f34` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2496 | `0x753f34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2497 | `0x753f38` | **LOAD** | `(unique, 0x10002db2, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2498 | `0x753f38` | **PTRSUB** | `(unique, 0x10001b50, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2499 | `0x753f38` | **PTRSUB** | `(unique, 0x10001b60, 8)` | `(unique, 0x10001b50, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2500 | `0x753f38` | **PTRSUB** | `(unique, 0x10001b70, 8)` | `(unique, 0x10001b60, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2501 | `0x753f38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001b70, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2502 | `0x753f38` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10002db2, 8)` | Type cast without changing bit representation |
| 2503 | `0x753f40` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10002dba, 4), (const, 0xd, 4)` | Unsigned (logical) right bit shift |
| 2504 | `0x753f40` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 2505 | `0x753f40` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2506 | `0x753f40` | **CBRANCH** | `` | `(ram, 0x754a3c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2507 | `0x753f40` | **CAST** | `(unique, 0x10002dba, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 2508 | `0x753f44` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2509 | `0x753f48` | **BRANCH** | `` | `(ram, 0x754a48, 1)` | Unconditional jump to target address |
| 2510 | `0x753f50` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x58, 8)` | Direct function call |
| 2511 | `0x753f50` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2512 | `0x753f50` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2513 | `0x753f50` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2514 | `0x753f50` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2515 | `0x753f50` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2516 | `0x753f50` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2517 | `0x753f50` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2518 | `0x753f50` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2519 | `0x753f50` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x5de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2520 | `0x753f54` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2521 | `0x753f54` | **PTRSUB** | `(unique, 0x10001b88, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2522 | `0x753f54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001b88, 8), (const, 0x8e0, 8)` | Pointer subtraction or struct field offset access |
| 2523 | `0x753f74` | **CALL** | `` | `(ram, 0x31e650, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 2524 | `0x753f74` | **INT_ZEXT** | `(VARIABLE, 0x0, 12)` | `(const, 0x0, 4)` | Zero-extend integer to a larger bit-width |
| 2525 | `0x753f74` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2526 | `0x753f74` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2527 | `0x753f74` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2528 | `0x753f74` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2529 | `0x753f74` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2530 | `0x753f74` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2531 | `0x753f74` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2532 | `0x753f74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2533 | `0x753f74` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2534 | `0x753f74` | **CAST** | `(unique, 0x10002ea2, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |
| 2535 | `0x753f78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2536 | `0x753f84` | **CALL** | `` | `(ram, 0x31dab0, 8), (unique, 0x23700, 8), (unique, 0x10002eae, 8), (c...` | Direct function call |
| 2537 | `0x753f84` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2538 | `0x753f84` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2539 | `0x753f84` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2540 | `0x753f84` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2541 | `0x753f84` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2542 | `0x753f84` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2543 | `0x753f84` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2544 | `0x753f84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2545 | `0x753f84` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2546 | `0x753f84` | **CAST** | `(unique, 0x10002eae, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2547 | `0x753f88` | **BRANCH** | `` | `(ram, 0x753c60, 1)` | Unconditional jump to target address |
| 2548 | `0x753f94` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3199e0, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 2549 | `0x753f94` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xee7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2550 | `0x753f94` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xee7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2551 | `0x753f94` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0xee7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2552 | `0x753f94` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xee7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2553 | `0x753f94` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xee7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2554 | `0x753f94` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xee7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2555 | `0x753f94` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xee7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2556 | `0x753f94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xee7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2557 | `0x753f94` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xee7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2558 | `0x753f98` | **CBRANCH** | `` | `(ram, 0x753428, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2559 | `0x753fa4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2560 | `0x753fa4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 2561 | `0x753fac` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(ram, 0xcdc590, 4), (const, 0x1, 4)` | Integer subtraction |
| 2562 | `0x753fb0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 2563 | `0x753fb4` | **CBRANCH** | `` | `(ram, 0x753428, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2564 | `0x753fc0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x18, 8)` | Direct function call |
| 2565 | `0x753fc0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xe14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2566 | `0x753fc0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xe14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2567 | `0x753fc0` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0xe14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2568 | `0x753fc0` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xe14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2569 | `0x753fc0` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xe14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2570 | `0x753fc0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xe14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2571 | `0x753fc0` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xe14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2572 | `0x753fc0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2573 | `0x753fc0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xe14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2574 | `0x753fc8` | **CALL** | `` | `(ram, 0x31ebc0, 8), (unique, 0x10002c30, 8)` | Direct function call |
| 2575 | `0x753fc8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xe17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2576 | `0x753fc8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xe17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2577 | `0x753fc8` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0xe17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2578 | `0x753fc8` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xe17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2579 | `0x753fc8` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xe17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2580 | `0x753fc8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xe17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2581 | `0x753fc8` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xe17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2582 | `0x753fc8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2583 | `0x753fc8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xe17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2584 | `0x753fc8` | **CAST** | `(unique, 0x10002c30, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2585 | `0x753fcc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2586 | `0x753fdc` | **CALL** | `` | `(ram, 0x324b30, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (con...` | Direct function call |
| 2587 | `0x753fdc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xe26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2588 | `0x753fdc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xe26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2589 | `0x753fdc` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0xe26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2590 | `0x753fdc` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xe26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2591 | `0x753fdc` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xe26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2592 | `0x753fdc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xe26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2593 | `0x753fdc` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xe26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2594 | `0x753fdc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2595 | `0x753fdc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xe26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2596 | `0x753fe0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2597 | `0x753fe0` | **PTRSUB** | `(unique, 0x10001bb8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2598 | `0x753fe0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001bb8, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 2599 | `0x753fec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 2600 | `0x753fec` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0xe2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2601 | `0x753fec` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xe2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2602 | `0x753fec` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xe2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2603 | `0x753fec` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xe2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2604 | `0x753fec` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xe2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2605 | `0x753fec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2606 | `0x753fec` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xe2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2607 | `0x753fec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xa1, 8)` | Pointer subtraction or struct field offset access |
| 2608 | `0x753ff0` | **BRANCH** | `` | `(ram, 0x753970, 1)` | Unconditional jump to target address |
| 2609 | `0x753ff4` | **PTRSUB** | `(unique, 0x10001bd8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2610 | `0x753ff4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001bd8, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 2611 | `0x753ff8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 2612 | `0x754000` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2613 | `0x754004` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x133, 4)` | Direct function call |
| 2614 | `0x754004` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xd20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2615 | `0x754004` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xd20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2616 | `0x754004` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0xd20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2617 | `0x754004` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xd20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2618 | `0x754004` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xd20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2619 | `0x754004` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xd20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2620 | `0x754004` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xd20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2621 | `0x754004` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2622 | `0x754004` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xd20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2623 | `0x754014` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31fc90, 8), (unique, 0x10000a88, 8)` | Direct function call |
| 2624 | `0x754014` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xd26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2625 | `0x754014` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xd26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2626 | `0x754014` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0xd26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2627 | `0x754014` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xd26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2628 | `0x754014` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xd26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2629 | `0x754014` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xd26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2630 | `0x754014` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xd26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2631 | `0x754014` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2632 | `0x754014` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xd26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2633 | `0x754014` | **PTRSUB** | `(unique, 0x10000a88, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 2634 | `0x754018` | **COPY** | `(register, 0x40c8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2635 | `0x75401c` | **CBRANCH** | `` | `(ram, 0x7545e8, 1), (unique, 0x10000a08, 1)` | Conditional branch based on boolean condition |
| 2636 | `0x75401c` | **BOOL_NEGATE** | `(unique, 0x10000a08, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 2637 | `0x754020` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2638 | `0x754020` | **CBRANCH** | `` | `(ram, 0x7545e8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2639 | `0x754030` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcd5850, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2640 | `0x754030` | **CBRANCH** | `` | `(ram, 0x7545e8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2641 | `0x754038` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3221c0, 8), (register, 0x4000, 8)` | Direct function call |
| 2642 | `0x754038` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2643 | `0x754038` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2644 | `0x754038` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2645 | `0x754038` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2646 | `0x754038` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2647 | `0x754038` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2648 | `0x754038` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2649 | `0x754038` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2650 | `0x754038` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xd3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2651 | `0x754040` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2652 | `0x754040` | **CBRANCH** | `` | `(ram, 0x7545e4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2653 | `0x75404c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326690, 8), (const, 0x24, 4), (const, 0x0, 8)` | Direct function call |
| 2654 | `0x75404c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xd42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2655 | `0x75404c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xd42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2656 | `0x75404c` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0xd42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2657 | `0x75404c` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xd42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2658 | `0x75404c` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xd42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2659 | `0x75404c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xd42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2660 | `0x75404c` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xd42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2661 | `0x75404c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2662 | `0x75404c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xd42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2663 | `0x754058` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2664 | `0x754058` | **COPY** | `(unique, 0x34700, 1)` | `(const, 0xc, 1)` | Direct copy/assignment of a value |
| 2665 | `0x754058` | **COPY** | `(register, 0x4040, 1)` | `(const, 0xb, 1)` | Direct copy/assignment of a value |
| 2666 | `0x754068` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31fc90, 8), (unique, 0x10000a90, 8)` | Direct function call |
| 2667 | `0x754068` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2668 | `0x754068` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2669 | `0x754068` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2670 | `0x754068` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2671 | `0x754068` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2672 | `0x754068` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2673 | `0x754068` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2674 | `0x754068` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2675 | `0x754068` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x72e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2676 | `0x754068` | **PTRSUB** | `(unique, 0x10000a90, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 2677 | `0x75406c` | **CBRANCH** | `` | `(ram, 0x753a3c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2678 | `0x75407c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3202e0, 8), (unique, 0x10000a98, 8), (register, 0x4008, 8)` | Direct function call |
| 2679 | `0x75407c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2680 | `0x75407c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2681 | `0x75407c` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2682 | `0x75407c` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2683 | `0x75407c` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2684 | `0x75407c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2685 | `0x75407c` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2686 | `0x75407c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2687 | `0x75407c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2688 | `0x75407c` | **PTRSUB** | `(unique, 0x10000a98, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 2689 | `0x754080` | **CBRANCH** | `` | `(ram, 0x7540a0, 1), (unique, 0x10000a0c, 1)` | Conditional branch based on boolean condition |
| 2690 | `0x754080` | **BOOL_NEGATE** | `(unique, 0x10000a0c, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 2691 | `0x754084` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 2692 | `0x754088` | **CBRANCH** | `` | `(ram, 0x754094, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2693 | `0x75408c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001bf8, 8)` | Load value from memory address |
| 2694 | `0x75408c` | **PTRSUB** | `(unique, 0x10001bf8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2695 | `0x754090` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2696 | `0x754090` | **CBRANCH** | `` | `(ram, 0x753a3c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2697 | `0x754098` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f220, 8), (register, 0x4000, 8)` | Direct function call |
| 2698 | `0x754098` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x751, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2699 | `0x754098` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2700 | `0x754098` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2701 | `0x754098` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2702 | `0x754098` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x751, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2703 | `0x754098` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x751, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2704 | `0x754098` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2705 | `0x754098` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2706 | `0x754098` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2707 | `0x75409c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2708 | `0x75409c` | **CBRANCH** | `` | `(ram, 0x753a3c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2709 | `0x7540a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2710 | `0x7540a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2711 | `0x7540a0` | **MULTIEQUAL** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (ram, 0x98f690, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2712 | `0x7540a0` | **MULTIEQUAL** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2713 | `0x7540a0` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2714 | `0x7540a0` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2715 | `0x7540a0` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2716 | `0x7540a0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2717 | `0x7540a0` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2718 | `0x7540a8` | **CALL** | `` | `(ram, 0x753140, 8), (register, 0x4008, 8), (register, 0x40b8, 8)` | Direct function call |
| 2719 | `0x7540a8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2720 | `0x7540a8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2721 | `0x7540a8` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2722 | `0x7540a8` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2723 | `0x7540a8` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2724 | `0x7540a8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2725 | `0x7540a8` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2726 | `0x7540a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2727 | `0x7540a8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2728 | `0x7540ac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2729 | `0x7540ac` | **CBRANCH** | `` | `(ram, 0x7540cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2730 | `0x7540b0` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2731 | `0x7540b0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 2732 | `0x7540b0` | **PTRSUB** | `(unique, 0x10001c00, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2733 | `0x7540b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001c00, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 2734 | `0x7540c0` | **PTRSUB** | `(unique, 0x10001c20, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2735 | `0x7540c0` | **PTRSUB** | `(unique, 0x10001c38, 8)` | `(unique, 0x10001c20, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 2736 | `0x7540c0` | **PTRADD** | `(unique, 0x10001c48, 8)` | `(unique, 0x10001c38, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2737 | `0x7540c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001c48, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2738 | `0x7540c4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a5a0, 8), (register, 0x4008, 8), (unique, 0x10002e08, 8), (...` | Direct function call |
| 2739 | `0x7540c4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x76f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2740 | `0x7540c4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x76f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2741 | `0x7540c4` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x76f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2742 | `0x7540c4` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x76f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2743 | `0x7540c4` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x76f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2744 | `0x7540c4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x76f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2745 | `0x7540c4` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x76f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2746 | `0x7540c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x76f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2747 | `0x7540c4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x76f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2748 | `0x7540c4` | **CAST** | `(unique, 0x10002e08, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 2749 | `0x7540c4` | **CAST** | `(unique, 0x10002e10, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2750 | `0x7540c8` | **CBRANCH** | `` | `(ram, 0x75411c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2751 | `0x7540cc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2752 | `0x7540cc` | **CBRANCH** | `` | `(ram, 0x7540ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2753 | `0x7540cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2754 | `0x7540cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2755 | `0x7540cc` | **MULTIEQUAL** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (ram, 0x98f690, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2756 | `0x7540cc` | **MULTIEQUAL** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2757 | `0x7540cc` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2758 | `0x7540cc` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2759 | `0x7540cc` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2760 | `0x7540cc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2761 | `0x7540cc` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2762 | `0x7540d0` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2763 | `0x7540d0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 2764 | `0x7540d0` | **PTRSUB** | `(unique, 0x10001c58, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2765 | `0x7540d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001c58, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 2766 | `0x7540e0` | **PTRSUB** | `(unique, 0x10001c78, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2767 | `0x7540e0` | **PTRSUB** | `(unique, 0x10001c90, 8)` | `(unique, 0x10001c78, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 2768 | `0x7540e0` | **PTRADD** | `(unique, 0x10001ca0, 8)` | `(unique, 0x10001c90, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2769 | `0x7540e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001ca0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2770 | `0x7540e4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a5a0, 8), (register, 0x4008, 8), (unique, 0x10002e18, 8), (...` | Direct function call |
| 2771 | `0x7540e4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x78c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2772 | `0x7540e4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2773 | `0x7540e4` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2774 | `0x7540e4` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2775 | `0x7540e4` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x78c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2776 | `0x7540e4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x78c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2777 | `0x7540e4` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2778 | `0x7540e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2779 | `0x7540e4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x78c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2780 | `0x7540e4` | **CAST** | `(unique, 0x10002e18, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 2781 | `0x7540e4` | **CAST** | `(unique, 0x10002e20, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2782 | `0x7540e8` | **CBRANCH** | `` | `(ram, 0x75411c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2783 | `0x7540ec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10002e28, 8)` | Load value from memory address |
| 2784 | `0x7540ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2785 | `0x7540ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2786 | `0x7540ec` | **MULTIEQUAL** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (ram, 0x98f690, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2787 | `0x7540ec` | **MULTIEQUAL** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2788 | `0x7540ec` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2789 | `0x7540ec` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2790 | `0x7540ec` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2791 | `0x7540ec` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2792 | `0x7540ec` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2793 | `0x7540ec` | **PTRSUB** | `(unique, 0x10001cb0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2794 | `0x7540ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001cb0, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 2795 | `0x7540ec` | **CAST** | `(unique, 0x10002e28, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 2796 | `0x7540f0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000096f, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2797 | `0x7540f0` | **CBRANCH** | `` | `(ram, 0x75412c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2798 | `0x7540f0` | **INT_RIGHT** | `(unique, 0x1000096e, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 2799 | `0x7540f0` | **INT_AND** | `(unique, 0x1000096f, 1)` | `(unique, 0x1000096e, 1), (const, 0x1, 1)` | Bitwise AND |
| 2800 | `0x7540f4` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2801 | `0x7540f4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 2802 | `0x7540f4` | **PTRSUB** | `(unique, 0x10001cc8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2803 | `0x7540f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001cc8, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 2804 | `0x754100` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2805 | `0x754100` | **PTRSUB** | `(unique, 0x10001ce8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2806 | `0x754100` | **PTRSUB** | `(unique, 0x10001d00, 8)` | `(unique, 0x10001ce8, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 2807 | `0x754100` | **PTRADD** | `(unique, 0x10001d10, 8)` | `(unique, 0x10001d00, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2808 | `0x754100` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001d10, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2809 | `0x754104` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32d720, 8), (unique, 0x10002e30, 8)` | Direct function call |
| 2810 | `0x754104` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x7aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2811 | `0x754104` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x7aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2812 | `0x754104` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x7aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2813 | `0x754104` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x7aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2814 | `0x754104` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x7aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2815 | `0x754104` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x7aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2816 | `0x754104` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x7aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2817 | `0x754104` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2818 | `0x754104` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x7aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2819 | `0x754104` | **PTRSUB** | `(unique, 0x10002e30, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2820 | `0x754110` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1)` | Direct function call |
| 2821 | `0x754110` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2822 | `0x754110` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2823 | `0x754110` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2824 | `0x754110` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2825 | `0x754110` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2826 | `0x754110` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2827 | `0x754110` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2828 | `0x754110` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2829 | `0x754110` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x7ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2830 | `0x754114` | **LOAD** | `(unique, 0x10002aed, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2831 | `0x754114` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2832 | `0x754118` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000970, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2833 | `0x754118` | **CBRANCH** | `` | `(ram, 0x75412c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2834 | `0x754118` | **INT_AND** | `(unique, 0x10000970, 1)` | `(unique, 0x10002aed, 4), (const, 0x1, 4)` | Bitwise AND |
| 2835 | `0x75411c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2836 | `0x75411c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2837 | `0x75411c` | **MULTIEQUAL** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (ram, 0x98f690, 4), (ram, 0x98f690, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2838 | `0x75411c` | **MULTIEQUAL** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2839 | `0x75411c` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2840 | `0x75411c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2841 | `0x75411c` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xcd5850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2842 | `0x75411c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2843 | `0x75411c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2844 | `0x754120` | **CALL** | `` | `(ram, 0x31a4c0, 8), (register, 0x4008, 8)` | Direct function call |
| 2845 | `0x754120` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x7b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2846 | `0x754120` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x7b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2847 | `0x754120` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x7b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2848 | `0x754120` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x7b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2849 | `0x754120` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x7b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2850 | `0x754120` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x7b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2851 | `0x754120` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x7b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2852 | `0x754120` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2853 | `0x754120` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x7b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2854 | `0x754128` | **CALL** | `` | `(ram, 0x320080, 8), (register, 0x4008, 8)` | Direct function call |
| 2855 | `0x754128` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2856 | `0x754128` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2857 | `0x754128` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2858 | `0x754128` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2859 | `0x754128` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2860 | `0x754128` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2861 | `0x754128` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2862 | `0x754128` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2863 | `0x754128` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2864 | `0x75412c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2865 | `0x75412c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2866 | `0x75412c` | **MULTIEQUAL** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (ram, 0x98f690, 4), (ram, 0x98f690, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2867 | `0x75412c` | **MULTIEQUAL** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2868 | `0x75412c` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2869 | `0x75412c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2870 | `0x75412c` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xcd5850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2871 | `0x75412c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2872 | `0x75412c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2873 | `0x754130` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x26, 4), (unique, 0x49a00, 4)` | Unsigned integer less-than (<) |
| 2874 | `0x754130` | **CBRANCH** | `` | `(ram, 0x754808, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 2875 | `0x754138` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x40c8, 8), (const, 0x3f, 8)` | Bitwise AND |
| 2876 | `0x754138` | **INT_LEFT** | `(register, 0x4040, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 2877 | `0x754140` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x6200000000, 8)` | Bitwise AND |
| 2878 | `0x754144` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2879 | `0x754144` | **CBRANCH** | `` | `(ram, 0x754808, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2880 | `0x754148` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2881 | `0x754148` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2882 | `0x754148` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2883 | `0x754148` | **MULTIEQUAL** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (ram, 0x98f690, 4), (ram, 0x98f690, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2884 | `0x754148` | **MULTIEQUAL** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2885 | `0x754148` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2886 | `0x754148` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2887 | `0x754148` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2888 | `0x754148` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2889 | `0x754148` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2890 | `0x754148` | **PTRSUB** | `(unique, 0x10001d28, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2891 | `0x754148` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001d28, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 2892 | `0x75414c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2893 | `0x75414c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2894 | `0x754150` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10002e38, 8)` | Load value from memory address |
| 2895 | `0x754150` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2896 | `0x754150` | **CAST** | `(unique, 0x10002e38, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 2897 | `0x754154` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Bitwise AND |
| 2898 | `0x754158` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000973, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 2899 | `0x754158` | **CBRANCH** | `` | `(ram, 0x754728, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2900 | `0x754158` | **INT_RIGHT** | `(unique, 0x10000971, 2)` | `(unique, 0x4a500, 2), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 2901 | `0x754158` | **INT_AND** | `(unique, 0x10000973, 2)` | `(unique, 0x10000971, 2), (const, 0x1, 2)` | Bitwise AND |
| 2902 | `0x75415c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2903 | `0x75415c` | **CBRANCH** | `` | `(ram, 0x754728, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2904 | `0x754160` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2905 | `0x754160` | **CBRANCH** | `` | `(ram, 0x754174, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2906 | `0x754164` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2907 | `0x754164` | **CBRANCH** | `` | `(ram, 0x754174, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2908 | `0x754168` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x49a00, 4), (const, 0x4, 4)` | Bitwise OR |
| 2909 | `0x75416c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x25, 4)` | Integer inequality comparison (!=) |
| 2910 | `0x754170` | **CBRANCH** | `` | `(ram, 0x7548a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2911 | `0x754180` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x327f20, 8), (register, 0x4000, 8), (unique, 0x10002e49, 8), (...` | Direct function call |
| 2912 | `0x754180` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2913 | `0x754180` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2914 | `0x754180` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2915 | `0x754180` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2916 | `0x754180` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2917 | `0x754180` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2918 | `0x754180` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2919 | `0x754180` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2920 | `0x754180` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2921 | `0x754180` | **PTRSUB** | `(unique, 0x10002e49, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2922 | `0x75418c` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 2923 | `0x754194` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point less-than-or-equal |
| 2924 | `0x754194` | **CBRANCH** | `` | `(ram, 0x7541a0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 2925 | `0x754198` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322b10, 8)` | Direct function call |
| 2926 | `0x754198` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x815, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2927 | `0x754198` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x815, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2928 | `0x754198` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x815, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2929 | `0x754198` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x815, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2930 | `0x754198` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x815, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2931 | `0x754198` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x815, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2932 | `0x754198` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x815, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2933 | `0x754198` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x815, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2934 | `0x754198` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x815, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2935 | `0x75419c` | **CBRANCH** | `` | `(ram, 0x754208, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2936 | `0x7541a0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2937 | `0x7541a0` | **CBRANCH** | `` | `(ram, 0x7541a8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2938 | `0x7541a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2939 | `0x7541a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2940 | `0x7541a0` | **MULTIEQUAL** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (ram, 0x98f690, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2941 | `0x7541a0` | **MULTIEQUAL** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2942 | `0x7541a0` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2943 | `0x7541a0` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2944 | `0x7541a0` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2945 | `0x7541a0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2946 | `0x7541a0` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2947 | `0x7541a4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2948 | `0x7541a4` | **CBRANCH** | `` | `(ram, 0x7541f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2949 | `0x7541a8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2950 | `0x7541a8` | **CBRANCH** | `` | `(ram, 0x754208, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2951 | `0x7541b0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328c20, 8), (register, 0x40b8, 8)` | Direct function call |
| 2952 | `0x7541b0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x823, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2953 | `0x7541b0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x823, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2954 | `0x7541b0` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x823, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2955 | `0x7541b0` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x823, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2956 | `0x7541b0` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x823, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2957 | `0x7541b0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x823, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2958 | `0x7541b0` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x823, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2959 | `0x7541b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x823, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2960 | `0x7541b0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x823, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2961 | `0x7541b4` | **CBRANCH** | `` | `(ram, 0x7541f8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 2962 | `0x7541b8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321840, 8)` | Direct function call |
| 2963 | `0x7541b8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x82a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2964 | `0x7541b8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2965 | `0x7541b8` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2966 | `0x7541b8` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2967 | `0x7541b8` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x82a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2968 | `0x7541b8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x82a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2969 | `0x7541b8` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2970 | `0x7541b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2971 | `0x7541b8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2972 | `0x7541bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2973 | `0x7541bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b8, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 2974 | `0x7541c4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 2975 | `0x7541c8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2976 | `0x7541c8` | **CBRANCH** | `` | `(ram, 0x7541d4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2977 | `0x7541cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x36, 4)` | Integer inequality comparison (!=) |
| 2978 | `0x7541d0` | **CBRANCH** | `` | `(ram, 0x7541f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2979 | `0x7541d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x36, 4)` | Integer inequality comparison (!=) |
| 2980 | `0x7541d8` | **CBRANCH** | `` | `(ram, 0x754208, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2981 | `0x7541e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2982 | `0x7541e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b8, 8), (const, 0x92c, 8)` | Pointer subtraction or struct field offset access |
| 2983 | `0x7541ec` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xcdc558, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 2984 | `0x7541f0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x79a00, 4), (const, 0x12d, 4)` | Unsigned integer less-than (<) |
| 2985 | `0x7541f4` | **CBRANCH** | `` | `(ram, 0x754208, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2986 | `0x7541f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2987 | `0x7541f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2988 | `0x7541f8` | **MULTIEQUAL** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (ram, 0x98f690, 4), (ram, 0x98f690, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2989 | `0x7541f8` | **MULTIEQUAL** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2990 | `0x7541f8` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2991 | `0x7541f8` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2992 | `0x7541f8` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2993 | `0x7541f8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2994 | `0x7541f8` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2995 | `0x7541fc` | **CALL** | `` | `(ram, 0x31a4c0, 8), (register, 0x4008, 8)` | Direct function call |
| 2996 | `0x7541fc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x864, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2997 | `0x7541fc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x864, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2998 | `0x7541fc` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x864, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2999 | `0x7541fc` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x864, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3000 | `0x7541fc` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x864, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3001 | `0x7541fc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x864, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3002 | `0x7541fc` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x864, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3003 | `0x7541fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x864, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3004 | `0x7541fc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x864, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3005 | `0x754204` | **CALL** | `` | `(ram, 0x320080, 8), (register, 0x4008, 8)` | Direct function call |
| 3006 | `0x754204` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x867, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3007 | `0x754204` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x867, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3008 | `0x754204` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x867, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3009 | `0x754204` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x867, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3010 | `0x754204` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x867, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3011 | `0x754204` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x867, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3012 | `0x754204` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x867, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3013 | `0x754204` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x867, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3014 | `0x754204` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x867, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3015 | `0x754208` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3016 | `0x754208` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3017 | `0x754208` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3018 | `0x754208` | **MULTIEQUAL** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (ram, 0x98f690, 4), (ram, 0x98f690, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3019 | `0x754208` | **MULTIEQUAL** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3020 | `0x754208` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3021 | `0x754208` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3022 | `0x754208` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3023 | `0x754208` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3024 | `0x754208` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3025 | `0x754208` | **PTRSUB** | `(unique, 0x10001d60, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3026 | `0x754208` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001d60, 8), (const, 0x8e0, 8)` | Pointer subtraction or struct field offset access |
| 3027 | `0x75420c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3028 | `0x75420c` | **CBRANCH** | `` | `(ram, 0x754250, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3029 | `0x754214` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3306b0, 8), (register, 0x4000, 8)` | Direct function call |
| 3030 | `0x754214` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x86e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3031 | `0x754214` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x86e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3032 | `0x754214` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x86e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3033 | `0x754214` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x86e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3034 | `0x754214` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x86e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3035 | `0x754214` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x86e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3036 | `0x754214` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x86e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3037 | `0x754214` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x86e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3038 | `0x754214` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x86e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3039 | `0x754218` | **CBRANCH** | `` | `(ram, 0x75422c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 3040 | `0x75421c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3041 | `0x75421c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3042 | `0x75421c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3043 | `0x75421c` | **MULTIEQUAL** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (ram, 0x98f690, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3044 | `0x75421c` | **MULTIEQUAL** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3045 | `0x75421c` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3046 | `0x75421c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3047 | `0x75421c` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3048 | `0x75421c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3049 | `0x75421c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3050 | `0x75421c` | **PTRSUB** | `(unique, 0x10001d78, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3051 | `0x75421c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001d78, 8), (const, 0x8e0, 8)` | Pointer subtraction or struct field offset access |
| 3052 | `0x754228` | **CALL** | `` | `(ram, 0x322390, 8), (register, 0x4008, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 3053 | `0x754228` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x879, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3054 | `0x754228` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x879, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3055 | `0x754228` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x879, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3056 | `0x754228` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x879, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3057 | `0x754228` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x879, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3058 | `0x754228` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x879, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3059 | `0x754228` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x879, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3060 | `0x754228` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x879, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3061 | `0x754228` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x879, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3062 | `0x75422c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3063 | `0x75422c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3064 | `0x75422c` | **MULTIEQUAL** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (ram, 0x98f690, 4), (ram, 0x98f690, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3065 | `0x75422c` | **MULTIEQUAL** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3066 | `0x75422c` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3067 | `0x75422c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3068 | `0x75422c` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xcd5850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3069 | `0x75422c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3070 | `0x75422c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3071 | `0x754230` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31b1e0, 8), (register, 0x4000, 8)` | Direct function call |
| 3072 | `0x754230` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x87c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3073 | `0x754230` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3074 | `0x754230` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3075 | `0x754230` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3076 | `0x754230` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x87c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3077 | `0x754230` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x87c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3078 | `0x754230` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3079 | `0x754230` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3080 | `0x754230` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x87c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3081 | `0x754234` | **CBRANCH** | `` | `(ram, 0x754908, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 3082 | `0x754238` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3083 | `0x754238` | **PTRSUB** | `(unique, 0x10001d90, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3084 | `0x754238` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001d90, 8), (const, 0x8e0, 8)` | Pointer subtraction or struct field offset access |
| 3085 | `0x754244` | **CALL** | `` | `(ram, 0x322390, 8), (register, 0x4008, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 3086 | `0x754244` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x888, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3087 | `0x754244` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3088 | `0x754244` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3089 | `0x754244` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3090 | `0x754244` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x888, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3091 | `0x754244` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x888, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3092 | `0x754244` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3093 | `0x754244` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3094 | `0x754244` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3095 | `0x754248` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3096 | `0x754248` | **PTRSUB** | `(unique, 0x10001da8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3097 | `0x754248` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001da8, 8), (const, 0x8e0, 8)` | Pointer subtraction or struct field offset access |
| 3098 | `0x754250` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001dc0, 8)` | Load value from memory address |
| 3099 | `0x754250` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (unique, 0x10002956, 8), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 3100 | `0x754250` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (unique, 0x1000295e, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 3101 | `0x754250` | **MULTIEQUAL** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (unique, 0x10002962, 4), (unique, 0x1000298c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3102 | `0x754250` | **MULTIEQUAL** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (unique, 0x10002966, 4), (unique, 0x10002990, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3103 | `0x754250` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (unique, 0x1000296a, 8), (unique, 0x10002994, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3104 | `0x754250` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (unique, 0x10002972, 1), (unique, 0x1000299c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3105 | `0x754250` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (unique, 0x10002973, 4), (unique, 0x1000299d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3106 | `0x754250` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (unique, 0x10002977, 4), (unique, 0x100029a1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3107 | `0x754250` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (unique, 0x1000297b, 4), (unique, 0x100029a5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3108 | `0x754250` | **PTRSUB** | `(unique, 0x10001dc0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3109 | `0x754258` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Unsigned integer less-than (<) |
| 3110 | `0x754258` | **CBRANCH** | `` | `(ram, 0x754934, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 3111 | `0x754260` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 3112 | `0x754260` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 3113 | `0x754260` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 3114 | `0x754268` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x25, 4)` | Bitwise AND |
| 3115 | `0x75426c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3116 | `0x75426c` | **CBRANCH** | `` | `(ram, 0x753c60, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 3117 | `0x75427c` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x8, 2)` | Direct copy/assignment of a value |
| 3118 | `0x754280` | **BRANCH** | `` | `(ram, 0x7542c8, 1)` | Unconditional jump to target address |
| 3119 | `0x754288` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3120 | `0x754288` | **PTRSUB** | `(unique, 0x10001dc8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3121 | `0x754288` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001dc8, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 3122 | `0x754294` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x33, 2)` | Direct copy/assignment of a value |
| 3123 | `0x75429c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 3124 | `0x75429c` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x1219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3125 | `0x75429c` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x1219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3126 | `0x75429c` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x1219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3127 | `0x75429c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3128 | `0x75429c` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x1219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3129 | `0x75429c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3130 | `0x75429c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3131 | `0x75429c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 3132 | `0x7542a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10002af5, 4)` | Store value to memory address |
| 3133 | `0x7542a0` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x121b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3134 | `0x7542a0` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x121b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3135 | `0x7542a0` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x121b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3136 | `0x7542a0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x121b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3137 | `0x7542a0` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x121b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3138 | `0x7542a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x121b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3139 | `0x7542a0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x121b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3140 | `0x7542a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 3141 | `0x7542a8` | **BRANCH** | `` | `(ram, 0x7542c8, 1)` | Unconditional jump to target address |
| 3142 | `0x7542b4` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x22, 2)` | Direct copy/assignment of a value |
| 3143 | `0x7542b8` | **BRANCH** | `` | `(ram, 0x7542c8, 1)` | Unconditional jump to target address |
| 3144 | `0x7542c4` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x2e, 2)` | Direct copy/assignment of a value |
| 3145 | `0x7542c8` | **MULTIEQUAL** | `(register, 0x4008, 2)` | `(register, 0x4008, 2), (register, 0x4008, 2), (register, 0x4008, 2), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 3146 | `0x7542c8` | **MULTIEQUAL** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (ram, 0x98f690, 4), (ram, 0x98f690, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3147 | `0x7542c8` | **MULTIEQUAL** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3148 | `0x7542c8` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3149 | `0x7542c8` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3150 | `0x7542c8` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3151 | `0x7542c8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3152 | `0x7542c8` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3153 | `0x7542d0` | **CALL** | `` | `(ram, 0x32a090, 8), (unique, 0x10000aa0, 8), (register, 0x4008, 2), (...` | Direct function call |
| 3154 | `0x7542d0` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0xe9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3155 | `0x7542d0` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xe9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3156 | `0x7542d0` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xe9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3157 | `0x7542d0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xe9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3158 | `0x7542d0` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xe9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3159 | `0x7542d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3160 | `0x7542d0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xe9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3161 | `0x7542d0` | **PTRSUB** | `(unique, 0x10000aa0, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 3162 | `0x754300` | **CALL** | `` | `(ram, 0x31cd70, 8), (unique, 0x10002bf0, 8), (const, 0xc, 4)` | Direct function call |
| 3163 | `0x754300` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 3164 | `0x754300` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0xee1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3165 | `0x754300` | **COPY** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4)` | Direct copy/assignment of a value |
| 3166 | `0x754300` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xee1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3167 | `0x754300` | **COPY** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4)` | Direct copy/assignment of a value |
| 3168 | `0x754300` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xee1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3169 | `0x754300` | **COPY** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8)` | Direct copy/assignment of a value |
| 3170 | `0x754300` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xee1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3171 | `0x754300` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 3172 | `0x754300` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xee1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3173 | `0x754300` | **COPY** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4)` | Direct copy/assignment of a value |
| 3174 | `0x754300` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xee1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3175 | `0x754300` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 3176 | `0x754300` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xee1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3177 | `0x754300` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |
| 3178 | `0x754300` | **PTRSUB** | `(unique, 0x10002bf0, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3179 | `0x754304` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3180 | `0x754304` | **PTRSUB** | `(unique, 0x10001df0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3181 | `0x754304` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001df0, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 3182 | `0x754304` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 3183 | `0x754304` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 3184 | `0x75430c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3185 | `0x75430c` | **PTRSUB** | `(unique, 0x10001e28, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3186 | `0x75430c` | **PTRSUB** | `(unique, 0x10001e40, 8)` | `(unique, 0x10001e28, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 3187 | `0x75430c` | **PTRADD** | `(unique, 0x10001e50, 8)` | `(unique, 0x10001e40, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3188 | `0x75430c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001e50, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3189 | `0x754310` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x23, 4)` | Integer subtraction |
| 3190 | `0x754318` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 3191 | `0x754318` | **CBRANCH** | `` | `(ram, 0x75445c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 3192 | `0x75431c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3193 | `0x75431c` | **PTRSUB** | `(unique, 0x10001e60, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3194 | `0x75431c` | **PTRSUB** | `(unique, 0x10001e78, 8)` | `(unique, 0x10001e60, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 3195 | `0x75431c` | **PTRADD** | `(unique, 0x10001e88, 8)` | `(unique, 0x10001e78, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3196 | `0x75431c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001e88, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3197 | `0x754320` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3198 | `0x754320` | **PTRSUB** | `(unique, 0x10001e98, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3199 | `0x754320` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001e98, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 3200 | `0x75432c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 3201 | `0x754330` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3202 | `0x754334` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3203 | `0x754334` | **COPY** | `(register, 0x4050, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3204 | `0x754334` | **COPY** | `(unique, 0x34700, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 3205 | `0x754334` | **MULTIEQUAL** | `(unique, 0x34700, 1)` | `(register, 0x4050, 1), (unique, 0x34700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3206 | `0x754338` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4)` | Direct function call |
| 3207 | `0x754338` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x10f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3208 | `0x754338` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x10f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3209 | `0x754338` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x10f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3210 | `0x754338` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x10f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3211 | `0x754338` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x10f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3212 | `0x754338` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x10f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3213 | `0x754338` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x10f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3214 | `0x754338` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3215 | `0x754338` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x10f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3216 | `0x75433c` | **LOAD** | `(register, 0x40d8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3217 | `0x75433c` | **PTRSUB** | `(unique, 0x10001eb8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3218 | `0x75433c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001eb8, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 3219 | `0x754340` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3220 | `0x754340` | **CBRANCH** | `` | `(ram, 0x7547c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3221 | `0x754344` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40d8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3222 | `0x75434c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4)` | Direct function call |
| 3223 | `0x75434c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x1104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3224 | `0x75434c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3225 | `0x75434c` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x1104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3226 | `0x75434c` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x1104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3227 | `0x75434c` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x1104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3228 | `0x75434c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3229 | `0x75434c` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x1104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3230 | `0x75434c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3231 | `0x75434c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3232 | `0x754350` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001ed8, 8)` | Load value from memory address |
| 3233 | `0x754350` | **PTRSUB** | `(unique, 0x10001ed8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3234 | `0x754354` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3235 | `0x754354` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3236 | `0x754358` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 3237 | `0x754358` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x110b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3238 | `0x754358` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x110b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3239 | `0x754358` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x110b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3240 | `0x754358` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x110b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3241 | `0x754358` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x110b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3242 | `0x754358` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x110b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3243 | `0x754358` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x110b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3244 | `0x754358` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x110b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3245 | `0x754358` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x110b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3246 | `0x75435c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3247 | `0x75435c` | **PTRSUB** | `(unique, 0x10001ee0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3248 | `0x75435c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001ee0, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 3249 | `0x754360` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3f9, 4)` | Integer equality comparison (==) |
| 3250 | `0x754364` | **CBRANCH** | `` | `(ram, 0x754860, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3251 | `0x75436c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322720, 8), (register, 0x4040, 8)` | Direct function call |
| 3252 | `0x75436c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x111c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3253 | `0x75436c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x111c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3254 | `0x75436c` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x111c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3255 | `0x75436c` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x111c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3256 | `0x75436c` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x111c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3257 | `0x75436c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x111c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3258 | `0x75436c` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x111c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3259 | `0x75436c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x111c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3260 | `0x75436c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x111c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3261 | `0x754370` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3262 | `0x754370` | **CBRANCH** | `` | `(ram, 0x753970, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3263 | `0x754374` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3264 | `0x754374` | **PTRSUB** | `(unique, 0x10001ef8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3265 | `0x754374` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001ef8, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 3266 | `0x75437c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3267 | `0x754380` | **CALL** | `(unique, 0x10002cc1, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4)` | Direct function call |
| 3268 | `0x754380` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x112b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3269 | `0x754380` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x112b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3270 | `0x754380` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x112b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3271 | `0x754380` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x112b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3272 | `0x754380` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x112b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3273 | `0x754380` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x112b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3274 | `0x754380` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x112b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3275 | `0x754380` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x112b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3276 | `0x754380` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x112b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3277 | `0x754380` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10002cc1, 8)` | Type cast without changing bit representation |
| 3278 | `0x754384` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3279 | `0x754384` | **PTRSUB** | `(unique, 0x10001f18, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3280 | `0x754384` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001f18, 8), (const, 0x8e0, 8)` | Pointer subtraction or struct field offset access |
| 3281 | `0x754390` | **CALL** | `` | `(ram, 0x330830, 8), (register, 0x4000, 8), (unique, 0x10002cc9, 8), (...` | Direct function call |
| 3282 | `0x754390` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x1131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3283 | `0x754390` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3284 | `0x754390` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x1131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3285 | `0x754390` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x1131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3286 | `0x754390` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x1131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3287 | `0x754390` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3288 | `0x754390` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x1131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3289 | `0x754390` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3290 | `0x754390` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3291 | `0x754390` | **PTRSUB** | `(unique, 0x10002cc9, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3292 | `0x754394` | **BRANCH** | `` | `(ram, 0x753970, 1)` | Unconditional jump to target address |
| 3293 | `0x7543a4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xcba92f, 1)` | Zero-extend integer to a larger bit-width |
| 3294 | `0x7543b0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3295 | `0x7543b0` | **PTRSUB** | `(unique, 0x10000ac8, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 3296 | `0x7543b0` | **PTRSUB** | `(unique, 0x100028d0, 8)` | `(unique, 0x10000ac8, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 3297 | `0x7543b0` | **PTRADD** | `(unique, 0x100028e0, 8)` | `(unique, 0x100028d0, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 3298 | `0x7543b0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100028e0, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 3299 | `0x7543b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x2e, 2)` | Integer equality comparison (==) |
| 3300 | `0x7543b8` | **CBRANCH** | `` | `(ram, 0x753970, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3301 | `0x7543bc` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3302 | `0x7543bc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 3303 | `0x7543bc` | **PTRSUB** | `(unique, 0x10001f38, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3304 | `0x7543bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001f38, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 3305 | `0x7543cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3306 | `0x7543cc` | **PTRSUB** | `(unique, 0x10001f58, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3307 | `0x7543cc` | **PTRSUB** | `(unique, 0x10001f70, 8)` | `(unique, 0x10001f58, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 3308 | `0x7543cc` | **PTRADD** | `(unique, 0x10001f80, 8)` | `(unique, 0x10001f70, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3309 | `0x7543cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001f80, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3310 | `0x7543d8` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x48f00, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than (<) |
| 3311 | `0x7543d8` | **CBRANCH** | `` | `(ram, 0x753970, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 3312 | `0x7543e4` | **COPY** | `(stack, 0xffffffffffffff18, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3313 | `0x7543e8` | **COPY** | `(stack, 0xffffffffffffff20, 4)` | `(const, 0x3f19999a, 4)` | Direct copy/assignment of a value |
| 3314 | `0x7543ec` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3315 | `0x7543ec` | **PTRSUB** | `(unique, 0x10001f90, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3316 | `0x7543ec` | **PTRSUB** | `(unique, 0x10001fa0, 8)` | `(unique, 0x10001f90, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3317 | `0x7543ec` | **PTRSUB** | `(unique, 0x10001fb0, 8)` | `(unique, 0x10001fa0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3318 | `0x7543ec` | **PTRSUB** | `(unique, 0x10001fc0, 8)` | `(unique, 0x10001fb0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3319 | `0x7543ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001fc0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3320 | `0x7543f0` | **PTRSUB** | `(unique, 0x10002c48, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff18, 8)` | Pointer subtraction or struct field offset access |
| 3321 | `0x7543f0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10002c48, 8)` | Type cast without changing bit representation |
| 3322 | `0x7543f4` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 3323 | `0x7543f4` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3324 | `0x7543f4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xf8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3325 | `0x7543f4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xf8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3326 | `0x7543f4` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0xf8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3327 | `0x7543f4` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xf8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3328 | `0x7543f4` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xf8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3329 | `0x7543f4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xf8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3330 | `0x7543f4` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xf8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3331 | `0x7543f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3332 | `0x7543f4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xf8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3333 | `0x7543f8` | **SUBPIECE** | `(stack, 0xffffffffffffff18, 8)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3334 | `0x754400` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3335 | `0x754400` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 3336 | `0x754400` | **PTRSUB** | `(unique, 0x10001fe0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3337 | `0x754400` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001fe0, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 3338 | `0x754404` | **PTRSUB** | `(unique, 0x10002c50, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff18, 8)` | Pointer subtraction or struct field offset access |
| 3339 | `0x754404` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10002c50, 8)` | Type cast without changing bit representation |
| 3340 | `0x75440c` | **COPY** | `(register, 0x4018, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3341 | `0x754410` | **PTRSUB** | `(unique, 0x10002000, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3342 | `0x754410` | **PTRSUB** | `(unique, 0x10002010, 8)` | `(unique, 0x10002000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3343 | `0x754410` | **PTRSUB** | `(unique, 0x10002020, 8)` | `(unique, 0x10002010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3344 | `0x754410` | **PTRSUB** | `(unique, 0x10002030, 8)` | `(unique, 0x10002020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3345 | `0x754410` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10002030, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3346 | `0x754418` | **BRANCH** | `` | `(ram, 0x7536e0, 1)` | Unconditional jump to target address |
| 3347 | `0x754418` | **COPY** | `(unique, 0x10002b4d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 3348 | `0x754418` | **COPY** | `(unique, 0x10002b65, 8)` | `(register, 0x4018, 8)` | Direct copy/assignment of a value |
| 3349 | `0x75441c` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3350 | `0x75441c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 3351 | `0x75441c` | **PTRSUB** | `(unique, 0x10002048, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3352 | `0x75441c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10002048, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 3353 | `0x754424` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3354 | `0x754424` | **PTRSUB** | `(unique, 0x10002068, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3355 | `0x754424` | **PTRSUB** | `(unique, 0x10002080, 8)` | `(unique, 0x10002068, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 3356 | `0x754424` | **PTRADD** | `(unique, 0x10002090, 8)` | `(unique, 0x10002080, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3357 | `0x754424` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002090, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3358 | `0x754428` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 3359 | `0x75442c` | **CBRANCH** | `` | `(ram, 0x7544c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3360 | `0x754438` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3199e0, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 3361 | `0x754438` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x10a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3362 | `0x754438` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x10a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3363 | `0x754438` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x10a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3364 | `0x754438` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x10a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3365 | `0x754438` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x10a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3366 | `0x754438` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x10a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3367 | `0x754438` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x10a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3368 | `0x754438` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3369 | `0x754438` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x10a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3370 | `0x75443c` | **CBRANCH** | `` | `(ram, 0x754454, 1), (unique, 0x10000a26, 1)` | Conditional branch based on boolean condition |
| 3371 | `0x75443c` | **BOOL_NEGATE** | `(unique, 0x10000a26, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 3372 | `0x754440` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3373 | `0x754440` | **PTRSUB** | `(unique, 0x100020a0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3374 | `0x754440` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100020a0, 8), (const, 0x8e0, 8)` | Pointer subtraction or struct field offset access |
| 3375 | `0x754444` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3376 | `0x754444` | **CBRANCH** | `` | `(ram, 0x754454, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 3377 | `0x754448` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3378 | `0x754448` | **PTRSUB** | `(unique, 0x100020b8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3379 | `0x754448` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100020b8, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 3380 | `0x75444c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3381 | `0x75444c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 3382 | `0x754450` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000976, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3383 | `0x754450` | **CBRANCH** | `` | `(ram, 0x753970, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3384 | `0x754450` | **INT_RIGHT** | `(unique, 0x10000975, 1)` | `(unique, 0x10002cd9, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 3385 | `0x754450` | **INT_AND** | `(unique, 0x10000976, 1)` | `(unique, 0x10000975, 1), (const, 0x1, 1)` | Bitwise AND |
| 3386 | `0x754450` | **CAST** | `(unique, 0x10002cd9, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 3387 | `0x754454` | **COPY** | `(register, 0x40c8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3388 | `0x754458` | **BRANCH** | `` | `(ram, 0x7544c4, 1)` | Unconditional jump to target address |
| 3389 | `0x75445c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3390 | `0x75445c` | **PTRSUB** | `(unique, 0x100020d8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3391 | `0x75445c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100020d8, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 3392 | `0x754464` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3393 | `0x754468` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4)` | Direct function call |
| 3394 | `0x754468` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x1182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3395 | `0x754468` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3396 | `0x754468` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x1182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3397 | `0x754468` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x1182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3398 | `0x754468` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x1182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3399 | `0x754468` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3400 | `0x754468` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x1182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3401 | `0x754468` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3402 | `0x754468` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3403 | `0x75446c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3404 | `0x75446c` | **CBRANCH** | `` | `(ram, 0x7546ac, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 3405 | `0x754480` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32e140, 8), (register, 0x4000, 8), (unique, 0x10002c80, 8), (...` | Direct function call |
| 3406 | `0x754480` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x118a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3407 | `0x754480` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x118a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3408 | `0x754480` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x118a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3409 | `0x754480` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x118a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3410 | `0x754480` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x118a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3411 | `0x754480` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x118a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3412 | `0x754480` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x118a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3413 | `0x754480` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x118a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3414 | `0x754480` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x118a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3415 | `0x754480` | **PTRSUB** | `(unique, 0x10002c80, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3416 | `0x754484` | **CBRANCH** | `` | `(ram, 0x7546ac, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 3417 | `0x75448c` | **LOAD** | `(register, 0x40d0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3418 | `0x75448c` | **PTRSUB** | `(unique, 0x100020f8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3419 | `0x75448c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100020f8, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 3420 | `0x754494` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 3421 | `0x754494` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x1197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3422 | `0x754494` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3423 | `0x754494` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x1197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3424 | `0x754494` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x1197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3425 | `0x754494` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x1197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3426 | `0x754494` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3427 | `0x754494` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x1197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3428 | `0x754494` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3429 | `0x754494` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3430 | `0x7544ac` | **CALL** | `` | `(ram, 0x31dd90, 8), (unique, 0x10002c88, 8), (const, 0x0, 8), (unique...` | Direct function call |
| 3431 | `0x7544ac` | **INT_ZEXT** | `(VARIABLE, 0x0, 12)` | `(const, 0x0, 4)` | Zero-extend integer to a larger bit-width |
| 3432 | `0x7544ac` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x11ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3433 | `0x7544ac` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x11ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3434 | `0x7544ac` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x11ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3435 | `0x7544ac` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x11ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3436 | `0x7544ac` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x11ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3437 | `0x7544ac` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x11ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3438 | `0x7544ac` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x11ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3439 | `0x7544ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3440 | `0x7544ac` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x11ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3441 | `0x7544ac` | **CAST** | `(unique, 0x10002c88, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3442 | `0x7544ac` | **CAST** | `(unique, 0x10002c90, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |
| 3443 | `0x7544bc` | **BRANCH** | `` | `(ram, 0x7547fc, 1)` | Unconditional jump to target address |
| 3444 | `0x7544c0` | **COPY** | `(register, 0x40c8, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 3445 | `0x7544c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3446 | `0x7544c4` | **MULTIEQUAL** | `(register, 0x40c8, 1)` | `(register, 0x40c8, 1), (register, 0x40c8, 1), (register, 0x40c8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3447 | `0x7544c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3448 | `0x7544c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3449 | `0x7544c4` | **MULTIEQUAL** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (ram, 0x98f690, 4), (ram, 0x98f690, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3450 | `0x7544c4` | **MULTIEQUAL** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3451 | `0x7544c4` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3452 | `0x7544c4` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3453 | `0x7544c4` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xcd5850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3454 | `0x7544c4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3455 | `0x7544c4` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3456 | `0x7544c4` | **PTRSUB** | `(unique, 0x10002110, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3457 | `0x7544c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002110, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 3458 | `0x7544cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3459 | `0x7544d0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4)` | Direct function call |
| 3460 | `0x7544d0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xfc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3461 | `0x7544d0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xfc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3462 | `0x7544d0` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0xfc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3463 | `0x7544d0` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xfc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3464 | `0x7544d0` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xfc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3465 | `0x7544d0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xfc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3466 | `0x7544d0` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xfc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3467 | `0x7544d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3468 | `0x7544d0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xfc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3469 | `0x7544d4` | **LOAD** | `(register, 0x40d8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3470 | `0x7544d4` | **PTRSUB** | `(unique, 0x10002130, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3471 | `0x7544d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002130, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 3472 | `0x7544d8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3473 | `0x7544d8` | **CBRANCH** | `` | `(ram, 0x754530, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3474 | `0x7544dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40d8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3475 | `0x7544e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4)` | Direct function call |
| 3476 | `0x7544e4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xfd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3477 | `0x7544e4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xfd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3478 | `0x7544e4` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0xfd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3479 | `0x7544e4` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xfd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3480 | `0x7544e4` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xfd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3481 | `0x7544e4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xfd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3482 | `0x7544e4` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xfd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3483 | `0x7544e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3484 | `0x7544e4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xfd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3485 | `0x7544e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10002150, 8)` | Load value from memory address |
| 3486 | `0x7544e8` | **PTRSUB** | `(unique, 0x10002150, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3487 | `0x7544ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3488 | `0x7544ec` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3489 | `0x7544f0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 3490 | `0x7544f0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xfdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3491 | `0x7544f0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xfdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3492 | `0x7544f0` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0xfdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3493 | `0x7544f0` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xfdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3494 | `0x7544f0` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xfdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3495 | `0x7544f0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xfdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3496 | `0x7544f0` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xfdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3497 | `0x7544f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3498 | `0x7544f0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xfdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3499 | `0x7544f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3500 | `0x7544f4` | **PTRSUB** | `(unique, 0x10002158, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3501 | `0x7544f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002158, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 3502 | `0x7544f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3f9, 4)` | Integer equality comparison (==) |
| 3503 | `0x7544fc` | **CBRANCH** | `` | `(ram, 0x754580, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3504 | `0x754504` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322720, 8), (register, 0x4040, 8)` | Direct function call |
| 3505 | `0x754504` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xfee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3506 | `0x754504` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xfee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3507 | `0x754504` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0xfee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3508 | `0x754504` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xfee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3509 | `0x754504` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xfee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3510 | `0x754504` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xfee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3511 | `0x754504` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xfee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3512 | `0x754504` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3513 | `0x754504` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xfee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3514 | `0x754508` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3515 | `0x754508` | **CBRANCH** | `` | `(ram, 0x7545a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3516 | `0x75450c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3517 | `0x75450c` | **PTRSUB** | `(unique, 0x10002170, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3518 | `0x75450c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002170, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 3519 | `0x754514` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3520 | `0x754518` | **CALL** | `(unique, 0x10002cee, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4)` | Direct function call |
| 3521 | `0x754518` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xffd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3522 | `0x754518` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xffd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3523 | `0x754518` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0xffd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3524 | `0x754518` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xffd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3525 | `0x754518` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xffd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3526 | `0x754518` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xffd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3527 | `0x754518` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xffd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3528 | `0x754518` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xffd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3529 | `0x754518` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xffd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3530 | `0x754518` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10002cee, 8)` | Type cast without changing bit representation |
| 3531 | `0x75451c` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3532 | `0x75451c` | **PTRSUB** | `(unique, 0x10002190, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3533 | `0x75451c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002190, 8), (const, 0x8e0, 8)` | Pointer subtraction or struct field offset access |
| 3534 | `0x754528` | **CALL** | `` | `(ram, 0x330830, 8), (register, 0x4000, 8), (unique, 0x10002cf6, 8), (...` | Direct function call |
| 3535 | `0x754528` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x1003, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3536 | `0x754528` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1003, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3537 | `0x754528` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x1003, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3538 | `0x754528` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x1003, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3539 | `0x754528` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x1003, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3540 | `0x754528` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1003, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3541 | `0x754528` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x1003, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3542 | `0x754528` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1003, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3543 | `0x754528` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1003, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3544 | `0x754528` | **PTRSUB** | `(unique, 0x10002cf6, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3545 | `0x75452c` | **BRANCH** | `` | `(ram, 0x7545a4, 1)` | Unconditional jump to target address |
| 3546 | `0x754534` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x58, 8)` | Direct function call |
| 3547 | `0x754534` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x1053, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3548 | `0x754534` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1053, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3549 | `0x754534` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x1053, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3550 | `0x754534` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x1053, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3551 | `0x754534` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x1053, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3552 | `0x754534` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1053, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3553 | `0x754534` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x1053, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3554 | `0x754534` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1053, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3555 | `0x754534` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1053, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3556 | `0x754538` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3557 | `0x754538` | **PTRSUB** | `(unique, 0x100021a8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3558 | `0x754538` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100021a8, 8), (const, 0x8e0, 8)` | Pointer subtraction or struct field offset access |
| 3559 | `0x75455c` | **CALL** | `` | `(ram, 0x31e650, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 3560 | `0x75455c` | **INT_ZEXT** | `(VARIABLE, 0x0, 12)` | `(const, 0x0, 4)` | Zero-extend integer to a larger bit-width |
| 3561 | `0x75455c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x106f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3562 | `0x75455c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x106f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3563 | `0x75455c` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x106f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3564 | `0x75455c` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x106f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3565 | `0x75455c` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x106f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3566 | `0x75455c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x106f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3567 | `0x75455c` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x106f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3568 | `0x75455c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x106f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3569 | `0x75455c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x106f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3570 | `0x75455c` | **CAST** | `(unique, 0x10002cda, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |
| 3571 | `0x754560` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40d8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3572 | `0x754570` | **CALL** | `` | `(ram, 0x31dab0, 8), (unique, 0x23700, 8), (unique, 0x10002ce6, 8), (c...` | Direct function call |
| 3573 | `0x754570` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x107c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3574 | `0x754570` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x107c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3575 | `0x754570` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x107c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3576 | `0x754570` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x107c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3577 | `0x754570` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x107c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3578 | `0x754570` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x107c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3579 | `0x754570` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x107c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3580 | `0x754570` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x107c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3581 | `0x754570` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x107c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3582 | `0x754570` | **CAST** | `(unique, 0x10002ce6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3583 | `0x754574` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3584 | `0x754574` | **PTRSUB** | `(unique, 0x100021c8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3585 | `0x754574` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100021c8, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 3586 | `0x754578` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 3587 | `0x754578` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x1081, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3588 | `0x754578` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x1081, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3589 | `0x754578` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x1081, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3590 | `0x754578` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1081, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3591 | `0x754578` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x1081, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3592 | `0x754578` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1081, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3593 | `0x754578` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1081, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3594 | `0x754578` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 3595 | `0x75457c` | **BRANCH** | `` | `(ram, 0x7545a4, 1)` | Unconditional jump to target address |
| 3596 | `0x754580` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3597 | `0x754588` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4)` | Direct function call |
| 3598 | `0x754588` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x1046, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3599 | `0x754588` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1046, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3600 | `0x754588` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x1046, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3601 | `0x754588` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x1046, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3602 | `0x754588` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x1046, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3603 | `0x754588` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1046, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3604 | `0x754588` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x1046, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3605 | `0x754588` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1046, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3606 | `0x754588` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1046, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3607 | `0x75458c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100021f0, 8)` | Load value from memory address |
| 3608 | `0x75458c` | **PTRSUB** | `(unique, 0x100021f0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3609 | `0x75459c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3610 | `0x75459c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3611 | `0x7545a0` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 3612 | `0x7545a0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x1050, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3613 | `0x7545a0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1050, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3614 | `0x7545a0` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x1050, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3615 | `0x7545a0` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x1050, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3616 | `0x7545a0` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x1050, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3617 | `0x7545a0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1050, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3618 | `0x7545a0` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x1050, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3619 | `0x7545a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1050, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3620 | `0x7545a0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1050, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3621 | `0x7545a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3622 | `0x7545a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3623 | `0x7545a4` | **MULTIEQUAL** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (ram, 0x98f690, 4), (ram, 0x98f690, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3624 | `0x7545a4` | **MULTIEQUAL** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3625 | `0x7545a4` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3626 | `0x7545a4` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3627 | `0x7545a4` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3628 | `0x7545a4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3629 | `0x7545a4` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3630 | `0x7545ac` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3199e0, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 3631 | `0x7545ac` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x1009, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3632 | `0x7545ac` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1009, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3633 | `0x7545ac` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x1009, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3634 | `0x7545ac` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x1009, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3635 | `0x7545ac` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x1009, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3636 | `0x7545ac` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1009, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3637 | `0x7545ac` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x1009, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3638 | `0x7545ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1009, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3639 | `0x7545ac` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1009, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3640 | `0x7545b0` | **CBRANCH** | `` | `(ram, 0x753970, 1), (unique, 0x10000a2b, 1)` | Conditional branch based on boolean condition |
| 3641 | `0x7545b0` | **BOOL_NEGATE** | `(unique, 0x10000a2b, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 3642 | `0x7545b4` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3643 | `0x7545b4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 3644 | `0x7545b4` | **PTRSUB** | `(unique, 0x100021f8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3645 | `0x7545b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100021f8, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 3646 | `0x7545bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3647 | `0x7545bc` | **PTRSUB** | `(unique, 0x10002218, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3648 | `0x7545bc` | **PTRSUB** | `(unique, 0x10002230, 8)` | `(unique, 0x10002218, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 3649 | `0x7545bc` | **PTRADD** | `(unique, 0x10002240, 8)` | `(unique, 0x10002230, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3650 | `0x7545bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002240, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3651 | `0x7545c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2a, 4)` | Integer equality comparison (==) |
| 3652 | `0x7545c4` | **CBRANCH** | `` | `(ram, 0x753970, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3653 | `0x7545d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3654 | `0x7545d4` | **PTRSUB** | `(unique, 0x10002250, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3655 | `0x7545d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002250, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 3656 | `0x7545d8` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(ram, 0x98f690, 4)` | Floating-point negation (unary minus) |
| 3657 | `0x7545dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 3658 | `0x7545dc` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x103a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3659 | `0x7545dc` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x103a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3660 | `0x7545dc` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x103a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3661 | `0x7545dc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x103a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3662 | `0x7545dc` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x103a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3663 | `0x7545dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x103a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3664 | `0x7545dc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x103a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3665 | `0x7545dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3666 | `0x7545e0` | **BRANCH** | `` | `(ram, 0x753970, 1)` | Unconditional jump to target address |
| 3667 | `0x7545e4` | **COPY** | `(register, 0x40c8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3668 | `0x7545e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3669 | `0x7545e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3670 | `0x7545e8` | **MULTIEQUAL** | `(register, 0x40c8, 1)` | `(register, 0x40c8, 1), (register, 0x40c8, 1), (register, 0x40c8, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 3671 | `0x7545e8` | **MULTIEQUAL** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (ram, 0x98f690, 4), (ram, 0x98f690, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3672 | `0x7545e8` | **MULTIEQUAL** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3673 | `0x7545e8` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3674 | `0x7545e8` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3675 | `0x7545e8` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3676 | `0x7545e8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3677 | `0x7545e8` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3678 | `0x7545ec` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31d5b0, 8), (register, 0x4000, 8)` | Direct function call |
| 3679 | `0x7545ec` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xd54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3680 | `0x7545ec` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xd54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3681 | `0x7545ec` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0xd54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3682 | `0x7545ec` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xd54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3683 | `0x7545ec` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xd54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3684 | `0x7545ec` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xd54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3685 | `0x7545ec` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xd54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3686 | `0x7545ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3687 | `0x7545ec` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xd54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3688 | `0x7545f0` | **LOAD** | `(unique, 0x10002cfe, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3689 | `0x7545f0` | **PTRSUB** | `(unique, 0x10002270, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3690 | `0x7545f0` | **PTRSUB** | `(unique, 0x10002280, 8)` | `(unique, 0x10002270, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3691 | `0x7545f0` | **PTRSUB** | `(unique, 0x10002290, 8)` | `(unique, 0x10002280, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3692 | `0x7545f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002290, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 3693 | `0x7545f0` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10002cfe, 8)` | Type cast without changing bit representation |
| 3694 | `0x754604` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000a2d, 1)` | Conditional branch based on boolean condition |
| 3695 | `0x754604` | **BOOL_NEGATE** | `(unique, 0x10000a2d, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 3696 | `0x754604` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x10002bad, 1), (unique, 0x10002bae, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3697 | `0x754604` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 3698 | `0x754604` | **COPY** | `(unique, 0x10002bad, 1)` | `(register, 0x4048, 1)` | Direct copy/assignment of a value |
| 3699 | `0x754604` | **COPY** | `(unique, 0x10002bae, 1)` | `(register, 0x40c8, 1)` | Direct copy/assignment of a value |
| 3700 | `0x754608` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0x15b, 4)` | Direct function call |
| 3701 | `0x754608` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xd67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3702 | `0x754608` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xd67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3703 | `0x754608` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0xd67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3704 | `0x754608` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xd67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3705 | `0x754608` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xd67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3706 | `0x754608` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xd67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3707 | `0x754608` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xd67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3708 | `0x754608` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3709 | `0x754608` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xd67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3710 | `0x75460c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3711 | `0x75460c` | **CBRANCH** | `` | `(ram, 0x754618, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3712 | `0x754614` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0000000, 4)` | Store value to memory address |
| 3713 | `0x754614` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0xd6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3714 | `0x754614` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xd6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3715 | `0x754614` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xd6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3716 | `0x754614` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xd6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3717 | `0x754614` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xd6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3718 | `0x754614` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3719 | `0x754614` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xd6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3720 | `0x754614` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 3721 | `0x754618` | **MULTIEQUAL** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (ram, 0x98f690, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3722 | `0x754618` | **MULTIEQUAL** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3723 | `0x754618` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3724 | `0x754618` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3725 | `0x754618` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3726 | `0x754618` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3727 | `0x754618` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3728 | `0x75461c` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3729 | `0x754620` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x3b200, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3730 | `0x754620` | **CBRANCH** | `` | `(ram, 0x7538f4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 3731 | `0x754624` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 3732 | `0x754624` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8), (register, 0x40b8, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 3733 | `0x754624` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3734 | `0x754624` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3735 | `0x754624` | **MULTIEQUAL** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (ram, 0x98f690, 4), (ram, 0x98f690, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3736 | `0x754624` | **MULTIEQUAL** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3737 | `0x754624` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3738 | `0x754624` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3739 | `0x754624` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3740 | `0x754624` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3741 | `0x754624` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3742 | `0x754624` | **PTRSUB** | `(unique, 0x100022b0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3743 | `0x754624` | **PTRSUB** | `(register, 0x40d0, 8)` | `(unique, 0x100022b0, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 3744 | `0x754628` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31bd20, 8), (register, 0x4000, 8)` | Direct function call |
| 3745 | `0x754628` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xc03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3746 | `0x754628` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xc03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3747 | `0x754628` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0xc03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3748 | `0x754628` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xc03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3749 | `0x754628` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xc03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3750 | `0x754628` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xc03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3751 | `0x754628` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xc03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3752 | `0x754628` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3753 | `0x754628` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xc03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3754 | `0x75462c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3755 | `0x75462c` | **CBRANCH** | `` | `(ram, 0x75396c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3756 | `0x754630` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 3757 | `0x754638` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3758 | `0x75463c` | **CALL** | `(unique, 0x10002d20, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4)` | Direct function call |
| 3759 | `0x75463c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xc12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3760 | `0x75463c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xc12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3761 | `0x75463c` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0xc12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3762 | `0x75463c` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xc12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3763 | `0x75463c` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xc12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3764 | `0x75463c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xc12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3765 | `0x75463c` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xc12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3766 | `0x75463c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3767 | `0x75463c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xc12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3768 | `0x75463c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10002d20, 8)` | Type cast without changing bit representation |
| 3769 | `0x754640` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3770 | `0x754640` | **PTRSUB** | `(unique, 0x100022d0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3771 | `0x754640` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100022d0, 8), (const, 0x550, 8)` | Pointer subtraction or struct field offset access |
| 3772 | `0x754648` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 3773 | `0x75464c` | **CBRANCH** | `` | `(ram, 0x754670, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3774 | `0x754658` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321010, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 3775 | `0x754658` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3776 | `0x754658` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3777 | `0x754658` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3778 | `0x754658` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3779 | `0x754658` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3780 | `0x754658` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3781 | `0x754658` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3782 | `0x754658` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3783 | `0x754658` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xc27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3784 | `0x75465c` | **CBRANCH** | `` | `(ram, 0x754670, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 3785 | `0x754660` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3786 | `0x754660` | **PTRSUB** | `(unique, 0x100022e8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3787 | `0x754660` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100022e8, 8), (const, 0x8e0, 8)` | Pointer subtraction or struct field offset access |
| 3788 | `0x754664` | **COPY** | `(register, 0x4010, 1)` | `(const, 0xf, 1)` | Direct copy/assignment of a value |
| 3789 | `0x75466c` | **BRANCH** | `` | `(ram, 0x753930, 1)` | Unconditional jump to target address |
| 3790 | `0x754670` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3791 | `0x754670` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3792 | `0x754670` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3793 | `0x754670` | **MULTIEQUAL** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (ram, 0x98f690, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3794 | `0x754670` | **MULTIEQUAL** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3795 | `0x754670` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3796 | `0x754670` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3797 | `0x754670` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3798 | `0x754670` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3799 | `0x754670` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3800 | `0x754670` | **PTRSUB** | `(unique, 0x10002300, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3801 | `0x754670` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002300, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 3802 | `0x754674` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3803 | `0x754674` | **PTRSUB** | `(unique, 0x10002318, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3804 | `0x754674` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10002318, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 3805 | `0x754678` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3806 | `0x754678` | **PTRSUB** | `(unique, 0x10002330, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3807 | `0x754678` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002330, 8), (const, 0x8e0, 8)` | Pointer subtraction or struct field offset access |
| 3808 | `0x754680` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3809 | `0x754680` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 3810 | `0x754684` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 3811 | `0x754688` | **CBRANCH** | `` | `(ram, 0x75469c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3812 | `0x754694` | **CALL** | `` | `(ram, 0x325890, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 3813 | `0x754694` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xc4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3814 | `0x754694` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xc4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3815 | `0x754694` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0xc4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3816 | `0x754694` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xc4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3817 | `0x754694` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xc4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3818 | `0x754694` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xc4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3819 | `0x754694` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xc4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3820 | `0x754694` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3821 | `0x754694` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xc4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3822 | `0x754698` | **BRANCH** | `` | `(ram, 0x753970, 1)` | Unconditional jump to target address |
| 3823 | `0x7546a4` | **CALL** | `` | `(ram, 0x325890, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 3824 | `0x7546a4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xc54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3825 | `0x7546a4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xc54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3826 | `0x7546a4` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0xc54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3827 | `0x7546a4` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xc54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3828 | `0x7546a4` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xc54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3829 | `0x7546a4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xc54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3830 | `0x7546a4` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xc54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3831 | `0x7546a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3832 | `0x7546a4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xc54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3833 | `0x7546a8` | **BRANCH** | `` | `(ram, 0x753970, 1)` | Unconditional jump to target address |
| 3834 | `0x7546ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3835 | `0x7546ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3836 | `0x7546ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3837 | `0x7546ac` | **MULTIEQUAL** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (ram, 0x98f690, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3838 | `0x7546ac` | **MULTIEQUAL** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3839 | `0x7546ac` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3840 | `0x7546ac` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3841 | `0x7546ac` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3842 | `0x7546ac` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3843 | `0x7546ac` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3844 | `0x7546ac` | **PTRSUB** | `(unique, 0x10002350, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3845 | `0x7546ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002350, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 3846 | `0x7546b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3847 | `0x7546b8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4)` | Direct function call |
| 3848 | `0x7546b8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x11c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3849 | `0x7546b8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x11c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3850 | `0x7546b8` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x11c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3851 | `0x7546b8` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x11c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3852 | `0x7546b8` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x11c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3853 | `0x7546b8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x11c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3854 | `0x7546b8` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x11c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3855 | `0x7546b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3856 | `0x7546b8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x11c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3857 | `0x7546bc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3858 | `0x7546bc` | **CBRANCH** | `` | `(ram, 0x7546e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3859 | `0x7546c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3860 | `0x7546c0` | **PTRSUB** | `(unique, 0x10002370, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3861 | `0x7546c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002370, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 3862 | `0x7546c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3863 | `0x7546cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4)` | Direct function call |
| 3864 | `0x7546cc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x11d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3865 | `0x7546cc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x11d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3866 | `0x7546cc` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x11d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3867 | `0x7546cc` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x11d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3868 | `0x7546cc` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x11d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3869 | `0x7546cc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x11d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3870 | `0x7546cc` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x11d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3871 | `0x7546cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3872 | `0x7546cc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x11d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3873 | `0x7546d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10002390, 8)` | Load value from memory address |
| 3874 | `0x7546d0` | **PTRSUB** | `(unique, 0x10002390, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3875 | `0x7546d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3876 | `0x7546d4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3877 | `0x7546d8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 3878 | `0x7546d8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x11da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3879 | `0x7546d8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x11da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3880 | `0x7546d8` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x11da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3881 | `0x7546d8` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x11da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3882 | `0x7546d8` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x11da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3883 | `0x7546d8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x11da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3884 | `0x7546d8` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x11da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3885 | `0x7546d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3886 | `0x7546d8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x11da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3887 | `0x7546dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3fa, 4)` | Integer inequality comparison (!=) |
| 3888 | `0x7546e0` | **CBRANCH** | `` | `(ram, 0x75485c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3889 | `0x7546e4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3890 | `0x7546e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3891 | `0x7546e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3892 | `0x7546e4` | **MULTIEQUAL** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (ram, 0x98f690, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3893 | `0x7546e4` | **MULTIEQUAL** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3894 | `0x7546e4` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3895 | `0x7546e4` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3896 | `0x7546e4` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3897 | `0x7546e4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3898 | `0x7546e4` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3899 | `0x7546e4` | **PTRSUB** | `(unique, 0x10002398, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3900 | `0x7546e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002398, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 3901 | `0x7546e8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329020, 8), (register, 0x4000, 8)` | Direct function call |
| 3902 | `0x7546e8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x11ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3903 | `0x7546e8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x11ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3904 | `0x7546e8` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x11ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3905 | `0x7546e8` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x11ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3906 | `0x7546e8` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x11ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3907 | `0x7546e8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x11ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3908 | `0x7546e8` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x11ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3909 | `0x7546e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3910 | `0x7546e8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x11ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3911 | `0x7546ec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3912 | `0x7546ec` | **CBRANCH** | `` | `(ram, 0x753970, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3913 | `0x7546f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3914 | `0x7546f0` | **PTRSUB** | `(unique, 0x100023b0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3915 | `0x7546f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100023b0, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 3916 | `0x7546f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3917 | `0x7546fc` | **CALL** | `(unique, 0x10002c9c, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4)` | Direct function call |
| 3918 | `0x7546fc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x11f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3919 | `0x7546fc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x11f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3920 | `0x7546fc` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x11f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3921 | `0x7546fc` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x11f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3922 | `0x7546fc` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x11f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3923 | `0x7546fc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x11f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3924 | `0x7546fc` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x11f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3925 | `0x7546fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3926 | `0x7546fc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x11f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3927 | `0x7546fc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10002c9c, 8)` | Type cast without changing bit representation |
| 3928 | `0x754714` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32e140, 8), (register, 0x4000, 8), (unique, 0x10002ca4, 8), (...` | Direct function call |
| 3929 | `0x754714` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x1200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3930 | `0x754714` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3931 | `0x754714` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x1200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3932 | `0x754714` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x1200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3933 | `0x754714` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x1200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3934 | `0x754714` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3935 | `0x754714` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x1200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3936 | `0x754714` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3937 | `0x754714` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3938 | `0x754714` | **PTRSUB** | `(unique, 0x10002ca4, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3939 | `0x754718` | **INT_NEGATE** | `(unique, 0x56300, 1)` | `(register, 0x4000, 1)` | Bitwise NOT (one's complement) |
| 3940 | `0x75471c` | **INT_AND** | `(unique, 0x10002cac, 1)` | `(unique, 0x56300, 1), (const, 0x1, 1)` | Bitwise AND |
| 3941 | `0x75471c` | **CAST** | `(unique, 0x24300, 1)` | `(unique, 0x10002cac, 1)` | Type cast without changing bit representation |
| 3942 | `0x754724` | **BRANCH** | `` | `(ram, 0x75362c, 1)` | Unconditional jump to target address |
| 3943 | `0x754728` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100008f2, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 3944 | `0x754728` | **CBRANCH** | `` | `(ram, 0x75476c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3945 | `0x754728` | **INT_RIGHT** | `(unique, 0x100008f0, 2)` | `(unique, 0x4a500, 2), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 3946 | `0x754728` | **INT_AND** | `(unique, 0x100008f2, 2)` | `(unique, 0x100008f0, 2), (const, 0x1, 2)` | Bitwise AND |
| 3947 | `0x75472c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3948 | `0x75472c` | **CBRANCH** | `` | `(ram, 0x75476c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3949 | `0x754730` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 3950 | `0x754730` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x9b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3951 | `0x754730` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x9b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3952 | `0x754730` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x9b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3953 | `0x754730` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x9b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3954 | `0x754730` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x9b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3955 | `0x754730` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x9b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3956 | `0x754730` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x9b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3957 | `0x754730` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3958 | `0x754730` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x9b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3959 | `0x754734` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 3960 | `0x754738` | **CBRANCH** | `` | `(ram, 0x75476c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3961 | `0x754740` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3306b0, 8), (register, 0x4000, 8)` | Direct function call |
| 3962 | `0x754740` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3963 | `0x754740` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3964 | `0x754740` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3965 | `0x754740` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3966 | `0x754740` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3967 | `0x754740` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3968 | `0x754740` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3969 | `0x754740` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3970 | `0x754740` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3971 | `0x754744` | **CBRANCH** | `` | `(ram, 0x754754, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 3972 | `0x75474c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31b1e0, 8), (register, 0x4000, 8)` | Direct function call |
| 3973 | `0x75474c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x9c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3974 | `0x75474c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x9c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3975 | `0x75474c` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x9c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3976 | `0x75474c` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x9c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3977 | `0x75474c` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x9c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3978 | `0x75474c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x9c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3979 | `0x75474c` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x9c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3980 | `0x75474c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3981 | `0x75474c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x9c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3982 | `0x754750` | **CBRANCH** | `` | `(ram, 0x75476c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 3983 | `0x754754` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3984 | `0x754754` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3985 | `0x754754` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3986 | `0x754754` | **MULTIEQUAL** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (ram, 0x98f690, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3987 | `0x754754` | **MULTIEQUAL** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3988 | `0x754754` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3989 | `0x754754` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3990 | `0x754754` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3991 | `0x754754` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3992 | `0x754754` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3993 | `0x754754` | **PTRSUB** | `(unique, 0x100023d0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3994 | `0x754754` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100023d0, 8), (const, 0x8e0, 8)` | Pointer subtraction or struct field offset access |
| 3995 | `0x75475c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3306b0, 8), (register, 0x4000, 8)` | Direct function call |
| 3996 | `0x75475c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3997 | `0x75475c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3998 | `0x75475c` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3999 | `0x75475c` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4000 | `0x75475c` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4001 | `0x75475c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4002 | `0x75475c` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4003 | `0x75475c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4004 | `0x75475c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x9d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4005 | `0x754760` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4006 | `0x754760` | **CBRANCH** | `` | `(ram, 0x7548f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4007 | `0x754764` | **CBRANCH** | `` | `(ram, 0x75421c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 4008 | `0x75476c` | **LOAD** | `(unique, 0x10002af1, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4009 | `0x75476c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4010 | `0x75476c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4011 | `0x75476c` | **MULTIEQUAL** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (ram, 0x98f690, 4), (ram, 0x98f690, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4012 | `0x75476c` | **MULTIEQUAL** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4013 | `0x75476c` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4014 | `0x75476c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4015 | `0x75476c` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4016 | `0x75476c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4017 | `0x75476c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4018 | `0x75476c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4019 | `0x75476c` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10002af1, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4020 | `0x754770` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000978, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4021 | `0x754770` | **CBRANCH** | `` | `(ram, 0x754788, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4022 | `0x754770` | **INT_RIGHT** | `(unique, 0x10000977, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 4023 | `0x754770` | **INT_AND** | `(unique, 0x10000978, 1)` | `(unique, 0x10000977, 1), (const, 0x1, 1)` | Bitwise AND |
| 4024 | `0x754774` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4025 | `0x754774` | **PTRSUB** | `(unique, 0x100023f0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4026 | `0x754774` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100023f0, 8), (const, 0x8e0, 8)` | Pointer subtraction or struct field offset access |
| 4027 | `0x754778` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4028 | `0x754778` | **CBRANCH** | `` | `(ram, 0x754788, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 4029 | `0x75477c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4030 | `0x75477c` | **PTRSUB** | `(unique, 0x10002408, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4031 | `0x75477c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002408, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 4032 | `0x754780` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10002e40, 8)` | Load value from memory address |
| 4033 | `0x754780` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 4034 | `0x754780` | **CAST** | `(unique, 0x10002e40, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 4035 | `0x754784` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000097b, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 4036 | `0x754784` | **CBRANCH** | `` | `(ram, 0x7548e4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4037 | `0x754784` | **INT_RIGHT** | `(unique, 0x10000979, 2)` | `(unique, 0x4a500, 2), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 4038 | `0x754784` | **INT_AND** | `(unique, 0x1000097b, 2)` | `(unique, 0x10000979, 2), (const, 0x1, 2)` | Bitwise AND |
| 4039 | `0x754788` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 4040 | `0x754788` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x9f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4041 | `0x754788` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x9f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4042 | `0x754788` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x9f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4043 | `0x754788` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x9f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4044 | `0x754788` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x9f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4045 | `0x754788` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x9f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4046 | `0x754788` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x9f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4047 | `0x754788` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4048 | `0x754788` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x9f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4049 | `0x75478c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 4050 | `0x754790` | **CBRANCH** | `` | `(ram, 0x754908, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4051 | `0x754794` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4052 | `0x754794` | **PTRSUB** | `(unique, 0x10002428, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4053 | `0x754794` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002428, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 4054 | `0x754798` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4055 | `0x754798` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 4056 | `0x75479c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000097e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 4057 | `0x75479c` | **CBRANCH** | `` | `(ram, 0x754908, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4058 | `0x75479c` | **INT_RIGHT** | `(unique, 0x1000097d, 1)` | `(unique, 0x10002e48, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 4059 | `0x75479c` | **INT_AND** | `(unique, 0x1000097e, 1)` | `(unique, 0x1000097d, 1), (const, 0x1, 1)` | Bitwise AND |
| 4060 | `0x75479c` | **CAST** | `(unique, 0x10002e48, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 4061 | `0x7547a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002448, 8)` | Load value from memory address |
| 4062 | `0x7547a0` | **PTRSUB** | `(unique, 0x10002448, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4063 | `0x7547a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4064 | `0x7547b0` | **CALL** | `` | `(ram, 0x31fda0, 8), (register, 0x4008, 8), (register, 0x108, 1)` | Direct function call |
| 4065 | `0x7547b0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xa21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4066 | `0x7547b0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xa21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4067 | `0x7547b0` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0xa21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4068 | `0x7547b0` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xa21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4069 | `0x7547b0` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xa21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4070 | `0x7547b0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xa21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4071 | `0x7547b0` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xa21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4072 | `0x7547b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4073 | `0x7547b0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xa21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4074 | `0x7547b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4075 | `0x7547b4` | **PTRSUB** | `(unique, 0x10002450, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4076 | `0x7547b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002450, 8), (const, 0x8e0, 8)` | Pointer subtraction or struct field offset access |
| 4077 | `0x7547b8` | **INT_EQUAL** | `(unique, 0x10002955, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4078 | `0x7547b8` | **CBRANCH** | `` | `(ram, 0x754910, 1), (unique, 0x10002955, 1)` | Conditional branch based on boolean condition |
| 4079 | `0x7547b8` | **MULTIEQUAL** | `(unique, 0x10002956, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4080 | `0x7547b8` | **MULTIEQUAL** | `(unique, 0x1000295e, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4081 | `0x7547b8` | **MULTIEQUAL** | `(unique, 0x10002962, 4)` | `(ram, 0x98f690, 4), (ram, 0x98f690, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4082 | `0x7547b8` | **MULTIEQUAL** | `(unique, 0x10002966, 4)` | `(ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4083 | `0x7547b8` | **MULTIEQUAL** | `(unique, 0x1000296a, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4084 | `0x7547b8` | **MULTIEQUAL** | `(unique, 0x10002972, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4085 | `0x7547b8` | **MULTIEQUAL** | `(unique, 0x10002973, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4086 | `0x7547b8` | **MULTIEQUAL** | `(unique, 0x10002977, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4087 | `0x7547b8` | **MULTIEQUAL** | `(unique, 0x1000297b, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4088 | `0x7547b8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4089 | `0x7547c4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x58, 8)` | Direct function call |
| 4090 | `0x7547c4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x114b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4091 | `0x7547c4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x114b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4092 | `0x7547c4` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x114b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4093 | `0x7547c4` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x114b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4094 | `0x7547c4` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x114b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4095 | `0x7547c4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x114b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4096 | `0x7547c4` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x114b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4097 | `0x7547c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x114b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4098 | `0x7547c4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x114b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4099 | `0x7547c8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4100 | `0x7547c8` | **PTRSUB** | `(unique, 0x10002468, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4101 | `0x7547c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002468, 8), (const, 0x8e0, 8)` | Pointer subtraction or struct field offset access |
| 4102 | `0x7547ec` | **CALL** | `` | `(ram, 0x31e650, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 4103 | `0x7547ec` | **INT_ZEXT** | `(VARIABLE, 0x0, 12)` | `(const, 0x0, 4)` | Zero-extend integer to a larger bit-width |
| 4104 | `0x7547ec` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x1167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4105 | `0x7547ec` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4106 | `0x7547ec` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x1167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4107 | `0x7547ec` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x1167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4108 | `0x7547ec` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x1167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4109 | `0x7547ec` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4110 | `0x7547ec` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x1167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4111 | `0x7547ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4112 | `0x7547ec` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4113 | `0x7547ec` | **CAST** | `(unique, 0x10002cad, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |
| 4114 | `0x7547f0` | **PTRSUB** | `(register, 0x4000, 8)` | `(unique, 0x1000099f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4115 | `0x7547fc` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4116 | `0x7547fc` | **MULTIEQUAL** | `(unique, 0x1000099f, 8)` | `(register, 0x40d8, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4117 | `0x7547fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4118 | `0x7547fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4119 | `0x7547fc` | **MULTIEQUAL** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (ram, 0x98f690, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4120 | `0x7547fc` | **MULTIEQUAL** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4121 | `0x7547fc` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4122 | `0x7547fc` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4123 | `0x7547fc` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4124 | `0x7547fc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4125 | `0x7547fc` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4126 | `0x754800` | **CALL** | `` | `(ram, 0x31dab0, 8), (register, 0x4000, 8), (unique, 0x10002cb9, 8), (...` | Direct function call |
| 4127 | `0x754800` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x1174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4128 | `0x754800` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4129 | `0x754800` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x1174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4130 | `0x754800` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x1174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4131 | `0x754800` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x1174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4132 | `0x754800` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4133 | `0x754800` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x1174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4134 | `0x754800` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4135 | `0x754800` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4136 | `0x754800` | **CAST** | `(unique, 0x10002cb9, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 4137 | `0x754804` | **BRANCH** | `` | `(ram, 0x753970, 1)` | Unconditional jump to target address |
| 4138 | `0x754808` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31e8f0, 8)` | Direct function call |
| 4139 | `0x754808` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xa28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4140 | `0x754808` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xa28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4141 | `0x754808` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0xa28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4142 | `0x754808` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xa28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4143 | `0x754808` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xa28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4144 | `0x754808` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xa28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4145 | `0x754808` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xa28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4146 | `0x754808` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4147 | `0x754808` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xa28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4148 | `0x75480c` | **CBRANCH** | `` | `(ram, 0x754888, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 4149 | `0x754810` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4150 | `0x754810` | **CBRANCH** | `` | `(ram, 0x754148, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 4151 | `0x754814` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4152 | `0x754814` | **CBRANCH** | `` | `(ram, 0x75489c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4153 | `0x75481c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4154 | `0x75481c` | **PTRSUB** | `(unique, 0x10002488, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4155 | `0x75481c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002488, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 4156 | `0x754824` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c0a0, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 4157 | `0x754824` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4158 | `0x754824` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4159 | `0x754824` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4160 | `0x754824` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4161 | `0x754824` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4162 | `0x754824` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4163 | `0x754824` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4164 | `0x754824` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4165 | `0x754824` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xc5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4166 | `0x754828` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4167 | `0x754828` | **CBRANCH** | `` | `(ram, 0x754a20, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4168 | `0x75482c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4169 | `0x75482c` | **PTRSUB** | `(unique, 0x100024a0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4170 | `0x75482c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100024a0, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 4171 | `0x754834` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c0a0, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 4172 | `0x754834` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xc61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4173 | `0x754834` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xc61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4174 | `0x754834` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0xc61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4175 | `0x754834` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xc61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4176 | `0x754834` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xc61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4177 | `0x754834` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xc61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4178 | `0x754834` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xc61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4179 | `0x754834` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4180 | `0x754834` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xc61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4181 | `0x754838` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100024c0, 8)` | Load value from memory address |
| 4182 | `0x754838` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 4183 | `0x754838` | **PTRSUB** | `(unique, 0x100024c0, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4184 | `0x75483c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 4185 | `0x754840` | **CBRANCH** | `` | `(ram, 0x754850, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 4186 | `0x754844` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4187 | `0x754844` | **PTRSUB** | `(unique, 0x100024c8, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 4188 | `0x754844` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100024c8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4189 | `0x754848` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 4190 | `0x75484c` | **CBRANCH** | `` | `(ram, 0x7549f4, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 4191 | `0x754850` | **LOAD** | `(unique, 0x10002d17, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4192 | `0x754850` | **PTRSUB** | `(unique, 0x100024e0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4193 | `0x754850` | **PTRSUB** | `(unique, 0x100024f0, 8)` | `(unique, 0x100024e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4194 | `0x754850` | **PTRSUB** | `(unique, 0x10002500, 8)` | `(unique, 0x100024f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4195 | `0x754850` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002500, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4196 | `0x754850` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10002d17, 8)` | Type cast without changing bit representation |
| 4197 | `0x754854` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a400, 8), (register, 0x4000, 8)` | Direct function call |
| 4198 | `0x754854` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4199 | `0x754854` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4200 | `0x754854` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4201 | `0x754854` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4202 | `0x754854` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4203 | `0x754854` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4204 | `0x754854` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4205 | `0x754854` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4206 | `0x754854` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4207 | `0x754858` | **BRANCH** | `` | `(ram, 0x754a34, 1)` | Unconditional jump to target address |
| 4208 | `0x75485c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4209 | `0x75485c` | **PTRSUB** | `(unique, 0x10002518, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4210 | `0x75485c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002518, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 4211 | `0x754860` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4212 | `0x754860` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4213 | `0x754860` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4214 | `0x754860` | **MULTIEQUAL** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (ram, 0x98f690, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4215 | `0x754860` | **MULTIEQUAL** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4216 | `0x754860` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4217 | `0x754860` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4218 | `0x754860` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4219 | `0x754860` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4220 | `0x754860` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4221 | `0x754860` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4222 | `0x754868` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4)` | Direct function call |
| 4223 | `0x754868` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x113d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4224 | `0x754868` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x113d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4225 | `0x754868` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x113d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4226 | `0x754868` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x113d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4227 | `0x754868` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x113d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4228 | `0x754868` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x113d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4229 | `0x754868` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x113d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4230 | `0x754868` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x113d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4231 | `0x754868` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x113d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4232 | `0x75486c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10002538, 8)` | Load value from memory address |
| 4233 | `0x75486c` | **PTRSUB** | `(unique, 0x10002538, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4234 | `0x75487c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4235 | `0x75487c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4236 | `0x754880` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 4237 | `0x754880` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x1147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4238 | `0x754880` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4239 | `0x754880` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x1147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4240 | `0x754880` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x1147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4241 | `0x754880` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x1147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4242 | `0x754880` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4243 | `0x754880` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x1147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4244 | `0x754880` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4245 | `0x754880` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4246 | `0x754884` | **BRANCH** | `` | `(ram, 0x753970, 1)` | Unconditional jump to target address |
| 4247 | `0x754888` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 4248 | `0x754888` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xa38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4249 | `0x754888` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xa38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4250 | `0x754888` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0xa38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4251 | `0x754888` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xa38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4252 | `0x754888` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xa38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4253 | `0x754888` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xa38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4254 | `0x754888` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xa38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4255 | `0x754888` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4256 | `0x754888` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xa38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4257 | `0x75488c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4258 | `0x75488c` | **CBRANCH** | `` | `(ram, 0x754148, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 4259 | `0x754890` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4260 | `0x754890` | **CBRANCH** | `` | `(ram, 0x754148, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 4261 | `0x754894` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 4262 | `0x754898` | **CBRANCH** | `` | `(ram, 0x754148, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4263 | `0x75489c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4264 | `0x75489c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4265 | `0x75489c` | **MULTIEQUAL** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (ram, 0x98f690, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4266 | `0x75489c` | **MULTIEQUAL** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4267 | `0x75489c` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4268 | `0x75489c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4269 | `0x75489c` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4270 | `0x75489c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4271 | `0x75489c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4272 | `0x7548a0` | **CALL** | `` | `(ram, 0x320080, 8), (register, 0x4008, 8)` | Direct function call |
| 4273 | `0x7548a0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xa35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4274 | `0x7548a0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xa35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4275 | `0x7548a0` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0xa35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4276 | `0x7548a0` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xa35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4277 | `0x7548a0` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xa35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4278 | `0x7548a0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xa35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4279 | `0x7548a0` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xa35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4280 | `0x7548a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4281 | `0x7548a0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xa35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4282 | `0x7548a4` | **BRANCH** | `` | `(ram, 0x754148, 1)` | Unconditional jump to target address |
| 4283 | `0x7548ac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f220, 8), (register, 0x4000, 8)` | Direct function call |
| 4284 | `0x7548ac` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x978, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4285 | `0x7548ac` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x978, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4286 | `0x7548ac` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x978, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4287 | `0x7548ac` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x978, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4288 | `0x7548ac` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x978, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4289 | `0x7548ac` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x978, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4290 | `0x7548ac` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x978, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4291 | `0x7548ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x978, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4292 | `0x7548ac` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x978, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4293 | `0x7548b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 4294 | `0x7548b4` | **CBRANCH** | `` | `(ram, 0x7548d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4295 | `0x7548c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4296 | `0x7548c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 4297 | `0x7548c8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(ram, 0xcdc590, 4), (const, 0x1, 4)` | Integer subtraction |
| 4298 | `0x7548cc` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 4299 | `0x7548d0` | **CBRANCH** | `` | `(ram, 0x754908, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 4300 | `0x7548d8` | **CALL** | `` | `(ram, 0x320080, 8), (register, 0x4008, 8)` | Direct function call |
| 4301 | `0x7548d8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x99b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4302 | `0x7548d8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x99b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4303 | `0x7548d8` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x99b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4304 | `0x7548d8` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x99b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4305 | `0x7548d8` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x99b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4306 | `0x7548d8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x99b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4307 | `0x7548d8` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x99b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4308 | `0x7548d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x99b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4309 | `0x7548d8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x99b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4310 | `0x7548dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4311 | `0x7548dc` | **PTRSUB** | `(unique, 0x10002548, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4312 | `0x7548dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002548, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 4313 | `0x7548e0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10002e51, 8)` | Load value from memory address |
| 4314 | `0x7548e0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 4315 | `0x7548e0` | **CAST** | `(unique, 0x10002e51, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 4316 | `0x7548e4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4317 | `0x7548e4` | **MULTIEQUAL** | `(register, 0x4048, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4318 | `0x7548e4` | **INT_OR** | `(unique, 0x59b00, 2)` | `(register, 0x4048, 2), (const, 0x8, 2)` | Bitwise OR |
| 4319 | `0x7548e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4320 | `0x7548e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4321 | `0x7548e4` | **MULTIEQUAL** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (ram, 0x98f690, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4322 | `0x7548e4` | **MULTIEQUAL** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4323 | `0x7548e4` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4324 | `0x7548e4` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4325 | `0x7548e4` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4326 | `0x7548e4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4327 | `0x7548e4` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4328 | `0x7548e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002e59, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 4329 | `0x7548e8` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4330 | `0x7548e8` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4331 | `0x7548e8` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4332 | `0x7548e8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4333 | `0x7548e8` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4334 | `0x7548e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4335 | `0x7548e8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4336 | `0x7548e8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 4337 | `0x7548e8` | **CAST** | `(unique, 0x10002e59, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 4338 | `0x7548ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4339 | `0x7548ec` | **PTRSUB** | `(unique, 0x10002570, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4340 | `0x7548ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002570, 8), (const, 0x8e0, 8)` | Pointer subtraction or struct field offset access |
| 4341 | `0x7548f0` | **INT_NOTEQUAL** | `(unique, 0x1000297f, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4342 | `0x7548f0` | **CBRANCH** | `` | `(ram, 0x754910, 1), (unique, 0x1000297f, 1)` | Conditional branch based on boolean condition |
| 4343 | `0x7548f0` | **MULTIEQUAL** | `(unique, 0x10002980, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4344 | `0x7548f0` | **MULTIEQUAL** | `(unique, 0x10002988, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4345 | `0x7548f0` | **MULTIEQUAL** | `(unique, 0x1000298c, 4)` | `(ram, 0x98f690, 4), (ram, 0x98f690, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4346 | `0x7548f0` | **MULTIEQUAL** | `(unique, 0x10002990, 4)` | `(ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4347 | `0x7548f0` | **MULTIEQUAL** | `(unique, 0x10002994, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4348 | `0x7548f0` | **MULTIEQUAL** | `(unique, 0x1000299c, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4349 | `0x7548f0` | **MULTIEQUAL** | `(unique, 0x1000299d, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4350 | `0x7548f0` | **MULTIEQUAL** | `(unique, 0x100029a1, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4351 | `0x7548f0` | **MULTIEQUAL** | `(unique, 0x100029a5, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4352 | `0x7548f0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4353 | `0x754904` | **CALL** | `` | `(ram, 0x322390, 8), (register, 0x4008, 8), (const, 0x0, 8), (register...` | Direct function call |
| 4354 | `0x754904` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x9e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4355 | `0x754904` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x9e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4356 | `0x754904` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x9e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4357 | `0x754904` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x9e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4358 | `0x754904` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x9e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4359 | `0x754904` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x9e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4360 | `0x754904` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x9e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4361 | `0x754904` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4362 | `0x754904` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x9e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4363 | `0x754908` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4364 | `0x754908` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4365 | `0x754908` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4366 | `0x754908` | **MULTIEQUAL** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (ram, 0x98f690, 4), (ram, 0x98f690, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4367 | `0x754908` | **MULTIEQUAL** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4368 | `0x754908` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4369 | `0x754908` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4370 | `0x754908` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4371 | `0x754908` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4372 | `0x754908` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4373 | `0x754908` | **PTRSUB** | `(unique, 0x10002588, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4374 | `0x754908` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002588, 8), (const, 0x8e0, 8)` | Pointer subtraction or struct field offset access |
| 4375 | `0x754910` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100025a0, 8)` | Load value from memory address |
| 4376 | `0x754910` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(unique, 0x10002956, 8), (unique, 0x10002980, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4377 | `0x754910` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(unique, 0x1000295e, 4), (unique, 0x10002988, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4378 | `0x754910` | **MULTIEQUAL** | `(ram, 0x98f690, 4)` | `(unique, 0x10002962, 4), (unique, 0x1000298c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4379 | `0x754910` | **MULTIEQUAL** | `(ram, 0xaff3b8, 4)` | `(unique, 0x10002966, 4), (unique, 0x10002990, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4380 | `0x754910` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(unique, 0x1000296a, 8), (unique, 0x10002994, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4381 | `0x754910` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(unique, 0x10002972, 1), (unique, 0x1000299c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4382 | `0x754910` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(unique, 0x10002973, 4), (unique, 0x1000299d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4383 | `0x754910` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(unique, 0x10002977, 4), (unique, 0x100029a1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4384 | `0x754910` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(unique, 0x1000297b, 4), (unique, 0x100029a5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4385 | `0x754910` | **PTRSUB** | `(unique, 0x100025a0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4386 | `0x754914` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4387 | `0x754914` | **CBRANCH** | `` | `(ram, 0x754920, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 4388 | `0x754918` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4389 | `0x754918` | **PTRSUB** | `(unique, 0x100025a8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4390 | `0x754918` | **PTRSUB** | `(unique, 0x100025b8, 8)` | `(unique, 0x100025a8, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 4391 | `0x754918` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100025b8, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 4392 | `0x75491c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000986, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4393 | `0x75491c` | **CBRANCH** | `` | `(ram, 0x754934, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4394 | `0x75491c` | **INT_RIGHT** | `(unique, 0x10000985, 1)` | `(unique, 0x10002e61, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 4395 | `0x75491c` | **INT_AND** | `(unique, 0x10000986, 1)` | `(unique, 0x10000985, 1), (const, 0x1, 1)` | Bitwise AND |
| 4396 | `0x75491c` | **CAST** | `(unique, 0x10002e61, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 4397 | `0x754920` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4398 | `0x754920` | **PTRSUB** | `(unique, 0x100025d0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4399 | `0x754920` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100025d0, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 4400 | `0x754928` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10002e62, 8)` | Load value from memory address |
| 4401 | `0x754928` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 4402 | `0x754928` | **CAST** | `(unique, 0x10002e62, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 4403 | `0x75492c` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a500, 2), (const, 0xfff7, 2)` | Bitwise AND |
| 4404 | `0x754930` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002e6a, 8), (unique, 0x24900, 2)` | Store value to memory address |
| 4405 | `0x754930` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x971, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4406 | `0x754930` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x971, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4407 | `0x754930` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x971, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4408 | `0x754930` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x971, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4409 | `0x754930` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x971, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4410 | `0x754930` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x971, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4411 | `0x754930` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x971, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4412 | `0x754930` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 4413 | `0x754930` | **CAST** | `(unique, 0x10002e6a, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 4414 | `0x754934` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4415 | `0x754934` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4416 | `0x754934` | **MULTIEQUAL** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (ram, 0x98f690, 4), (ram, 0x98f690, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4417 | `0x754934` | **MULTIEQUAL** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4418 | `0x754934` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4419 | `0x754934` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4420 | `0x754934` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4421 | `0x754934` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4422 | `0x754934` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4423 | `0x754948` | **CALL** | `` | `(ram, 0x32a090, 8), (unique, 0x10000aa8, 8), (const, 0x35, 2), (const...` | Direct function call |
| 4424 | `0x754948` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x8b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4425 | `0x754948` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x8b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4426 | `0x754948` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x8b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4427 | `0x754948` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x8b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4428 | `0x754948` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x8b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4429 | `0x754948` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x8b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4430 | `0x754948` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x8b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4431 | `0x754948` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4432 | `0x754948` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x8b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4433 | `0x754948` | **PTRSUB** | `(unique, 0x10000aa8, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 4434 | `0x75494c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4435 | `0x75494c` | **PTRSUB** | `(unique, 0x100025f8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4436 | `0x75494c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100025f8, 8), (const, 0x8e0, 8)` | Pointer subtraction or struct field offset access |
| 4437 | `0x754950` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4438 | `0x754950` | **CBRANCH** | `` | `(ram, 0x754974, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4439 | `0x754954` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4440 | `0x754954` | **PTRSUB** | `(unique, 0x10002610, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4441 | `0x754954` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002610, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4442 | `0x754960` | **PTRSUB** | `(unique, 0x10002628, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4443 | `0x754960` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10002628, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4444 | `0x754964` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 4445 | `0x754968` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4446 | `0x75496c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4447 | `0x75496c` | **COPY** | `(unique, 0x10002b3d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 4448 | `0x75496c` | **COPY** | `(unique, 0x10002b45, 8)` | `(unique, 0x10002e92, 8)` | Direct copy/assignment of a value |
| 4449 | `0x75496c` | **CAST** | `(unique, 0x10002e92, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4450 | `0x754974` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4451 | `0x754974` | **PTRSUB** | `(unique, 0x10002648, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4452 | `0x754974` | **PTRSUB** | `(unique, 0x10002658, 8)` | `(unique, 0x10002648, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4453 | `0x754974` | **PTRSUB** | `(unique, 0x10002668, 8)` | `(unique, 0x10002658, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4454 | `0x754974` | **PTRSUB** | `(unique, 0x10002678, 8)` | `(unique, 0x10002668, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4455 | `0x754974` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002678, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4456 | `0x754978` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4457 | `0x754978` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4458 | `0x754980` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10002e72, 8)` | Load value from memory address |
| 4459 | `0x754980` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4460 | `0x754980` | **CAST** | `(unique, 0x10002e72, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 4461 | `0x754988` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4462 | `0x754988` | **PTRSUB** | `(unique, 0x100026a0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4463 | `0x754988` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100026a0, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 4464 | `0x75498c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4465 | `0x75498c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 4466 | `0x754990` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 4467 | `0x754990` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(register, 0x4040, 8), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4468 | `0x754990` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(unique, 0x48f00, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4469 | `0x754990` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4470 | `0x754990` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4471 | `0x754990` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4472 | `0x754990` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4473 | `0x754990` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4474 | `0x754990` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4475 | `0x754990` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4476 | `0x754994` | **SUBPIECE** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff18, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 4477 | `0x75499c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 4478 | `0x7549a0` | **PTRSUB** | `(unique, 0x100026c8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4479 | `0x7549a0` | **PTRSUB** | `(unique, 0x100026d8, 8)` | `(unique, 0x100026c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4480 | `0x7549a0` | **PTRSUB** | `(unique, 0x100026e8, 8)` | `(unique, 0x100026d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4481 | `0x7549a0` | **PTRSUB** | `(unique, 0x100026f8, 8)` | `(unique, 0x100026e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4482 | `0x7549a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100026f8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4483 | `0x7549a4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff20, 4)` | Floating-point addition |
| 4484 | `0x7549a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4485 | `0x7549ac` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40a00000, 4)` | Floating-point multiplication |
| 4486 | `0x7549b4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4487 | `0x7549b4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10002afd, 8), (unique, 0x10002b05, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4488 | `0x7549b4` | **COPY** | `(unique, 0x10002afd, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 4489 | `0x7549b4` | **COPY** | `(unique, 0x10002b05, 8)` | `(unique, 0x10002e7a, 8)` | Direct copy/assignment of a value |
| 4490 | `0x7549b4` | **CAST** | `(unique, 0x10002e7a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4491 | `0x7549b8` | **SUBPIECE** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 4492 | `0x7549bc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10002a9a, 8)` | Load value from memory address |
| 4493 | `0x7549bc` | **PTRSUB** | `(unique, 0x10002710, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4494 | `0x7549bc` | **PTRSUB** | `(unique, 0x10002a2b, 8)` | `(unique, 0x10002710, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4495 | `0x7549bc` | **PTRSUB** | `(unique, 0x10002a9a, 8)` | `(unique, 0x10002a2b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4496 | `0x7549c4` | **PTRSUB** | `(unique, 0x10002e82, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff18, 8)` | Pointer subtraction or struct field offset access |
| 4497 | `0x7549c4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10002e82, 8)` | Type cast without changing bit representation |
| 4498 | `0x7549c8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10002e8a, 4), (const, 0x40a00000, 4)` | Floating-point multiplication |
| 4499 | `0x7549c8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 4500 | `0x7549c8` | **CAST** | `(unique, 0x10002e8a, 4)` | `(stack, 0xffffffffffffff18, 4)` | Type cast without changing bit representation |
| 4501 | `0x7549d0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4502 | `0x7549d0` | **PTRSUB** | `(unique, 0x10002720, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4503 | `0x7549d0` | **PTRSUB** | `(unique, 0x10002730, 8)` | `(unique, 0x10002720, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4504 | `0x7549d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002730, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4505 | `0x7549d4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10002e8e, 4), (const, 0x40a00000, 4)` | Floating-point multiplication |
| 4506 | `0x7549d4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 4507 | `0x7549d4` | **CAST** | `(unique, 0x10002e8e, 4)` | `(stack, 0xffffffffffffff1c, 4)` | Type cast without changing bit representation |
| 4508 | `0x7549d8` | **PIECE** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff18, 4)` | Concatenate two values into a larger one |
| 4509 | `0x7549d8` | **COPY** | `(stack, 0xffffffffffffff1c, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 4510 | `0x7549d8` | **COPY** | `(stack, 0xffffffffffffff18, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 4511 | `0x7549dc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4512 | `0x7549dc` | **PTRSUB** | `(unique, 0x10002748, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4513 | `0x7549dc` | **PTRSUB** | `(unique, 0x10002758, 8)` | `(unique, 0x10002748, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4514 | `0x7549dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002758, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4515 | `0x7549e0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 4516 | `0x7549e8` | **COPY** | `(unique, 0x10002b35, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 4517 | `0x7549ec` | **CALL** | `` | `(ram, 0x328970, 8), (unique, 0x10000ab0, 8), (unique, 0x10002e9a, 8)` | Direct function call |
| 4518 | `0x7549ec` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x10002b35, 8), (unique, 0x10002b3d, 8), (unique, 0x10002b45...` | SSA phi-node: merge values from multiple control-flow paths |
| 4519 | `0x7549ec` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x8d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4520 | `0x7549ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4521 | `0x7549ec` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x8d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4522 | `0x7549ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff20, 4), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 4523 | `0x7549ec` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0x8d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4524 | `0x7549ec` | **MULTIEQUAL** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (ram, 0x98f690, 4), (ram, 0x98f690, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4525 | `0x7549ec` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x8d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4526 | `0x7549ec` | **MULTIEQUAL** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4527 | `0x7549ec` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x8d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4528 | `0x7549ec` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4529 | `0x7549ec` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x8d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4530 | `0x7549ec` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4531 | `0x7549ec` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x8d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4532 | `0x7549ec` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xcd5850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4533 | `0x7549ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4534 | `0x7549ec` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4535 | `0x7549ec` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x8d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4536 | `0x7549ec` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4537 | `0x7549ec` | **PTRSUB** | `(unique, 0x10000ab0, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 4538 | `0x7549ec` | **PTRSUB** | `(unique, 0x10002e9a, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 4539 | `0x7549f0` | **BRANCH** | `` | `(ram, 0x753a84, 1)` | Unconditional jump to target address |
| 4540 | `0x7549f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4541 | `0x7549f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4542 | `0x7549f8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4543 | `0x7549f8` | **CBRANCH** | `` | `(ram, 0x754850, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4544 | `0x7549fc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4545 | `0x7549fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 4546 | `0x754a04` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 4547 | `0x754a08` | **CBRANCH** | `` | `(ram, 0x754850, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 4548 | `0x754a0c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4549 | `0x754a0c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 4550 | `0x754a10` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 4551 | `0x754a10` | **CBRANCH** | `` | `(ram, 0x754850, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 4552 | `0x754a14` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 4553 | `0x754a14` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 4554 | `0x754a1c` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x4bb00, 2), (const, 0x1, 2)` | Signed integer less-than (<) |
| 4555 | `0x754a1c` | **CBRANCH** | `` | `(ram, 0x754850, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 4556 | `0x754a20` | **LOAD** | `(unique, 0x10002d0f, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4557 | `0x754a20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4558 | `0x754a20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4559 | `0x754a20` | **MULTIEQUAL** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (ram, 0x98f690, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4560 | `0x754a20` | **MULTIEQUAL** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4561 | `0x754a20` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4562 | `0x754a20` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4563 | `0x754a20` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4564 | `0x754a20` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4565 | `0x754a20` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4566 | `0x754a20` | **PTRSUB** | `(unique, 0x10002790, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4567 | `0x754a20` | **PTRSUB** | `(unique, 0x100027a0, 8)` | `(unique, 0x10002790, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4568 | `0x754a20` | **PTRSUB** | `(unique, 0x100027b0, 8)` | `(unique, 0x100027a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4569 | `0x754a20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100027b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4570 | `0x754a20` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10002d0f, 8)` | Type cast without changing bit representation |
| 4571 | `0x754a24` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4572 | `0x754a24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 4573 | `0x754a30` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (con...` | Direct function call |
| 4574 | `0x754a30` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4575 | `0x754a30` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4576 | `0x754a30` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4577 | `0x754a30` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4578 | `0x754a30` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4579 | `0x754a30` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4580 | `0x754a30` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4581 | `0x754a30` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4582 | `0x754a30` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4583 | `0x754a3c` | **INT_AND** | `(unique, 0x7e200, 4)` | `(unique, 0x48f00, 4), (const, 0x1000, 4)` | Bitwise AND |
| 4584 | `0x754a3c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4585 | `0x754a44` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4586 | `0x754a44` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4587 | `0x754a44` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xe3, 4)` | Direct copy/assignment of a value |
| 4588 | `0x754a48` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 4589 | `0x754a48` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4040, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4590 | `0x754a48` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4591 | `0x754a48` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4592 | `0x754a48` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4593 | `0x754a48` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4594 | `0x754a48` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4595 | `0x754a48` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4596 | `0x754a48` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4597 | `0x754a48` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4598 | `0x754a48` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xb0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4599 | `0x754a50` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4600 | `0x754a50` | **CBRANCH** | `` | `(ram, 0x7539b8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 4601 | `0x754a54` | **LOAD** | `(unique, 0x10002dbe, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4602 | `0x754a54` | **PTRSUB** | `(unique, 0x100027d0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4603 | `0x754a54` | **PTRSUB** | `(unique, 0x100027e0, 8)` | `(unique, 0x100027d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4604 | `0x754a54` | **PTRSUB** | `(unique, 0x100027f0, 8)` | `(unique, 0x100027e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4605 | `0x754a54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100027f0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4606 | `0x754a54` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10002dbe, 8)` | Type cast without changing bit representation |
| 4607 | `0x754a58` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 4608 | `0x754a58` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 4609 | `0x754a58` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4610 | `0x754a58` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 4611 | `0x754a5c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10002dc6, 4), (const, 0xd, 4)` | Unsigned (logical) right bit shift |
| 4612 | `0x754a5c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 4613 | `0x754a5c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4614 | `0x754a5c` | **CBRANCH** | `` | `(ram, 0x754a68, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4615 | `0x754a5c` | **CAST** | `(unique, 0x10002dc6, 4)` | `(unique, 0x47c00, 4)` | Type cast without changing bit representation |
| 4616 | `0x754a60` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4617 | `0x754a64` | **BRANCH** | `` | `(ram, 0x754a74, 1)` | Unconditional jump to target address |
| 4618 | `0x754a68` | **INT_AND** | `(unique, 0x7e200, 4)` | `(unique, 0x47c00, 4), (const, 0x1000, 4)` | Bitwise AND |
| 4619 | `0x754a68` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4620 | `0x754a70` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4621 | `0x754a70` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4622 | `0x754a70` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xe3, 4)` | Direct copy/assignment of a value |
| 4623 | `0x754a74` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4040, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4624 | `0x754a78` | **CALL** | `` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x48000, 4), (reg...` | Direct function call |
| 4625 | `0x754a78` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xb28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4626 | `0x754a78` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4627 | `0x754a78` | **INDIRECT** | `(ram, 0x98f690, 4)` | `(ram, 0x98f690, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4628 | `0x754a78` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4629 | `0x754a78` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xb28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4630 | `0x754a78` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xb28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4631 | `0x754a78` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4632 | `0x754a78` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4633 | `0x754a78` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4634 | `0x754a80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4635 | `0x754a80` | **PTRSUB** | `(unique, 0x10002818, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4636 | `0x754a80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002818, 8), (const, 0x8e0, 8)` | Pointer subtraction or struct field offset access |
| 4637 | `0x754a84` | **INT_EQUAL** | `(unique, 0x10002a3c, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4638 | `0x754a84` | **CBRANCH** | `` | `(ram, 0x7539d8, 1), (unique, 0x10002a3c, 1)` | Conditional branch based on boolean condition |
| 4639 | `0x754a84` | **MULTIEQUAL** | `(unique, 0x10002a3d, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4640 | `0x754a84` | **MULTIEQUAL** | `(unique, 0x10002a45, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4641 | `0x754a84` | **MULTIEQUAL** | `(unique, 0x10002a49, 4)` | `(ram, 0x98f690, 4), (ram, 0x98f690, 4), (ram, 0x98f690, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4642 | `0x754a84` | **MULTIEQUAL** | `(unique, 0x10002a4d, 4)` | `(ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4643 | `0x754a84` | **MULTIEQUAL** | `(unique, 0x10002a51, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4644 | `0x754a84` | **MULTIEQUAL** | `(unique, 0x10002a59, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4645 | `0x754a84` | **MULTIEQUAL** | `(unique, 0x10002a5a, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xcd5850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4646 | `0x754a84` | **MULTIEQUAL** | `(unique, 0x10002a5e, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4647 | `0x754a84` | **MULTIEQUAL** | `(unique, 0x10002a62, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4648 | `0x754a84` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_RIGHT | Unsigned (logical) right bit shift |
| STORE | Store value to memory address |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| FLOAT_LESS | Floating-point less-than |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_LEFT | Left bit shift |
| INT_SLESS | Signed integer less-than (<) |
| FLOAT_NEG | Floating-point negation (unary minus) |
| INT_OR | Bitwise OR |
| FLOAT_SUB | Floating-point subtraction |
| PIECE | Concatenate two values into a larger one |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |
| INT_NEGATE | Bitwise NOT (one's complement) |
| FLOAT_EQUAL | Floating-point equality comparison |
| FLOAT_ABS | Floating-point absolute value |
| CALLIND | Indirect (virtual/computed) function call |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPlayerPed | (register, 0x4008, 8) | ? | — | 73 | 33308 | 33235 |
| pfVar1 | (unique, 0x23700, 8) | ? | — | 32192 | 33196 | 1004 |
| pCVar2 | (unique, 0x24100, 8) | ? | — | 23815 | 33034 | 9219 |
| pCVar2 | (unique, 0x24100, 8) | ? | — | 23815 | 32694 | 8879 |
| pCVar2 | (unique, 0x24100, 8) | ? | — | 23815 | 33031 | 9216 |
| uVar3 | (unique, 0x24300, 4) | ? | — | 2009 | 2480 | 471 |
| eVar4 | (unique, 0x24300, 4) | ? | — | 2096 | 2116 | 20 |
| eVar5 | (unique, 0x48f00, 4) | ? | — | 1497 | 33022 | 31525 |
| eVar5 | (unique, 0x48f00, 4) | ? | — | 1495 | 33022 | 31527 |
| eVar5 | (unique, 0x48f00, 4) | ? | — | 1488 | 33022 | 31534 |
| iVar13 | (register, 0x4000, 2) | ? | — | 1686 | 1702 | 16 |
| iVar13 | (register, 0x4000, 2) | ? | — | 1706 | 1720 | 14 |
| iVar13 | (register, 0x4000, 2) | ? | — | 1724 | 1740 | 16 |
| iVar13 | (register, 0x4000, 2) | ? | — | 1744 | 1760 | 16 |
| IVar14 | (register, 0x4000, 4) | ? | — | 3483 | 3484 | 1 |
| IVar14 | (register, 0x4000, 4) | ? | — | 1576 | 1577 | 1 |
| iVar15 | (register, 0x4000, 4) | ? | — | 3690 | 3691 | 1 |
| iVar15 | (register, 0x4000, 4) | ? | — | 4570 | 4576 | 6 |
| iVar15 | (register, 0x4000, 4) | ? | — | 4363 | 4371 | 8 |
| iVar15 | (register, 0x4000, 4) | ? | — | 4061 | 4069 | 8 |
| iVar15 | (register, 0x4000, 4) | ? | — | 1873 | 1874 | 1 |
| iVar15 | (register, 0x4000, 4) | ? | — | 2424 | 2430 | 6 |
| HVar16 | (register, 0x4000, 4) | ? | — | 3874 | 3880 | 6 |
| HVar16 | (register, 0x4000, 4) | ? | — | 3319 | 3325 | 6 |
| HVar16 | (register, 0x4000, 4) | ? | — | 2616 | 2626 | 10 |
| HVar16 | (register, 0x4000, 4) | ? | — | 2483 | 2489 | 6 |
| HVar16 | (register, 0x4000, 4) | ? | — | 2553 | 2559 | 6 |
| this_00 | (register, 0x4000, 8) | ? | — | 73 | 4608 | 4535 |
| pCVar17 | (register, 0x4000, 8) | ? | — | 98 | 32944 | 32846 |
| pCVar18 | (register, 0x4000, 8) | ? | — | 316 | 317 | 1 |

---

[Next part →](CTaskSimplePlayerOnFoot_ProcessPlayerWeapon_0x75329c_2.md)