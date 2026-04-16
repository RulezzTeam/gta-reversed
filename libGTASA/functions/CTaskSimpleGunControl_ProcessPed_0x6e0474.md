# Function: `ProcessPed`

> **Qualified Name:** `CTaskSimpleGunControl::ProcessPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e0474` |
| **Signature** | `bool ProcessPed(CTaskSimpleGunControl * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleGunControl` |
| **Class** | `CTaskSimpleGunControl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 588 |
| **Body Range** | `0x6e0474` .. `0x6e0da3` |

## Function Metadata

**Comment:**

TaskAttack.cpp:3659
DWARF DIE: eaa7e2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ProcessPed(CTaskSimpleGunControl * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6e0474
 * Qualified namespace: CTaskSimpleGunControl
 * Class / struct (namespace): CTaskSimpleGunControl
 * Signature: bool ProcessPed(CTaskSimpleGunControl * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetTaskUseGun @ 0x322720 | CPedIntelligence
 * CALLEE: SetMoveState @ 0x3313f0 | CPed
 * CALLEE: GetTaskSecondary @ 0x31d590 | CTaskManager
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: AbortIK @ 0x6dda2c | CTaskSimpleUseGun
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: SetTaskSecondary @ 0x31dab0 | CTaskManager
 * CALLEE: RpAnimBlendClumpGetAssociation @ 0x32fca0 | (global)
 * CALLEE: BlendAnimation @ 0x327a90 | CAnimManager
 * CALLEE: GetWeaponSkill @ 0x32d720 | CPed
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: RequirePistolWhip @ 0x6dfff0 | CTaskSimpleUseGun
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * CALLEE: GetTaskDuck @ 0x31c0a0 | CPedIntelligence
 * CALLEE: ForceStopMove @ 0x3266f0 | CTaskSimpleDuck
 * TYPE: float | float
 * TYPE: char | char
 * TYPE: CTaskSimpleDuck * | CTaskSimpleDuck
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: CEntity * | CEntity
 * TYPE: CTask * | CTask
 * TYPE: uint | uint
 * TYPE: CTaskSimpleUseGun * | CTaskSimpleUseGun
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: int | int
 * TYPE: short | short
 * TYPE: CMatrix * | CMatrix
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: byte | byte
 * TYPE: eWeaponType | eWeaponType
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CTaskSimpleGunControl * | CTaskSimpleGunControl
 * TYPE: bool | bool
 * TYPE: typedef int8 char | typedef int8 char
 * TYPE: ulong | ulong
 * TYPE: typedef int16 sword | typedef int16 sword
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:3659
   DWARF DIE: eaa7e2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ProcessPed(CTaskSimpleGunControl * this, CPed * pPed) */

bool __thiscall CTaskSimpleGunControl::ProcessPed(CTaskSimpleGunControl *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  RwReal RVar2;
  RwReal RVar3;
  RwReal RVar4;
  eWeaponType WeaponType;
  bool8 bVar5;
  int16 iVar6;
  int iVar7;
  ulong uVar8;
  bool bVar9;
  bool bVar10;
  int8 nSkillLevel;
  bool bVar11;
  int iVar12;
  uint uVar13;
  CTaskSimpleUseGun *pCVar14;
  CTask *pCVar15;
  CEntity *pCVar16;
  CAnimBlendAssociation *pCVar17;
  CEntity *pCVar18;
  CTaskSimpleDuck *pCVar19;
  uint32 uVar20;
  CSimpleTransform *pCVar21;
  byte bVar22;
  short sVar23;
  CMatrix *pCVar24;
  int iVar25;
  CEntity **ppCVar26;
  CWeaponInfo *pCVar27;
  CPedIntelligence *pCVar28;
  char cVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  
                    /* Unresolved local var: CTaskSimpleUseGun * pTaskUseGun@[???]
                       Unresolved local var: bool bMonitorFiring@[???]
                       Unresolved local var: int16 nCommand@[???]
                       Unresolved local var: CWeaponInfo * pWeaponInfo@[???]
                       Unresolved local var: bool bMoveBackBecauseOfBlockedPoint@[???] */
  if (this->m_bIsFinished != false) {
    pCVar14 = CPedIntelligence::GetTaskUseGun(pPed->m_pPedIntelligence);
    if (pCVar14 != (CTaskSimpleUseGun *)0x0) {
                    /* Begin: inline void StartCountDown(CTaskSimpleUseGun * this, uint8
                       nNumIdleFrames, bool bMax) */
      bVar22 = pCVar14->m_nCountDownFrames;
      pCVar14->m_bFiredGun = false;
      if (3 < bVar22) {
        bVar22 = 4;
      }
      pCVar14->m_nCountDownFrames = bVar22;
    }
    bVar22 = (pPed->m_nPedFlags).field_0x3;
    goto joined_r0x006e04d0;
  }
  CPed::SetMoveState(pPed,PEDMOVE_STILL);
  if (this->m_nFiringTask < '\x06') {
                    /* Begin: inline CTask * GetTaskSecondaryAttack(CPedIntelligence * this) */
    pCVar15 = CTaskManager::GetTaskSecondary(&pPed->m_pPedIntelligence->m_taskManager,0);
    pCVar28 = pPed->m_pPedIntelligence;
    if (pCVar15 == (CTask *)0x0) {
      pCVar15 = CTask::operator_new(0x58);
      pCVar18 = this->m_pTargetEntity;
      RVar3 = (this->m_vecTargetPos).super_RwV3d.x;
      RVar2 = (this->m_vecTargetPos).super_RwV3d.y;
      RVar4 = (this->m_vecTargetPos).super_RwV3d.z;
      iVar6 = this->m_nBurstLength;
      bVar5 = this->m_bAimImmediate;
                    /* Begin: inline void CTaskSimpleUseGun(CTaskSimpleUseGun * this, CEntity *
                       pTargetEntity, CVector vecTarget, int8 nCommand, int16 nBurstLength, bool8
                       bAimImmediate) */
      CTaskSimple::CTaskSimple((CTaskSimple *)pCVar15);
      *(undefined1 *)((long)&pCVar15[1]._vptr_CTask + 6) = 0;
      *(undefined4 *)((long)&pCVar15[1]._vptr_CTask + 2) = 0;
      *(undefined8 *)((long)&pCVar15[1].m_pParent + 4) = 0;
      *(undefined2 *)&pCVar15[1]._vptr_CTask = 0x100;
      *(undefined2 *)((long)&pCVar15[1]._vptr_CTask + 7) = 0xff01;
      pCVar15->_vptr_CTask = (_func_int **)&PTR__CTaskSimpleUseGun_009338d8;
      pCVar15[2].m_pParent = (CTask *)pCVar18;
      if (pCVar18 != (CEntity *)0x0) {
        CEntity::RegisterReference(pCVar18,(CEntity **)&pCVar15[2].m_pParent);
      }
                    /* Begin: inline void AddTaskSecondaryAttack(CPedIntelligence * this, CTask *
                       pTask) */
      *(RwReal *)&pCVar15[3]._vptr_CTask = RVar3;
      *(RwReal *)((long)&pCVar15[3]._vptr_CTask + 4) = RVar2;
      *(RwReal *)&pCVar15[3].m_pParent = RVar4;
      pCVar15[4]._vptr_CTask = (_func_int **)0x0;
      pCVar15[4].m_pParent = (CTask *)0x0;
      *(int16 *)&pCVar15[5]._vptr_CTask = iVar6;
      *(undefined1 *)((long)&pCVar15[5]._vptr_CTask + 6) = 0;
      *(bool8 *)((long)&pCVar15[5]._vptr_CTask + 7) = bVar5;
      *(undefined4 *)((long)&pCVar15[5]._vptr_CTask + 2) = 0xff0000;
      CTaskManager::SetTaskSecondary(&pCVar28->m_taskManager,pCVar15,0);
      this->m_nNextAttackTime = 0;
      this->m_bFirstTime = false;
      this->m_bAimImmediate = '\0';
    }
    else {
                    /* Begin: inline CTask * GetTaskSecondaryAttack(CPedIntelligence * this) */
      pCVar15 = CTaskManager::GetTaskSecondary(&pCVar28->m_taskManager,0);
      iVar12 = (*pCVar15->_vptr_CTask[5])();
      if (iVar12 != 0x3f9) {
                    /* Begin: inline CTask * GetTaskSecondaryAttack(CPedIntelligence * this) */
        pCVar15 = CTaskManager::GetTaskSecondary(&pPed->m_pPedIntelligence->m_taskManager,0);
        (*pCVar15->_vptr_CTask[7])(pCVar15,pPed,1,0);
        return false;
      }
      if (this->m_bFirstTime != false) {
                    /* Begin: lexical_block_10
                       Unresolved local var: CTaskSimpleUseGun * pTaskUseGun@[???] */
        this->m_nNextAttackTime = 0;
        this->m_bFirstTime = false;
                    /* Begin: inline CTask * GetTaskSecondaryAttack(CPedIntelligence * this) */
        pCVar14 = (CTaskSimpleUseGun *)
                  CTaskManager::GetTaskSecondary(&pPed->m_pPedIntelligence->m_taskManager,0);
        pCVar18 = this->m_pTargetEntity;
        RVar2 = (this->m_vecTargetPos).super_RwV3d.x;
        RVar4 = (this->m_vecTargetPos).super_RwV3d.y;
        RVar3 = (this->m_vecTargetPos).super_RwV3d.z;
        iVar6 = this->m_nBurstLength;
                    /* Begin: inline void Reset(CTaskSimpleUseGun * this, CPed * pPed, CEntity *
                       pTargetEntity, CVector vecTarget, int8 nCommand, int16 nBurstLength) */
        pCVar14->m_nBurstShots = 0;
        pCVar14->m_nCountDownFrames = 0xff;
        (pCVar14->m_vecCoords).super_RwV3d.x = RVar2;
        (pCVar14->m_vecCoords).super_RwV3d.y = RVar4;
        (pCVar14->m_vecCoords).super_RwV3d.z = RVar3;
        pCVar14->m_nBurstLength = iVar6;
        pCVar14->m_bBlockedLOS = false;
        CTaskSimpleUseGun::AbortIK(pCVar14,pPed);
        ppCVar26 = &pCVar14->m_pTargetEntity;
        pCVar16 = *ppCVar26;
        pCVar14->m_armIkInUse = '\0';
        pCVar14->m_lookIkInUse = '\0';
        if (pCVar16 != pCVar18) {
          if (pCVar16 != (CEntity *)0x0) {
            CEntity::CleanUpOldReference(pCVar16,ppCVar26);
          }
          *ppCVar26 = pCVar18;
          if (pCVar18 != (CEntity *)0x0) {
            CEntity::RegisterReference(pCVar18,ppCVar26);
          }
        }
      }
    }
  }
  pCVar14 = CPedIntelligence::GetTaskUseGun(pPed->m_pPedIntelligence);
  iVar12 = pPed->m_nPedType;
  if (iVar12 < 7) {
    if ((((iVar12 != 6) || (pPed->m_eMoveState != PEDMOVE_STILL)) ||
        (pCVar14 == (CTaskSimpleUseGun *)0x0)) || (pPed->m_eMoveStateAnim != PEDMOVE_STILL))
    goto LAB_006e06f0;
                    /* Begin: inline CWeaponInfo * GetWeaponInfo(CTaskSimpleUseGun * this) */
    if ((pCVar14->m_pWeaponInfo != (CWeaponInfo *)0x0) &&
       (((byte)pCVar14->m_pWeaponInfo->m_nFlags >> 1 & 1) != 0)) goto LAB_006e0674;
LAB_006e06f8:
                    /* Begin: inline bool IsLineOfSightBlocked(CTaskSimpleUseGun * this) */
    this->m_bBlockedLOS = pCVar14->m_bBlockedLOS;
    pCVar27 = pCVar14->m_pWeaponInfo;
    if (pCVar27 == (CWeaponInfo *)0x0) {
      bVar9 = true;
      goto LAB_006e071c;
    }
    bVar9 = true;
  }
  else {
    if (iVar12 < 0x10) {
LAB_006e0674:
                    /* Begin: lexical_block_15
                       Unresolved local var: CAnimBlendAssociation * pSpecialIdle@[???] */
      pCVar17 = RpAnimBlendClumpGetAssociation
                          ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,0xbe);
      if ((pCVar17 == (CAnimBlendAssociation *)0x0) ||
         ((pCVar17->m_fBlendAmount < 1.0 && (pCVar17->m_fBlendDelta <= 0.0)))) {
        CAnimManager::BlendAnimation
                  ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,ANIM_STD_PED,
                   ANIM_STD_GANG_WEAPON_IDLE,4.0);
      }
    }
LAB_006e06f0:
    if (pCVar14 != (CTaskSimpleUseGun *)0x0) goto LAB_006e06f8;
    bVar9 = false;
LAB_006e071c:
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
    WeaponType = pPed->m_WeaponSlots[pPed->m_nCurrentWeapon].m_eWeaponType;
    nSkillLevel = CPed::GetWeaponSkill(pPed);
    pCVar27 = CWeaponInfo::GetWeaponInfo(WeaponType,nSkillLevel);
  }
                    /* Begin: inline eWeaponState GetWeaponState(CWeapon * this) */
  if ((pPed->m_WeaponSlots[pPed->m_nCurrentWeapon].m_eState == WEAPONSTATE_RELOADING) &&
     ((*(byte *)((long)&pCVar27->m_nFlags + 1) >> 4 & 1) != 0)) {
    cVar29 = '\x04';
    iVar12 = this->m_nDuration;
joined_r0x006e07b8:
    bVar11 = false;
    goto joined_r0x006e07a4;
  }
  switch(this->m_nFiringTask) {
  case '\0':
switchD_006e0778_caseD_0:
    goto LAB_006e0c0c;
  case '\x01':
  case '\x02':
    bVar10 = this->m_nNextAttackTime != 0;
    cVar29 = '\x03';
    bVar11 = this->m_nFiringTask == '\x01' && bVar10;
    if (bVar10) {
      cVar29 = '\x01';
    }
    iVar12 = this->m_nDuration;
    break;
  case '\x03':
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    if (this->m_nNextAttackTime <= CTimer::m_snTimeInMilliseconds) {
      this->m_nNextAttackTime = 0xffffffff;
      sVar23 = pCVar27->m_nAmmo;
      iVar12 = (int)sVar23;
      this->m_nBurstLength = sVar23;
      if ((1 < sVar23) && (pPed->m_nShootRate < 100)) {
        uVar8 = (ulong)pPed->m_nShootRate * 4;
        if ((int)(uVar8 / 0x1e) <= iVar12) {
          iVar12 = (int)(uVar8 / 0x1e);
        }
        this->m_nBurstLength = (int16)iVar12;
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
        uVar13 = rand();
        fVar30 = (float)(uVar13 & 0xffff) * 1.5258789e-05;
        if ((int)(fVar30 + fVar30) < iVar12) {
          sVar23 = this->m_nBurstLength;
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
          uVar13 = rand();
          fVar30 = (float)(uVar13 & 0xffff) * 1.5258789e-05;
          sVar23 = sVar23 - (short)(int)(fVar30 + fVar30);
        }
        else {
          sVar23 = 1;
        }
        this->m_nBurstLength = sVar23;
      }
      if (!bVar9) goto switchD_006e0778_caseD_5;
                    /* Begin: inline void SetBurstLength(CTaskSimpleUseGun * this, int16
                       nBurstLength) */
      pCVar14->m_nBurstLength = sVar23;
      goto LAB_006e0d94;
    }
    if ((!(bool)(bVar9 & this->m_nNextAttackTime == 0xffffffff)) ||
       (pCVar14->m_nLastCommand == '\x03')) goto switchD_006e0778_caseD_0;
    this->m_nNextAttackTime = 0;
LAB_006e0c0c:
    cVar29 = '\x01';
    iVar12 = this->m_nDuration;
joined_r0x006e0bb4:
    bVar11 = false;
    break;
  case '\x04':
    if ((!bVar9) || (pCVar14->m_nLastCommand != '\x04')) goto switchD_006e0778_caseD_5;
    cVar29 = '\x06';
    this->m_nFiringTask = '\x06';
    iVar12 = this->m_nDuration;
    goto joined_r0x006e0bb4;
  case '\x05':
switchD_006e0778_caseD_5:
LAB_006e0d94:
    bVar11 = false;
    cVar29 = '\x03';
    iVar12 = this->m_nDuration;
    break;
  case '\x06':
    cVar29 = '\x06';
    bVar11 = true;
    iVar12 = this->m_nDuration;
    break;
  default:
    cVar29 = '\0';
    iVar12 = this->m_nDuration;
    goto joined_r0x006e07b8;
  }
joined_r0x006e07a4:
  if (-1 < iVar12) {
                    /* Begin: inline uint32 GetTimeElapsedInMilliseconds(void) */
    iVar25 = (int)((CTimer::ms_fTimeStep / 50.0) * 1000.0);
    iVar7 = iVar12 - iVar25;
    bVar10 = iVar25 <= iVar12;
    iVar12 = 0;
    if (bVar10) {
      iVar12 = iVar7;
    }
    this->m_nDuration = iVar12;
  }
  if ((bool)(bVar11 | iVar12 == 0)) {
    if ((pCVar14 == (CTaskSimpleUseGun *)0x0) ||
       ((this->m_nFiringTask == '\x06' && (pCVar14->m_bIsFinished != false)))) {
LAB_006e0c28:
      this->m_bIsFinished = true;
    }
    else {
                    /* Begin: inline bool GetDoneFiring(CTaskSimpleUseGun * this) */
      if ((pCVar14->m_bFiredGun != false) && ((pCVar14->m_nLastCommand & 0xfeU) != 2)) {
        pCVar14->m_nCountDownFrames = '\x02';
        pCVar14->m_bFiredGun = false;
        goto LAB_006e0c28;
      }
      if (this->m_bIsFinished == false) {
        if ((bool)(bVar9 & iVar12 == 0)) {
          this->m_nFiringTask = '\x06';
                    /* Begin: inline bool ControlGun(CTaskSimpleUseGun * this, CPed * pPed, CEntity
                       * pTargetEntity, int8 nCommand) */
          pCVar16 = this->m_pTargetEntity;
          ppCVar26 = &pCVar14->m_pTargetEntity;
          pCVar18 = *ppCVar26;
          pCVar14->m_bIsInControl = true;
          if (pCVar18 != pCVar16) {
            if (pCVar18 != (CEntity *)0x0) {
              CEntity::CleanUpOldReference(pCVar18,ppCVar26);
            }
            *ppCVar26 = pCVar16;
            if (pCVar16 != (CEntity *)0x0) {
              CEntity::RegisterReference(pCVar16,ppCVar26);
            }
            CTaskSimpleUseGun::AbortIK(pCVar14,pPed);
            pCVar14->m_armIkInUse = '\0';
            pCVar14->m_lookIkInUse = '\0';
          }
          if (pCVar14->m_nNextCommand < '\x06') {
            pCVar14->m_nNextCommand = '\x06';
          }
        }
        goto LAB_006e08b8;
      }
    }
    bVar22 = (pPed->m_nPedFlags).field_0x3;
joined_r0x006e04d0:
    if ((bVar22 >> 2 & 1) == 0) {
      return true;
    }
                    /* Begin: inline CPedIntelligence * GetPedIntelligence(CPed * this) */
    pCVar19 = CPedIntelligence::GetTaskDuck(pPed->m_pPedIntelligence,true);
    if (pCVar19 != (CTaskSimpleDuck *)0x0) {
                    /* Begin: inline CPedIntelligence * GetPedIntelligence(CPed * this) */
      pCVar19 = CPedIntelligence::GetTaskDuck(pPed->m_pPedIntelligence,true);
      CTaskSimpleDuck::ForceStopMove(pCVar19);
      return true;
    }
    return true;
  }
LAB_006e08b8:
  uVar20 = DEFAULT_GUN_ATTACK_PERIOD;
  if (this->m_nNextAttackTime == 0) {
    this->m_nNextAttackTime = DEFAULT_GUN_ATTACK_PERIOD;
    if (pCVar27->m_eFireType == FIRETYPE_PROJECTILE) {
      uVar20 = uVar20 << 1;
      this->m_nNextAttackTime = uVar20;
    }
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
    iVar12 = rand();
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    fVar30 = (float)NEON_ucvtf((uint)pPed->m_nShootRate);
    this->m_nNextAttackTime =
         CTimer::m_snTimeInMilliseconds +
         (int)((((float)iVar12 * 4.656613e-10 * 0.5 + 0.75) * (float)uVar20) /
              ((this->m_fAttackFreq * fVar30) / 25.0));
    if (cVar29 == '\x03') goto LAB_006e0954;
LAB_006e0974:
    uVar13 = (uint)*(undefined8 *)&(pPed->m_nPedFlags).field_0x8;
    if (((~(uint)*(ulong *)&pPed->m_nPedFlags & 0x4000000) == 0 && (~uVar13 & 0x40000) == 0) ||
       ((*(ulong *)&pPed->m_nPedFlags & 0x4000000) == 0 && (~uVar13 & 0x10000) == 0)) {
      bVar11 = true;
      cVar29 = '\x01';
    }
    else {
      bVar11 = false;
    }
  }
  else {
    if (cVar29 != '\x03') goto LAB_006e0974;
LAB_006e0954:
    bVar11 = CTaskSimpleUseGun::RequirePistolWhip(pPed,this->m_pTargetEntity);
    if (!bVar11) goto LAB_006e0974;
    bVar11 = false;
    cVar29 = '\x05';
  }
  if (bVar9) {
                    /* Begin: inline bool ControlGun(CTaskSimpleUseGun * this, CPed * pPed, CEntity
                       * pTargetEntity, int8 nCommand) */
    pCVar16 = this->m_pTargetEntity;
    ppCVar26 = &pCVar14->m_pTargetEntity;
    pCVar18 = *ppCVar26;
    pCVar14->m_bIsInControl = true;
    if (pCVar18 != pCVar16) {
      if (pCVar18 != (CEntity *)0x0) {
        CEntity::CleanUpOldReference(pCVar18,ppCVar26);
      }
      *ppCVar26 = pCVar16;
      if (pCVar16 != (CEntity *)0x0) {
        CEntity::RegisterReference(pCVar16,ppCVar26);
      }
      CTaskSimpleUseGun::AbortIK(pCVar14,pPed);
      pCVar14->m_armIkInUse = '\0';
      pCVar14->m_lookIkInUse = '\0';
    }
    if (pCVar14->m_nNextCommand < cVar29) {
      pCVar14->m_nNextCommand = cVar29;
    }
  }
  pCVar18 = this->m_pTargetEntity;
  if (pCVar18 == (CEntity *)0x0) {
    if (((this->m_vecTargetPos).super_RwV3d.x == 0.0) &&
       ((this->m_vecTargetPos).super_RwV3d.y == 0.0)) {
      return false;
    }
    pCVar21 = (CSimpleTransform *)&this->m_vecTargetPos;
  }
  else {
                    /* Begin: lexical_block_40 - Disjoint
                       Unresolved local var: float fDistSqr@[???]
                       Unresolved local var: CVector vecDir@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar24 = (pCVar18->super_CPlaceable).m_pMat;
    pCVar21 = &(pCVar18->super_CPlaceable).m_transform;
    if (pCVar24 != (CMatrix *)0x0) {
      pCVar21 = (CSimpleTransform *)&pCVar24->tx;
    }
  }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar24 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar24 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar24->tx;
  }
  fVar32 = (pCVar21->m_translate).super_RwV3d.x - (pCVar1->m_translate).super_RwV3d.x;
  fVar31 = (pCVar21->m_translate).super_RwV3d.y - (pCVar1->m_translate).super_RwV3d.y;
                    /* Begin: inline float ATan2(float y, float x) */
  fVar33 = (pCVar21->m_translate).super_RwV3d.z - (pCVar1->m_translate).super_RwV3d.z;
  fVar30 = atan2f(-fVar32,fVar31);
  pPed->m_fDesiredHeading = fVar30;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
  fVar30 = fVar31 * fVar31 + fVar32 * fVar32 + fVar33 * fVar33;
  if (bVar9) {
    if (6.0 <= fVar30) {
      if (!bVar11) goto LAB_006e0b4c;
    }
    else {
                    /* Begin: inline bool IsWeaponFlagSet(CWeaponInfo * this, uint32 flag) */
      if ((pCVar14->m_nLastCommand == '\x03') && (!bVar11 && (pCVar27->m_nFlags & 0x20) == 0))
      goto LAB_006e0b4c;
    }
    if (((byte)(pPed->m_nPedFlags).field_0x2 >> 5 & 1) == 0) {
                    /* Begin: lexical_block_40_7 - Disjoint
                       Unresolved local var: CVector2D vecMove@[???]
                       Begin: inline bool ControlGunMove(CTaskSimpleUseGun * this, CVector2D *
                       pMoveVec)
                       Unresolved local var: float maxAccel@[???]
                       Unresolved local var: float diff@[???]
                       Begin: inline float GetTimeStep(void) */
      fVar32 = (pCVar14->m_vecMoveCommand).y;
      fVar31 = 1.0;
      fVar30 = CTimer::ms_fTimeStep * 0.07;
      if (1.0 - fVar32 <= fVar30) {
        if (1.0 - fVar32 < -fVar30) {
          fVar31 = fVar32 - fVar30;
        }
      }
      else {
        fVar31 = fVar30 + fVar32;
      }
      fVar33 = (pCVar14->m_vecMoveCommand).x;
      fVar32 = 0.0;
      (pCVar14->m_vecMoveCommand).y = fVar31;
      if (0.0 - fVar33 <= fVar30) {
        if (0.0 - fVar33 < -fVar30) {
          fVar32 = fVar33 - fVar30;
        }
      }
      else {
        fVar32 = fVar30 + fVar33;
      }
      (pCVar14->m_vecMoveCommand).x = fVar32;
      pCVar14->m_bMoveControl = true;
      return false;
    }
  }
LAB_006e0b4c:
  if ((this->m_pTargetEntity != (CEntity *)0x0) &&
     (((byte)(pPed->m_nPedFlags).field_0xd >> 1 & 1) == 0)) {
                    /* Begin: inline float GetWeaponRange(CWeaponInfo * this) */
    if (pCVar27->m_fWeaponRange * pCVar27->m_fWeaponRange < fVar30) {
      this->m_nDuration = 0;
      return false;
    }
    return false;
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e049c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x6e049c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6e04a4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3 | `0x6e04a4` | **CBRANCH** | `` | `(ram, 0x6e04dc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6e04a8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x6e04a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6e04ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322720, 8), (register, 0x4000, 8)` | Direct function call |
| 7 | `0x6e04ac` | **INDIRECT** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x6e04ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x6e04ac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x6e04b0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x6e04b0` | **CBRANCH** | `` | `(ram, 0x6e04cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x6e04b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 13 | `0x6e04b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6e04bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 15 | `0x6e04bc` | **INDIRECT** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x6e04bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x6e04bc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x6e04bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6e04c0` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x3, 1), (unique, 0x4a100, 1)` | Unsigned integer less-than (<) |
| 20 | `0x6e04c4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 21 | `0x6e04c4` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| 22 | `0x6e04c4` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x4a100, 1), (register, 0x4048, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x6e04c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3b200, 1)` | Store value to memory address |
| 24 | `0x6e04c8` | **INDIRECT** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x6e04c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x6e04c8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x6e04c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6e04cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 29 | `0x6e04cc` | **MULTIEQUAL** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4), (ram, 0x98cd88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x6e04cc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x6e04cc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x6e04cc` | **PTRSUB** | `(unique, 0x10000300, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6e04cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000300, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6e04d0` | **INT_EQUAL** | `(unique, 0x10000be6, 1)` | `(unique, 0x10000c06, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 35 | `0x6e04d0` | **CBRANCH** | `` | `(ram, 0x6e0c38, 1), (unique, 0x10000be6, 1)` | Conditional branch based on boolean condition |
| 36 | `0x6e04d0` | **INT_RIGHT** | `(unique, 0x10000c07, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 37 | `0x6e04d0` | **INT_AND** | `(unique, 0x10000c06, 1)` | `(unique, 0x10000c07, 1), (const, 0x1, 1)` | Bitwise AND |
| 38 | `0x6e04d0` | **MULTIEQUAL** | `(unique, 0x10000be7, 4)` | `(ram, 0x98cd88, 4), (ram, 0x98cd88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x6e04d0` | **MULTIEQUAL** | `(unique, 0x10000beb, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x6e04d0` | **MULTIEQUAL** | `(unique, 0x10000bef, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x6e04d0` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x6e04e4` | **CALL** | `` | `(ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x1, 4)` | Direct function call |
| 43 | `0x6e04e4` | **INDIRECT** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x6e04e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x6e04e4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x6e04e8` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 47 | `0x6e04e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3e, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6e04f0` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x4ab00, 1), (const, 0x6, 1)` | Signed integer less-than (<) |
| 49 | `0x6e04f0` | **CBRANCH** | `` | `(ram, 0x6e0654, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 50 | `0x6e04f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 51 | `0x6e04f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6e04fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6e0500` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4)` | Direct function call |
| 54 | `0x6e0500` | **INDIRECT** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x6e0500` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x6e0500` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x6e0504` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 58 | `0x6e0504` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6e0508` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 60 | `0x6e0508` | **CBRANCH** | `` | `(ram, 0x6e05b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 61 | `0x6e050c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6e0514` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4)` | Direct function call |
| 63 | `0x6e0514` | **INDIRECT** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x6e0514` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x6e0514` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x6e0518` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000340, 8)` | Load value from memory address |
| 67 | `0x6e0518` | **PTRSUB** | `(unique, 0x10000340, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6e051c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 69 | `0x6e051c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x6e0520` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 71 | `0x6e0520` | **INDIRECT** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x6e0520` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x6e0520` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x6e0524` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3f9, 4)` | Integer inequality comparison (!=) |
| 75 | `0x6e0528` | **CBRANCH** | `` | `(ram, 0x6e09c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 76 | `0x6e052c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 77 | `0x6e052c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x6e0530` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 79 | `0x6e0530` | **CBRANCH** | `` | `(ram, 0x6e0654, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 80 | `0x6e0534` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 81 | `0x6e0534` | **INDIRECT** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x6e0534` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x6e0534` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x6e0534` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6e0538` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 86 | `0x6e0538` | **INDIRECT** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x6e0538` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x6e0538` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x6e0538` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x6e053c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 91 | `0x6e053c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6e0544` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x6e0548` | **CALL** | `(unique, 0x10000dde, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4)` | Direct function call |
| 94 | `0x6e0548` | **INDIRECT** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x6e0548` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x6e0548` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x6e0548` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000dde, 8)` | Type cast without changing bit representation |
| 98 | `0x6e054c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 99 | `0x6e054c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x6e054c` | **PTRSUB** | `(unique, 0x10000c4a, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x6e054c` | **PTRSUB** | `(unique, 0x10000c52, 8)` | `(unique, 0x10000c4a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x6e054c` | **PTRSUB** | `(unique, 0x10000c5a, 8)` | `(unique, 0x10000c52, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x6e054c` | **PTRSUB** | `(unique, 0x10000c62, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x6e054c` | **PTRSUB** | `(unique, 0x10000c6a, 8)` | `(unique, 0x10000c62, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x6e054c` | **PTRSUB** | `(unique, 0x10000c72, 8)` | `(unique, 0x10000c6a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x6e054c` | **LOAD** | `(unique, 0x10000c7a, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c5a, 8)` | Load value from memory address |
| 107 | `0x6e054c` | **LOAD** | `(unique, 0x10000c7e, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c72, 8)` | Load value from memory address |
| 108 | `0x6e0550` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 109 | `0x6e0550` | **PTRSUB** | `(unique, 0x10000388, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x6e0550` | **PTRSUB** | `(unique, 0x10000398, 8)` | `(unique, 0x10000388, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x6e0550` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000398, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x6e0554` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 113 | `0x6e0554` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x6e0564` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 115 | `0x6e0564` | **INDIRECT** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x6e0564` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x6e0564` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x6e0564` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x52, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x6e0568` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 120 | `0x6e0568` | **INDIRECT** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x6e0568` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x6e0568` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x6e0568` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x6e056c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c92, 8), (unique, 0x10000c7a, 4)` | Store value to memory address |
| 125 | `0x6e056c` | **INDIRECT** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x6e056c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x6e056c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x6e056c` | **PTRSUB** | `(unique, 0x10000c82, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x6e056c` | **PTRSUB** | `(unique, 0x10000c8a, 8)` | `(unique, 0x10000c82, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x6e056c` | **PTRSUB** | `(unique, 0x10000c92, 8)` | `(unique, 0x10000c8a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x6e056c` | **PTRSUB** | `(unique, 0x10000c9a, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x6e056c` | **PTRSUB** | `(unique, 0x10000ca2, 8)` | `(unique, 0x10000c9a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x6e056c` | **PTRSUB** | `(unique, 0x10000caa, 8)` | `(unique, 0x10000ca2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x6e056c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000caa, 8), (unique, 0x10000c7e, 4)` | Store value to memory address |
| 135 | `0x6e0570` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 136 | `0x6e0570` | **INDIRECT** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x6e0570` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x6e0570` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x6e0570` | **PTRSUB** | `(unique, 0x100003d8, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x6e0570` | **PTRSUB** | `(unique, 0x100003e8, 8)` | `(unique, 0x100003d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x6e0570` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003e8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x6e0574` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 143 | `0x6e0574` | **INDIRECT** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x6e0574` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x6e0574` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x6e0574` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x6e0578` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 148 | `0x6e0578` | **INDIRECT** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x6e0578` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x6e0578` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x6e0578` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x6e057c` | **CALL** | `` | `(ram, 0x6dda2c, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 153 | `0x6e057c` | **INDIRECT** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x6e057c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x6e057c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x6e0580` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 157 | `0x6e0580` | **PTRSUB** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x6e0584` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (unique, 0x48400, 8)` | Integer inequality comparison (!=) |
| 159 | `0x6e0588` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000cb2, 8), (const, 0x0, 1)` | Store value to memory address |
| 160 | `0x6e0588` | **INDIRECT** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x6e0588` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x6e0588` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x6e0588` | **PTRSUB** | `(unique, 0x10000cb2, 8)` | `(register, 0x4000, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x6e0588` | **PTRSUB** | `(unique, 0x10000cba, 8)` | `(register, 0x4000, 8), (const, 0x56, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x6e0588` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000cba, 8), (const, 0x0, 1)` | Store value to memory address |
| 166 | `0x6e058c` | **CBRANCH** | `` | `(ram, 0x6e0654, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 167 | `0x6e0590` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 168 | `0x6e0590` | **CBRANCH** | `` | `(ram, 0x6e059c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 169 | `0x6e0598` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40a8, 8)` | Direct function call |
| 170 | `0x6e0598` | **INDIRECT** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x6e0598` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x6e0598` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x6e059c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a8, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 174 | `0x6e059c` | **INDIRECT** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x6e059c` | **MULTIEQUAL** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4), (ram, 0x98cd88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x6e059c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x6e059c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x6e059c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x6e059c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x6e05a0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 181 | `0x6e05a0` | **CBRANCH** | `` | `(ram, 0x6e0654, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 182 | `0x6e05ac` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x48400, 8), (register, 0x40a8, 8)` | Direct function call |
| 183 | `0x6e05ac` | **INDIRECT** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x6e05ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x6e05ac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x6e05b0` | **BRANCH** | `` | `(ram, 0x6e0654, 1)` | Unconditional jump to target address |
| 187 | `0x6e05b8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x58, 8)` | Direct function call |
| 188 | `0x6e05b8` | **INDIRECT** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4), (const, 0x641, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x6e05b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x641, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x6e05b8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x641, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x6e05bc` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 192 | `0x6e05bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x6e05c0` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000bbe, 8)` | Load value from memory address |
| 194 | `0x6e05c0` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 195 | `0x6e05c0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x6e05c0` | **PTRSUB** | `(unique, 0x10000430, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x6e05c0` | **PTRSUB** | `(unique, 0x10000438, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x6e05c0` | **PTRSUB** | `(unique, 0x10000448, 8)` | `(unique, 0x10000438, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x6e05c0` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x10000448, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x6e05c0` | **PTRSUB** | `(unique, 0x10000bbe, 8)` | `(unique, 0x10000430, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x6e05c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 202 | `0x6e05c4` | **PTRSUB** | `(unique, 0x10000460, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x6e05c4` | **PTRSUB** | `(unique, 0x10000470, 8)` | `(unique, 0x10000460, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x6e05c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000470, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x6e05c8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 206 | `0x6e05c8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x6e05cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 208 | `0x6e05cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x6e05d4` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000d1e, 8)` | Direct function call |
| 210 | `0x6e05d4` | **INDIRECT** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x6e05d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x6e05d4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x6e05d4` | **CAST** | `(unique, 0x10000d1e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 214 | `0x6e05f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 215 | `0x6e05f0` | **INDIRECT** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x6e05f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x6e05f0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x6e05f0` | **PTRADD** | `(unique, 0x10000498, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 219 | `0x6e05f0` | **PTRSUB** | `(unique, 0x100004a0, 8)` | `(unique, 0x10000498, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x6e05f0` | **INT_ADD** | `(unique, 0x10000d2e, 8)` | `(unique, 0x10000d26, 8), (const, 0x6, 8)` | Integer addition |
| 221 | `0x6e05f0` | **CAST** | `(unique, 0x10000d26, 8)` | `(unique, 0x100004a0, 8)` | Type cast without changing bit representation |
| 222 | `0x6e05f0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000d2e, 8)` | Type cast without changing bit representation |
| 223 | `0x6e05f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 4)` | Store value to memory address |
| 224 | `0x6e05f4` | **INDIRECT** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4), (const, 0x66c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x6e05f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x66c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x6e05f4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x66c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x6e05f4` | **PTRADD** | `(unique, 0x100004b0, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 228 | `0x6e05f4` | **PTRSUB** | `(unique, 0x100004b8, 8)` | `(unique, 0x100004b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x6e05f4` | **INT_ADD** | `(unique, 0x10000d3e, 8)` | `(unique, 0x10000d36, 8), (const, 0x2, 8)` | Integer addition |
| 230 | `0x6e05f4` | **CAST** | `(unique, 0x10000d36, 8)` | `(unique, 0x100004b8, 8)` | Type cast without changing bit representation |
| 231 | `0x6e05f4` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000d3e, 8)` | Type cast without changing bit representation |
| 232 | `0x6e05f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 233 | `0x6e05f8` | **INDIRECT** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4), (const, 0x670, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x6e05f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x670, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x6e05f8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x670, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x6e05f8` | **PTRADD** | `(unique, 0x100004c8, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 237 | `0x6e05f8` | **PTRSUB** | `(unique, 0x100004d0, 8)` | `(unique, 0x100004c8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x6e05f8` | **INT_ADD** | `(unique, 0x10000d4e, 8)` | `(unique, 0x10000d46, 8), (const, 0x4, 8)` | Integer addition |
| 239 | `0x6e05f8` | **CAST** | `(unique, 0x10000d46, 8)` | `(unique, 0x100004d0, 8)` | Type cast without changing bit representation |
| 240 | `0x6e05f8` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000d4e, 8)` | Type cast without changing bit representation |
| 241 | `0x6e05fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d56, 8), (const, 0x100, 2)` | Store value to memory address |
| 242 | `0x6e05fc` | **INDIRECT** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x6e05fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x6e05fc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x6e05fc` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 246 | `0x6e05fc` | **PTRSUB** | `(unique, 0x100004e8, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x6e05fc` | **CAST** | `(unique, 0x10000d56, 8)` | `(unique, 0x100004e8, 8)` | Type cast without changing bit representation |
| 248 | `0x6e0600` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xff01, 2)` | Store value to memory address |
| 249 | `0x6e0600` | **INDIRECT** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x6e0600` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x6e0600` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x6e0600` | **PTRADD** | `(unique, 0x100004f0, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 253 | `0x6e0600` | **PTRSUB** | `(unique, 0x100004f8, 8)` | `(unique, 0x100004f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x6e0600` | **INT_ADD** | `(unique, 0x10000d66, 8)` | `(unique, 0x10000d5e, 8), (const, 0x7, 8)` | Integer addition |
| 255 | `0x6e0600` | **CAST** | `(unique, 0x10000d5e, 8)` | `(unique, 0x100004f8, 8)` | Type cast without changing bit representation |
| 256 | `0x6e0600` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000d66, 8)` | Type cast without changing bit representation |
| 257 | `0x6e0604` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000508, 8), (unique, 0x10000d6e, 8)` | Store value to memory address |
| 258 | `0x6e0604` | **INDIRECT** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x6e0604` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x6e0604` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x678, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x6e0604` | **PTRSUB** | `(unique, 0x100002d0, 8)` | `(const, 0x0, 8), (const, 0x9338d8, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x6e0604` | **PTRSUB** | `(unique, 0x10000508, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x6e0604` | **CAST** | `(unique, 0x10000d6e, 8)` | `(unique, 0x100002d0, 8)` | Type cast without changing bit representation |
| 264 | `0x6e0608` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x10000d76, 8)` | Store value to memory address |
| 265 | `0x6e0608` | **INDIRECT** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4), (const, 0x67b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x6e0608` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x67b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x6e0608` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x67b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x6e0608` | **PTRADD** | `(unique, 0x10000510, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 269 | `0x6e0608` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x10000510, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x6e0608` | **CAST** | `(unique, 0x10000d76, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 271 | `0x6e060c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 272 | `0x6e060c` | **CBRANCH** | `` | `(ram, 0x6e0618, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 273 | `0x6e0614` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x40b0, 8), (unique, 0x10000d7e, 8)` | Direct function call |
| 274 | `0x6e0614` | **INDIRECT** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x6e0614` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x6e0614` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x6e0614` | **CAST** | `(unique, 0x10000d7e, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 278 | `0x6e0618` | **MULTIEQUAL** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4), (ram, 0x98cd88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x6e0618` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x6e0618` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x6e061c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x6e0628` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d86, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 283 | `0x6e0628` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 284 | `0x6e0628` | **INDIRECT** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x6e0628` | **INDIRECT** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x6e0628` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x6e0628` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x6e0628` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x691, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x6e0628` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x6e0628` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 291 | `0x6e0628` | **PTRSUB** | `(unique, 0x10000530, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x6e0628` | **PTRADD** | `(unique, 0x10000538, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 293 | `0x6e0628` | **PTRSUB** | `(unique, 0x10000540, 8)` | `(unique, 0x10000538, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x6e0628` | **INT_ADD** | `(unique, 0x10000d96, 8)` | `(unique, 0x10000d8e, 8), (const, 0x4, 8)` | Integer addition |
| 295 | `0x6e0628` | **CAST** | `(unique, 0x10000d86, 8)` | `(unique, 0x10000530, 8)` | Type cast without changing bit representation |
| 296 | `0x6e0628` | **CAST** | `(unique, 0x10000d8e, 8)` | `(unique, 0x10000540, 8)` | Type cast without changing bit representation |
| 297 | `0x6e0628` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x10000d96, 8)` | Type cast without changing bit representation |
| 298 | `0x6e062c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d9e, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 299 | `0x6e062c` | **INDIRECT** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x6e062c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x6e062c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x6e062c` | **PTRADD** | `(unique, 0x10000550, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 303 | `0x6e062c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000550, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x6e062c` | **CAST** | `(unique, 0x10000d9e, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 305 | `0x6e0630` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000568, 8), (const, 0x0, 8)` | Store value to memory address |
| 306 | `0x6e0630` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 307 | `0x6e0630` | **INDIRECT** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4), (const, 0x69b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x6e0630` | **INDIRECT** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4), (const, 0x69d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x6e0630` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x69b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x6e0630` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x69d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x6e0630` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x69b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x6e0630` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x69d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x6e0630` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 314 | `0x6e0630` | **PTRSUB** | `(unique, 0x10000568, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x6e0630` | **PTRADD** | `(unique, 0x10000570, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 316 | `0x6e0630` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000570, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x6e0634` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000da6, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 318 | `0x6e0634` | **INDIRECT** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x6e0634` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x6e0634` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x6e0634` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 322 | `0x6e0634` | **PTRSUB** | `(unique, 0x10000588, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x6e0634` | **CAST** | `(unique, 0x10000da6, 8)` | `(unique, 0x10000588, 8)` | Type cast without changing bit representation |
| 324 | `0x6e0638` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 325 | `0x6e0638` | **INDIRECT** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x6e0638` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x6e0638` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x6e0638` | **PTRADD** | `(unique, 0x10000590, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 329 | `0x6e0638` | **PTRSUB** | `(unique, 0x10000598, 8)` | `(unique, 0x10000590, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x6e0638` | **INT_ADD** | `(unique, 0x10000db6, 8)` | `(unique, 0x10000dae, 8), (const, 0x6, 8)` | Integer addition |
| 331 | `0x6e0638` | **CAST** | `(unique, 0x10000dae, 8)` | `(unique, 0x10000598, 8)` | Type cast without changing bit representation |
| 332 | `0x6e0638` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000db6, 8)` | Type cast without changing bit representation |
| 333 | `0x6e063c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 334 | `0x6e063c` | **INDIRECT** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4), (const, 0x6a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x6e063c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x6e063c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x6e063c` | **PTRADD** | `(unique, 0x100005a8, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 338 | `0x6e063c` | **PTRSUB** | `(unique, 0x100005b0, 8)` | `(unique, 0x100005a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x6e063c` | **INT_ADD** | `(unique, 0x10000dc6, 8)` | `(unique, 0x10000dbe, 8), (const, 0x7, 8)` | Integer addition |
| 340 | `0x6e063c` | **CAST** | `(unique, 0x10000dbe, 8)` | `(unique, 0x100005b0, 8)` | Type cast without changing bit representation |
| 341 | `0x6e063c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000dc6, 8)` | Type cast without changing bit representation |
| 342 | `0x6e0640` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xff0000, 4)` | Store value to memory address |
| 343 | `0x6e0640` | **INDIRECT** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x6e0640` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x6e0640` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x6e0640` | **PTRADD** | `(unique, 0x100005c0, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 347 | `0x6e0640` | **PTRSUB** | `(unique, 0x100005c8, 8)` | `(unique, 0x100005c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x6e0640` | **INT_ADD** | `(unique, 0x10000dd6, 8)` | `(unique, 0x10000dce, 8), (const, 0x2, 8)` | Integer addition |
| 349 | `0x6e0640` | **CAST** | `(unique, 0x10000dce, 8)` | `(unique, 0x100005c8, 8)` | Type cast without changing bit representation |
| 350 | `0x6e0640` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000dd6, 8)` | Type cast without changing bit representation |
| 351 | `0x6e0644` | **CALL** | `` | `(ram, 0x31dab0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (con...` | Direct function call |
| 352 | `0x6e0644` | **INDIRECT** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x6e0644` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x6e0644` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x6e0648` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 356 | `0x6e0648` | **INDIRECT** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4), (const, 0x6af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x6e0648` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x6e0648` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x6e0648` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x6e064c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 361 | `0x6e064c` | **INDIRECT** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x6e064c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x6e064c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x6e064c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x6e0650` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 366 | `0x6e0650` | **INDIRECT** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x6e0650` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x6e0650` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x6e0650` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x6e0654` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 371 | `0x6e0654` | **MULTIEQUAL** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4), (ram, 0x98cd88, 4), (ram, 0x98cd88, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x6e0654` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x6e0654` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x6e0654` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x6e0658` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322720, 8), (register, 0x4000, 8)` | Direct function call |
| 376 | `0x6e0658` | **INDIRECT** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x6e0658` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x6e0658` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x6e065c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 380 | `0x6e065c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x6e0664` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 382 | `0x6e0668` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Signed integer less-than (<) |
| 383 | `0x6e0668` | **CBRANCH** | `` | `(ram, 0x6e06b8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 384 | `0x6e0670` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x48f00, 4), (const, 0x10, 4)` | Signed integer less-than (<) |
| 385 | `0x6e0670` | **CBRANCH** | `` | `(ram, 0x6e06f0, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 386 | `0x6e0674` | **LOAD** | `(unique, 0x10000de6, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 387 | `0x6e0674` | **PTRSUB** | `(unique, 0x10000600, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x6e0674` | **PTRSUB** | `(unique, 0x10000610, 8)` | `(unique, 0x10000600, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x6e0674` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000610, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x6e0674` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000de6, 8)` | Type cast without changing bit representation |
| 391 | `0x6e067c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0xbe, 4)` | Direct function call |
| 392 | `0x6e067c` | **INDIRECT** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x6e067c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x6e067c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x6e0680` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 396 | `0x6e0680` | **CBRANCH** | `` | `(ram, 0x6e06a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 397 | `0x6e0684` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 398 | `0x6e0684` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x6e068c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 400 | `0x6e0690` | **CBRANCH** | `` | `(ram, 0x6e06f0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 401 | `0x6e0694` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 402 | `0x6e0694` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x6e069c` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 404 | `0x6e069c` | **CBRANCH** | `` | `(ram, 0x6e06f0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 405 | `0x6e06a0` | **LOAD** | `(unique, 0x10000dee, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 406 | `0x6e06a0` | **PTRSUB** | `(unique, 0x10000638, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x6e06a0` | **PTRSUB** | `(unique, 0x10000648, 8)` | `(unique, 0x10000638, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x6e06a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000648, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x6e06a0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000dee, 8)` | Type cast without changing bit representation |
| 410 | `0x6e06b0` | **CALL** | `` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 411 | `0x6e06b0` | **INDIRECT** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x6e06b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x6e06b0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x6e06b4` | **BRANCH** | `` | `(ram, 0x6e06f0, 1)` | Unconditional jump to target address |
| 415 | `0x6e06b8` | **CBRANCH** | `` | `(ram, 0x6e06f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 416 | `0x6e06bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 417 | `0x6e06bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x550, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x6e06c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 419 | `0x6e06c4` | **CBRANCH** | `` | `(ram, 0x6e06f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 420 | `0x6e06c8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 421 | `0x6e06c8` | **CBRANCH** | `` | `(ram, 0x6e06f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 422 | `0x6e06cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 423 | `0x6e06cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6a4, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x6e06d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 425 | `0x6e06d4` | **CBRANCH** | `` | `(ram, 0x6e06f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 426 | `0x6e06dc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 427 | `0x6e06dc` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x6e06e0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 429 | `0x6e06e0` | **CBRANCH** | `` | `(ram, 0x6e06f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 430 | `0x6e06e4` | **LOAD** | `(unique, 0x10000cc2, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 431 | `0x6e06e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x6e06e4` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000cc2, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 433 | `0x6e06e8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000222, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 434 | `0x6e06e8` | **CBRANCH** | `` | `(ram, 0x6e0674, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 435 | `0x6e06e8` | **INT_RIGHT** | `(unique, 0x10000221, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 436 | `0x6e06e8` | **INT_AND** | `(unique, 0x10000222, 1)` | `(unique, 0x10000221, 1), (const, 0x1, 1)` | Bitwise AND |
| 437 | `0x6e06f0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 438 | `0x6e06f0` | **CBRANCH** | `` | `(ram, 0x6e0710, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 439 | `0x6e06f0` | **MULTIEQUAL** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4), (ram, 0x98cd88, 4), (ram, 0x98cd88, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x6e06f0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x6e06f0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x6e06f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 443 | `0x6e06f8` | **MULTIEQUAL** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4), (ram, 0x98cd88, 4), (ram, 0x98cd88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x6e06f8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x6e06f8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x6e06f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x6e06f8` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x6e06fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 449 | `0x6e06fc` | **INDIRECT** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x6e06fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x6e06fc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x6e06fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x49, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x6e0700` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 454 | `0x6e0704` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 455 | `0x6e0704` | **CBRANCH** | `` | `(ram, 0x6e0718, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 456 | `0x6e0708` | **COPY** | `(unique, 0x10000286, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 457 | `0x6e070c` | **BRANCH** | `` | `(ram, 0x6e0740, 1)` | Unconditional jump to target address |
| 458 | `0x6e0710` | **COPY** | `(unique, 0x10000284, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 459 | `0x6e0714` | **BRANCH** | `` | `(ram, 0x6e071c, 1)` | Unconditional jump to target address |
| 460 | `0x6e0718` | **COPY** | `(unique, 0x10000285, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 461 | `0x6e071c` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 462 | `0x6e071c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 463 | `0x6e071c` | **MULTIEQUAL** | `(unique, 0x10000283, 1)` | `(unique, 0x10000285, 1), (unique, 0x10000284, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x6e071c` | **MULTIEQUAL** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4), (ram, 0x98cd88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x6e071c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x6e071c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x6e071c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x6e0728` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 469 | `0x6e0728` | **PTRSUB** | `(unique, 0x100006b0, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x6e0728` | **PTRADD** | `(unique, 0x100006c0, 8)` | `(unique, 0x100006b0, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 471 | `0x6e0728` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x6e072c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32d720, 8), (register, 0x4008, 8)` | Direct function call |
| 473 | `0x6e072c` | **INDIRECT** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x6e072c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x6e072c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x6e0738` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1)` | Direct function call |
| 477 | `0x6e0738` | **INDIRECT** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x6e0738` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x6e0738` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x6e0740` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 481 | `0x6e0740` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 482 | `0x6e0740` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x6e0740` | **MULTIEQUAL** | `(unique, 0x1000027d, 1)` | `(unique, 0x10000286, 1), (unique, 0x10000283, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x6e0740` | **MULTIEQUAL** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4), (ram, 0x98cd88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x6e0740` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x6e0740` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x6e0740` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x6e0748` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 489 | `0x6e0748` | **PTRSUB** | `(unique, 0x100006e8, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x6e0748` | **PTRADD** | `(unique, 0x100006f8, 8)` | `(unique, 0x100006e8, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 491 | `0x6e0748` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006f8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x6e074c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 493 | `0x6e0750` | **CBRANCH** | `` | `(ram, 0x6e075c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 494 | `0x6e0754` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 495 | `0x6e0754` | **PTRSUB** | `(unique, 0x10000708, 8)` | `(register, 0x40b0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 496 | `0x6e0754` | **INT_ADD** | `(unique, 0x10000dfe, 8)` | `(unique, 0x10000df6, 8), (const, 0x1, 8)` | Integer addition |
| 497 | `0x6e0754` | **CAST** | `(unique, 0x10000df6, 8)` | `(unique, 0x10000708, 8)` | Type cast without changing bit representation |
| 498 | `0x6e0754` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000dfe, 8)` | Type cast without changing bit representation |
| 499 | `0x6e0758` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000224, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 500 | `0x6e0758` | **CBRANCH** | `` | `(ram, 0x6e07ac, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 501 | `0x6e0758` | **INT_RIGHT** | `(unique, 0x10000223, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 502 | `0x6e0758` | **INT_AND** | `(unique, 0x10000224, 1)` | `(unique, 0x10000223, 1), (const, 0x1, 1)` | Bitwise AND |
| 503 | `0x6e075c` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 504 | `0x6e075c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3e, 8)` | Pointer subtraction or struct field offset access |
| 505 | `0x6e0778` | **BRANCHIND** | `` | `(unique, 0x4ab00, 1)` | Indirect (computed) branch; target from register/memory |
| 506 | `0x6e077c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 507 | `0x6e077c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x6e0784` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4ab00, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 509 | `0x6e078c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 510 | `0x6e0790` | **COPY** | `(register, 0x4050, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| 511 | `0x6e0798` | **BOOL_AND** | `(unique, 0x10000225, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 512 | `0x6e079c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 513 | `0x6e079c` | **MULTIEQUAL** | `(unique, 0x3c500, 1)` | `(register, 0x4050, 1), (unique, 0x3c500, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x6e079c` | **COPY** | `(unique, 0x3c500, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 515 | `0x6e07a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 516 | `0x6e07a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 517 | `0x6e07a4` | **INT_SLESS** | `(unique, 0x10000c30, 1)` | `(const, 0xffffffff, 4), (unique, 0x10000c2c, 4)` | Signed integer less-than (<) |
| 518 | `0x6e07a4` | **CBRANCH** | `` | `(ram, 0x6e07bc, 1), (unique, 0x10000c30, 1)` | Conditional branch based on boolean condition |
| 519 | `0x6e07a4` | **MULTIEQUAL** | `(unique, 0x10000c2c, 4)` | `(unique, 0x48f00, 4), (unique, 0x10000b92, 4), (unique, 0x10000b78, 4...` | SSA phi-node: merge values from multiple control-flow paths |
| 520 | `0x6e07a4` | **MULTIEQUAL** | `(unique, 0x10000c31, 1)` | `(unique, 0x10000225, 1), (unique, 0x10000ba4, 1), (unique, 0x10000b7e...` | SSA phi-node: merge values from multiple control-flow paths |
| 521 | `0x6e07a4` | **MULTIEQUAL** | `(unique, 0x10000c32, 1)` | `(unique, 0x3c500, 1), (unique, 0x10000b97, 1), (unique, 0x10000b7d, 1...` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x6e07a4` | **MULTIEQUAL** | `(unique, 0x10000c33, 4)` | `(ram, 0x98cd88, 4), (unique, 0x10000b98, 4), (ram, 0x98cd88, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x6e07a4` | **MULTIEQUAL** | `(unique, 0x10000c37, 4)` | `(ram, 0xcdc558, 4), (unique, 0x10000b9c, 4), (ram, 0xcdc558, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x6e07a4` | **MULTIEQUAL** | `(unique, 0x10000c3b, 4)` | `(ram, 0xcdc580, 4), (unique, 0x10000ba0, 4), (ram, 0xcdc580, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x6e07b0` | **COPY** | `(register, 0x40d0, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| 526 | `0x6e07b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 527 | `0x6e07b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x6e07b8` | **MULTIEQUAL** | `(unique, 0x10000b78, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x6e07b8` | **MULTIEQUAL** | `(unique, 0x10000b7d, 1)` | `(register, 0x40d0, 1), (unique, 0x0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 530 | `0x6e07b8` | **COPY** | `(unique, 0x10000b7e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 531 | `0x6e07d8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(unique, 0x10000c3b, 4), (const, 0x42480000, 4)` | Floating-point division |
| 532 | `0x6e07dc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 533 | `0x6e07e0` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 534 | `0x6e07e4` | **INT_SUB** | `(unique, 0x7b600, 4)` | `(unique, 0x10000c2c, 4), (register, 0x4050, 4)` | Integer subtraction |
| 535 | `0x6e07e8` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(register, 0x4050, 4), (unique, 0x10000c2c, 4)` | Signed integer less-than-or-equal (<=) |
| 536 | `0x6e07e8` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 537 | `0x6e07e8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 538 | `0x6e07e8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000cee, 4), (unique, 0x10000cf2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 539 | `0x6e07e8` | **COPY** | `(unique, 0x10000cee, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 540 | `0x6e07e8` | **COPY** | `(unique, 0x10000cf2, 4)` | `(unique, 0x7b600, 4)` | Direct copy/assignment of a value |
| 541 | `0x6e07ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 542 | `0x6e07ec` | **INDIRECT** | `(ram, 0x98cd88, 4)` | `(unique, 0x10000c33, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x6e07ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000c37, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x6e07ec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(unique, 0x10000c3b, 4), (const, 0x5cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x6e07ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x6e07f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 547 | `0x6e07f0` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x3b200, 4), (unique, 0x10000c2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 548 | `0x6e07f0` | **MULTIEQUAL** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4), (unique, 0x10000c33, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 549 | `0x6e07f0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (unique, 0x10000c37, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 550 | `0x6e07f0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (unique, 0x10000c3b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x6e07f8` | **INT_OR** | `(unique, 0x100002c7, 1)` | `(unique, 0x10000c31, 1), (register, 0x108, 1)` | Bitwise OR |
| 552 | `0x6e0800` | **CBRANCH** | `` | `(ram, 0x6e08b8, 1), (unique, 0x10000e07, 1)` | Conditional branch based on boolean condition |
| 553 | `0x6e0800` | **CAST** | `(unique, 0x10000e07, 1)` | `(unique, 0x100002c7, 1)` | Type cast without changing bit representation |
| 554 | `0x6e0804` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 555 | `0x6e0804` | **CBRANCH** | `` | `(ram, 0x6e0c28, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 556 | `0x6e0808` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 557 | `0x6e0808` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3e, 8)` | Pointer subtraction or struct field offset access |
| 558 | `0x6e080c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 1)` | Integer equality comparison (==) |
| 559 | `0x6e0810` | **CBRANCH** | `` | `(ram, 0x6e081c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 560 | `0x6e0814` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 561 | `0x6e0814` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 562 | `0x6e0818` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 563 | `0x6e0818` | **CBRANCH** | `` | `(ram, 0x6e0c28, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 564 | `0x6e081c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 565 | `0x6e081c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 566 | `0x6e0820` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 567 | `0x6e0820` | **CBRANCH** | `` | `(ram, 0x6e0834, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 568 | `0x6e0824` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 569 | `0x6e0824` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 570 | `0x6e0828` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xfe, 1)` | Bitwise AND |
| 571 | `0x6e082c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 572 | `0x6e0830` | **CBRANCH** | `` | `(ram, 0x6e0c1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 573 | `0x6e0834` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 574 | `0x6e0834` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 575 | `0x6e0838` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 576 | `0x6e0838` | **CBRANCH** | `` | `(ram, 0x6e0c30, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 577 | `0x6e083c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 578 | `0x6e0844` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x1000027d, 1), (register, 0x108, 1)` | Bitwise AND |
| 579 | `0x6e084c` | **CBRANCH** | `` | `(ram, 0x6e08b8, 1), (unique, 0x10000e08, 1)` | Conditional branch based on boolean condition |
| 580 | `0x6e084c` | **CAST** | `(unique, 0x10000e08, 1)` | `(unique, 0x24900, 1)` | Type cast without changing bit representation |
| 581 | `0x6e0854` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x6, 1)` | Store value to memory address |
| 582 | `0x6e0854` | **INDIRECT** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x6e0854` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x6e0854` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x6e0854` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3e, 8)` | Pointer subtraction or struct field offset access |
| 586 | `0x6e085c` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 587 | `0x6e085c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 588 | `0x6e0860` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 589 | `0x6e0860` | **PTRSUB** | `(register, 0x40c0, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 590 | `0x6e0868` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x40b8, 8)` | Integer inequality comparison (!=) |
| 591 | `0x6e086c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x1, 1)` | Store value to memory address |
| 592 | `0x6e086c` | **INDIRECT** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x6e086c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x6e086c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x6e086c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 596 | `0x6e0870` | **CBRANCH** | `` | `(ram, 0x6e08a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 597 | `0x6e0874` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 598 | `0x6e0874` | **CBRANCH** | `` | `(ram, 0x6e0880, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 599 | `0x6e087c` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40c0, 8)` | Direct function call |
| 600 | `0x6e087c` | **INDIRECT** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x6e087c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x6e087c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x6e0880` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c0, 8), (register, 0x40b8, 8)` | Store value to memory address |
| 604 | `0x6e0880` | **INDIRECT** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x6e0880` | **MULTIEQUAL** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4), (ram, 0x98cd88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 606 | `0x6e0880` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x6e0880` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 608 | `0x6e0880` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x6e0880` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 610 | `0x6e0884` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 611 | `0x6e0884` | **CBRANCH** | `` | `(ram, 0x6e0894, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 612 | `0x6e0890` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x40b8, 8), (register, 0x40c0, 8)` | Direct function call |
| 613 | `0x6e0890` | **INDIRECT** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x6e0890` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x6e0890` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x6e0894` | **MULTIEQUAL** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4), (ram, 0x98cd88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 617 | `0x6e0894` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 618 | `0x6e0894` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 619 | `0x6e089c` | **CALL** | `` | `(ram, 0x6dda2c, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 620 | `0x6e089c` | **INDIRECT** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x6e089c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x6e089c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x6e08a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000cc6, 8), (const, 0x0, 1)` | Store value to memory address |
| 624 | `0x6e08a0` | **INDIRECT** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x6e08a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x6e08a0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x6e08a0` | **PTRSUB** | `(unique, 0x10000cc6, 8)` | `(register, 0x4000, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 628 | `0x6e08a0` | **PTRSUB** | `(unique, 0x10000cce, 8)` | `(register, 0x4000, 8), (const, 0x56, 8)` | Pointer subtraction or struct field offset access |
| 629 | `0x6e08a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000cce, 8), (const, 0x0, 1)` | Store value to memory address |
| 630 | `0x6e08a4` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 631 | `0x6e08a4` | **MULTIEQUAL** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4), (ram, 0x98cd88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 632 | `0x6e08a4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 633 | `0x6e08a4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 634 | `0x6e08a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x17, 8)` | Pointer subtraction or struct field offset access |
| 635 | `0x6e08ac` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x4ab00, 1), (const, 0x6, 1)` | Signed integer less-than (<) |
| 636 | `0x6e08ac` | **CBRANCH** | `` | `(ram, 0x6e08b8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 637 | `0x6e08b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x6, 1)` | Store value to memory address |
| 638 | `0x6e08b4` | **INDIRECT** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x6e08b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x6e08b4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x6e08b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x17, 8)` | Pointer subtraction or struct field offset access |
| 642 | `0x6e08b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 643 | `0x6e08b8` | **MULTIEQUAL** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4), (ram, 0x98cd88, 4), (ram, 0x98cd88, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 644 | `0x6e08b8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 645 | `0x6e08b8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 646 | `0x6e08b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 647 | `0x6e08b8` | **COPY** | `(unique, 0x10000cea, 4)` | `(ram, 0x98cd88, 4)` | Direct copy/assignment of a value |
| 648 | `0x6e08bc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 649 | `0x6e08bc` | **CBRANCH** | `` | `(ram, 0x6e08cc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 650 | `0x6e08c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000c32, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 651 | `0x6e08c4` | **CBRANCH** | `` | `(ram, 0x6e0954, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 652 | `0x6e08d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0x98cd88, 4)` | Store value to memory address |
| 653 | `0x6e08d8` | **INDIRECT** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x6e08d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x6e08d8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x50a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x6e08d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 657 | `0x6e08dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100007b0, 8)` | Load value from memory address |
| 658 | `0x6e08dc` | **PTRSUB** | `(unique, 0x100007b0, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 659 | `0x6e08e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 660 | `0x6e08e4` | **CBRANCH** | `` | `(ram, 0x6e08f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 661 | `0x6e08e8` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x10000cea, 4), (const, 0x1, 4)` | Left bit shift |
| 662 | `0x6e08ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x4fd00, 4)` | Store value to memory address |
| 663 | `0x6e08ec` | **INDIRECT** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x6e08ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x6e08ec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x6e08ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 667 | `0x6e08f0` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 668 | `0x6e08f0` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 669 | `0x6e08f0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10000cea, 4), (unique, 0x4fd00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 670 | `0x6e08f0` | **MULTIEQUAL** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4), (ram, 0x98cd88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 671 | `0x6e08f0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 672 | `0x6e08f0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 673 | `0x6e08f4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 674 | `0x6e08f4` | **INDIRECT** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4), (const, 0x525, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x6e08f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x525, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x6e08f4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x525, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x6e0900` | **LOAD** | `(register, 0x5080, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 678 | `0x6e0900` | **INT_ZEXT** | `(register, 0x5080, 4)` | `(register, 0x5080, 1)` | Zero-extend integer to a larger bit-width |
| 679 | `0x6e0900` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8dd, 8)` | Pointer subtraction or struct field offset access |
| 680 | `0x6e0908` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 681 | `0x6e0908` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 682 | `0x6e0910` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 683 | `0x6e0918` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 684 | `0x6e0920` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 685 | `0x6e0920` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f400000, 4)` | Floating-point addition |
| 686 | `0x6e0924` | **CALLOTHER** | `(unique, 0x10000e09, 4)` | `(const, 0x10a, 4), (register, 0x5080, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 687 | `0x6e0924` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10000e09, 4)` | Type cast without changing bit representation |
| 688 | `0x6e0928` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 689 | `0x6e0934` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 690 | `0x6e0938` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x41c80000, 4)` | Floating-point division |
| 691 | `0x6e093c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 692 | `0x6e0940` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 693 | `0x6e0944` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcdc558, 4), (register, 0x4048, 4)` | Integer addition |
| 694 | `0x6e0948` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 695 | `0x6e0948` | **INDIRECT** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x6e0948` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x6e0948` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x6e0948` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 699 | `0x6e094c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000c32, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 700 | `0x6e0950` | **CBRANCH** | `` | `(ram, 0x6e0974, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 701 | `0x6e0954` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 702 | `0x6e0954` | **MULTIEQUAL** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4), (ram, 0x98cd88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 703 | `0x6e0954` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 704 | `0x6e0954` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 705 | `0x6e0954` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 706 | `0x6e095c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6dfff0, 8), (register, 0x4008, 8), (register, 0x4008, 8)` | Direct function call |
| 707 | `0x6e095c` | **INDIRECT** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x6e095c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x6e095c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x6e0960` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 711 | `0x6e0960` | **CBRANCH** | `` | `(ram, 0x6e0974, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 712 | `0x6e0964` | **COPY** | `(unique, 0x100002a0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 713 | `0x6e0968` | **COPY** | `(register, 0x40d0, 1)` | `(const, 0x5, 1)` | Direct copy/assignment of a value |
| 714 | `0x6e0974` | **MULTIEQUAL** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4), (ram, 0x98cd88, 4), (ram, 0x98cd88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 715 | `0x6e0974` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 716 | `0x6e0974` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 717 | `0x6e0974` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 718 | `0x6e0978` | **PTRSUB** | `(unique, 0x100007e8, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 719 | `0x6e0978` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100007e8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 720 | `0x6e097c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000e0d, 8)` | Load value from memory address |
| 721 | `0x6e097c` | **CAST** | `(unique, 0x10000e0d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 722 | `0x6e0980` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000e15, 8)` | Load value from memory address |
| 723 | `0x6e0980` | **CAST** | `(unique, 0x10000e15, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 724 | `0x6e0984` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(register, 0x4040, 4)` | Bitwise NOT (one's complement) |
| 725 | `0x6e0984` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 726 | `0x6e0988` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(register, 0x4048, 4)` | Bitwise NOT (one's complement) |
| 727 | `0x6e0988` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 728 | `0x6e098c` | **INT_AND** | `(unique, 0x100001ac, 4)` | `(unique, 0x56300, 4), (const, 0x40000, 4)` | Bitwise AND |
| 729 | `0x6e0990` | **INT_AND** | `(unique, 0x100001a8, 4)` | `(unique, 0x56300, 4), (const, 0x4000000, 4)` | Bitwise AND |
| 730 | `0x6e0998` | **BOOL_AND** | `(unique, 0x31600, 1)` | `(unique, 0x100001a6, 1), (unique, 0x100001a7, 1)` | Boolean AND |
| 731 | `0x6e0998` | **CBRANCH** | `` | `(ram, 0x6e09b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 732 | `0x6e0998` | **INT_EQUAL** | `(unique, 0x100001a6, 1)` | `(unique, 0x100001a8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 733 | `0x6e0998` | **INT_EQUAL** | `(unique, 0x100001a7, 1)` | `(unique, 0x100001ac, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 734 | `0x6e099c` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(register, 0x4048, 4)` | Bitwise NOT (one's complement) |
| 735 | `0x6e09a0` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x4000000, 8)` | Bitwise AND |
| 736 | `0x6e09a4` | **INT_AND** | `(unique, 0x100001b2, 4)` | `(unique, 0x56300, 4), (const, 0x10000, 4)` | Bitwise AND |
| 737 | `0x6e09ac` | **CBRANCH** | `` | `(ram, 0x6e09f0, 1), (unique, 0x1000028f, 1)` | Conditional branch based on boolean condition |
| 738 | `0x6e09ac` | **INT_EQUAL** | `(unique, 0x100001b0, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 739 | `0x6e09ac` | **INT_EQUAL** | `(unique, 0x100001b1, 1)` | `(unique, 0x100001b2, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 740 | `0x6e09ac` | **BOOL_AND** | `(unique, 0x1000028f, 1)` | `(unique, 0x100001b0, 1), (unique, 0x100001b1, 1)` | Boolean AND |
| 741 | `0x6e09b0` | **COPY** | `(unique, 0x100002a3, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 742 | `0x6e09b4` | **COPY** | `(register, 0x40d0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 743 | `0x6e09b8` | **CBRANCH** | `` | `(ram, 0x6e09f8, 1), (unique, 0x1000027d, 1)` | Conditional branch based on boolean condition |
| 744 | `0x6e09b8` | **MULTIEQUAL** | `(unique, 0x10000ba7, 4)` | `(ram, 0x98cd88, 4), (ram, 0x98cd88, 4), (ram, 0x98cd88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 745 | `0x6e09b8` | **MULTIEQUAL** | `(unique, 0x10000bab, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 746 | `0x6e09b8` | **MULTIEQUAL** | `(unique, 0x10000baf, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 747 | `0x6e09b8` | **MULTIEQUAL** | `(unique, 0x10000bb3, 1)` | `(register, 0x40d0, 1), (register, 0x40d0, 1), (unique, 0x10000c32, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 748 | `0x6e09b8` | **MULTIEQUAL** | `(unique, 0x10000bb4, 1)` | `(unique, 0x100002a0, 1), (unique, 0x100002a3, 1), (unique, 0x100002a1...` | SSA phi-node: merge values from multiple control-flow paths |
| 749 | `0x6e09c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 750 | `0x6e09c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 751 | `0x6e09c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 752 | `0x6e09cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4)` | Direct function call |
| 753 | `0x6e09cc` | **INDIRECT** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x6e09cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x6e09cc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x6e09d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000810, 8)` | Load value from memory address |
| 757 | `0x6e09d0` | **PTRSUB** | `(unique, 0x10000810, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 758 | `0x6e09e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 759 | `0x6e09e0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 760 | `0x6e09e4` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 761 | `0x6e09e4` | **INDIRECT** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4), (const, 0x63b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x6e09e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x63b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x6e09e4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x63b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x6e09f0` | **COPY** | `(unique, 0x100002a1, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 765 | `0x6e09fc` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 766 | `0x6e09fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 767 | `0x6e0a00` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 768 | `0x6e0a00` | **PTRSUB** | `(register, 0x40c0, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 769 | `0x6e0a08` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x40b8, 8)` | Integer inequality comparison (!=) |
| 770 | `0x6e0a0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x1, 1)` | Store value to memory address |
| 771 | `0x6e0a0c` | **INDIRECT** | `(ram, 0x98cd88, 4)` | `(unique, 0x10000ba7, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x6e0a0c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000bab, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x6e0a0c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(unique, 0x10000baf, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x6e0a0c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 775 | `0x6e0a10` | **CBRANCH** | `` | `(ram, 0x6e0a44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 776 | `0x6e0a14` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 777 | `0x6e0a14` | **CBRANCH** | `` | `(ram, 0x6e0a20, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 778 | `0x6e0a1c` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40c0, 8)` | Direct function call |
| 779 | `0x6e0a1c` | **INDIRECT** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x6e0a1c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x6e0a1c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x6e0a20` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c0, 8), (register, 0x40b8, 8)` | Store value to memory address |
| 783 | `0x6e0a20` | **INDIRECT** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x6e0a20` | **MULTIEQUAL** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4), (ram, 0x98cd88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 785 | `0x6e0a20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x6e0a20` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 787 | `0x6e0a20` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x6e0a20` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 789 | `0x6e0a24` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 790 | `0x6e0a24` | **CBRANCH** | `` | `(ram, 0x6e0a34, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 791 | `0x6e0a30` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x40b8, 8), (register, 0x40c0, 8)` | Direct function call |
| 792 | `0x6e0a30` | **INDIRECT** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x6e0a30` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x6e0a30` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x6e0a34` | **MULTIEQUAL** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4), (ram, 0x98cd88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 796 | `0x6e0a34` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 797 | `0x6e0a34` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 798 | `0x6e0a3c` | **CALL** | `` | `(ram, 0x6dda2c, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 799 | `0x6e0a3c` | **INDIRECT** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x6e0a3c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x6e0a3c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x6e0a40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000cd6, 8), (const, 0x0, 1)` | Store value to memory address |
| 803 | `0x6e0a40` | **INDIRECT** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x6e0a40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x6e0a40` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x6e0a40` | **PTRSUB** | `(unique, 0x10000cd6, 8)` | `(register, 0x4000, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 807 | `0x6e0a40` | **PTRSUB** | `(unique, 0x10000cde, 8)` | `(register, 0x4000, 8), (const, 0x56, 8)` | Pointer subtraction or struct field offset access |
| 808 | `0x6e0a40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000cde, 8), (const, 0x0, 1)` | Store value to memory address |
| 809 | `0x6e0a44` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 810 | `0x6e0a44` | **MULTIEQUAL** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4), (ram, 0x98cd88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 811 | `0x6e0a44` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 812 | `0x6e0a44` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 813 | `0x6e0a44` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x17, 8)` | Pointer subtraction or struct field offset access |
| 814 | `0x6e0a4c` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x4ab00, 1), (unique, 0x10000bb3, 1)` | Signed integer less-than (<) |
| 815 | `0x6e0a4c` | **CBRANCH** | `` | `(ram, 0x6e0a54, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 816 | `0x6e0a50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000bb3, 1)` | Store value to memory address |
| 817 | `0x6e0a50` | **INDIRECT** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x6e0a50` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x6e0a50` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x6e0a50` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x17, 8)` | Pointer subtraction or struct field offset access |
| 821 | `0x6e0a54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 822 | `0x6e0a54` | **MULTIEQUAL** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4), (ram, 0x98cd88, 4), (unique, 0x10000ba7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 823 | `0x6e0a54` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x10000bab, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 824 | `0x6e0a54` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (unique, 0x10000baf, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 825 | `0x6e0a54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 826 | `0x6e0a58` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 827 | `0x6e0a58` | **CBRANCH** | `` | `(ram, 0x6e0a74, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 828 | `0x6e0a5c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 829 | `0x6e0a5c` | **PTRSUB** | `(unique, 0x10000850, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 830 | `0x6e0a5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000850, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 831 | `0x6e0a60` | **PTRSUB** | `(unique, 0x10000868, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 832 | `0x6e0a60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000868, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 833 | `0x6e0a64` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 834 | `0x6e0a68` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 835 | `0x6e0a6c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 836 | `0x6e0a6c` | **COPY** | `(unique, 0x10000d0e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 837 | `0x6e0a6c` | **COPY** | `(unique, 0x10000d16, 8)` | `(unique, 0x10000e25, 8)` | Direct copy/assignment of a value |
| 838 | `0x6e0a6c` | **CAST** | `(unique, 0x10000e25, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 839 | `0x6e0a74` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000bce, 8)` | Load value from memory address |
| 840 | `0x6e0a74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 841 | `0x6e0a74` | **PTRSUB** | `(unique, 0x10000890, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 842 | `0x6e0a74` | **PTRSUB** | `(unique, 0x10000bce, 8)` | `(unique, 0x10000890, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 843 | `0x6e0a78` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 844 | `0x6e0a7c` | **CBRANCH** | `` | `(ram, 0x6e0a8c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 845 | `0x6e0a80` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 846 | `0x6e0a80` | **PTRSUB** | `(unique, 0x10000898, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 847 | `0x6e0a80` | **PTRSUB** | `(unique, 0x100008a8, 8)` | `(unique, 0x10000898, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 848 | `0x6e0a80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008a8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 849 | `0x6e0a84` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 850 | `0x6e0a88` | **CBRANCH** | `` | `(ram, 0x6e0b78, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 851 | `0x6e0a8c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 852 | `0x6e0a8c` | **COPY** | `(unique, 0x10000d06, 8)` | `(unique, 0x10000e1d, 8)` | Direct copy/assignment of a value |
| 853 | `0x6e0a8c` | **CAST** | `(unique, 0x10000e1d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 854 | `0x6e0a90` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 855 | `0x6e0a90` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000d06, 8), (unique, 0x10000d0e, 8), (unique, 0x10000d16...` | SSA phi-node: merge values from multiple control-flow paths |
| 856 | `0x6e0a90` | **PTRSUB** | `(unique, 0x100008c8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 857 | `0x6e0a90` | **PTRSUB** | `(unique, 0x100008d8, 8)` | `(unique, 0x100008c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 858 | `0x6e0a90` | **PTRSUB** | `(unique, 0x100008e8, 8)` | `(unique, 0x100008d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 859 | `0x6e0a90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008e8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 860 | `0x6e0a94` | **PTRSUB** | `(unique, 0x10000900, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 861 | `0x6e0a94` | **PTRSUB** | `(unique, 0x10000910, 8)` | `(unique, 0x10000900, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 862 | `0x6e0a94` | **PTRSUB** | `(unique, 0x10000920, 8)` | `(unique, 0x10000910, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 863 | `0x6e0a94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000920, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 864 | `0x6e0a98` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c09, 8)` | Load value from memory address |
| 865 | `0x6e0a98` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 866 | `0x6e0a98` | **PTRSUB** | `(unique, 0x10000938, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 867 | `0x6e0a98` | **PTRSUB** | `(unique, 0x10000940, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 868 | `0x6e0a98` | **PTRSUB** | `(unique, 0x10000950, 8)` | `(unique, 0x10000940, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 869 | `0x6e0a98` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000950, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 870 | `0x6e0a98` | **PTRSUB** | `(unique, 0x10000bd6, 8)` | `(unique, 0x10000938, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 871 | `0x6e0a98` | **PTRSUB** | `(unique, 0x10000c09, 8)` | `(unique, 0x10000bd6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 872 | `0x6e0a9c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 873 | `0x6e0a9c` | **PTRSUB** | `(unique, 0x10000968, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 874 | `0x6e0a9c` | **PTRSUB** | `(unique, 0x10000978, 8)` | `(unique, 0x10000968, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 875 | `0x6e0a9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000978, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 876 | `0x6e0aa0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 877 | `0x6e0aa4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 878 | `0x6e0aa8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 879 | `0x6e0aa8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000cf6, 8), (unique, 0x10000cfe, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 880 | `0x6e0aa8` | **COPY** | `(unique, 0x10000cf6, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 881 | `0x6e0aa8` | **COPY** | `(unique, 0x10000cfe, 8)` | `(unique, 0x10000e2d, 8)` | Direct copy/assignment of a value |
| 882 | `0x6e0aa8` | **CAST** | `(unique, 0x10000e2d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 883 | `0x6e0aac` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c11, 8)` | Load value from memory address |
| 884 | `0x6e0aac` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 885 | `0x6e0aac` | **PTRSUB** | `(unique, 0x10000998, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 886 | `0x6e0aac` | **PTRSUB** | `(unique, 0x100009a0, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 887 | `0x6e0aac` | **PTRSUB** | `(unique, 0x100009b0, 8)` | `(unique, 0x100009a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 888 | `0x6e0aac` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100009b0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 889 | `0x6e0aac` | **PTRSUB** | `(unique, 0x10000bde, 8)` | `(unique, 0x10000998, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 890 | `0x6e0aac` | **PTRSUB** | `(unique, 0x10000c11, 8)` | `(unique, 0x10000bde, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 891 | `0x6e0ab0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 892 | `0x6e0ab0` | **PTRSUB** | `(unique, 0x100009c8, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 893 | `0x6e0ab0` | **PTRSUB** | `(unique, 0x100009d8, 8)` | `(unique, 0x100009c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 894 | `0x6e0ab0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009d8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 895 | `0x6e0ab4` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 896 | `0x6e0ab8` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 897 | `0x6e0abc` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5120, 4)` | Floating-point negation (unary minus) |
| 898 | `0x6e0ac4` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 899 | `0x6e0ac8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5100, 4)` | Direct function call |
| 900 | `0x6e0ac8` | **INDIRECT** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x6e0ac8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x6e0ac8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x6e0acc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 904 | `0x6e0acc` | **INDIRECT** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x6e0acc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x6e0acc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x6e0acc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6c8, 8)` | Pointer subtraction or struct field offset access |
| 908 | `0x6e0ad0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 909 | `0x6e0ad4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 910 | `0x6e0ad4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 911 | `0x6e0ad8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 912 | `0x6e0ad8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 913 | `0x6e0adc` | **CBRANCH** | `` | `(ram, 0x6e0b4c, 1), (unique, 0x1000027d, 1)` | Conditional branch based on boolean condition |
| 914 | `0x6e0ae4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x40c00000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 915 | `0x6e0ae8` | **CBRANCH** | `` | `(ram, 0x6e0b0c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 916 | `0x6e0aec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 917 | `0x6e0aec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 918 | `0x6e0af0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 919 | `0x6e0af4` | **CBRANCH** | `` | `(ram, 0x6e0b10, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 920 | `0x6e0af8` | **LOAD** | `(unique, 0x10000ce6, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 921 | `0x6e0af8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40b0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 922 | `0x6e0afc` | **INT_AND** | `(unique, 0x10000262, 1)` | `(unique, 0x10000ce6, 4), (const, 0x20, 4)` | Bitwise AND |
| 923 | `0x6e0b04` | **CBRANCH** | `` | `(ram, 0x6e0b10, 1), (unique, 0x10000c44, 1)` | Conditional branch based on boolean condition |
| 924 | `0x6e0b04` | **INT_EQUAL** | `(unique, 0x10000251, 1)` | `(unique, 0x10000262, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 925 | `0x6e0b04` | **BOOL_AND** | `(unique, 0x10000c44, 1)` | `(unique, 0x10000c45, 1), (unique, 0x10000251, 1)` | Boolean AND |
| 926 | `0x6e0b04` | **BOOL_NEGATE** | `(unique, 0x10000c45, 1)` | `(unique, 0x10000bb4, 1)` | Boolean NOT (logical negation) |
| 927 | `0x6e0b0c` | **CBRANCH** | `` | `(ram, 0x6e0b4c, 1), (unique, 0x10000c47, 1)` | Conditional branch based on boolean condition |
| 928 | `0x6e0b0c` | **BOOL_NEGATE** | `(unique, 0x10000c47, 1)` | `(unique, 0x10000bb4, 1)` | Boolean NOT (logical negation) |
| 929 | `0x6e0b10` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 930 | `0x6e0b10` | **PTRSUB** | `(unique, 0x10000a08, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 931 | `0x6e0b10` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000a08, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 932 | `0x6e0b14` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000022f, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 933 | `0x6e0b14` | **CBRANCH** | `` | `(ram, 0x6e0b4c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 934 | `0x6e0b14` | **INT_RIGHT** | `(unique, 0x1000022e, 1)` | `(unique, 0x10000e35, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 935 | `0x6e0b14` | **INT_AND** | `(unique, 0x1000022f, 1)` | `(unique, 0x1000022e, 1), (const, 0x1, 1)` | Bitwise AND |
| 936 | `0x6e0b14` | **CAST** | `(unique, 0x10000e35, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 937 | `0x6e0b28` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 938 | `0x6e0b28` | **PTRSUB** | `(unique, 0x10000a20, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 939 | `0x6e0b28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a20, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 940 | `0x6e0b30` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 941 | `0x6e0b34` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (const, 0x3d8f5c29, 4)` | Floating-point multiplication |
| 942 | `0x6e0b38` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 943 | `0x6e0b40` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 944 | `0x6e0b40` | **CBRANCH** | `` | `(ram, 0x6e0d18, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 945 | `0x6e0b44` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 946 | `0x6e0b48` | **BRANCH** | `` | `(ram, 0x6e0d28, 1)` | Unconditional jump to target address |
| 947 | `0x6e0b4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 948 | `0x6e0b4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 949 | `0x6e0b50` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 950 | `0x6e0b50` | **CBRANCH** | `` | `(ram, 0x6e0b78, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 951 | `0x6e0b54` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 952 | `0x6e0b54` | **PTRSUB** | `(unique, 0x10000a40, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 953 | `0x6e0b54` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000a40, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 954 | `0x6e0b58` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000231, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 955 | `0x6e0b58` | **CBRANCH** | `` | `(ram, 0x6e0b78, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 956 | `0x6e0b58` | **INT_RIGHT** | `(unique, 0x10000230, 1)` | `(unique, 0x10000e36, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 957 | `0x6e0b58` | **INT_AND** | `(unique, 0x10000231, 1)` | `(unique, 0x10000230, 1), (const, 0x1, 1)` | Bitwise AND |
| 958 | `0x6e0b58` | **CAST** | `(unique, 0x10000e36, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 959 | `0x6e0b5c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 960 | `0x6e0b5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 961 | `0x6e0b64` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 962 | `0x6e0b6c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 963 | `0x6e0b6c` | **CBRANCH** | `` | `(ram, 0x6e0c60, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 964 | `0x6e0b70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 965 | `0x6e0b70` | **INDIRECT** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x6e0b70` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x6e0b70` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x6e0b70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 969 | `0x6e0b84` | **COPY** | `(unique, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 970 | `0x6e0b88` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 971 | `0x6e0b88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 972 | `0x6e0b94` | **CBRANCH** | `` | `(ram, 0x6e0d90, 1), (unique, 0x10000280, 1)` | Conditional branch based on boolean condition |
| 973 | `0x6e0b94` | **BOOL_NEGATE** | `(unique, 0x10000280, 1)` | `(unique, 0x1000027d, 1)` | Boolean NOT (logical negation) |
| 974 | `0x6e0b98` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 975 | `0x6e0b98` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 976 | `0x6e0b9c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Integer inequality comparison (!=) |
| 977 | `0x6e0ba0` | **CBRANCH** | `` | `(ram, 0x6e0d90, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 978 | `0x6e0ba4` | **COPY** | `(register, 0x40d0, 1)` | `(const, 0x6, 1)` | Direct copy/assignment of a value |
| 979 | `0x6e0bac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x6, 1)` | Store value to memory address |
| 980 | `0x6e0bac` | **INDIRECT** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4), (const, 0x6eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x6e0bac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x6e0bac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x6e0bac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3e, 8)` | Pointer subtraction or struct field offset access |
| 984 | `0x6e0bb0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 985 | `0x6e0bb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 986 | `0x6e0bb4` | **MULTIEQUAL** | `(unique, 0x10000b92, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 987 | `0x6e0bb4` | **MULTIEQUAL** | `(unique, 0x10000b97, 1)` | `(register, 0x40d0, 1), (register, 0x40d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 988 | `0x6e0bb4` | **MULTIEQUAL** | `(unique, 0x10000b98, 4)` | `(ram, 0x98cd88, 4), (ram, 0x98cd88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 989 | `0x6e0bb4` | **MULTIEQUAL** | `(unique, 0x10000b9c, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 990 | `0x6e0bb4` | **MULTIEQUAL** | `(unique, 0x10000ba0, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 991 | `0x6e0bb4` | **COPY** | `(unique, 0x10000ba4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 992 | `0x6e0bbc` | **COPY** | `(register, 0x40d0, 1)` | `(const, 0x6, 1)` | Direct copy/assignment of a value |
| 993 | `0x6e0bc0` | **COPY** | `(unique, 0x100002cc, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 994 | `0x6e0bc4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 995 | `0x6e0bc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 996 | `0x6e0bdc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 997 | `0x6e0bdc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 998 | `0x6e0be0` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (ram, 0xcdc558, 4)` | Unsigned integer less-than-or-equal (<=) |
| 999 | `0x6e0be4` | **CBRANCH** | `` | `(ram, 0x6e0c88, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1000 | `0x6e0be8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 1001 | `0x6e0bf0` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x1000027d, 1), (register, 0x108, 1)` | Bitwise AND |
| 1002 | `0x6e0bf4` | **BOOL_NEGATE** | `(unique, 0x10000282, 1)` | `(unique, 0x10000e06, 1)` | Boolean NOT (logical negation) |
| 1003 | `0x6e0bf4` | **CAST** | `(unique, 0x10000e06, 1)` | `(unique, 0x24900, 1)` | Type cast without changing bit representation |
| 1004 | `0x6e0bf8` | **CBRANCH** | `` | `(ram, 0x6e0c08, 1), (unique, 0x10000282, 1)` | Conditional branch based on boolean condition |
| 1005 | `0x6e0bfc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1006 | `0x6e0bfc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1007 | `0x6e0c00` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 1008 | `0x6e0c04` | **CBRANCH** | `` | `(ram, 0x6e0d6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1009 | `0x6e0c0c` | **COPY** | `(register, 0x40d0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1010 | `0x6e0c0c` | **MULTIEQUAL** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4), (ram, 0x98cd88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1011 | `0x6e0c0c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1012 | `0x6e0c0c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1013 | `0x6e0c10` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1014 | `0x6e0c10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1015 | `0x6e0c20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1)` | Store value to memory address |
| 1016 | `0x6e0c20` | **INDIRECT** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x6e0c20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x6e0c20` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x6e0c20` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 1020 | `0x6e0c24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 1021 | `0x6e0c24` | **INDIRECT** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x6e0c24` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x6e0c24` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x595, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x6e0c24` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 1025 | `0x6e0c28` | **MULTIEQUAL** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4), (ram, 0x98cd88, 4), (ram, 0x98cd88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1026 | `0x6e0c28` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1027 | `0x6e0c28` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1028 | `0x6e0c2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 1029 | `0x6e0c2c` | **INDIRECT** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x6e0c2c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x6e0c2c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x6e0c2c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1033 | `0x6e0c30` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1034 | `0x6e0c30` | **MULTIEQUAL** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4), (ram, 0x98cd88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1035 | `0x6e0c30` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1036 | `0x6e0c30` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1037 | `0x6e0c30` | **PTRSUB** | `(unique, 0x10000ac0, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 1038 | `0x6e0c30` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000ac0, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 1039 | `0x6e0c38` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1040 | `0x6e0c38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 1041 | `0x6e0c44` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c0a0, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 1042 | `0x6e0c44` | **INDIRECT** | `(ram, 0x98cd88, 4)` | `(unique, 0x10000be7, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x6e0c44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000beb, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x6e0c44` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(unique, 0x10000bef, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x6e0c48` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1046 | `0x6e0c48` | **CBRANCH** | `` | `(ram, 0x6e0c60, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1047 | `0x6e0c4c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1048 | `0x6e0c4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 1049 | `0x6e0c58` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c0a0, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 1050 | `0x6e0c58` | **INDIRECT** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x6e0c58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x6e0c58` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x6e0c5c` | **CALL** | `` | `(ram, 0x3266f0, 8), (register, 0x4000, 8)` | Direct function call |
| 1054 | `0x6e0c5c` | **INDIRECT** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x6e0c5c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x6e0c5c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x6e0c60` | **COPY** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4)` | Direct copy/assignment of a value |
| 1058 | `0x6e0c60` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1059 | `0x6e0c60` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1060 | `0x6e0c84` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1061 | `0x6e0c84` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1062 | `0x6e0c84` | **COPY** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4)` | Direct copy/assignment of a value |
| 1063 | `0x6e0c84` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1064 | `0x6e0c84` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1065 | `0x6e0c84` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1066 | `0x6e0c84` | **COPY** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4)` | Direct copy/assignment of a value |
| 1067 | `0x6e0c84` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1068 | `0x6e0c84` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1069 | `0x6e0c84` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1070 | `0x6e0c84` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1071 | `0x6e0c84` | **COPY** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4)` | Direct copy/assignment of a value |
| 1072 | `0x6e0c84` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1073 | `0x6e0c84` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1074 | `0x6e0c84` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1075 | `0x6e0c84` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1076 | `0x6e0c84` | **COPY** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4)` | Direct copy/assignment of a value |
| 1077 | `0x6e0c84` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1078 | `0x6e0c84` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1079 | `0x6e0c84` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1080 | `0x6e0c84` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1081 | `0x6e0c84` | **COPY** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4)` | Direct copy/assignment of a value |
| 1082 | `0x6e0c84` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1083 | `0x6e0c84` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1084 | `0x6e0c84` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1085 | `0x6e0c84` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1086 | `0x6e0c84` | **COPY** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4)` | Direct copy/assignment of a value |
| 1087 | `0x6e0c84` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1088 | `0x6e0c84` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1089 | `0x6e0c84` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1090 | `0x6e0c84` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1091 | `0x6e0c84` | **COPY** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4)` | Direct copy/assignment of a value |
| 1092 | `0x6e0c84` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1093 | `0x6e0c84` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1094 | `0x6e0c84` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1095 | `0x6e0c84` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1096 | `0x6e0c84` | **COPY** | `(ram, 0x98cd88, 4)` | `(unique, 0x10000be7, 4)` | Direct copy/assignment of a value |
| 1097 | `0x6e0c84` | **COPY** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000beb, 4)` | Direct copy/assignment of a value |
| 1098 | `0x6e0c84` | **COPY** | `(ram, 0xcdc580, 4)` | `(unique, 0x10000bef, 4)` | Direct copy/assignment of a value |
| 1099 | `0x6e0c84` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1100 | `0x6e0c84` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1101 | `0x6e0c84` | **COPY** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4)` | Direct copy/assignment of a value |
| 1102 | `0x6e0c84` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1103 | `0x6e0c84` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1104 | `0x6e0c84` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1105 | `0x6e0c8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 1106 | `0x6e0c8c` | **INDIRECT** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x6e0c8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x6e0c8c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x744, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x6e0c8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 1110 | `0x6e0c90` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1111 | `0x6e0c90` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1112 | `0x6e0c98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4bb00, 2)` | Store value to memory address |
| 1113 | `0x6e0c98` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 1114 | `0x6e0c98` | **INDIRECT** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4), (const, 0x754, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x6e0c98` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x754, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x6e0c98` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x754, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x6e0c98` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 1118 | `0x6e0c9c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 1119 | `0x6e0c9c` | **CBRANCH** | `` | `(ram, 0x6e0d80, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1120 | `0x6e0ca0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1121 | `0x6e0ca0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8dd, 8)` | Pointer subtraction or struct field offset access |
| 1122 | `0x6e0ca8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4a100, 1), (const, 0x64, 1)` | Unsigned integer less-than (<) |
| 1123 | `0x6e0ca8` | **CBRANCH** | `` | `(ram, 0x6e0d80, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1124 | `0x6e0cb8` | **INT_MULT** | `(unique, 0x85000, 8)` | `(unique, 0x10000244, 8), (const, 0x4, 8)` | Integer multiplication |
| 1125 | `0x6e0cb8` | **INT_ZEXT** | `(unique, 0x10000244, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1126 | `0x6e0cc0` | **SUBPIECE** | `(register, 0x4040, 4)` | `(unique, 0x10000252, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1127 | `0x6e0cc0` | **INT_DIV** | `(unique, 0x10000252, 8)` | `(unique, 0x85000, 8), (const, 0x1e, 8)` | Unsigned integer division |
| 1128 | `0x6e0cc4` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Signed integer less-than-or-equal (<=) |
| 1129 | `0x6e0cc4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 1130 | `0x6e0cc4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4048, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1131 | `0x6e0cc4` | **SUBPIECE** | `(register, 0x4040, 4)` | `(unique, 0x1000025a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1132 | `0x6e0cc4` | **INT_DIV** | `(unique, 0x1000025a, 8)` | `(unique, 0x85000, 8), (const, 0x1e, 8)` | Unsigned integer division |
| 1133 | `0x6e0cc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 1134 | `0x6e0cc8` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1135 | `0x6e0cc8` | **INDIRECT** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4), (const, 0x783, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x6e0cc8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x783, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x6e0cc8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x783, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x6e0cc8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 1139 | `0x6e0ccc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1140 | `0x6e0ccc` | **INDIRECT** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4), (const, 0x785, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x6e0ccc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x785, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x6e0ccc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x785, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x6e0cd8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 1144 | `0x6e0cdc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 1145 | `0x6e0ce0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 1146 | `0x6e0ce4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 1147 | `0x6e0ce8` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1148 | `0x6e0cf0` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4040, 4), (unique, 0x3b200, 4)` | Signed integer less-than (<) |
| 1149 | `0x6e0cf0` | **CBRANCH** | `` | `(ram, 0x6e0d78, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1150 | `0x6e0cf4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1151 | `0x6e0cf4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 1152 | `0x6e0cf8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1153 | `0x6e0cf8` | **INDIRECT** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x6e0cf8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x6e0cf8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x6e0cfc` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 1157 | `0x6e0d00` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 1158 | `0x6e0d04` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 1159 | `0x6e0d08` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 1160 | `0x6e0d0c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1161 | `0x6e0d10` | **INT_SUB** | `(unique, 0x79a00, 2)` | `(unique, 0x4bb00, 2), (unique, 0x100002c3, 2)` | Integer subtraction |
| 1162 | `0x6e0d10` | **SUBPIECE** | `(unique, 0x100002c3, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1163 | `0x6e0d14` | **BRANCH** | `` | `(ram, 0x6e0d7c, 1)` | Unconditional jump to target address |
| 1164 | `0x6e0d18` | **FLOAT_NEG** | `(register, 0x5080, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 1165 | `0x6e0d1c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point less-than |
| 1166 | `0x6e0d20` | **CBRANCH** | `` | `(ram, 0x6e0d28, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1167 | `0x6e0d24` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1168 | `0x6e0d28` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b20, 8)` | Load value from memory address |
| 1169 | `0x6e0d28` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1170 | `0x6e0d28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 1171 | `0x6e0d28` | **PTRSUB** | `(unique, 0x10000b20, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1172 | `0x6e0d2c` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1173 | `0x6e0d30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1174 | `0x6e0d30` | **INDIRECT** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x6e0d30` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x6e0d30` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x6e0d30` | **PTRSUB** | `(unique, 0x10000b28, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 1178 | `0x6e0d30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b28, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1179 | `0x6e0d34` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(const, 0x0, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 1180 | `0x6e0d3c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 1181 | `0x6e0d3c` | **CBRANCH** | `` | `(ram, 0x6e0d48, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1182 | `0x6e0d40` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point addition |
| 1183 | `0x6e0d44` | **BRANCH** | `` | `(ram, 0x6e0d58, 1)` | Unconditional jump to target address |
| 1184 | `0x6e0d48` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 1185 | `0x6e0d4c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 1186 | `0x6e0d50` | **CBRANCH** | `` | `(ram, 0x6e0d58, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1187 | `0x6e0d54` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1188 | `0x6e0d58` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1189 | `0x6e0d60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b48, 8), (register, 0x5040, 4)` | Store value to memory address |
| 1190 | `0x6e0d60` | **INDIRECT** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x6e0d60` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x6e0d60` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x6e0d60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 1194 | `0x6e0d60` | **PTRSUB** | `(unique, 0x10000b48, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1195 | `0x6e0d64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 1196 | `0x6e0d64` | **INDIRECT** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x6e0d64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x6e0d64` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x6e0d64` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 1200 | `0x6e0d70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1201 | `0x6e0d70` | **INDIRECT** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x6e0d70` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x6e0d70` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x6e0d70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 1205 | `0x6e0d74` | **BRANCH** | `` | `(ram, 0x6e0c0c, 1)` | Unconditional jump to target address |
| 1206 | `0x6e0d78` | **COPY** | `(register, 0x4048, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 1207 | `0x6e0d7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4048, 2)` | Store value to memory address |
| 1208 | `0x6e0d7c` | **MULTIEQUAL** | `(register, 0x4048, 2)` | `(unique, 0x79a00, 2), (register, 0x4048, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1209 | `0x6e0d7c` | **INDIRECT** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4), (const, 0x7c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x6e0d7c` | **MULTIEQUAL** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4), (ram, 0x98cd88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1211 | `0x6e0d7c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x6e0d7c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1213 | `0x6e0d7c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x6e0d7c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1215 | `0x6e0d7c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 1216 | `0x6e0d80` | **CBRANCH** | `` | `(ram, 0x6e0d90, 1), (unique, 0x10000281, 1)` | Conditional branch based on boolean condition |
| 1217 | `0x6e0d80` | **BOOL_NEGATE** | `(unique, 0x10000281, 1)` | `(unique, 0x1000027d, 1)` | Boolean NOT (logical negation) |
| 1218 | `0x6e0d80` | **MULTIEQUAL** | `(register, 0x4048, 2)` | `(unique, 0x4bb00, 2), (unique, 0x4bb00, 2), (register, 0x4048, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1219 | `0x6e0d80` | **MULTIEQUAL** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4), (ram, 0x98cd88, 4), (ram, 0x98cd88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1220 | `0x6e0d80` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1221 | `0x6e0d80` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1222 | `0x6e0d88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4048, 2)` | Store value to memory address |
| 1223 | `0x6e0d88` | **INDIRECT** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x6e0d88` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x6e0d88` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x6e0d88` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 1227 | `0x6e0d8c` | **BRANCH** | `` | `(ram, 0x6e0d94, 1)` | Unconditional jump to target address |
| 1228 | `0x6e0d90` | **MULTIEQUAL** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4), (ram, 0x98cd88, 4), (ram, 0x98cd88, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1229 | `0x6e0d90` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1230 | `0x6e0d90` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1231 | `0x6e0d94` | **COPY** | `(register, 0x40d0, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| 1232 | `0x6e0d94` | **MULTIEQUAL** | `(ram, 0x98cd88, 4)` | `(ram, 0x98cd88, 4), (ram, 0x98cd88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1233 | `0x6e0d94` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1234 | `0x6e0d94` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1235 | `0x6e0d94` | **COPY** | `(unique, 0x100002cb, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1236 | `0x6e0d98` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1237 | `0x6e0d98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| INT_LESS | Unsigned integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_SLESS | Signed integer less-than (<) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| BOOL_AND | Boolean AND |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_SUB | Integer subtraction |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| INT_OR | Bitwise OR |
| INT_LEFT | Left bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| FLOAT_ADD | Floating-point addition |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_NEGATE | Bitwise NOT (one's complement) |
| FLOAT_EQUAL | Floating-point equality comparison |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_NEG | Floating-point negation (unary minus) |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| RETURN | Return from current function |
| INT_MULT | Integer multiplication |
| INT_DIV | Unsigned integer division |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar33 | (register, 0x5060, 4) | ? | — | 1060 | 1127 | 67 |
| fVar33 | (register, 0x5140, 4) | ? | — | 878 | 894 | 16 |
| fVar31 | (register, 0x5020, 4) | ? | — | 1072 | 7395 | 6323 |
| fVar31 | (register, 0x5020, 4) | ? | — | 1053 | 7395 | 6342 |
| fVar31 | (register, 0x5020, 4) | ? | — | 7394 | 7395 | 1 |
| fVar31 | (register, 0x5020, 4) | ? | — | 1151 | 7395 | 6244 |
| fVar31 | (register, 0x5100, 4) | ? | — | 865 | 887 | 22 |
| fVar32 | (register, 0x5040, 4) | ? | — | 1012 | 1151 | 139 |
| fVar32 | (register, 0x5040, 4) | ? | — | 1103 | 5357 | 4254 |
| fVar32 | (register, 0x5040, 4) | ? | — | 1093 | 5357 | 4264 |
| fVar32 | (register, 0x5040, 4) | ? | — | 1066 | 5357 | 4291 |
| fVar32 | (register, 0x5040, 4) | ? | — | 1127 | 5357 | 4230 |
| fVar32 | (register, 0x5120, 4) | ? | — | 860 | 892 | 32 |
| cVar29 | (unique, 0x0, 1) | ? | — | 7522 | 9256 | 1734 |
| cVar29 | (unique, 0x3c500, 1) | ? | — | 7513 | 9313 | 1800 |
| cVar29 | (unique, 0x3c500, 1) | ? | — | 7513 | 7514 | 1 |
| cVar29 | (unique, 0x10000b7d, 1) | ? | — | 9256 | 9313 | 57 |
| cVar29 | (unique, 0x10000b97, 1) | ? | — | 9267 | 9313 | 46 |
| cVar29 | (unique, 0x10000bb3, 1) | ? | — | 1258 | 9277 | 8019 |
| cVar29 | (unique, 0x10000c32, 1) | ? | — | 713 | 9313 | 8600 |
| cVar29 | (register, 0x4050, 1) | ? | — | 7513 | 7515 | 2 |
| cVar29 | (register, 0x40d0, 1) | ? | — | 7511 | 9277 | 1766 |
| cVar29 | (register, 0x40d0, 1) | ? | — | 7523 | 9277 | 1754 |
| cVar29 | (register, 0x40d0, 1) | ? | — | 7517 | 9267 | 1750 |
| cVar29 | (register, 0x40d0, 1) | ? | — | 7516 | 9267 | 1751 |
| cVar29 | (register, 0x40d0, 1) | ? | — | 7520 | 9256 | 1736 |
| cVar29 | (register, 0x40d0, 1) | ? | — | 7519 | 9313 | 1794 |
| cVar29 | (register, 0x40d0, 1) | ? | — | 7518 | 9313 | 1795 |
| fVar30 | (register, 0x5000, 4) | ? | — | 1940 | 1945 | 5 |
| fVar30 | (register, 0x5000, 4) | ? | — | 1976 | 1981 | 5 |
| fVar30 | (register, 0x5000, 4) | ? | — | 884 | 886 | 2 |
| fVar30 | (register, 0x5000, 4) | ? | — | 895 | 7388 | 6493 |
| fVar30 | (register, 0x5000, 4) | ? | — | 1028 | 1151 | 123 |
| fVar30 | (register, 0x5020, 4) | ? | — | 1363 | 9467 | 8104 |
| pCVar19 | (register, 0x4000, 8) | ? | — | 158 | 159 | 1 |
| pCVar19 | (register, 0x4000, 8) | ? | — | 166 | 168 | 2 |
| uVar20 | (unique, 0x4fd00, 4) | ? | — | 1306 | 7319 | 6013 |
| uVar20 | (unique, 0x10000cea, 4) | ? | — | 1306 | 9427 | 8121 |
| uVar20 | (register, 0x4040, 4) | ? | — | 1310 | 7319 | 6009 |
| pCVar17 | (register, 0x4000, 8) | ? | — | 364 | 9085 | 8721 |
| pCVar18 | (unique, 0x48400, 8) | ? | — | 261 | 325 | 64 |
| pCVar18 | (register, 0x4000, 8) | ? | — | 644 | 663 | 19 |
| pCVar18 | (register, 0x4000, 8) | ? | — | 1210 | 1229 | 19 |
| pCVar18 | (register, 0x4040, 8) | ? | — | 760 | 9156 | 8396 |
| pCVar18 | (register, 0x40b0, 8) | ? | — | 1603 | 9446 | 7843 |
| pCVar15 | (register, 0x4000, 8) | ? | — | 200 | 203 | 3 |
| pCVar15 | (register, 0x4000, 8) | ? | — | 1601 | 9435 | 7834 |
| pCVar15 | (register, 0x4000, 8) | ? | — | 215 | 8991 | 8776 |
| pCVar15 | (register, 0x4000, 8) | ? | — | 1585 | 9145 | 7560 |
| pCVar16 | (register, 0x4000, 8) | ? | — | 298 | 317 | 19 |
| pCVar16 | (register, 0x40b8, 8) | ? | — | 642 | 671 | 29 |
| pCVar16 | (register, 0x40b8, 8) | ? | — | 1208 | 1237 | 29 |
| uVar13 | (register, 0x4000, 4) | ? | — | 1925 | 1933 | 8 |
| uVar13 | (register, 0x4000, 4) | ? | — | 1968 | 1969 | 1 |
| uVar13 | (register, 0x4048, 4) | ? | — | 740 | 4291 | 3551 |
| pCVar14 | (register, 0x4000, 8) | ? | — | 59 | 8982 | 8923 |
| pCVar14 | (register, 0x4000, 8) | ? | — | 296 | 9459 | 9163 |
| pCVar14 | (register, 0x4000, 8) | ? | — | 330 | 9425 | 9095 |
| pCVar27 | (register, 0x4000, 8) | ? | — | 1520 | 4544 | 3024 |
| pCVar27 | (register, 0x40b0, 8) | ? | — | 4544 | 9237 | 4693 |
| pCVar27 | (register, 0x40b0, 8) | ? | — | 444 | 4544 | 4100 |
| pCVar28 | (register, 0x40b8, 8) | ? | — | 202 | 9051 | 8849 |
| iVar25 | (register, 0x4050, 4) | ? | — | 1467 | 1480 | 13 |
| ppCVar26 | (register, 0x40a8, 8) | ? | — | 298 | 9017 | 8719 |
| ppCVar26 | (register, 0x40c0, 8) | ? | — | 644 | 9126 | 8482 |
| ppCVar26 | (register, 0x40c0, 8) | ? | — | 1210 | 9147 | 7937 |
| sVar23 | (unique, 0x4bb00, 2) | ? | — | 1862 | 8576 | 6714 |
| sVar23 | (unique, 0x4bb00, 2) | ? | — | 1965 | 1988 | 23 |
| sVar23 | (unique, 0x79a00, 2) | ? | — | 1988 | 8579 | 6591 |
| sVar23 | (register, 0x4048, 2) | ? | — | 2000 | 8576 | 6576 |
| sVar23 | (register, 0x4048, 2) | ? | — | 1993 | 8579 | 6586 |
| sVar23 | (register, 0x4048, 2) | ? | — | 8578 | 8579 | 1 |
| pCVar24 | (register, 0x4048, 8) | ? | — | 764 | 9159 | 8395 |
| pCVar24 | (register, 0x4048, 8) | ? | — | 795 | 9193 | 8398 |
| pCVar21 | (unique, 0x10000d06, 8) | ? | — | 4254 | 9432 | 5178 |
| pCVar21 | (unique, 0x10000d0e, 8) | ? | — | 4254 | 9433 | 5179 |
| pCVar21 | (unique, 0x10000d16, 8) | ? | — | 4254 | 9434 | 5180 |
| pCVar21 | (register, 0x4040, 8) | ? | — | 4254 | 9188 | 4934 |
| bVar22 | (unique, 0x3b200, 1) | ? | — | 87 | 7504 | 7417 |
| bVar22 | (unique, 0x4a100, 1) | ? | — | 63 | 7504 | 7441 |
| bVar22 | (unique, 0x4a100, 1) | ? | — | 7480 | 9299 | 1819 |
| bVar22 | (unique, 0x4a100, 1) | ? | — | 89 | 9299 | 9210 |
| bVar22 | (unique, 0x4a100, 1) | ? | — | 1415 | 9299 | 7884 |
| bVar22 | (register, 0x4048, 1) | ? | — | 7503 | 7504 | 1 |
| WeaponType | (unique, 0x48f00, 4) | ? | — | 1513 | 1520 | 7 |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 1619 | 1703 | 84 |
| RVar3 | (unique, 0x47c00, 4) | ? | — | 1605 | 1681 | 76 |
| RVar3 | (unique, 0x48f00, 4) | ? | — | 267 | 287 | 20 |
| RVar4 | (unique, 0x48f00, 4) | ? | — | 1613 | 1685 | 72 |
| RVar4 | (unique, 0x10000c7e, 4) | ? | — | 9409 | 9416 | 7 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 2786 | 9200 | 6414 |
| pCVar1 | (unique, 0x10000cf6, 8) | ? | — | 2786 | 9430 | 6644 |
| pCVar1 | (unique, 0x10000cfe, 8) | ? | — | 2786 | 9431 | 6645 |
| RVar2 | (unique, 0x48000, 4) | ? | — | 1608 | 1683 | 75 |
| RVar2 | (unique, 0x10000c7a, 4) | ? | — | 285 | 9408 | 9123 |
| this | (register, 0x4000, 8) | ? | — | 8978 | 9405 | 427 |
| bVar11 | (unique, 0x10000225, 1) | ? | — | 7487 | 9312 | 1825 |
| bVar11 | (unique, 0x100002a0, 1) | ? | — | 8536 | 9278 | 742 |
| bVar11 | (unique, 0x100002a1, 1) | ? | — | 8537 | 9278 | 741 |
| bVar11 | (unique, 0x100002a3, 1) | ? | — | 8539 | 9278 | 739 |
| bVar11 | (unique, 0x100002cb, 1) | ? | — | 8972 | 9312 | 340 |
| bVar11 | (unique, 0x100002cc, 1) | ? | — | 8973 | 9312 | 339 |
| bVar11 | (unique, 0x10000b7e, 1) | ? | — | 9257 | 9312 | 55 |
| bVar11 | (unique, 0x10000ba4, 1) | ? | — | 9271 | 9312 | 41 |
| bVar11 | (unique, 0x10000bb4, 1) | ? | — | 9278 | 9399 | 121 |
| bVar11 | (unique, 0x10000c31, 1) | ? | — | 8968 | 9312 | 344 |
| bVar11 | (register, 0x4000, 1) | ? | — | 1271 | 1274 | 3 |
| iVar12 | (unique, 0x3b200, 4) | ? | — | 1487 | 7286 | 5799 |
| iVar12 | (unique, 0x3b200, 4) | ? | — | 1962 | 3010 | 1048 |
| iVar12 | (unique, 0x48f00, 4) | ? | — | 332 | 358 | 26 |
| iVar12 | (unique, 0x48f00, 4) | ? | — | 2042 | 9310 | 7268 |
| iVar12 | (unique, 0x48f00, 4) | ? | — | 1773 | 9265 | 7492 |
| iVar12 | (unique, 0x48f00, 4) | ? | — | 1844 | 9265 | 7421 |
| iVar12 | (unique, 0x48f00, 4) | ? | — | 1492 | 9254 | 7762 |
| iVar12 | (unique, 0x48f00, 4) | ? | — | 527 | 9254 | 8727 |
| iVar12 | (unique, 0x48f00, 4) | ? | — | 1725 | 9310 | 7585 |
| iVar12 | (unique, 0x48f00, 4) | ? | — | 1739 | 9310 | 7571 |
| iVar12 | (unique, 0x10000b78, 4) | ? | — | 9254 | 9310 | 56 |
| iVar12 | (unique, 0x10000b92, 4) | ? | — | 9265 | 9310 | 45 |
| iVar12 | (unique, 0x10000c2c, 4) | ? | — | 1472 | 9310 | 7838 |
| iVar12 | (unique, 0x10000cee, 4) | ? | — | 2780 | 9428 | 6648 |
| iVar12 | (unique, 0x10000cf2, 4) | ? | — | 2780 | 9429 | 6649 |
| iVar12 | (register, 0x4000, 4) | ? | — | 222 | 228 | 6 |
| iVar12 | (register, 0x4000, 4) | ? | — | 1317 | 1340 | 23 |
| iVar12 | (register, 0x4040, 4) | ? | — | 2774 | 4185 | 1411 |
| iVar12 | (register, 0x4048, 4) | ? | — | 540 | 7286 | 6746 |
| iVar12 | (register, 0x4048, 4) | ? | — | 1916 | 4315 | 2399 |
| bVar10 | (unique, 0x3d00, 1) | ? | — | 1480 | 1483 | 3 |
| bVar10 | (register, 0x108, 1) | ? | — | 2024 | 7487 | 5463 |
| nSkillLevel | (register, 0x4000, 1) | ? | — | 1516 | 1520 | 4 |
| uVar8 | (unique, 0x85000, 8) | ? | — | 1901 | 7526 | 5625 |
| bVar9 | (unique, 0x1000027d, 1) | ? | — | 757 | 8504 | 7747 |
| bVar9 | (unique, 0x10000283, 1) | ? | — | 8499 | 8507 | 8 |
| bVar9 | (unique, 0x10000284, 1) | ? | — | 8507 | 8508 | 1 |
| bVar9 | (unique, 0x10000285, 1) | ? | — | 8507 | 8509 | 2 |
| bVar9 | (unique, 0x10000286, 1) | ? | — | 8499 | 8510 | 11 |
| iVar6 | (unique, 0x4a500, 2) | ? | — | 1616 | 1696 | 80 |
| iVar6 | (unique, 0x4a500, 2) | ? | — | 270 | 290 | 20 |
| iVar7 | (unique, 0x7b600, 4) | ? | — | 1472 | 9429 | 7957 |
| pPed | (register, 0x4008, 8) | ? | — | 172 | 9239 | 9067 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleGunControl * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar11 | bool | (register, 0x4000, 1) |
| nSkillLevel | typedef int8 char | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar31 | (register, 0x5020, 4) | 0x6e0d28 | STORE@0x6e0d30 |
| fVar32 | (register, 0x5040, 4) | 0x6e0d58 | STORE@0x6e0d60 |
| cVar29 | (unique, 0x3c500, 1) | 0x6e079c | MULTIEQUAL@0x6e07a4 |
| cVar29 | (unique, 0x10000b7d, 1) | 0x6e07b8 | MULTIEQUAL@0x6e07a4 |
| cVar29 | (unique, 0x10000b97, 1) | 0x6e0bb4 | MULTIEQUAL@0x6e07a4 |
| cVar29 | (unique, 0x10000bb3, 1) | 0x6e09b8 | INT_SLESS@0x6e0a4c, STORE@0x6e0a50 |
| cVar29 | (unique, 0x10000c32, 1) | 0x6e07a4 | INT_EQUAL@0x6e094c, INT_NOTEQUAL@0x6e08c0, MULTIEQUAL@0x6e09b8 |
| uVar20 | (register, 0x4040, 4) | 0x6e08f0 | INT_ZEXT@0x6e08f0 |
| pCVar27 | (register, 0x40b0, 8) | 0x6e0740 | PTRSUB@0x6e0754, PTRSUB@0x6e0c90, PTRSUB@0x6e08dc, PTRSUB@0x6e0af8, PTRSUB@0x6e0b5c |
| sVar23 | (register, 0x4048, 2) | 0x6e0d80 | STORE@0x6e0d88 |
| sVar23 | (register, 0x4048, 2) | 0x6e0d7c | STORE@0x6e0d7c, MULTIEQUAL@0x6e0d80 |
| pCVar21 | (register, 0x4040, 8) | 0x6e0a90 | PTRSUB@0x6e0a98, PTRSUB@0x6e0a98, PTRSUB@0x6e0a9c |
| bVar22 | (unique, 0x3b200, 1) | 0x6e04c4 | STORE@0x6e04c8 |
| bVar22 | (unique, 0x4a100, 1) | 0x6e04d0 | INT_RIGHT@0x6e04d0 |
| pCVar1 | (unique, 0x3b500, 8) | 0x6e0aa8 | PTRSUB@0x6e0aac, PTRSUB@0x6e0aac, PTRSUB@0x6e0ab0 |
| bVar11 | (unique, 0x10000bb4, 1) | 0x6e09b8 | BOOL_NEGATE@0x6e0b0c, BOOL_NEGATE@0x6e0b04 |
| bVar11 | (unique, 0x10000c31, 1) | 0x6e07a4 | INT_OR@0x6e07f8 |
| iVar12 | (unique, 0x3b200, 4) | 0x6e07e8 | STORE@0x6e07ec, MULTIEQUAL@0x6e07f0 |
| iVar12 | (unique, 0x3b200, 4) | 0x6e0cc4 | SUBPIECE@0x6e0cc8, INT_SLESS@0x6e0cf0 |
| iVar12 | (unique, 0x10000b78, 4) | 0x6e07b8 | MULTIEQUAL@0x6e07a4 |
| iVar12 | (unique, 0x10000b92, 4) | 0x6e0bb4 | MULTIEQUAL@0x6e07a4 |
| iVar12 | (unique, 0x10000c2c, 4) | 0x6e07a4 | INT_SLESS@0x6e07a4, INT_SUB@0x6e07e4, INT_SLESSEQUAL@0x6e07e8, MULTIEQUAL@0x6e07f0 |
| iVar12 | (register, 0x4048, 4) | 0x6e07f0 | INT_EQUAL@0x6e07f0, INT_EQUAL@0x6e083c |
| bVar9 | (unique, 0x1000027d, 1) | 0x6e0740 | BOOL_NEGATE@0x6e0b94, BOOL_NEGATE@0x6e0d80, INT_AND@0x6e0bf0, INT_AND@0x6e0844, CBRANCH... |
| bVar9 | (unique, 0x10000283, 1) | 0x6e071c | MULTIEQUAL@0x6e0740 |

### SSA Def-Use Graph

Nodes: 140 | Edges: 522

## Decompiler AST

Nodes: 2624 | Edges: 2623

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6e0474 | — |
| block_1 | BlockNode | B1 | 0x6e04a8 | — |
| block_2 | BlockNode | B2 | 0x6e04b4 | — |
| block_3 | BlockNode | B3 | 0x6e04c4 | — |
| block_4 | BlockNode | B4 | 0x6e04c4 | — |
| block_5 | BlockNode | B5 | 0x6e04cc | — |
| block_6 | BlockNode | B6 | 0x6e04dc | — |
| block_7 | BlockNode | B7 | 0x6e04f4 | — |
| block_8 | BlockNode | B8 | 0x6e05b4 | — |
| block_9 | BlockNode | B9 | 0x6e0610 | — |
| block_10 | BlockNode | B10 | 0x6e0618 | — |
| block_11 | BlockNode | B11 | 0x6e050c | — |
| block_12 | BlockNode | B12 | 0x6e09c0 | — |
| block_13 | BlockNode | B13 | 0x6e052c | — |
| block_14 | BlockNode | B14 | 0x6e0534 | — |
| block_15 | BlockNode | B15 | 0x6e0590 | — |
| block_16 | BlockNode | B16 | 0x6e0594 | — |
| block_17 | BlockNode | B17 | 0x6e059c | — |
| block_18 | BlockNode | B18 | 0x6e05a4 | — |
| block_19 | BlockNode | B19 | 0x6e0654 | — |
| block_20 | BlockNode | B20 | 0x6e06b8 | — |
| block_21 | BlockNode | B21 | 0x6e06bc | — |
| block_22 | BlockNode | B22 | 0x6e06c8 | — |
| block_23 | BlockNode | B23 | 0x6e06cc | — |
| block_24 | BlockNode | B24 | 0x6e06d8 | — |
| block_25 | BlockNode | B25 | 0x6e06e4 | — |
| block_26 | BlockNode | B26 | 0x6e066c | — |
| block_27 | BlockNode | B27 | 0x6e0674 | — |
| block_28 | BlockNode | B28 | 0x6e0684 | — |
| block_29 | BlockNode | B29 | 0x6e0694 | — |
| block_30 | BlockNode | B30 | 0x6e06a0 | — |
| block_31 | BlockNode | B31 | 0x6e06f0 | — |
| block_32 | BlockNode | B32 | 0x6e06f8 | — |
| block_33 | BlockNode | B33 | 0x6e0718 | — |
| block_34 | BlockNode | B34 | 0x6e0708 | — |
| block_35 | BlockNode | B35 | 0x6e0710 | — |
| block_36 | BlockNode | B36 | 0x6e071c | — |
| block_37 | BlockNode | B37 | 0x6e0740 | — |
| block_38 | BlockNode | B38 | 0x6e0754 | — |
| block_39 | BlockNode | B39 | 0x6e07ac | — |
| block_40 | BlockNode | B40 | 0x6e075c | — |
| block_41 | BlockNode | B41 | 0x6e0b80 | — |
| block_42 | BlockNode | B42 | 0x6e07b8 | — |
| block_43 | BlockNode | B43 | 0x6e0bbc | — |
| block_44 | BlockNode | B44 | 0x6e0b94 | — |
| block_45 | BlockNode | B45 | 0x6e0b98 | — |
| block_46 | BlockNode | B46 | 0x6e0ba4 | — |
| block_47 | BlockNode | B47 | 0x6e0bd0 | — |
| block_48 | BlockNode | B48 | 0x6e0c88 | — |
| block_49 | BlockNode | B49 | 0x6e0ca0 | — |
| block_50 | BlockNode | B50 | 0x6e0cac | — |
| block_51 | BlockNode | B51 | 0x6e0cc4 | — |
| block_52 | BlockNode | B52 | 0x6e0cc4 | — |
| block_53 | BlockNode | B53 | 0x6e0d78 | — |
| block_54 | BlockNode | B54 | 0x6e0cf4 | — |
| block_55 | BlockNode | B55 | 0x6e0d7c | — |
| block_56 | BlockNode | B56 | 0x6e0d80 | — |
| block_57 | BlockNode | B57 | 0x6e0d90 | — |
| block_58 | BlockNode | B58 | 0x6e0d84 | — |
| block_59 | BlockNode | B59 | 0x6e0d94 | — |
| block_60 | BlockNode | B60 | 0x6e0be8 | — |
| block_61 | BlockNode | B61 | 0x6e0bfc | — |
| block_62 | BlockNode | B62 | 0x6e0d6c | — |
| block_63 | BlockNode | B63 | 0x6e077c | — |
| block_64 | BlockNode | B64 | 0x6e079c | — |
| block_65 | BlockNode | B65 | 0x6e079c | — |
| block_66 | BlockNode | B66 | 0x6e0c08 | — |
| block_67 | BlockNode | B67 | 0x6e0c0c | — |
| block_68 | BlockNode | B68 | 0x6e0bb4 | — |
| block_69 | BlockNode | B69 | 0x6e07a4 | — |
| block_70 | BlockNode | B70 | 0x6e07bc | — |
| block_71 | BlockNode | B71 | 0x6e07e8 | — |
| block_72 | BlockNode | B72 | 0x6e07e8 | — |
| block_73 | BlockNode | B73 | 0x6e07f0 | — |
| block_74 | BlockNode | B74 | 0x6e0804 | — |
| block_75 | BlockNode | B75 | 0x6e0808 | — |
| block_76 | BlockNode | B76 | 0x6e0814 | — |
| block_77 | BlockNode | B77 | 0x6e081c | — |
| block_78 | BlockNode | B78 | 0x6e0824 | — |
| block_79 | BlockNode | B79 | 0x6e0c1c | — |
| block_80 | BlockNode | B80 | 0x6e0c28 | — |
| block_81 | BlockNode | B81 | 0x6e0834 | — |
| block_82 | BlockNode | B82 | 0x6e083c | — |
| block_83 | BlockNode | B83 | 0x6e0850 | — |
| block_84 | BlockNode | B84 | 0x6e0874 | — |
| block_85 | BlockNode | B85 | 0x6e0878 | — |
| block_86 | BlockNode | B86 | 0x6e0880 | — |
| block_87 | BlockNode | B87 | 0x6e0888 | — |
| block_88 | BlockNode | B88 | 0x6e0894 | — |
| block_89 | BlockNode | B89 | 0x6e08a4 | — |
| block_90 | BlockNode | B90 | 0x6e08b0 | — |
| block_91 | BlockNode | B91 | 0x6e0c30 | — |
| block_92 | BlockNode | B92 | 0x6e04d0 | — |
| block_93 | BlockNode | B93 | 0x6e04d4 | — |
| block_94 | BlockNode | B94 | 0x6e0c38 | — |
| block_95 | BlockNode | B95 | 0x6e0c60 | — |
| block_96 | BlockNode | B96 | 0x6e0c4c | — |
| block_97 | BlockNode | B97 | 0x6e08b8 | — |
| block_98 | BlockNode | B98 | 0x6e08cc | — |
| block_99 | BlockNode | B99 | 0x6e08e8 | — |
| block_100 | BlockNode | B100 | 0x6e08f0 | — |
| block_101 | BlockNode | B101 | 0x6e08c0 | — |
| block_102 | BlockNode | B102 | 0x6e0954 | — |
| block_103 | BlockNode | B103 | 0x6e0974 | — |
| block_104 | BlockNode | B104 | 0x6e099c | — |
| block_105 | BlockNode | B105 | 0x6e09b0 | — |
| block_106 | BlockNode | B106 | 0x6e09f0 | — |
| block_107 | BlockNode | B107 | 0x6e0964 | — |
| block_108 | BlockNode | B108 | 0x6e09b8 | — |
| block_109 | BlockNode | B109 | 0x6e09f8 | — |
| block_110 | BlockNode | B110 | 0x6e0a14 | — |
| block_111 | BlockNode | B111 | 0x6e0a18 | — |
| block_112 | BlockNode | B112 | 0x6e0a20 | — |
| block_113 | BlockNode | B113 | 0x6e0a28 | — |
| block_114 | BlockNode | B114 | 0x6e0a34 | — |
| block_115 | BlockNode | B115 | 0x6e0a44 | — |
| block_116 | BlockNode | B116 | 0x6e0a50 | — |
| block_117 | BlockNode | B117 | 0x6e0a54 | — |
| block_118 | BlockNode | B118 | 0x6e0a74 | — |
| block_119 | BlockNode | B119 | 0x6e0a80 | — |
| block_120 | BlockNode | B120 | 0x6e0b78 | — |
| block_121 | BlockNode | B121 | 0x6e0a8c | — |
| block_122 | BlockNode | B122 | 0x6e0a5c | — |
| block_123 | BlockNode | B123 | 0x6e0a6c | — |
| block_124 | BlockNode | B124 | 0x6e0a90 | — |
| block_125 | BlockNode | B125 | 0x6e0aa8 | — |
| block_126 | BlockNode | B126 | 0x6e0aa8 | — |
| block_127 | BlockNode | B127 | 0x6e0ae0 | — |
| block_128 | BlockNode | B128 | 0x6e0b0c | — |
| block_129 | BlockNode | B129 | 0x6e0aec | — |
| block_130 | BlockNode | B130 | 0x6e0af8 | — |
| block_131 | BlockNode | B131 | 0x6e0b10 | — |
| block_132 | BlockNode | B132 | 0x6e0b18 | — |
| block_133 | BlockNode | B133 | 0x6e0d18 | — |
| block_134 | BlockNode | B134 | 0x6e0d24 | — |
| block_135 | BlockNode | B135 | 0x6e0b44 | — |
| block_136 | BlockNode | B136 | 0x6e0d28 | — |
| block_137 | BlockNode | B137 | 0x6e0d48 | — |
| block_138 | BlockNode | B138 | 0x6e0d54 | — |
| block_139 | BlockNode | B139 | 0x6e0d40 | — |
| block_140 | BlockNode | B140 | 0x6e0c60 | — |
| block_141 | BlockNode | B141 | 0x6e0b4c | — |
| block_142 | BlockNode | B142 | 0x6e0b54 | — |
| block_143 | BlockNode | B143 | 0x6e0b5c | — |
| block_144 | BlockNode | B144 | 0x6e0c60 | — |
| block_145 | BlockNode | B145 | 0x6e0b70 | — |
| block_146 | BlockNode | B146 | 0x6e0b78 | — |
| stmt_0 | StmtNode | load | 0x6e049c | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6e049c | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6e04a4 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x6e04a4 | 3 |
| expr_7 | ExprNode | None (ram, 0x6e04dc, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | load | 0x6e04a8 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6e04a8 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_12 | StmtNode | call | 0x6e04ac | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x322720, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6e04ac | 7 |
| expr_15 | ExprNode | (ram, 0x98cd88, 4) (ram, 0x98cd88, 4), (const, 0x3b, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6e04ac | 8 |
| expr_17 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3b, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6e04ac | 9 |
| expr_19 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x3b, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6e04b0 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x6e04b0 | 11 |
| expr_23 | ExprNode | None (ram, 0x6e04cc, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | load | 0x6e04b4 | 12 |
| expr_25 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6e04b4 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_28 | StmtNode | store | 0x6e04bc | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x6e04bc | 15 |
| expr_31 | ExprNode | (ram, 0x98cd88, 4) (ram, 0x98cd88, 4), (const, 0x45, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6e04bc | 16 |
| expr_33 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x45, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6e04bc | 17 |
| expr_35 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x45, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6e04bc | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x13, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6e04c0 | 19 |
| expr_39 | ExprNode | (register, 0x105, 1) (const, 0x3, 1), (unique, 0x4a100, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x6e04c4 | 20 |
| expr_41 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x6e04c4 | 21 |
| expr_43 | ExprNode | (register, 0x4048, 1) (const, 0x4, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x6e04c4 | 22 |
| expr_45 | ExprNode | (unique, 0x3b200, 1) (unique, 0x4a100, 1), (register, 0x4048, 1) | — | — |
| stmt_46 | StmtNode | store | 0x6e04c8 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3b200, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x6e04c8 | 24 |
| expr_49 | ExprNode | (ram, 0x98cd88, 4) (ram, 0x98cd88, 4), (const, 0x57, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6e04c8 | 25 |
| expr_51 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x57, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6e04c8 | 26 |
| expr_53 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x57, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6e04c8 | 27 |
| expr_55 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_56 | StmtNode | load | 0x6e04cc | 28 |
| expr_57 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6e04cc | 29 |
| expr_59 | ExprNode | (ram, 0x98cd88, 4) (ram, 0x98cd88, 4), (ram, 0x98cd88, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6e04cc | 30 |
| expr_61 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6e04cc | 31 |
| expr_63 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6e04cc | 32 |
| expr_65 | ExprNode | (unique, 0x10000300, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6e04cc | 33 |
| expr_67 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000300, 8), (const, 0x3, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6e04d0 | 34 |
| expr_69 | ExprNode | (unique, 0x10000be6, 1) (unique, 0x10000c06, 1), (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | branch | 0x6e04d0 | 35 |
| expr_71 | ExprNode | None (ram, 0x6e0c38, 1), (unique, 0x10000be6, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x6e04d0 | 36 |
| expr_73 | ExprNode | (unique, 0x10000c07, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6e04d0 | 37 |
| expr_75 | ExprNode | (unique, 0x10000c06, 1) (unique, 0x10000c07, 1), (const, 0x1, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x6e04d0 | 38 |
| expr_77 | ExprNode | (unique, 0x10000be7, 4) (ram, 0x98cd88, 4), (ram, 0x98cd88, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6e04d0 | 39 |
| expr_79 | ExprNode | (unique, 0x10000beb, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6e04d0 | 40 |
| expr_81 | ExprNode | (unique, 0x10000bef, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6e04d0 | 41 |
| expr_83 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_84 | StmtNode | call | 0x6e04e4 | 42 |
| expr_85 | ExprNode | None (ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x1, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6e04e4 | 43 |
| expr_87 | ExprNode | (ram, 0x98cd88, 4) (ram, 0x98cd88, 4), (const, 0xac, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6e04e4 | 44 |
| expr_89 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xac, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6e04e4 | 45 |
| expr_91 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xac, 4) | — | — |
| stmt_92 | StmtNode | load | 0x6e04e8 | 46 |
| expr_93 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6e04e8 | 47 |
| expr_95 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3e, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6e04f0 | 48 |
| expr_97 | ExprNode | (unique, 0x2200, 1) (unique, 0x4ab00, 1), (const, 0x6, 1) | — | — |
| stmt_98 | StmtNode | branch | 0x6e04f0 | 49 |
| expr_99 | ExprNode | None (ram, 0x6e0654, 1), (unique, 0x2200, 1) | — | — |
| stmt_100 | StmtNode | load | 0x6e04f4 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6e04f4 | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6e04fc | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | call | 0x6e0500 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 8) (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6e0500 | 54 |
| expr_109 | ExprNode | (ram, 0x98cd88, 4) (ram, 0x98cd88, 4), (const, 0xc8, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6e0500 | 55 |
| expr_111 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc8, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6e0500 | 56 |
| expr_113 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xc8, 4) | — | — |
| stmt_114 | StmtNode | load | 0x6e0504 | 57 |
| expr_115 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6e0504 | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6e0508 | 59 |
| expr_119 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | branch | 0x6e0508 | 60 |
| expr_121 | ExprNode | None (ram, 0x6e05b4, 1), (unique, 0x31600, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x6e050c | 61 |
| expr_123 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | call | 0x6e0514 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 8) (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6e0514 | 63 |
| expr_127 | ExprNode | (ram, 0x98cd88, 4) (ram, 0x98cd88, 4), (const, 0xd7, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6e0514 | 64 |
| expr_129 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd7, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6e0514 | 65 |
| expr_131 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xd7, 4) | — | — |
| stmt_132 | StmtNode | load | 0x6e0518 | 66 |
| expr_133 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000340, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6e0518 | 67 |
| expr_135 | ExprNode | (unique, 0x10000340, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | load | 0x6e051c | 68 |
| expr_137 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6e051c | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_140 | StmtNode | call | 0x6e0520 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6e0520 | 71 |
| expr_143 | ExprNode | (ram, 0x98cd88, 4) (ram, 0x98cd88, 4), (const, 0xde, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6e0520 | 72 |
| expr_145 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xde, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6e0520 | 73 |
| expr_147 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xde, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6e0524 | 74 |
| expr_149 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x3f9, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x6e0528 | 75 |
| expr_151 | ExprNode | None (ram, 0x6e09c0, 1), (register, 0x108, 1) | — | — |
| stmt_152 | StmtNode | load | 0x6e052c | 76 |
| expr_153 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6e052c | 77 |
| expr_155 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6e0530 | 78 |
| expr_157 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_158 | StmtNode | branch | 0x6e0530 | 79 |
| expr_159 | ExprNode | None (ram, 0x6e0654, 1), (unique, 0x31500, 1) | — | — |
| stmt_160 | StmtNode | store | 0x6e0534 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6e0534 | 81 |
| expr_163 | ExprNode | (ram, 0x98cd88, 4) (ram, 0x98cd88, 4), (const, 0xf2, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6e0534 | 82 |
| expr_165 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf2, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6e0534 | 83 |
| expr_167 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xf2, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6e0534 | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_170 | StmtNode | store | 0x6e0538 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x6e0538 | 86 |
| expr_173 | ExprNode | (ram, 0x98cd88, 4) (ram, 0x98cd88, 4), (const, 0xf6, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6e0538 | 87 |
| expr_175 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf6, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6e0538 | 88 |
| expr_177 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xf6, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6e0538 | 89 |
| expr_179 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_180 | StmtNode | load | 0x6e053c | 90 |
| expr_181 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6e053c | 91 |
| expr_183 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6e0544 | 92 |
| expr_185 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_186 | StmtNode | call | 0x6e0548 | 93 |
| expr_187 | ExprNode | (unique, 0x10000dde, 8) (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0... | — | — |
| stmt_188 | StmtNode | assignment | 0x6e0548 | 94 |
| expr_189 | ExprNode | (ram, 0x98cd88, 4) (ram, 0x98cd88, 4), (const, 0x103, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6e0548 | 95 |
| expr_191 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x103, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6e0548 | 96 |
| expr_193 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x103, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6e0548 | 97 |
| expr_195 | ExprNode | (register, 0x4000, 8) (unique, 0x10000dde, 8) | — | — |
| stmt_196 | StmtNode | load | 0x6e054c | 98 |
| expr_197 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6e054c | 99 |
| expr_199 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6e054c | 100 |
| expr_201 | ExprNode | (unique, 0x10000c4a, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6e054c | 101 |
| expr_203 | ExprNode | (unique, 0x10000c52, 8) (unique, 0x10000c4a, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6e054c | 102 |
| expr_205 | ExprNode | (unique, 0x10000c5a, 8) (unique, 0x10000c52, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6e054c | 103 |
| expr_207 | ExprNode | (unique, 0x10000c62, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6e054c | 104 |
| expr_209 | ExprNode | (unique, 0x10000c6a, 8) (unique, 0x10000c62, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6e054c | 105 |
| expr_211 | ExprNode | (unique, 0x10000c72, 8) (unique, 0x10000c6a, 8), (const, 0x4, 8) | — | — |
| stmt_212 | StmtNode | load | 0x6e054c | 106 |
| expr_213 | ExprNode | (unique, 0x10000c7a, 4) (const, 0x1b1, 4), (unique, 0x10000c5a, 8) | — | — |
| stmt_214 | StmtNode | load | 0x6e054c | 107 |
| expr_215 | ExprNode | (unique, 0x10000c7e, 4) (const, 0x1b1, 4), (unique, 0x10000c72, 8) | — | — |
| stmt_216 | StmtNode | load | 0x6e0550 | 108 |
| expr_217 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6e0550 | 109 |
| expr_219 | ExprNode | (unique, 0x10000388, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6e0550 | 110 |
| expr_221 | ExprNode | (unique, 0x10000398, 8) (unique, 0x10000388, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6e0550 | 111 |
| expr_223 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000398, 8), (const, 0x8, 8) | — | — |
| stmt_224 | StmtNode | load | 0x6e0554 | 112 |
| expr_225 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6e0554 | 113 |
| expr_227 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_228 | StmtNode | store | 0x6e0564 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_230 | StmtNode | assignment | 0x6e0564 | 115 |
| expr_231 | ExprNode | (ram, 0x98cd88, 4) (ram, 0x98cd88, 4), (const, 0x118, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x6e0564 | 116 |
| expr_233 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x118, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x6e0564 | 117 |
| expr_235 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x118, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6e0564 | 118 |
| expr_237 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x52, 8) | — | — |
| stmt_238 | StmtNode | store | 0x6e0568 | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x6e0568 | 120 |
| expr_241 | ExprNode | (ram, 0x98cd88, 4) (ram, 0x98cd88, 4), (const, 0x11b, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x6e0568 | 121 |
| expr_243 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x11b, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x6e0568 | 122 |
| expr_245 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x11b, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x6e0568 | 123 |
| expr_247 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_248 | StmtNode | store | 0x6e056c | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000c92, 8), (unique, 0x10000c7a, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x6e056c | 125 |
| expr_251 | ExprNode | (ram, 0x98cd88, 4) (ram, 0x98cd88, 4), (const, 0x11d, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x6e056c | 126 |
| expr_253 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x11d, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x6e056c | 127 |
| expr_255 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x11d, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x6e056c | 128 |
| expr_257 | ExprNode | (unique, 0x10000c82, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6e056c | 129 |
| expr_259 | ExprNode | (unique, 0x10000c8a, 8) (unique, 0x10000c82, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6e056c | 130 |
| expr_261 | ExprNode | (unique, 0x10000c92, 8) (unique, 0x10000c8a, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6e056c | 131 |
| expr_263 | ExprNode | (unique, 0x10000c9a, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6e056c | 132 |
| expr_265 | ExprNode | (unique, 0x10000ca2, 8) (unique, 0x10000c9a, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6e056c | 133 |
| expr_267 | ExprNode | (unique, 0x10000caa, 8) (unique, 0x10000ca2, 8), (const, 0x4, 8) | — | — |
| stmt_268 | StmtNode | store | 0x6e056c | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000caa, 8), (unique, 0x10000c7e, 4) | — | — |
| stmt_270 | StmtNode | store | 0x6e0570 | 135 |
| expr_271 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x6e0570 | 136 |
| expr_273 | ExprNode | (ram, 0x98cd88, 4) (ram, 0x98cd88, 4), (const, 0x11f, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x6e0570 | 137 |
| expr_275 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x11f, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x6e0570 | 138 |
| expr_277 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x11f, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x6e0570 | 139 |
| expr_279 | ExprNode | (unique, 0x100003d8, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6e0570 | 140 |
| expr_281 | ExprNode | (unique, 0x100003e8, 8) (unique, 0x100003d8, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6e0570 | 141 |
| expr_283 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003e8, 8), (const, 0x8, 8) | — | — |
| stmt_284 | StmtNode | store | 0x6e0574 | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | — | — |
| stmt_286 | StmtNode | assignment | 0x6e0574 | 143 |
| expr_287 | ExprNode | (ram, 0x98cd88, 4) (ram, 0x98cd88, 4), (const, 0x122, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x6e0574 | 144 |
| expr_289 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x122, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x6e0574 | 145 |
| expr_291 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x122, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x6e0574 | 146 |
| expr_293 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_294 | StmtNode | store | 0x6e0578 | 147 |
| expr_295 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x6e0578 | 148 |
| expr_297 | ExprNode | (ram, 0x98cd88, 4) (ram, 0x98cd88, 4), (const, 0x126, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x6e0578 | 149 |
| expr_299 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x126, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x6e0578 | 150 |
| expr_301 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x126, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x6e0578 | 151 |
| expr_303 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_304 | StmtNode | call | 0x6e057c | 152 |
| expr_305 | ExprNode | None (ram, 0x6dda2c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x6e057c | 153 |
| expr_307 | ExprNode | (ram, 0x98cd88, 4) (ram, 0x98cd88, 4), (const, 0x128, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x6e057c | 154 |
| expr_309 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x128, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x6e057c | 155 |
| expr_311 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x128, 4) | — | — |
| stmt_312 | StmtNode | load | 0x6e0580 | 156 |
| expr_313 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x6e0580 | 157 |
| expr_315 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x6e0584 | 158 |
| expr_317 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (unique, 0x48400, 8) | — | — |
| stmt_318 | StmtNode | store | 0x6e0588 | 159 |
| expr_319 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000cb2, 8), (const, 0x0, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x6e0588 | 160 |
| expr_321 | ExprNode | (ram, 0x98cd88, 4) (ram, 0x98cd88, 4), (const, 0x137, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x6e0588 | 161 |
| expr_323 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x137, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x6e0588 | 162 |
| expr_325 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x137, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x6e0588 | 163 |
| expr_327 | ExprNode | (unique, 0x10000cb2, 8) (register, 0x4000, 8), (const, 0x55, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x6e0588 | 164 |
| expr_329 | ExprNode | (unique, 0x10000cba, 8) (register, 0x4000, 8), (const, 0x56, 8) | — | — |
| stmt_330 | StmtNode | store | 0x6e0588 | 165 |
| expr_331 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000cba, 8), (const, 0x0, 1) | — | — |
| stmt_332 | StmtNode | branch | 0x6e058c | 166 |
| expr_333 | ExprNode | None (ram, 0x6e0654, 1), (register, 0x108, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x6e0590 | 167 |
| expr_335 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | branch | 0x6e0590 | 168 |
| expr_337 | ExprNode | None (ram, 0x6e059c, 1), (unique, 0x31600, 1) | — | — |
| stmt_338 | StmtNode | call | 0x6e0598 | 169 |
| expr_339 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40a8, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x6e0598 | 170 |
| expr_341 | ExprNode | (ram, 0x98cd88, 4) (ram, 0x98cd88, 4), (const, 0x13d, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x6e0598 | 171 |
| expr_343 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x13d, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x6e0598 | 172 |
| expr_345 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x13d, 4) | — | — |
| stmt_346 | StmtNode | store | 0x6e059c | 173 |
| expr_347 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a8, 8), (unique, 0x48400, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x6e059c | 174 |
| expr_349 | ExprNode | (ram, 0x98cd88, 4) (ram, 0x98cd88, 4), (const, 0x13f, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x6e059c | 175 |
| expr_351 | ExprNode | (ram, 0x98cd88, 4) (ram, 0x98cd88, 4), (ram, 0x98cd88, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6e049c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x6e049c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x6e04a4 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 3 | 0x6e04a4 | if ((unique, 0x31500, 1)) goto (ram, 0x6e04dc, 1) |  | (ram, 0x6e04dc, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x6e04a8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x6e04a8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 6 | 0x6e04ac | (register, 0x4000, 8) = (ram, 0x322720, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x322720, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x6e04ac | (ram, 0x98cd88, 4) = indirect((ram, 0x98cd88, 4), (const, 0x3b, 4)) | (ram, 0x98cd88, 4) | (ram, 0x98cd88, 4), (const, 0x3b, 4) | inferred |
| 8 | 0x6e04ac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3b, 4) | inferred |
| 9 | 0x6e04ac | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3b, 4) | inferred |
| 10 | 0x6e04b0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6e04b0 | if ((unique, 0x31600, 1)) goto (ram, 0x6e04cc, 1) |  | (ram, 0x6e04cc, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x6e04b4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 13 | 0x6e04b4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 14 | 0x6e04bc | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 15 | 0x6e04bc | (ram, 0x98cd88, 4) = indirect((ram, 0x98cd88, 4), (const, 0x45, 4)) | (ram, 0x98cd88, 4) | (ram, 0x98cd88, 4), (const, 0x45, 4) | inferred |
| 16 | 0x6e04bc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x45, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x45, 4) | inferred |
| 17 | 0x6e04bc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x45, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x45, 4) | inferred |
| 18 | 0x6e04bc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x13, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x13, 8) | inferred |
| 19 | 0x6e04c0 | (register, 0x105, 1) = int_less((const, 0x3, 1), (unique, 0x4a100, 1)) | (register, 0x105, 1) | (const, 0x3, 1), (unique, 0x4a100, 1) | inferred |
| 20 | 0x6e04c4 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 21 | 0x6e04c4 | (register, 0x4048, 1) = copy((const, 0x4, 1)) | (register, 0x4048, 1) | (const, 0x4, 1) | inferred |
| 22 | 0x6e04c4 | (unique, 0x3b200, 1) = phi((unique, 0x4a100, 1), (register, 0x4048, 1)) | (unique, 0x3b200, 1) | (unique, 0x4a100, 1), (register, 0x4048, 1) | inferred |
| 23 | 0x6e04c8 | *((unique, 0xbc00, 8)) = (unique, 0x3b200, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3b200, 1) | exact |
| 24 | 0x6e04c8 | (ram, 0x98cd88, 4) = indirect((ram, 0x98cd88, 4), (const, 0x57, 4)) | (ram, 0x98cd88, 4) | (ram, 0x98cd88, 4), (const, 0x57, 4) | inferred |
| 25 | 0x6e04c8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x57, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x57, 4) | inferred |
| 26 | 0x6e04c8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x57, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x57, 4) | inferred |
| 27 | 0x6e04c8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 28 | 0x6e04cc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 29 | 0x6e04cc | (ram, 0x98cd88, 4) = phi((ram, 0x98cd88, 4), (ram, 0x98cd88, 4)) | (ram, 0x98cd88, 4) | (ram, 0x98cd88, 4), (ram, 0x98cd88, 4) | inferred |
| 30 | 0x6e04cc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 31 | 0x6e04cc | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 32 | 0x6e04cc | (unique, 0x10000300, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000300, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 33 | 0x6e04cc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000300, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000300, 8), (const, 0x3, 8) | inferred |
| 34 | 0x6e04d0 | (unique, 0x10000be6, 1) = int_equal((unique, 0x10000c06, 1), (const, 0x0, 1)) | (unique, 0x10000be6, 1) | (unique, 0x10000c06, 1), (const, 0x0, 1) | inferred |
| 35 | 0x6e04d0 | if ((unique, 0x10000be6, 1)) goto (ram, 0x6e0c38, 1) |  | (ram, 0x6e0c38, 1), (unique, 0x10000be6, 1) | inferred |
| 36 | 0x6e04d0 | (unique, 0x10000c07, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x10000c07, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 37 | 0x6e04d0 | (unique, 0x10000c06, 1) = int_and((unique, 0x10000c07, 1), (const, 0x1, 1)) | (unique, 0x10000c06, 1) | (unique, 0x10000c07, 1), (const, 0x1, 1) | inferred |
| 38 | 0x6e04d0 | (unique, 0x10000be7, 4) = phi((ram, 0x98cd88, 4), (ram, 0x98cd88, 4)) | (unique, 0x10000be7, 4) | (ram, 0x98cd88, 4), (ram, 0x98cd88, 4) | inferred |
| 39 | 0x6e04d0 | (unique, 0x10000beb, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (unique, 0x10000beb, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 40 | 0x6e04d0 | (unique, 0x10000bef, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (unique, 0x10000bef, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 41 | 0x6e04d0 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 42 | 0x6e04e4 | (ram, 0x3313f0, 8)((register, 0x4008, 8), (const, 0x1, 4)) |  | (ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x1, 4) | inferred |
| 43 | 0x6e04e4 | (ram, 0x98cd88, 4) = indirect((ram, 0x98cd88, 4), (const, 0xac, 4)) | (ram, 0x98cd88, 4) | (ram, 0x98cd88, 4), (const, 0xac, 4) | inferred |
| 44 | 0x6e04e4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xac, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xac, 4) | inferred |
| 45 | 0x6e04e4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xac, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xac, 4) | inferred |
| 46 | 0x6e04e8 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 47 | 0x6e04e8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3e, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3e, 8) | inferred |
| 48 | 0x6e04f0 | (unique, 0x2200, 1) = int_sless((unique, 0x4ab00, 1), (const, 0x6, 1)) | (unique, 0x2200, 1) | (unique, 0x4ab00, 1), (const, 0x6, 1) | inferred |
| 49 | 0x6e04f0 | if ((unique, 0x2200, 1)) goto (ram, 0x6e0654, 1) |  | (ram, 0x6e0654, 1), (unique, 0x2200, 1) | inferred |
| 50 | 0x6e04f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 51 | 0x6e04f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 52 | 0x6e04fc | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 53 | 0x6e0500 | (register, 0x4000, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 54 | 0x6e0500 | (ram, 0x98cd88, 4) = indirect((ram, 0x98cd88, 4), (const, 0xc8, 4)) | (ram, 0x98cd88, 4) | (ram, 0x98cd88, 4), (const, 0xc8, 4) | inferred |
| 55 | 0x6e0500 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc8, 4) | inferred |
| 56 | 0x6e0500 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xc8, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xc8, 4) | inferred |
| 57 | 0x6e0504 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 58 | 0x6e0504 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 59 | 0x6e0508 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 60 | 0x6e0508 | if ((unique, 0x31600, 1)) goto (ram, 0x6e05b4, 1) |  | (ram, 0x6e05b4, 1), (unique, 0x31600, 1) | inferred |
| 61 | 0x6e050c | (unique, 0x23700, 8) = ptrsub((register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 62 | 0x6e0514 | (register, 0x4000, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 63 | 0x6e0514 | (ram, 0x98cd88, 4) = indirect((ram, 0x98cd88, 4), (const, 0xd7, 4)) | (ram, 0x98cd88, 4) | (ram, 0x98cd88, 4), (const, 0xd7, 4) | inferred |
| 64 | 0x6e0514 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd7, 4) | inferred |
| 65 | 0x6e0514 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xd7, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xd7, 4) | inferred |
| 66 | 0x6e0518 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000340, 8) | exact |
| 67 | 0x6e0518 | (unique, 0x10000340, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000340, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 68 | 0x6e051c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 69 | 0x6e051c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 70 | 0x6e0520 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 71 | 0x6e0520 | (ram, 0x98cd88, 4) = indirect((ram, 0x98cd88, 4), (const, 0xde, 4)) | (ram, 0x98cd88, 4) | (ram, 0x98cd88, 4), (const, 0xde, 4) | inferred |
| 72 | 0x6e0520 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xde, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xde, 4) | inferred |
| 73 | 0x6e0520 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xde, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xde, 4) | inferred |
| 74 | 0x6e0524 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x3f9, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x3f9, 4) | inferred |
| 75 | 0x6e0528 | if ((register, 0x108, 1)) goto (ram, 0x6e09c0, 1) |  | (ram, 0x6e09c0, 1), (register, 0x108, 1) | inferred |
| 76 | 0x6e052c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 77 | 0x6e052c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 78 | 0x6e0530 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 79 | 0x6e0530 | if ((unique, 0x31500, 1)) goto (ram, 0x6e0654, 1) |  | (ram, 0x6e0654, 1), (unique, 0x31500, 1) | inferred |
| 80 | 0x6e0534 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 81 | 0x6e0534 | (ram, 0x98cd88, 4) = indirect((ram, 0x98cd88, 4), (const, 0xf2, 4)) | (ram, 0x98cd88, 4) | (ram, 0x98cd88, 4), (const, 0xf2, 4) | inferred |
| 82 | 0x6e0534 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf2, 4) | inferred |
| 83 | 0x6e0534 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xf2, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xf2, 4) | inferred |
| 84 | 0x6e0534 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 85 | 0x6e0538 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 86 | 0x6e0538 | (ram, 0x98cd88, 4) = indirect((ram, 0x98cd88, 4), (const, 0xf6, 4)) | (ram, 0x98cd88, 4) | (ram, 0x98cd88, 4), (const, 0xf6, 4) | inferred |
| 87 | 0x6e0538 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf6, 4) | inferred |
| 88 | 0x6e0538 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xf6, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xf6, 4) | inferred |
| 89 | 0x6e0538 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 90 | 0x6e053c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 91 | 0x6e053c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 92 | 0x6e0544 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 93 | 0x6e0548 | (unique, 0x10000dde, 8) = (ram, 0x31d590, 8)((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000dde, 8) | (ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 94 | 0x6e0548 | (ram, 0x98cd88, 4) = indirect((ram, 0x98cd88, 4), (const, 0x103, 4)) | (ram, 0x98cd88, 4) | (ram, 0x98cd88, 4), (const, 0x103, 4) | inferred |
| 95 | 0x6e0548 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x103, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x103, 4) | inferred |
| 96 | 0x6e0548 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x103, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x103, 4) | inferred |
| 97 | 0x6e0548 | (register, 0x4000, 8) = cast((unique, 0x10000dde, 8)) | (register, 0x4000, 8) | (unique, 0x10000dde, 8) | inferred |
| 98 | 0x6e054c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 99 | 0x6e054c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 100 | 0x6e054c | (unique, 0x10000c4a, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000c4a, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 101 | 0x6e054c | (unique, 0x10000c52, 8) = ptrsub((unique, 0x10000c4a, 8), (const, 0x0, 8)) | (unique, 0x10000c52, 8) | (unique, 0x10000c4a, 8), (const, 0x0, 8) | inferred |
| 102 | 0x6e054c | (unique, 0x10000c5a, 8) = ptrsub((unique, 0x10000c52, 8), (const, 0x0, 8)) | (unique, 0x10000c5a, 8) | (unique, 0x10000c52, 8), (const, 0x0, 8) | inferred |
| 103 | 0x6e054c | (unique, 0x10000c62, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000c62, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 104 | 0x6e054c | (unique, 0x10000c6a, 8) = ptrsub((unique, 0x10000c62, 8), (const, 0x0, 8)) | (unique, 0x10000c6a, 8) | (unique, 0x10000c62, 8), (const, 0x0, 8) | inferred |
| 105 | 0x6e054c | (unique, 0x10000c72, 8) = ptrsub((unique, 0x10000c6a, 8), (const, 0x4, 8)) | (unique, 0x10000c72, 8) | (unique, 0x10000c6a, 8), (const, 0x4, 8) | inferred |
| 106 | 0x6e054c | (unique, 0x10000c7a, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000c7a, 4) | (const, 0x1b1, 4), (unique, 0x10000c5a, 8) | exact |
| 107 | 0x6e054c | (unique, 0x10000c7e, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000c7e, 4) | (const, 0x1b1, 4), (unique, 0x10000c72, 8) | exact |
| 108 | 0x6e0550 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 109 | 0x6e0550 | (unique, 0x10000388, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000388, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 110 | 0x6e0550 | (unique, 0x10000398, 8) = ptrsub((unique, 0x10000388, 8), (const, 0x0, 8)) | (unique, 0x10000398, 8) | (unique, 0x10000388, 8), (const, 0x0, 8) | inferred |
| 111 | 0x6e0550 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000398, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000398, 8), (const, 0x8, 8) | inferred |
| 112 | 0x6e0554 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 113 | 0x6e0554 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 114 | 0x6e0564 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 115 | 0x6e0564 | (ram, 0x98cd88, 4) = indirect((ram, 0x98cd88, 4), (const, 0x118, 4)) | (ram, 0x98cd88, 4) | (ram, 0x98cd88, 4), (const, 0x118, 4) | inferred |
| 116 | 0x6e0564 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x118, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x118, 4) | inferred |
| 117 | 0x6e0564 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x118, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x118, 4) | inferred |
| 118 | 0x6e0564 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x52, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x52, 8) | inferred |
| 119 | 0x6e0568 | *((unique, 0xbc00, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | exact |
| 120 | 0x6e0568 | (ram, 0x98cd88, 4) = indirect((ram, 0x98cd88, 4), (const, 0x11b, 4)) | (ram, 0x98cd88, 4) | (ram, 0x98cd88, 4), (const, 0x11b, 4) | inferred |
| 121 | 0x6e0568 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x11b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x11b, 4) | inferred |
| 122 | 0x6e0568 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x11b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x11b, 4) | inferred |
| 123 | 0x6e0568 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 124 | 0x6e056c | *((unique, 0x10000c92, 8)) = (unique, 0x10000c7a, 4) |  | (const, 0x1b1, 4), (unique, 0x10000c92, 8), (unique, 0x10000c7a, 4) | exact |
| 125 | 0x6e056c | (ram, 0x98cd88, 4) = indirect((ram, 0x98cd88, 4), (const, 0x11d, 4)) | (ram, 0x98cd88, 4) | (ram, 0x98cd88, 4), (const, 0x11d, 4) | inferred |
| 126 | 0x6e056c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x11d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x11d, 4) | inferred |
| 127 | 0x6e056c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x11d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x11d, 4) | inferred |
| 128 | 0x6e056c | (unique, 0x10000c82, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000c82, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 129 | 0x6e056c | (unique, 0x10000c8a, 8) = ptrsub((unique, 0x10000c82, 8), (const, 0x0, 8)) | (unique, 0x10000c8a, 8) | (unique, 0x10000c82, 8), (const, 0x0, 8) | inferred |
| 130 | 0x6e056c | (unique, 0x10000c92, 8) = ptrsub((unique, 0x10000c8a, 8), (const, 0x0, 8)) | (unique, 0x10000c92, 8) | (unique, 0x10000c8a, 8), (const, 0x0, 8) | inferred |
| 131 | 0x6e056c | (unique, 0x10000c9a, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000c9a, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 132 | 0x6e056c | (unique, 0x10000ca2, 8) = ptrsub((unique, 0x10000c9a, 8), (const, 0x0, 8)) | (unique, 0x10000ca2, 8) | (unique, 0x10000c9a, 8), (const, 0x0, 8) | inferred |
| 133 | 0x6e056c | (unique, 0x10000caa, 8) = ptrsub((unique, 0x10000ca2, 8), (const, 0x4, 8)) | (unique, 0x10000caa, 8) | (unique, 0x10000ca2, 8), (const, 0x4, 8) | inferred |
| 134 | 0x6e056c | *((unique, 0x10000caa, 8)) = (unique, 0x10000c7e, 4) |  | (const, 0x1b1, 4), (unique, 0x10000caa, 8), (unique, 0x10000c7e, 4) | exact |
| 135 | 0x6e0570 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 136 | 0x6e0570 | (ram, 0x98cd88, 4) = indirect((ram, 0x98cd88, 4), (const, 0x11f, 4)) | (ram, 0x98cd88, 4) | (ram, 0x98cd88, 4), (const, 0x11f, 4) | inferred |
| 137 | 0x6e0570 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x11f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x11f, 4) | inferred |
| 138 | 0x6e0570 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x11f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x11f, 4) | inferred |
| 139 | 0x6e0570 | (unique, 0x100003d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100003d8, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 140 | 0x6e0570 | (unique, 0x100003e8, 8) = ptrsub((unique, 0x100003d8, 8), (const, 0x0, 8)) | (unique, 0x100003e8, 8) | (unique, 0x100003d8, 8), (const, 0x0, 8) | inferred |
| 141 | 0x6e0570 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003e8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003e8, 8), (const, 0x8, 8) | inferred |
| 142 | 0x6e0574 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 143 | 0x6e0574 | (ram, 0x98cd88, 4) = indirect((ram, 0x98cd88, 4), (const, 0x122, 4)) | (ram, 0x98cd88, 4) | (ram, 0x98cd88, 4), (const, 0x122, 4) | inferred |
| 144 | 0x6e0574 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x122, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x122, 4) | inferred |
| 145 | 0x6e0574 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x122, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x122, 4) | inferred |
| 146 | 0x6e0574 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 147 | 0x6e0578 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 148 | 0x6e0578 | (ram, 0x98cd88, 4) = indirect((ram, 0x98cd88, 4), (const, 0x126, 4)) | (ram, 0x98cd88, 4) | (ram, 0x98cd88, 4), (const, 0x126, 4) | inferred |
| 149 | 0x6e0578 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x126, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x126, 4) | inferred |
| 150 | 0x6e0578 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x126, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x126, 4) | inferred |
| 151 | 0x6e0578 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 152 | 0x6e057c | (ram, 0x6dda2c, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x6dda2c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 153 | 0x6e057c | (ram, 0x98cd88, 4) = indirect((ram, 0x98cd88, 4), (const, 0x128, 4)) | (ram, 0x98cd88, 4) | (ram, 0x98cd88, 4), (const, 0x128, 4) | inferred |
| 154 | 0x6e057c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x128, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x128, 4) | inferred |
| 155 | 0x6e057c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x128, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x128, 4) | inferred |
| 156 | 0x6e0580 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 157 | 0x6e0580 | (register, 0x40a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 158 | 0x6e0584 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (unique, 0x48400, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (unique, 0x48400, 8) | inferred |
| 159 | 0x6e0588 | *((unique, 0x10000cb2, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000cb2, 8), (const, 0x0, 1) | exact |
| 160 | 0x6e0588 | (ram, 0x98cd88, 4) = indirect((ram, 0x98cd88, 4), (const, 0x137, 4)) | (ram, 0x98cd88, 4) | (ram, 0x98cd88, 4), (const, 0x137, 4) | inferred |
| 161 | 0x6e0588 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x137, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x137, 4) | inferred |
| 162 | 0x6e0588 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x137, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x137, 4) | inferred |
| 163 | 0x6e0588 | (unique, 0x10000cb2, 8) = ptrsub((register, 0x4000, 8), (const, 0x55, 8)) | (unique, 0x10000cb2, 8) | (register, 0x4000, 8), (const, 0x55, 8) | inferred |
| 164 | 0x6e0588 | (unique, 0x10000cba, 8) = ptrsub((register, 0x4000, 8), (const, 0x56, 8)) | (unique, 0x10000cba, 8) | (register, 0x4000, 8), (const, 0x56, 8) | inferred |
| 165 | 0x6e0588 | *((unique, 0x10000cba, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000cba, 8), (const, 0x0, 1) | exact |
| 166 | 0x6e058c | if ((register, 0x108, 1)) goto (ram, 0x6e0654, 1) |  | (ram, 0x6e0654, 1), (register, 0x108, 1) | inferred |
| 167 | 0x6e0590 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 168 | 0x6e0590 | if ((unique, 0x31600, 1)) goto (ram, 0x6e059c, 1) |  | (ram, 0x6e059c, 1), (unique, 0x31600, 1) | inferred |
| 169 | 0x6e0598 | (ram, 0x32e120, 8)((register, 0x4000, 8), (register, 0x40a8, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40a8, 8) | inferred |
| 170 | 0x6e0598 | (ram, 0x98cd88, 4) = indirect((ram, 0x98cd88, 4), (const, 0x13d, 4)) | (ram, 0x98cd88, 4) | (ram, 0x98cd88, 4), (const, 0x13d, 4) | inferred |
| 171 | 0x6e0598 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x13d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x13d, 4) | inferred |
| 172 | 0x6e0598 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x13d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x13d, 4) | inferred |
| 173 | 0x6e059c | *((register, 0x40a8, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (register, 0x40a8, 8), (unique, 0x48400, 8) | exact |
| 174 | 0x6e059c | (ram, 0x98cd88, 4) = indirect((ram, 0x98cd88, 4), (const, 0x13f, 4)) | (ram, 0x98cd88, 4) | (ram, 0x98cd88, 4), (const, 0x13f, 4) | inferred |
| 175 | 0x6e059c | (ram, 0x98cd88, 4) = phi((ram, 0x98cd88, 4), (ram, 0x98cd88, 4)) | (ram, 0x98cd88, 4) | (ram, 0x98cd88, 4), (ram, 0x98cd88, 4) | inferred |
| 176 | 0x6e059c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x13f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x13f, 4) | inferred |
| 177 | 0x6e059c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 178 | 0x6e059c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x13f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x13f, 4) | inferred |
| 179 | 0x6e059c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 180 | 0x6e05a0 | (unique, 0x31600, 1) = int_notequal((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 181 | 0x6e05a0 | if ((unique, 0x31600, 1)) goto (ram, 0x6e0654, 1) |  | (ram, 0x6e0654, 1), (unique, 0x31600, 1) | inferred |
| 182 | 0x6e05ac | (ram, 0x325aa0, 8)((unique, 0x48400, 8), (register, 0x40a8, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x48400, 8), (register, 0x40a8, 8) | inferred |
| 183 | 0x6e05ac | (ram, 0x98cd88, 4) = indirect((ram, 0x98cd88, 4), (const, 0x145, 4)) | (ram, 0x98cd88, 4) | (ram, 0x98cd88, 4), (const, 0x145, 4) | inferred |
| 184 | 0x6e05ac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x145, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x145, 4) | inferred |
| 185 | 0x6e05ac | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x145, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x145, 4) | inferred |
| 186 | 0x6e05b0 | branch((ram, 0x6e0654, 1)) |  | (ram, 0x6e0654, 1) | inferred |
| 187 | 0x6e05b8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x58, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x58, 8) | inferred |
| 188 | 0x6e05b8 | (ram, 0x98cd88, 4) = indirect((ram, 0x98cd88, 4), (const, 0x641, 4)) | (ram, 0x98cd88, 4) | (ram, 0x98cd88, 4), (const, 0x641, 4) | inferred |
| 189 | 0x6e05b8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x641, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x641, 4) | inferred |
| 190 | 0x6e05b8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x641, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x641, 4) | inferred |
| 191 | 0x6e05bc | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 192 | 0x6e05bc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 193 | 0x6e05c0 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x10000bbe, 8) | exact |
| 194 | 0x6e05c0 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 195 | 0x6e05c0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 196 | 0x6e05c0 | (unique, 0x10000430, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000430, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 197 | 0x6e05c0 | (unique, 0x10000438, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000438, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 198 | 0x6e05c0 | (unique, 0x10000448, 8) = ptrsub((unique, 0x10000438, 8), (const, 0x0, 8)) | (unique, 0x10000448, 8) | (unique, 0x10000438, 8), (const, 0x0, 8) | inferred |
| 199 | 0x6e05c0 | (unique, 0x47f00, 8) = ptrsub((unique, 0x10000448, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x10000448, 8), (const, 0x4, 8) | inferred |
| 200 | 0x6e05c0 | (unique, 0x10000bbe, 8) = ptrsub((unique, 0x10000430, 8), (const, 0x0, 8)) | (unique, 0x10000bbe, 8) | (unique, 0x10000430, 8), (const, 0x0, 8) | inferred |
| 201 | 0x6e05c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 202 | 0x6e05c4 | (unique, 0x10000460, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000460, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 203 | 0x6e05c4 | (unique, 0x10000470, 8) = ptrsub((unique, 0x10000460, 8), (const, 0x0, 8)) | (unique, 0x10000470, 8) | (unique, 0x10000460, 8), (const, 0x0, 8) | inferred |
| 204 | 0x6e05c4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000470, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000470, 8), (const, 0x8, 8) | inferred |
| 205 | 0x6e05c8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 206 | 0x6e05c8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 207 | 0x6e05cc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 208 | 0x6e05cc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4a, 8) | inferred |
| 209 | 0x6e05d4 | (ram, 0x32b7f0, 8)((unique, 0x10000d1e, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000d1e, 8) | inferred |
| 210 | 0x6e05d4 | (ram, 0x98cd88, 4) = indirect((ram, 0x98cd88, 4), (const, 0x657, 4)) | (ram, 0x98cd88, 4) | (ram, 0x98cd88, 4), (const, 0x657, 4) | inferred |
| 211 | 0x6e05d4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x657, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x657, 4) | inferred |
| 212 | 0x6e05d4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x657, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x657, 4) | inferred |
| 213 | 0x6e05d4 | (unique, 0x10000d1e, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000d1e, 8) | (register, 0x4000, 8) | inferred |
| 214 | 0x6e05f0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 215 | 0x6e05f0 | (ram, 0x98cd88, 4) = indirect((ram, 0x98cd88, 4), (const, 0x668, 4)) | (ram, 0x98cd88, 4) | (ram, 0x98cd88, 4), (const, 0x668, 4) | inferred |
| 216 | 0x6e05f0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x668, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x668, 4) | inferred |
| 217 | 0x6e05f0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x668, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x668, 4) | inferred |
| 218 | 0x6e05f0 | (unique, 0x10000498, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000498, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 219 | 0x6e05f0 | (unique, 0x100004a0, 8) = ptrsub((unique, 0x10000498, 8), (const, 0x0, 8)) | (unique, 0x100004a0, 8) | (unique, 0x10000498, 8), (const, 0x0, 8) | inferred |
| 220 | 0x6e05f0 | (unique, 0x10000d2e, 8) = (unique, 0x10000d26, 8) + (const, 0x6, 8) | (unique, 0x10000d2e, 8) | (unique, 0x10000d26, 8), (const, 0x6, 8) | exact |
| 221 | 0x6e05f0 | (unique, 0x10000d26, 8) = cast((unique, 0x100004a0, 8)) | (unique, 0x10000d26, 8) | (unique, 0x100004a0, 8) | inferred |
| 222 | 0x6e05f0 | (unique, 0xbc00, 8) = cast((unique, 0x10000d2e, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000d2e, 8) | inferred |
| 223 | 0x6e05f4 | *((unique, 0xcb00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 4) | exact |
| 224 | 0x6e05f4 | (ram, 0x98cd88, 4) = indirect((ram, 0x98cd88, 4), (const, 0x66c, 4)) | (ram, 0x98cd88, 4) | (ram, 0x98cd88, 4), (const, 0x66c, 4) | inferred |
| 225 | 0x6e05f4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x66c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x66c, 4) | inferred |
| 226 | 0x6e05f4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x66c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x66c, 4) | inferred |
| 227 | 0x6e05f4 | (unique, 0x100004b0, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100004b0, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 228 | 0x6e05f4 | (unique, 0x100004b8, 8) = ptrsub((unique, 0x100004b0, 8), (const, 0x0, 8)) | (unique, 0x100004b8, 8) | (unique, 0x100004b0, 8), (const, 0x0, 8) | inferred |
| 229 | 0x6e05f4 | (unique, 0x10000d3e, 8) = (unique, 0x10000d36, 8) + (const, 0x2, 8) | (unique, 0x10000d3e, 8) | (unique, 0x10000d36, 8), (const, 0x2, 8) | exact |
| 230 | 0x6e05f4 | (unique, 0x10000d36, 8) = cast((unique, 0x100004b8, 8)) | (unique, 0x10000d36, 8) | (unique, 0x100004b8, 8) | inferred |
| 231 | 0x6e05f4 | (unique, 0xcb00, 8) = cast((unique, 0x10000d3e, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000d3e, 8) | inferred |
| 232 | 0x6e05f8 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 233 | 0x6e05f8 | (ram, 0x98cd88, 4) = indirect((ram, 0x98cd88, 4), (const, 0x670, 4)) | (ram, 0x98cd88, 4) | (ram, 0x98cd88, 4), (const, 0x670, 4) | inferred |
| 234 | 0x6e05f8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x670, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x670, 4) | inferred |
| 235 | 0x6e05f8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x670, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x670, 4) | inferred |
| 236 | 0x6e05f8 | (unique, 0x100004c8, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100004c8, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 237 | 0x6e05f8 | (unique, 0x100004d0, 8) = ptrsub((unique, 0x100004c8, 8), (const, 0x8, 8)) | (unique, 0x100004d0, 8) | (unique, 0x100004c8, 8), (const, 0x8, 8) | inferred |
| 238 | 0x6e05f8 | (unique, 0x10000d4e, 8) = (unique, 0x10000d46, 8) + (const, 0x4, 8) | (unique, 0x10000d4e, 8) | (unique, 0x10000d46, 8), (const, 0x4, 8) | exact |
| 239 | 0x6e05f8 | (unique, 0x10000d46, 8) = cast((unique, 0x100004d0, 8)) | (unique, 0x10000d46, 8) | (unique, 0x100004d0, 8) | inferred |
| 240 | 0x6e05f8 | (unique, 0xcb00, 8) = cast((unique, 0x10000d4e, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000d4e, 8) | inferred |
| 241 | 0x6e05fc | *((unique, 0x10000d56, 8)) = (const, 0x100, 2) |  | (const, 0x1b1, 4), (unique, 0x10000d56, 8), (const, 0x100, 2) | exact |
| 242 | 0x6e05fc | (ram, 0x98cd88, 4) = indirect((ram, 0x98cd88, 4), (const, 0x673, 4)) | (ram, 0x98cd88, 4) | (ram, 0x98cd88, 4), (const, 0x673, 4) | inferred |
| 243 | 0x6e05fc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x673, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x673, 4) | inferred |
| 244 | 0x6e05fc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x673, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x673, 4) | inferred |
| 245 | 0x6e05fc | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 246 | 0x6e05fc | (unique, 0x100004e8, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100004e8, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 247 | 0x6e05fc | (unique, 0x10000d56, 8) = cast((unique, 0x100004e8, 8)) | (unique, 0x10000d56, 8) | (unique, 0x100004e8, 8) | inferred |
| 248 | 0x6e0600 | *((unique, 0xcb00, 8)) = (const, 0xff01, 2) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xff01, 2) | exact |
| 249 | 0x6e0600 | (ram, 0x98cd88, 4) = indirect((ram, 0x98cd88, 4), (const, 0x676, 4)) | (ram, 0x98cd88, 4) | (ram, 0x98cd88, 4), (const, 0x676, 4) | inferred |
| 250 | 0x6e0600 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x676, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x676, 4) | inferred |
| 251 | 0x6e0600 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x676, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x676, 4) | inferred |
| 252 | 0x6e0600 | (unique, 0x100004f0, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100004f0, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 253 | 0x6e0600 | (unique, 0x100004f8, 8) = ptrsub((unique, 0x100004f0, 8), (const, 0x0, 8)) | (unique, 0x100004f8, 8) | (unique, 0x100004f0, 8), (const, 0x0, 8) | inferred |
| 254 | 0x6e0600 | (unique, 0x10000d66, 8) = (unique, 0x10000d5e, 8) + (const, 0x7, 8) | (unique, 0x10000d66, 8) | (unique, 0x10000d5e, 8), (const, 0x7, 8) | exact |
| 255 | 0x6e0600 | (unique, 0x10000d5e, 8) = cast((unique, 0x100004f8, 8)) | (unique, 0x10000d5e, 8) | (unique, 0x100004f8, 8) | inferred |
| 256 | 0x6e0600 | (unique, 0xcb00, 8) = cast((unique, 0x10000d66, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000d66, 8) | inferred |
| 257 | 0x6e0604 | *((unique, 0x10000508, 8)) = (unique, 0x10000d6e, 8) |  | (const, 0x1b1, 4), (unique, 0x10000508, 8), (unique, 0x10000d6e, 8) | exact |
| 258 | 0x6e0604 | (ram, 0x98cd88, 4) = indirect((ram, 0x98cd88, 4), (const, 0x678, 4)) | (ram, 0x98cd88, 4) | (ram, 0x98cd88, 4), (const, 0x678, 4) | inferred |
| 259 | 0x6e0604 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x678, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x678, 4) | inferred |
| 260 | 0x6e0604 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x678, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x678, 4) | inferred |
| 261 | 0x6e0604 | (unique, 0x100002d0, 8) = ptrsub((const, 0x0, 8), (const, 0x9338d8, 8)) | (unique, 0x100002d0, 8) | (const, 0x0, 8), (const, 0x9338d8, 8) | inferred |
| 262 | 0x6e0604 | (unique, 0x10000508, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000508, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 263 | 0x6e0604 | (unique, 0x10000d6e, 8) = cast((unique, 0x100002d0, 8)) | (unique, 0x10000d6e, 8) | (unique, 0x100002d0, 8) | inferred |
| 264 | 0x6e0608 | *((register, 0x4008, 8)) = (unique, 0x10000d76, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x10000d76, 8) | exact |
| 265 | 0x6e0608 | (ram, 0x98cd88, 4) = indirect((ram, 0x98cd88, 4), (const, 0x67b, 4)) | (ram, 0x98cd88, 4) | (ram, 0x98cd88, 4), (const, 0x67b, 4) | inferred |
| 266 | 0x6e0608 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x67b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x67b, 4) | inferred |
| 267 | 0x6e0608 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x67b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x67b, 4) | inferred |
| 268 | 0x6e0608 | (unique, 0x10000510, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000510, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 269 | 0x6e0608 | (register, 0x4008, 8) = ptrsub((unique, 0x10000510, 8), (const, 0x8, 8)) | (register, 0x4008, 8) | (unique, 0x10000510, 8), (const, 0x8, 8) | inferred |
| 270 | 0x6e0608 | (unique, 0x10000d76, 8) = cast((register, 0x40b0, 8)) | (unique, 0x10000d76, 8) | (register, 0x40b0, 8) | inferred |
| 271 | 0x6e060c | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 272 | 0x6e060c | if ((unique, 0x31600, 1)) goto (ram, 0x6e0618, 1) |  | (ram, 0x6e0618, 1), (unique, 0x31600, 1) | inferred |
| 273 | 0x6e0614 | (ram, 0x325aa0, 8)((register, 0x40b0, 8), (unique, 0x10000d7e, 8)) |  | (ram, 0x325aa0, 8), (register, 0x40b0, 8), (unique, 0x10000d7e, 8) | inferred |
| 274 | 0x6e0614 | (ram, 0x98cd88, 4) = indirect((ram, 0x98cd88, 4), (const, 0x680, 4)) | (ram, 0x98cd88, 4) | (ram, 0x98cd88, 4), (const, 0x680, 4) | inferred |
| 275 | 0x6e0614 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x680, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x680, 4) | inferred |
| 276 | 0x6e0614 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x680, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x680, 4) | inferred |
| 277 | 0x6e0614 | (unique, 0x10000d7e, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000d7e, 8) | (register, 0x4008, 8) | inferred |
| 278 | 0x6e0618 | (ram, 0x98cd88, 4) = phi((ram, 0x98cd88, 4), (ram, 0x98cd88, 4)) | (ram, 0x98cd88, 4) | (ram, 0x98cd88, 4), (ram, 0x98cd88, 4) | inferred |
| 279 | 0x6e0618 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 280 | 0x6e0618 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 281 | 0x6e061c | (unique, 0x23700, 8) = ptrsub((register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 282 | 0x6e0628 | *((unique, 0x10000d86, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000d86, 8), (unique, 0x47c00, 4) | exact |
| 283 | 0x6e0628 | *((unique, 0x73e00, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | exact |
| 284 | 0x6e0628 | (ram, 0x98cd88, 4) = indirect((ram, 0x98cd88, 4), (const, 0x691, 4)) | (ram, 0x98cd88, 4) | (ram, 0x98cd88, 4), (const, 0x691, 4) | inferred |
| 285 | 0x6e0628 | (ram, 0x98cd88, 4) = indirect((ram, 0x98cd88, 4), (const, 0x693, 4)) | (ram, 0x98cd88, 4) | (ram, 0x98cd88, 4), (const, 0x693, 4) | inferred |
| 286 | 0x6e0628 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x691, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x691, 4) | inferred |
| 287 | 0x6e0628 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x693, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x693, 4) | inferred |
| 288 | 0x6e0628 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x691, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x691, 4) | inferred |
| 289 | 0x6e0628 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x693, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x693, 4) | inferred |
| 290 | 0x6e0628 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 291 | 0x6e0628 | (unique, 0x10000530, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000530, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 292 | 0x6e0628 | (unique, 0x10000538, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000538, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 293 | 0x6e0628 | (unique, 0x10000540, 8) = ptrsub((unique, 0x10000538, 8), (const, 0x0, 8)) | (unique, 0x10000540, 8) | (unique, 0x10000538, 8), (const, 0x0, 8) | inferred |
| 294 | 0x6e0628 | (unique, 0x10000d96, 8) = (unique, 0x10000d8e, 8) + (const, 0x4, 8) | (unique, 0x10000d96, 8) | (unique, 0x10000d8e, 8), (const, 0x4, 8) | exact |
| 295 | 0x6e0628 | (unique, 0x10000d86, 8) = cast((unique, 0x10000530, 8)) | (unique, 0x10000d86, 8) | (unique, 0x10000530, 8) | inferred |
| 296 | 0x6e0628 | (unique, 0x10000d8e, 8) = cast((unique, 0x10000540, 8)) | (unique, 0x10000d8e, 8) | (unique, 0x10000540, 8) | inferred |
| 297 | 0x6e0628 | (unique, 0x73e00, 8) = cast((unique, 0x10000d96, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000d96, 8) | inferred |
| 298 | 0x6e062c | *((unique, 0x10000d9e, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000d9e, 8), (unique, 0x48f00, 4) | exact |
| 299 | 0x6e062c | (ram, 0x98cd88, 4) = indirect((ram, 0x98cd88, 4), (const, 0x695, 4)) | (ram, 0x98cd88, 4) | (ram, 0x98cd88, 4), (const, 0x695, 4) | inferred |
| 300 | 0x6e062c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x695, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x695, 4) | inferred |
| 301 | 0x6e062c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x695, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x695, 4) | inferred |
| 302 | 0x6e062c | (unique, 0x10000550, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000550, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 303 | 0x6e062c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000550, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000550, 8), (const, 0x8, 8) | inferred |
| 304 | 0x6e062c | (unique, 0x10000d9e, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000d9e, 8) | (unique, 0xc000, 8) | inferred |
| 305 | 0x6e0630 | *((unique, 0x10000568, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000568, 8), (const, 0x0, 8) | exact |
| 306 | 0x6e0630 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 307 | 0x6e0630 | (ram, 0x98cd88, 4) = indirect((ram, 0x98cd88, 4), (const, 0x69b, 4)) | (ram, 0x98cd88, 4) | (ram, 0x98cd88, 4), (const, 0x69b, 4) | inferred |
| 308 | 0x6e0630 | (ram, 0x98cd88, 4) = indirect((ram, 0x98cd88, 4), (const, 0x69d, 4)) | (ram, 0x98cd88, 4) | (ram, 0x98cd88, 4), (const, 0x69d, 4) | inferred |
| 309 | 0x6e0630 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x69b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x69b, 4) | inferred |
| 310 | 0x6e0630 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x69d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x69d, 4) | inferred |
| 311 | 0x6e0630 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x69b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x69b, 4) | inferred |
| 312 | 0x6e0630 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x69d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x69d, 4) | inferred |
| 313 | 0x6e0630 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 314 | 0x6e0630 | (unique, 0x10000568, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000568, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 315 | 0x6e0630 | (unique, 0x10000570, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)) | (unique, 0x10000570, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8) | inferred |
| 316 | 0x6e0630 | (unique, 0x74100, 8) = ptrsub((unique, 0x10000570, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x10000570, 8), (const, 0x8, 8) | inferred |
| 317 | 0x6e0634 | *((unique, 0x10000da6, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0x10000da6, 8), (unique, 0x4a500, 2) | exact |
| 318 | 0x6e0634 | (ram, 0x98cd88, 4) = indirect((ram, 0x98cd88, 4), (const, 0x6a0, 4)) | (ram, 0x98cd88, 4) | (ram, 0x98cd88, 4), (const, 0x6a0, 4) | inferred |
| 319 | 0x6e0634 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6a0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6a0, 4) | inferred |
| 320 | 0x6e0634 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x6a0, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x6a0, 4) | inferred |
| 321 | 0x6e0634 | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 322 | 0x6e0634 | (unique, 0x10000588, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000588, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 323 | 0x6e0634 | (unique, 0x10000da6, 8) = cast((unique, 0x10000588, 8)) | (unique, 0x10000da6, 8) | (unique, 0x10000588, 8) | inferred |
| 324 | 0x6e0638 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 325 | 0x6e0638 | (ram, 0x98cd88, 4) = indirect((ram, 0x98cd88, 4), (const, 0x6a4, 4)) | (ram, 0x98cd88, 4) | (ram, 0x98cd88, 4), (const, 0x6a4, 4) | inferred |
| 326 | 0x6e0638 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6a4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6a4, 4) | inferred |
| 327 | 0x6e0638 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x6a4, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x6a4, 4) | inferred |
| 328 | 0x6e0638 | (unique, 0x10000590, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0x10000590, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 329 | 0x6e0638 | (unique, 0x10000598, 8) = ptrsub((unique, 0x10000590, 8), (const, 0x0, 8)) | (unique, 0x10000598, 8) | (unique, 0x10000590, 8), (const, 0x0, 8) | inferred |
| 330 | 0x6e0638 | (unique, 0x10000db6, 8) = (unique, 0x10000dae, 8) + (const, 0x6, 8) | (unique, 0x10000db6, 8) | (unique, 0x10000dae, 8), (const, 0x6, 8) | exact |
| 331 | 0x6e0638 | (unique, 0x10000dae, 8) = cast((unique, 0x10000598, 8)) | (unique, 0x10000dae, 8) | (unique, 0x10000598, 8) | inferred |
| 332 | 0x6e0638 | (unique, 0xbc00, 8) = cast((unique, 0x10000db6, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000db6, 8) | inferred |
| 333 | 0x6e063c | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 334 | 0x6e063c | (ram, 0x98cd88, 4) = indirect((ram, 0x98cd88, 4), (const, 0x6a7, 4)) | (ram, 0x98cd88, 4) | (ram, 0x98cd88, 4), (const, 0x6a7, 4) | inferred |
| 335 | 0x6e063c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6a7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6a7, 4) | inferred |
| 336 | 0x6e063c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x6a7, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x6a7, 4) | inferred |
| 337 | 0x6e063c | (unique, 0x100005a8, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0x100005a8, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 338 | 0x6e063c | (unique, 0x100005b0, 8) = ptrsub((unique, 0x100005a8, 8), (const, 0x0, 8)) | (unique, 0x100005b0, 8) | (unique, 0x100005a8, 8), (const, 0x0, 8) | inferred |
| 339 | 0x6e063c | (unique, 0x10000dc6, 8) = (unique, 0x10000dbe, 8) + (const, 0x7, 8) | (unique, 0x10000dc6, 8) | (unique, 0x10000dbe, 8), (const, 0x7, 8) | exact |
| 340 | 0x6e063c | (unique, 0x10000dbe, 8) = cast((unique, 0x100005b0, 8)) | (unique, 0x10000dbe, 8) | (unique, 0x100005b0, 8) | inferred |
| 341 | 0x6e063c | (unique, 0xbc00, 8) = cast((unique, 0x10000dc6, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000dc6, 8) | inferred |
| 342 | 0x6e0640 | *((unique, 0xcb00, 8)) = (const, 0xff0000, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0xff0000, 4) | exact |
| 343 | 0x6e0640 | (ram, 0x98cd88, 4) = indirect((ram, 0x98cd88, 4), (const, 0x6aa, 4)) | (ram, 0x98cd88, 4) | (ram, 0x98cd88, 4), (const, 0x6aa, 4) | inferred |
| 344 | 0x6e0640 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6aa, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6aa, 4) | inferred |
| 345 | 0x6e0640 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x6aa, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x6aa, 4) | inferred |
| 346 | 0x6e0640 | (unique, 0x100005c0, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0x100005c0, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 347 | 0x6e0640 | (unique, 0x100005c8, 8) = ptrsub((unique, 0x100005c0, 8), (const, 0x0, 8)) | (unique, 0x100005c8, 8) | (unique, 0x100005c0, 8), (const, 0x0, 8) | inferred |
| 348 | 0x6e0640 | (unique, 0x10000dd6, 8) = (unique, 0x10000dce, 8) + (const, 0x2, 8) | (unique, 0x10000dd6, 8) | (unique, 0x10000dce, 8), (const, 0x2, 8) | exact |
| 349 | 0x6e0640 | (unique, 0x10000dce, 8) = cast((unique, 0x100005c8, 8)) | (unique, 0x10000dce, 8) | (unique, 0x100005c8, 8) | inferred |
| 350 | 0x6e0640 | (unique, 0xcb00, 8) = cast((unique, 0x10000dd6, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000dd6, 8) | inferred |
| 351 | 0x6e0644 | (ram, 0x31dab0, 8)((unique, 0x23700, 8), (register, 0x4000, 8), (const, 0x0, 4)) |  | (ram, 0x31dab0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (c... | inferred |
| 352 | 0x6e0644 | (ram, 0x98cd88, 4) = indirect((ram, 0x98cd88, 4), (const, 0x6ac, 4)) | (ram, 0x98cd88, 4) | (ram, 0x98cd88, 4), (const, 0x6ac, 4) | inferred |
| 353 | 0x6e0644 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6ac, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6ac, 4) | inferred |
| 354 | 0x6e0644 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x6ac, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x6ac, 4) | inferred |
| 355 | 0x6e0648 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 356 | 0x6e0648 | (ram, 0x98cd88, 4) = indirect((ram, 0x98cd88, 4), (const, 0x6af, 4)) | (ram, 0x98cd88, 4) | (ram, 0x98cd88, 4), (const, 0x6af, 4) | inferred |
| 357 | 0x6e0648 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6af, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6af, 4) | inferred |
| 358 | 0x6e0648 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x6af, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x6af, 4) | inferred |
| 359 | 0x6e0648 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 360 | 0x6e064c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 361 | 0x6e064c | (ram, 0x98cd88, 4) = indirect((ram, 0x98cd88, 4), (const, 0x6b3, 4)) | (ram, 0x98cd88, 4) | (ram, 0x98cd88, 4), (const, 0x6b3, 4) | inferred |
| 362 | 0x6e064c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6b3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6b3, 4) | inferred |
| 363 | 0x6e064c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x6b3, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x6b3, 4) | inferred |
| 364 | 0x6e064c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 365 | 0x6e0650 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 366 | 0x6e0650 | (ram, 0x98cd88, 4) = indirect((ram, 0x98cd88, 4), (const, 0x6b7, 4)) | (ram, 0x98cd88, 4) | (ram, 0x98cd88, 4), (const, 0x6b7, 4) | inferred |
| 367 | 0x6e0650 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6b7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6b7, 4) | inferred |
| 368 | 0x6e0650 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x6b7, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x6b7, 4) | inferred |
| 369 | 0x6e0650 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4a, 8) | inferred |
| 370 | 0x6e0654 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 371 | 0x6e0654 | (ram, 0x98cd88, 4) = phi((ram, 0x98cd88, 4), (ram, 0x98cd88, 4), (ram, 0x98cd88, 4), (ram, 0x98cd88, 4), (ram, 0x98cd88, 4), (ram, 0x98cd88, 4)) | (ram, 0x98cd88, 4) | (ram, 0x98cd88, 4), (ram, 0x98cd88, 4), (ram, 0x98cd88, 4), (ram, 0... | inferred |
| 372 | 0x6e0654 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 373 | 0x6e0654 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 374 | 0x6e0654 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 375 | 0x6e0658 | (register, 0x4000, 8) = (ram, 0x322720, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x322720, 8), (register, 0x4000, 8) | inferred |
| 376 | 0x6e0658 | (ram, 0x98cd88, 4) = indirect((ram, 0x98cd88, 4), (const, 0x14a, 4)) | (ram, 0x98cd88, 4) | (ram, 0x98cd88, 4), (const, 0x14a, 4) | inferred |
| 377 | 0x6e0658 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x14a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x14a, 4) | inferred |
| 378 | 0x6e0658 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x14a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x14a, 4) | inferred |
| 379 | 0x6e065c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 380 | 0x6e065c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x720, 8) | inferred |
| 381 | 0x6e0664 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 382 | 0x6e0668 | (unique, 0x2b00, 1) = int_sless((unique, 0x48f00, 4), (const, 0x7, 4)) | (unique, 0x2b00, 1) | (unique, 0x48f00, 4), (const, 0x7, 4) | inferred |
| 383 | 0x6e0668 | if ((unique, 0x2b00, 1)) goto (ram, 0x6e06b8, 1) |  | (ram, 0x6e06b8, 1), (unique, 0x2b00, 1) | inferred |
| 384 | 0x6e0670 | (unique, 0x2200, 1) = int_sless((unique, 0x48f00, 4), (const, 0x10, 4)) | (unique, 0x2200, 1) | (unique, 0x48f00, 4), (const, 0x10, 4) | inferred |
| 385 | 0x6e0670 | if ((unique, 0x2200, 1)) goto (ram, 0x6e06f0, 1) |  | (ram, 0x6e06f0, 1), (unique, 0x2200, 1) | inferred |
| 386 | 0x6e0674 | (unique, 0x10000de6, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000de6, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 387 | 0x6e0674 | (unique, 0x10000600, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000600, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 388 | 0x6e0674 | (unique, 0x10000610, 8) = ptrsub((unique, 0x10000600, 8), (const, 0x0, 8)) | (unique, 0x10000610, 8) | (unique, 0x10000600, 8), (const, 0x0, 8) | inferred |
| 389 | 0x6e0674 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000610, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000610, 8), (const, 0x20, 8) | inferred |
| 390 | 0x6e0674 | (register, 0x4000, 8) = cast((unique, 0x10000de6, 8)) | (register, 0x4000, 8) | (unique, 0x10000de6, 8) | inferred |
| 391 | 0x6e067c | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (const, 0xbe, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0xbe, 4) | inferred |
| 392 | 0x6e067c | (ram, 0x98cd88, 4) = indirect((ram, 0x98cd88, 4), (const, 0x16c, 4)) | (ram, 0x98cd88, 4) | (ram, 0x98cd88, 4), (const, 0x16c, 4) | inferred |
| 393 | 0x6e067c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x16c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x16c, 4) | inferred |
| 394 | 0x6e067c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x16c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x16c, 4) | inferred |
| 395 | 0x6e0680 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 396 | 0x6e0680 | if ((unique, 0x31600, 1)) goto (ram, 0x6e06a0, 1) |  | (ram, 0x6e06a0, 1), (unique, 0x31600, 1) | inferred |
| 397 | 0x6e0684 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 398 | 0x6e0684 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 399 | 0x6e068c | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 400 | 0x6e0690 | if ((register, 0x100, 1)) goto (ram, 0x6e06f0, 1) |  | (ram, 0x6e06f0, 1), (register, 0x100, 1) | inferred |
| 401 | 0x6e0694 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 402 | 0x6e0694 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 403 | 0x6e069c | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 404 | 0x6e069c | if ((unique, 0x2800, 1)) goto (ram, 0x6e06f0, 1) |  | (ram, 0x6e06f0, 1), (unique, 0x2800, 1) | inferred |
| 405 | 0x6e06a0 | (unique, 0x10000dee, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000dee, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 406 | 0x6e06a0 | (unique, 0x10000638, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000638, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 407 | 0x6e06a0 | (unique, 0x10000648, 8) = ptrsub((unique, 0x10000638, 8), (const, 0x0, 8)) | (unique, 0x10000648, 8) | (unique, 0x10000638, 8), (const, 0x0, 8) | inferred |
| 408 | 0x6e06a0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000648, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000648, 8), (const, 0x20, 8) | inferred |
| 409 | 0x6e06a0 | (register, 0x4000, 8) = cast((unique, 0x10000dee, 8)) | (register, 0x4000, 8) | (unique, 0x10000dee, 8) | inferred |
| 410 | 0x6e06b0 | (ram, 0x327a90, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0xbe, 4), (const, 0x40800000, 4)) |  | (ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 411 | 0x6e06b0 | (ram, 0x98cd88, 4) = indirect((ram, 0x98cd88, 4), (const, 0x1aa, 4)) | (ram, 0x98cd88, 4) | (ram, 0x98cd88, 4), (const, 0x1aa, 4) | inferred |
| 412 | 0x6e06b0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1aa, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1aa, 4) | inferred |
| 413 | 0x6e06b0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1aa, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1aa, 4) | inferred |
| 414 | 0x6e06b4 | branch((ram, 0x6e06f0, 1)) |  | (ram, 0x6e06f0, 1) | inferred |
| 415 | 0x6e06b8 | if ((register, 0x108, 1)) goto (ram, 0x6e06f0, 1) |  | (ram, 0x6e06f0, 1), (register, 0x108, 1) | inferred |
| 416 | 0x6e06bc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 417 | 0x6e06bc | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x550, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x550, 8) | inferred |
| 418 | 0x6e06c0 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 419 | 0x6e06c4 | if ((register, 0x108, 1)) goto (ram, 0x6e06f0, 1) |  | (ram, 0x6e06f0, 1), (register, 0x108, 1) | inferred |
| 420 | 0x6e06c8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 421 | 0x6e06c8 | if ((unique, 0x31600, 1)) goto (ram, 0x6e06f0, 1) |  | (ram, 0x6e06f0, 1), (unique, 0x31600, 1) | inferred |
| 422 | 0x6e06cc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 423 | 0x6e06cc | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6a4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6a4, 8) | inferred |
| 424 | 0x6e06d0 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 425 | 0x6e06d4 | if ((register, 0x108, 1)) goto (ram, 0x6e06f0, 1) |  | (ram, 0x6e06f0, 1), (register, 0x108, 1) | inferred |
| 426 | 0x6e06dc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 427 | 0x6e06dc | (register, 0x4040, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 428 | 0x6e06e0 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 429 | 0x6e06e0 | if ((unique, 0x31600, 1)) goto (ram, 0x6e06f8, 1) |  | (ram, 0x6e06f8, 1), (unique, 0x31600, 1) | inferred |
| 430 | 0x6e06e4 | (unique, 0x10000cc2, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000cc2, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 431 | 0x6e06e4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 432 | 0x6e06e4 | (unique, 0x4a100, 1) = subpiece((unique, 0x10000cc2, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000cc2, 4), (const, 0x0, 4) | inferred |
| 433 | 0x6e06e8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000222, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000222, 1), (const, 0x0, 1) | inferred |
| 434 | 0x6e06e8 | if ((unique, 0x30c00, 1)) goto (ram, 0x6e0674, 1) |  | (ram, 0x6e0674, 1), (unique, 0x30c00, 1) | inferred |
| 435 | 0x6e06e8 | (unique, 0x10000221, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x10000221, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 436 | 0x6e06e8 | (unique, 0x10000222, 1) = int_and((unique, 0x10000221, 1), (const, 0x1, 1)) | (unique, 0x10000222, 1) | (unique, 0x10000221, 1), (const, 0x1, 1) | inferred |
| 437 | 0x6e06f0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 438 | 0x6e06f0 | if ((unique, 0x31600, 1)) goto (ram, 0x6e0710, 1) |  | (ram, 0x6e0710, 1), (unique, 0x31600, 1) | inferred |
| 439 | 0x6e06f0 | (ram, 0x98cd88, 4) = phi((ram, 0x98cd88, 4), (ram, 0x98cd88, 4), (ram, 0x98cd88, 4), (ram, 0x98cd88, 4), (ram, 0x98cd88, 4), (ram, 0x98cd88, 4), (ram, 0x98cd88, 4), (ram, 0x98cd88, 4)) | (ram, 0x98cd88, 4) | (ram, 0x98cd88, 4), (ram, 0x98cd88, 4), (ram, 0x98cd88, 4), (ram, 0... | inferred |
| 440 | 0x6e06f0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 441 | 0x6e06f0 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 442 | 0x6e06f8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 443 | 0x6e06f8 | (ram, 0x98cd88, 4) = phi((ram, 0x98cd88, 4), (ram, 0x98cd88, 4), (ram, 0x98cd88, 4)) | (ram, 0x98cd88, 4) | (ram, 0x98cd88, 4), (ram, 0x98cd88, 4), (ram, 0x98cd88, 4) | inferred |
| 444 | 0x6e06f8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 445 | 0x6e06f8 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 446 | 0x6e06f8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 447 | 0x6e06f8 | (register, 0x4040, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 448 | 0x6e06fc | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 449 | 0x6e06fc | (ram, 0x98cd88, 4) = indirect((ram, 0x98cd88, 4), (const, 0x1ba, 4)) | (ram, 0x98cd88, 4) | (ram, 0x98cd88, 4), (const, 0x1ba, 4) | inferred |
| 450 | 0x6e06fc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1ba, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1ba, 4) | inferred |
| 451 | 0x6e06fc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1ba, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1ba, 4) | inferred |
| 452 | 0x6e06fc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x49, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x49, 8) | inferred |
| 453 | 0x6e0700 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 454 | 0x6e0704 | (unique, 0x31600, 1) = int_equal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 455 | 0x6e0704 | if ((unique, 0x31600, 1)) goto (ram, 0x6e0718, 1) |  | (ram, 0x6e0718, 1), (unique, 0x31600, 1) | inferred |
| 456 | 0x6e0708 | (unique, 0x10000286, 1) = copy((const, 0x1, 1)) | (unique, 0x10000286, 1) | (const, 0x1, 1) | inferred |
| 457 | 0x6e070c | branch((ram, 0x6e0740, 1)) |  | (ram, 0x6e0740, 1) | inferred |
| 458 | 0x6e0710 | (unique, 0x10000284, 1) = copy((const, 0x0, 1)) | (unique, 0x10000284, 1) | (const, 0x0, 1) | inferred |
| 459 | 0x6e0714 | branch((ram, 0x6e071c, 1)) |  | (ram, 0x6e071c, 1) | inferred |
| 460 | 0x6e0718 | (unique, 0x10000285, 1) = copy((const, 0x1, 1)) | (unique, 0x10000285, 1) | (const, 0x1, 1) | inferred |
| 461 | 0x6e071c | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 462 | 0x6e071c | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 463 | 0x6e071c | (unique, 0x10000283, 1) = phi((unique, 0x10000285, 1), (unique, 0x10000284, 1)) | (unique, 0x10000283, 1) | (unique, 0x10000285, 1), (unique, 0x10000284, 1) | inferred |
| 464 | 0x6e071c | (ram, 0x98cd88, 4) = phi((ram, 0x98cd88, 4), (ram, 0x98cd88, 4)) | (ram, 0x98cd88, 4) | (ram, 0x98cd88, 4), (ram, 0x98cd88, 4) | inferred |
| 465 | 0x6e071c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 466 | 0x6e071c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 467 | 0x6e071c | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8dc, 8) | inferred |
| 468 | 0x6e0728 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 469 | 0x6e0728 | (unique, 0x100006b0, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x100006b0, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 470 | 0x6e0728 | (unique, 0x100006c0, 8) = ptradd((unique, 0x100006b0, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x100006c0, 8) | (unique, 0x100006b0, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 471 | 0x6e0728 | (unique, 0xc000, 8) = ptrsub((unique, 0x100006c0, 8), (const, 0x0, 8)) | (unique, 0xc000, 8) | (unique, 0x100006c0, 8), (const, 0x0, 8) | inferred |
| 472 | 0x6e072c | (register, 0x4000, 1) = (ram, 0x32d720, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x32d720, 8), (register, 0x4008, 8) | inferred |
| 473 | 0x6e072c | (ram, 0x98cd88, 4) = indirect((ram, 0x98cd88, 4), (const, 0x5ec, 4)) | (ram, 0x98cd88, 4) | (ram, 0x98cd88, 4), (const, 0x5ec, 4) | inferred |
| 474 | 0x6e072c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5ec, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5ec, 4) | inferred |
| 475 | 0x6e072c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x5ec, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x5ec, 4) | inferred |
| 476 | 0x6e0738 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (register, 0x4000, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1) | inferred |
| 477 | 0x6e0738 | (ram, 0x98cd88, 4) = indirect((ram, 0x98cd88, 4), (const, 0x5f0, 4)) | (ram, 0x98cd88, 4) | (ram, 0x98cd88, 4), (const, 0x5f0, 4) | inferred |
| 478 | 0x6e0738 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5f0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5f0, 4) | inferred |
| 479 | 0x6e0738 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x5f0, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x5f0, 4) | inferred |
| 480 | 0x6e0740 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 481 | 0x6e0740 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 482 | 0x6e0740 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x4000, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x4000, 8) | inferred |
| 483 | 0x6e0740 | (unique, 0x1000027d, 1) = phi((unique, 0x10000286, 1), (unique, 0x10000283, 1)) | (unique, 0x1000027d, 1) | (unique, 0x10000286, 1), (unique, 0x10000283, 1) | inferred |
| 484 | 0x6e0740 | (ram, 0x98cd88, 4) = phi((ram, 0x98cd88, 4), (ram, 0x98cd88, 4)) | (ram, 0x98cd88, 4) | (ram, 0x98cd88, 4), (ram, 0x98cd88, 4) | inferred |
| 485 | 0x6e0740 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 486 | 0x6e0740 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 487 | 0x6e0740 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8dc, 8) | inferred |
| 488 | 0x6e0748 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 489 | 0x6e0748 | (unique, 0x100006e8, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x100006e8, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 490 | 0x6e0748 | (unique, 0x100006f8, 8) = ptradd((unique, 0x100006e8, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x100006f8, 8) | (unique, 0x100006e8, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 491 | 0x6e0748 | (unique, 0xc000, 8) = ptrsub((unique, 0x100006f8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100006f8, 8), (const, 0x4, 8) | inferred |
| 492 | 0x6e074c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 493 | 0x6e0750 | if ((register, 0x108, 1)) goto (ram, 0x6e075c, 1) |  | (ram, 0x6e075c, 1), (register, 0x108, 1) | inferred |
| 494 | 0x6e0754 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 495 | 0x6e0754 | (unique, 0x10000708, 8) = ptrsub((register, 0x40b0, 8), (const, 0x18, 8)) | (unique, 0x10000708, 8) | (register, 0x40b0, 8), (const, 0x18, 8) | inferred |
| 496 | 0x6e0754 | (unique, 0x10000dfe, 8) = (unique, 0x10000df6, 8) + (const, 0x1, 8) | (unique, 0x10000dfe, 8) | (unique, 0x10000df6, 8), (const, 0x1, 8) | exact |
| 497 | 0x6e0754 | (unique, 0x10000df6, 8) = cast((unique, 0x10000708, 8)) | (unique, 0x10000df6, 8) | (unique, 0x10000708, 8) | inferred |
| 498 | 0x6e0754 | (unique, 0xbc00, 8) = cast((unique, 0x10000dfe, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000dfe, 8) | inferred |
| 499 | 0x6e0758 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000224, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000224, 1), (const, 0x0, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 147 | **Edges:** 227

```mermaid
flowchart TD
    BB0["Block 0\n0x6e0474\n0x6e04a4"]
    BB1["Block 1\n0x6e04a8\n0x6e04b0"]
    BB2["Block 2\n0x6e04b4\n0x6e04c4"]
    BB3["Block 3\n0x6e04c4\n0x6e04c4"]
    BB4["Block 4\n0x6e04c4\n0x6e04c8"]
    BB5["Block 5\n0x6e04cc\n0x6e04d0"]
    BB6["Block 6\n0x6e04dc\n0x6e04f0"]
    BB7["Block 7\n0x6e04f4\n0x6e0508"]
    BB8["Block 8\n0x6e05b4\n0x6e060c"]
    BB9["Block 9\n0x6e0610\n0x6e0614"]
    BB10["Block 10\n0x6e0618\n0x6e0650"]
    BB11["Block 11\n0x6e050c\n0x6e0528"]
    BB12["Block 12\n0x6e09c0\n0x6e0c84"]
    BB13["Block 13\n0x6e052c\n0x6e0530"]
    BB14["Block 14\n0x6e0534\n0x6e058c"]
    BB15["Block 15\n0x6e0590\n0x6e0590"]
    BB16["Block 16\n0x6e0594\n0x6e0598"]
    BB17["Block 17\n0x6e059c\n0x6e05a0"]
    BB18["Block 18\n0x6e05a4\n0x6e05b0"]
    BB19["Block 19\n0x6e0654\n0x6e0668"]
    BB20["Block 20\n0x6e06b8\n0x6e06b8"]
    BB21["Block 21\n0x6e06bc\n0x6e06c4"]
    BB22["Block 22\n0x6e06c8\n0x6e06c8"]
    BB23["Block 23\n0x6e06cc\n0x6e06d4"]
    BB24["Block 24\n0x6e06d8\n0x6e06e0"]
    BB25["Block 25\n0x6e06e4\n0x6e06e8"]
    BB26["Block 26\n0x6e066c\n0x6e0670"]
    BB27["Block 27\n0x6e0674\n0x6e0680"]
    BB28["Block 28\n0x6e0684\n0x6e0690"]
    BB29["Block 29\n0x6e0694\n0x6e069c"]
    BB30["Block 30\n0x6e06a0\n0x6e06b4"]
    BB31["Block 31\n0x6e06f0\n0x6e06f0"]
    BB32["Block 32\n0x6e06f8\n0x6e0704"]
    BB33["Block 33\n0x6e0718\n0x6e0718"]
    BB34["Block 34\n0x6e0708\n0x6e070c"]
    BB35["Block 35\n0x6e0710\n0x6e0714"]
    BB36["Block 36\n0x6e071c\n0x6e073c"]
    BB37["Block 37\n0x6e0740\n0x6e0750"]
    BB38["Block 38\n0x6e0754\n0x6e0758"]
    BB39["Block 39\n0x6e07ac\n0x6e07b8"]
    BB40["Block 40\n0x6e075c\n0x6e0778"]
    BB41["Block 41\n0x6e0b80\n0x6e0b8c"]
    BB42["Block 42\n0x6e07b8\n0x6e07b8"]
    BB43["Block 43\n0x6e0bbc\n0x6e0bc8"]
    BB44["Block 44\n0x6e0b94\n0x6e0b94"]
    BB45["Block 45\n0x6e0b98\n0x6e0ba0"]
    BB46["Block 46\n0x6e0ba4\n0x6e0bb4"]
    BB47["Block 47\n0x6e0bd0\n0x6e0be4"]
    BB48["Block 48\n0x6e0c88\n0x6e0c9c"]
    BB49["Block 49\n0x6e0ca0\n0x6e0ca8"]
    BB50["Block 50\n0x6e0cac\n0x6e0cc4"]
    BB51["Block 51\n0x6e0cc4\n0x6e0cc4"]
    BB52["Block 52\n0x6e0cc4\n0x6e0cf0"]
    BB53["Block 53\n0x6e0d78\n0x6e0d78"]
    BB54["Block 54\n0x6e0cf4\n0x6e0d14"]
    BB55["Block 55\n0x6e0d7c\n0x6e0d7c"]
    BB56["Block 56\n0x6e0d80\n0x6e0d80"]
    BB57["Block 57\n0x6e0d90\n0x6e0d90"]
    BB58["Block 58\n0x6e0d84\n0x6e0d8c"]
    BB59["Block 59\n0x6e0d94\n0x6e0d9c"]
    BB60["Block 60\n0x6e0be8\n0x6e0bf8"]
    BB61["Block 61\n0x6e0bfc\n0x6e0c04"]
    BB62["Block 62\n0x6e0d6c\n0x6e0d74"]
    BB63["Block 63\n0x6e077c\n0x6e079c"]
    BB64["Block 64\n0x6e079c\n0x6e079c"]
    BB65["Block 65\n0x6e079c\n0x6e07a4"]
    BB66["Block 66\n0x6e0c08\n0x6e0c08"]
    BB67["Block 67\n0x6e0c0c\n0x6e0c14"]
    BB68["Block 68\n0x6e0bb4\n0x6e0bb4"]
    BB69["Block 69\n0x6e07a4\n0x6e07a4"]
    BB70["Block 70\n0x6e07bc\n0x6e07e8"]
    BB71["Block 71\n0x6e07e8\n0x6e07e8"]
    BB72["Block 72\n0x6e07e8\n0x6e07ec"]
    BB73["Block 73\n0x6e07f0\n0x6e0800"]
    BB74["Block 74\n0x6e0804\n0x6e0804"]
    BB75["Block 75\n0x6e0808\n0x6e0810"]
    BB76["Block 76\n0x6e0814\n0x6e0818"]
    BB77["Block 77\n0x6e081c\n0x6e0820"]
    BB78["Block 78\n0x6e0824\n0x6e0830"]
    BB79["Block 79\n0x6e0c1c\n0x6e0c24"]
    BB80["Block 80\n0x6e0c28\n0x6e0c2c"]
    BB81["Block 81\n0x6e0834\n0x6e0838"]
    BB82["Block 82\n0x6e083c\n0x6e084c"]
    BB83["Block 83\n0x6e0850\n0x6e0870"]
    BB84["Block 84\n0x6e0874\n0x6e0874"]
    BB85["Block 85\n0x6e0878\n0x6e087c"]
    BB86["Block 86\n0x6e0880\n0x6e0884"]
    BB87["Block 87\n0x6e0888\n0x6e0890"]
    BB88["Block 88\n0x6e0894\n0x6e08a0"]
    BB89["Block 89\n0x6e08a4\n0x6e08ac"]
    BB90["Block 90\n0x6e08b0\n0x6e08b4"]
    BB91["Block 91\n0x6e0c30\n0x6e0c34"]
    BB92["Block 92\n0x6e04d0\n0x6e04d0"]
    BB93["Block 93\n0x6e04d4\n0x6e0c84"]
    BB94["Block 94\n0x6e0c38\n0x6e0c48"]
    BB95["Block 95\n0x6e0c60\n0x6e0c84"]
    BB96["Block 96\n0x6e0c4c\n0x6e0c84"]
    BB97["Block 97\n0x6e08b8\n0x6e08bc"]
    BB98["Block 98\n0x6e08cc\n0x6e08e4"]
    BB99["Block 99\n0x6e08e8\n0x6e08ec"]
    BB100["Block 100\n0x6e08f0\n0x6e0950"]
    BB101["Block 101\n0x6e08c0\n0x6e08c4"]
    BB102["Block 102\n0x6e0954\n0x6e0960"]
    BB103["Block 103\n0x6e0974\n0x6e0998"]
    BB104["Block 104\n0x6e099c\n0x6e09ac"]
    BB105["Block 105\n0x6e09b0\n0x6e09b8"]
    BB106["Block 106\n0x6e09f0\n0x6e09f4"]
    BB107["Block 107\n0x6e0964\n0x6e096c"]
    BB108["Block 108\n0x6e09b8\n0x6e09b8"]
    BB109["Block 109\n0x6e09f8\n0x6e0a10"]
    BB110["Block 110\n0x6e0a14\n0x6e0a14"]
    BB111["Block 111\n0x6e0a18\n0x6e0a1c"]
    BB112["Block 112\n0x6e0a20\n0x6e0a24"]
    BB113["Block 113\n0x6e0a28\n0x6e0a30"]
    BB114["Block 114\n0x6e0a34\n0x6e0a40"]
    BB115["Block 115\n0x6e0a44\n0x6e0a4c"]
    BB116["Block 116\n0x6e0a50\n0x6e0a50"]
    BB117["Block 117\n0x6e0a54\n0x6e0a58"]
    BB118["Block 118\n0x6e0a74\n0x6e0a7c"]
    BB119["Block 119\n0x6e0a80\n0x6e0a88"]
    BB120["Block 120\n0x6e0b78\n0x6e0c84"]
    BB121["Block 121\n0x6e0a8c\n0x6e0a8c"]
    BB122["Block 122\n0x6e0a5c\n0x6e0a6c"]
    BB123["Block 123\n0x6e0a6c\n0x6e0a6c"]
    BB124["Block 124\n0x6e0a90\n0x6e0aa8"]
    BB125["Block 125\n0x6e0aa8\n0x6e0aa8"]
    BB126["Block 126\n0x6e0aa8\n0x6e0adc"]
    BB127["Block 127\n0x6e0ae0\n0x6e0ae8"]
    BB128["Block 128\n0x6e0b0c\n0x6e0b0c"]
    BB129["Block 129\n0x6e0aec\n0x6e0af4"]
    BB130["Block 130\n0x6e0af8\n0x6e0b04"]
    BB131["Block 131\n0x6e0b10\n0x6e0b14"]
    BB132["Block 132\n0x6e0b18\n0x6e0b40"]
    BB133["Block 133\n0x6e0d18\n0x6e0d20"]
    BB134["Block 134\n0x6e0d24\n0x6e0d24"]
    BB135["Block 135\n0x6e0b44\n0x6e0b48"]
    BB136["Block 136\n0x6e0d28\n0x6e0d3c"]
    BB137["Block 137\n0x6e0d48\n0x6e0d50"]
    BB138["Block 138\n0x6e0d54\n0x6e0d54"]
    BB139["Block 139\n0x6e0d40\n0x6e0d44"]
    BB140["Block 140\n0x6e0c60\n0x6e0d68"]
    BB141["Block 141\n0x6e0b4c\n0x6e0b50"]
    BB142["Block 142\n0x6e0b54\n0x6e0b58"]
    BB143["Block 143\n0x6e0b5c\n0x6e0b6c"]
    BB144["Block 144\n0x6e0c60\n0x6e0c84"]
    BB145["Block 145\n0x6e0b70\n0x6e0c84"]
    BB146["Block 146\n0x6e0b78\n0x6e0c84"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB92
    BB6 -->|"branch false"| BB19
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB19
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB19
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB19
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB26
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB31
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB31
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB31
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB31
    BB24 -->|"branch false"| BB32
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB32
    BB25 -->|"branch true"| BB27
    BB26 -->|"branch false"| BB31
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB30
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB35
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB36
    BB34 -->|"fallthrough"| BB37
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB40
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB42
    BB40 -->|"switch case"| BB66
    BB40 -->|"switch case"| BB63
    BB40 -->|"switch case"| BB47
    BB40 -->|"switch case"| BB44
    BB40 -->|"switch case"| BB57
    BB40 -->|"switch case"| BB43
    BB40 -->|"switch case"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"fallthrough"| BB69
    BB43 -->|"fallthrough"| BB69
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB57
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB57
    BB46 -->|"fallthrough"| BB68
    BB47 -->|"branch false"| BB60
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB56
    BB48 -->|"branch true"| BB49
    BB49 -->|"branch false"| BB56
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB52
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB53
    BB52 -->|"branch true"| BB54
    BB53 -->|"fallthrough"| BB55
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"branch false"| BB58
    BB56 -->|"branch true"| BB57
    BB57 -->|"fallthrough"| BB59
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"fallthrough"| BB69
    BB60 -->|"branch false"| BB61
    BB60 -->|"branch true"| BB66
    BB61 -->|"branch false"| BB62
    BB61 -->|"branch true"| BB66
    BB62 -->|"fallthrough"| BB67
    BB63 -->|"branch false"| BB65
    BB63 -->|"branch true"| BB65
    BB64 -->|"fallthrough"| BB65
    BB65 -->|"fallthrough"| BB69
    BB66 -->|"fallthrough"| BB67
    BB67 -->|"fallthrough"| BB68
    BB68 -->|"fallthrough"| BB69
    BB69 -->|"branch false"| BB73
    BB69 -->|"branch true"| BB70
    BB70 -->|"branch false"| BB72
    BB70 -->|"branch true"| BB72
    BB71 -->|"fallthrough"| BB72
    BB72 -->|"fallthrough"| BB73
    BB73 -->|"branch false"| BB97
    BB73 -->|"branch true"| BB74
    BB74 -->|"branch false"| BB75
    BB74 -->|"branch true"| BB80
    BB75 -->|"branch false"| BB77
    BB75 -->|"branch true"| BB76
    BB76 -->|"branch false"| BB77
    BB76 -->|"branch true"| BB80
    BB77 -->|"branch false"| BB81
    BB77 -->|"branch true"| BB78
    BB78 -->|"branch false"| BB81
    BB78 -->|"branch true"| BB79
    BB79 -->|"fallthrough"| BB80
    BB80 -->|"fallthrough"| BB91
    BB81 -->|"branch false"| BB91
    BB81 -->|"branch true"| BB82
    BB82 -->|"branch false"| BB97
    BB82 -->|"branch true"| BB83
    BB83 -->|"branch false"| BB89
    BB83 -->|"branch true"| BB84
    BB84 -->|"branch false"| BB86
    BB84 -->|"branch true"| BB85
    BB85 -->|"fallthrough"| BB86
    BB86 -->|"branch false"| BB88
    BB86 -->|"branch true"| BB87
    BB87 -->|"fallthrough"| BB88
    BB88 -->|"fallthrough"| BB89
    BB89 -->|"branch false"| BB97
    BB89 -->|"branch true"| BB90
    BB90 -->|"fallthrough"| BB97
    BB91 -->|"fallthrough"| BB92
    BB92 -->|"branch false"| BB94
    BB92 -->|"branch true"| BB93
    BB94 -->|"branch false"| BB144
    BB94 -->|"branch true"| BB96
    BB97 -->|"branch false"| BB101
    BB97 -->|"branch true"| BB98
    BB98 -->|"branch false"| BB100
    BB98 -->|"branch true"| BB99
    BB99 -->|"fallthrough"| BB100
    BB100 -->|"branch false"| BB103
    BB100 -->|"branch true"| BB102
    BB101 -->|"branch false"| BB102
    BB101 -->|"branch true"| BB103
    BB102 -->|"branch false"| BB107
    BB102 -->|"branch true"| BB103
    BB103 -->|"branch false"| BB104
    BB103 -->|"branch true"| BB105
    BB104 -->|"branch false"| BB106
    BB104 -->|"branch true"| BB105
    BB105 -->|"fallthrough"| BB108
    BB106 -->|"fallthrough"| BB108
    BB107 -->|"fallthrough"| BB108
    BB108 -->|"branch false"| BB117
    BB108 -->|"branch true"| BB109
    BB109 -->|"branch false"| BB115
    BB109 -->|"branch true"| BB110
    BB110 -->|"branch false"| BB112
    BB110 -->|"branch true"| BB111
    BB111 -->|"fallthrough"| BB112
    BB112 -->|"branch false"| BB114
    BB112 -->|"branch true"| BB113
    BB113 -->|"fallthrough"| BB114
    BB114 -->|"fallthrough"| BB115
    BB115 -->|"branch false"| BB117
    BB115 -->|"branch true"| BB116
    BB116 -->|"fallthrough"| BB117
    BB117 -->|"branch false"| BB122
    BB117 -->|"branch true"| BB118
    BB118 -->|"branch false"| BB121
    BB118 -->|"branch true"| BB119
    BB119 -->|"branch false"| BB121
    BB119 -->|"branch true"| BB146
    BB121 -->|"fallthrough"| BB124
    BB122 -->|"branch false"| BB124
    BB122 -->|"branch true"| BB123
    BB123 -->|"fallthrough"| BB124
    BB124 -->|"branch false"| BB126
    BB124 -->|"branch true"| BB126
    BB125 -->|"fallthrough"| BB126
    BB126 -->|"branch false"| BB141
    BB126 -->|"branch true"| BB127
    BB127 -->|"branch false"| BB129
    BB127 -->|"branch true"| BB128
    BB128 -->|"branch false"| BB131
    BB128 -->|"branch true"| BB141
    BB129 -->|"branch false"| BB131
    BB129 -->|"branch true"| BB130
    BB130 -->|"branch false"| BB131
    BB130 -->|"branch true"| BB141
    BB131 -->|"branch false"| BB141
    BB131 -->|"branch true"| BB132
    BB132 -->|"branch false"| BB135
    BB132 -->|"branch true"| BB133
    BB133 -->|"branch false"| BB136
    BB133 -->|"branch true"| BB134
    BB134 -->|"fallthrough"| BB136
    BB135 -->|"fallthrough"| BB136
    BB136 -->|"branch false"| BB139
    BB136 -->|"branch true"| BB137
    BB137 -->|"branch false"| BB144
    BB137 -->|"branch true"| BB138
    BB138 -->|"fallthrough"| BB144
    BB139 -->|"fallthrough"| BB144
    BB141 -->|"branch false"| BB146
    BB141 -->|"branch true"| BB142
    BB142 -->|"branch false"| BB146
    BB142 -->|"branch true"| BB143
    BB143 -->|"branch false"| BB144
    BB143 -->|"branch true"| BB145
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e0474 | 0x6e04a4 | 0 | 2 |
| 1 | 0x6e04a8 | 0x6e04b0 | 1 | 2 |
| 2 | 0x6e04b4 | 0x6e04c4 | 1 | 2 |
| 3 | 0x6e04c4 | 0x6e04c4 | 1 | 1 |
| 4 | 0x6e04c4 | 0x6e04c8 | 2 | 1 |
| 5 | 0x6e04cc | 0x6e04d0 | 2 | 1 |
| 6 | 0x6e04dc | 0x6e04f0 | 1 | 2 |
| 7 | 0x6e04f4 | 0x6e0508 | 1 | 2 |
| 8 | 0x6e05b4 | 0x6e060c | 1 | 2 |
| 9 | 0x6e0610 | 0x6e0614 | 1 | 1 |
| 10 | 0x6e0618 | 0x6e0650 | 2 | 1 |
| 11 | 0x6e050c | 0x6e0528 | 1 | 2 |
| 12 | 0x6e09c0 | 0x6e0c84 | 1 | 0 |
| 13 | 0x6e052c | 0x6e0530 | 1 | 2 |
| 14 | 0x6e0534 | 0x6e058c | 1 | 2 |
| 15 | 0x6e0590 | 0x6e0590 | 1 | 2 |
| 16 | 0x6e0594 | 0x6e0598 | 1 | 1 |
| 17 | 0x6e059c | 0x6e05a0 | 2 | 2 |
| 18 | 0x6e05a4 | 0x6e05b0 | 1 | 1 |
| 19 | 0x6e0654 | 0x6e0668 | 6 | 2 |
| 20 | 0x6e06b8 | 0x6e06b8 | 1 | 2 |
| 21 | 0x6e06bc | 0x6e06c4 | 1 | 2 |
| 22 | 0x6e06c8 | 0x6e06c8 | 1 | 2 |
| 23 | 0x6e06cc | 0x6e06d4 | 1 | 2 |
| 24 | 0x6e06d8 | 0x6e06e0 | 1 | 2 |
| 25 | 0x6e06e4 | 0x6e06e8 | 1 | 2 |
| 26 | 0x6e066c | 0x6e0670 | 1 | 2 |
| 27 | 0x6e0674 | 0x6e0680 | 2 | 2 |
| 28 | 0x6e0684 | 0x6e0690 | 1 | 2 |
| 29 | 0x6e0694 | 0x6e069c | 1 | 2 |
| 30 | 0x6e06a0 | 0x6e06b4 | 2 | 1 |
| 31 | 0x6e06f0 | 0x6e06f0 | 8 | 2 |
| 32 | 0x6e06f8 | 0x6e0704 | 3 | 2 |
| 33 | 0x6e0718 | 0x6e0718 | 1 | 1 |
| 34 | 0x6e0708 | 0x6e070c | 1 | 1 |
| 35 | 0x6e0710 | 0x6e0714 | 1 | 1 |
| 36 | 0x6e071c | 0x6e073c | 2 | 1 |
| 37 | 0x6e0740 | 0x6e0750 | 2 | 2 |
| 38 | 0x6e0754 | 0x6e0758 | 1 | 2 |
| 39 | 0x6e07ac | 0x6e07b8 | 1 | 1 |
| 40 | 0x6e075c | 0x6e0778 | 2 | 7 |
| 41 | 0x6e0b80 | 0x6e0b8c | 1 | 1 |
| 42 | 0x6e07b8 | 0x6e07b8 | 2 | 1 |
| 43 | 0x6e0bbc | 0x6e0bc8 | 1 | 1 |
| 44 | 0x6e0b94 | 0x6e0b94 | 1 | 2 |
| 45 | 0x6e0b98 | 0x6e0ba0 | 1 | 2 |
| 46 | 0x6e0ba4 | 0x6e0bb4 | 1 | 1 |
| 47 | 0x6e0bd0 | 0x6e0be4 | 1 | 2 |
| 48 | 0x6e0c88 | 0x6e0c9c | 1 | 2 |
| 49 | 0x6e0ca0 | 0x6e0ca8 | 1 | 2 |
| 50 | 0x6e0cac | 0x6e0cc4 | 1 | 2 |
| 51 | 0x6e0cc4 | 0x6e0cc4 | 1 | 1 |
| 52 | 0x6e0cc4 | 0x6e0cf0 | 2 | 2 |
| 53 | 0x6e0d78 | 0x6e0d78 | 1 | 1 |
| 54 | 0x6e0cf4 | 0x6e0d14 | 1 | 1 |
| 55 | 0x6e0d7c | 0x6e0d7c | 2 | 1 |
| 56 | 0x6e0d80 | 0x6e0d80 | 3 | 2 |
| 57 | 0x6e0d90 | 0x6e0d90 | 4 | 1 |
| 58 | 0x6e0d84 | 0x6e0d8c | 1 | 1 |
| 59 | 0x6e0d94 | 0x6e0d9c | 2 | 1 |
| 60 | 0x6e0be8 | 0x6e0bf8 | 1 | 2 |
| 61 | 0x6e0bfc | 0x6e0c04 | 1 | 2 |
| 62 | 0x6e0d6c | 0x6e0d74 | 1 | 1 |
| 63 | 0x6e077c | 0x6e079c | 1 | 2 |
| 64 | 0x6e079c | 0x6e079c | 1 | 1 |
| 65 | 0x6e079c | 0x6e07a4 | 2 | 1 |
| 66 | 0x6e0c08 | 0x6e0c08 | 3 | 1 |
| 67 | 0x6e0c0c | 0x6e0c14 | 2 | 1 |
| 68 | 0x6e0bb4 | 0x6e0bb4 | 2 | 1 |
| 69 | 0x6e07a4 | 0x6e07a4 | 5 | 2 |
| 70 | 0x6e07bc | 0x6e07e8 | 1 | 2 |
| 71 | 0x6e07e8 | 0x6e07e8 | 1 | 1 |
| 72 | 0x6e07e8 | 0x6e07ec | 2 | 1 |
| 73 | 0x6e07f0 | 0x6e0800 | 2 | 2 |
| 74 | 0x6e0804 | 0x6e0804 | 1 | 2 |
| 75 | 0x6e0808 | 0x6e0810 | 1 | 2 |
| 76 | 0x6e0814 | 0x6e0818 | 1 | 2 |
| 77 | 0x6e081c | 0x6e0820 | 2 | 2 |
| 78 | 0x6e0824 | 0x6e0830 | 1 | 2 |
| 79 | 0x6e0c1c | 0x6e0c24 | 1 | 1 |
| 80 | 0x6e0c28 | 0x6e0c2c | 3 | 1 |
| 81 | 0x6e0834 | 0x6e0838 | 2 | 2 |
| 82 | 0x6e083c | 0x6e084c | 1 | 2 |
| 83 | 0x6e0850 | 0x6e0870 | 1 | 2 |
| 84 | 0x6e0874 | 0x6e0874 | 1 | 2 |
| 85 | 0x6e0878 | 0x6e087c | 1 | 1 |
| 86 | 0x6e0880 | 0x6e0884 | 2 | 2 |
| 87 | 0x6e0888 | 0x6e0890 | 1 | 1 |
| 88 | 0x6e0894 | 0x6e08a0 | 2 | 1 |
| 89 | 0x6e08a4 | 0x6e08ac | 2 | 2 |
| 90 | 0x6e08b0 | 0x6e08b4 | 1 | 1 |
| 91 | 0x6e0c30 | 0x6e0c34 | 2 | 1 |
| 92 | 0x6e04d0 | 0x6e04d0 | 2 | 2 |
| 93 | 0x6e04d4 | 0x6e0c84 | 1 | 0 |
| 94 | 0x6e0c38 | 0x6e0c48 | 1 | 2 |
| 95 | 0x6e0c60 | 0x6e0c84 | 1 | 0 |
| 96 | 0x6e0c4c | 0x6e0c84 | 1 | 0 |
| 97 | 0x6e08b8 | 0x6e08bc | 4 | 2 |
| 98 | 0x6e08cc | 0x6e08e4 | 1 | 2 |
| 99 | 0x6e08e8 | 0x6e08ec | 1 | 1 |
| 100 | 0x6e08f0 | 0x6e0950 | 2 | 2 |
| 101 | 0x6e08c0 | 0x6e08c4 | 1 | 2 |
| 102 | 0x6e0954 | 0x6e0960 | 2 | 2 |
| 103 | 0x6e0974 | 0x6e0998 | 3 | 2 |
| 104 | 0x6e099c | 0x6e09ac | 1 | 2 |
| 105 | 0x6e09b0 | 0x6e09b8 | 2 | 1 |
| 106 | 0x6e09f0 | 0x6e09f4 | 1 | 1 |
| 107 | 0x6e0964 | 0x6e096c | 1 | 1 |
| 108 | 0x6e09b8 | 0x6e09b8 | 3 | 2 |
| 109 | 0x6e09f8 | 0x6e0a10 | 1 | 2 |
| 110 | 0x6e0a14 | 0x6e0a14 | 1 | 2 |
| 111 | 0x6e0a18 | 0x6e0a1c | 1 | 1 |
| 112 | 0x6e0a20 | 0x6e0a24 | 2 | 2 |
| 113 | 0x6e0a28 | 0x6e0a30 | 1 | 1 |
| 114 | 0x6e0a34 | 0x6e0a40 | 2 | 1 |
| 115 | 0x6e0a44 | 0x6e0a4c | 2 | 2 |
| 116 | 0x6e0a50 | 0x6e0a50 | 1 | 1 |
| 117 | 0x6e0a54 | 0x6e0a58 | 3 | 2 |
| 118 | 0x6e0a74 | 0x6e0a7c | 1 | 2 |
| 119 | 0x6e0a80 | 0x6e0a88 | 1 | 2 |
| 120 | 0x6e0b78 | 0x6e0c84 | 1 | 0 |
| 121 | 0x6e0a8c | 0x6e0a8c | 2 | 1 |
| 122 | 0x6e0a5c | 0x6e0a6c | 1 | 2 |
| 123 | 0x6e0a6c | 0x6e0a6c | 1 | 1 |
| 124 | 0x6e0a90 | 0x6e0aa8 | 3 | 2 |
| 125 | 0x6e0aa8 | 0x6e0aa8 | 1 | 1 |
| 126 | 0x6e0aa8 | 0x6e0adc | 2 | 2 |
| 127 | 0x6e0ae0 | 0x6e0ae8 | 1 | 2 |
| 128 | 0x6e0b0c | 0x6e0b0c | 1 | 2 |
| 129 | 0x6e0aec | 0x6e0af4 | 1 | 2 |
| 130 | 0x6e0af8 | 0x6e0b04 | 1 | 2 |
| 131 | 0x6e0b10 | 0x6e0b14 | 3 | 2 |
| 132 | 0x6e0b18 | 0x6e0b40 | 1 | 2 |
| 133 | 0x6e0d18 | 0x6e0d20 | 1 | 2 |
| 134 | 0x6e0d24 | 0x6e0d24 | 1 | 1 |
| 135 | 0x6e0b44 | 0x6e0b48 | 1 | 1 |
| 136 | 0x6e0d28 | 0x6e0d3c | 3 | 2 |
| 137 | 0x6e0d48 | 0x6e0d50 | 1 | 2 |
| 138 | 0x6e0d54 | 0x6e0d54 | 1 | 1 |
| 139 | 0x6e0d40 | 0x6e0d44 | 1 | 1 |
| 140 | 0x6e0c60 | 0x6e0d68 | 3 | 0 |
| 141 | 0x6e0b4c | 0x6e0b50 | 4 | 2 |
| 142 | 0x6e0b54 | 0x6e0b58 | 1 | 2 |
| 143 | 0x6e0b5c | 0x6e0b6c | 1 | 2 |
| 144 | 0x6e0c60 | 0x6e0c84 | 1 | 0 |
| 145 | 0x6e0b70 | 0x6e0c84 | 1 | 0 |
| 146 | 0x6e0b78 | 0x6e0c84 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 143 | **Edges:** 234

```mermaid
flowchart TD
    BB0["Block 0\n0x6e0474\n0x6e04a7"]
    BB1["Block 1\n0x6e04a8\n0x6e04b3"]
    BB2["Block 2\n0x6e04b4\n0x6e04cb"]
    BB3["Block 3\n0x6e04cc\n0x6e04d3"]
    BB4["Block 4\n0x6e04d4\n0x6e04db"]
    BB5["Block 5\n0x6e04dc\n0x6e04f3"]
    BB6["Block 6\n0x6e04f4\n0x6e050b"]
    BB7["Block 7\n0x6e050c\n0x6e052b"]
    BB8["Block 8\n0x6e052c\n0x6e0533"]
    BB9["Block 9\n0x6e0534\n0x6e058f"]
    BB10["Block 10\n0x6e0590\n0x6e0593"]
    BB11["Block 11\n0x6e0594\n0x6e059b"]
    BB12["Block 12\n0x6e059c\n0x6e05a3"]
    BB13["Block 13\n0x6e05a4\n0x6e05b3"]
    BB14["Block 14\n0x6e05b4\n0x6e060f"]
    BB15["Block 15\n0x6e0610\n0x6e0617"]
    BB16["Block 16\n0x6e0618\n0x6e0653"]
    BB17["Block 17\n0x6e0654\n0x6e066b"]
    BB18["Block 18\n0x6e066c\n0x6e0673"]
    BB19["Block 19\n0x6e0674\n0x6e0683"]
    BB20["Block 20\n0x6e0684\n0x6e0693"]
    BB21["Block 21\n0x6e0694\n0x6e069f"]
    BB22["Block 22\n0x6e06a0\n0x6e06b7"]
    BB23["Block 23\n0x6e06b8\n0x6e06bb"]
    BB24["Block 24\n0x6e06bc\n0x6e06c7"]
    BB25["Block 25\n0x6e06c8\n0x6e06cb"]
    BB26["Block 26\n0x6e06cc\n0x6e06d7"]
    BB27["Block 27\n0x6e06d8\n0x6e06e3"]
    BB28["Block 28\n0x6e06e4\n0x6e06eb"]
    BB29["Block 29\n0x6e06ec\n0x6e06ef"]
    BB30["Block 30\n0x6e06f0\n0x6e06f3"]
    BB31["Block 31\n0x6e06f4\n0x6e06f7"]
    BB32["Block 32\n0x6e06f8\n0x6e0707"]
    BB33["Block 33\n0x6e0708\n0x6e070f"]
    BB34["Block 34\n0x6e0710\n0x6e0717"]
    BB35["Block 35\n0x6e0718\n0x6e071b"]
    BB36["Block 36\n0x6e071c\n0x6e073f"]
    BB37["Block 37\n0x6e0740\n0x6e0753"]
    BB38["Block 38\n0x6e0754\n0x6e075b"]
    BB39["Block 39\n0x6e075c\n0x6e0767"]
    BB40["Block 40\n0x6e0768\n0x6e0777"]
    BB41["Block 41\n0x6e0778\n0x6e077b"]
    BB42["Block 42\n0x6e077c\n0x6e07a7"]
    BB43["Block 43\n0x6e07a8\n0x6e07ab"]
    BB44["Block 44\n0x6e07ac\n0x6e07bb"]
    BB45["Block 45\n0x6e07bc\n0x6e07ef"]
    BB46["Block 46\n0x6e07f0\n0x6e0803"]
    BB47["Block 47\n0x6e0804\n0x6e0807"]
    BB48["Block 48\n0x6e0808\n0x6e0813"]
    BB49["Block 49\n0x6e0814\n0x6e081b"]
    BB50["Block 50\n0x6e081c\n0x6e0823"]
    BB51["Block 51\n0x6e0824\n0x6e0833"]
    BB52["Block 52\n0x6e0834\n0x6e083b"]
    BB53["Block 53\n0x6e083c\n0x6e084f"]
    BB54["Block 54\n0x6e0850\n0x6e0873"]
    BB55["Block 55\n0x6e0874\n0x6e0877"]
    BB56["Block 56\n0x6e0878\n0x6e087f"]
    BB57["Block 57\n0x6e0880\n0x6e0887"]
    BB58["Block 58\n0x6e0888\n0x6e0893"]
    BB59["Block 59\n0x6e0894\n0x6e08a3"]
    BB60["Block 60\n0x6e08a4\n0x6e08af"]
    BB61["Block 61\n0x6e08b0\n0x6e08b7"]
    BB62["Block 62\n0x6e08b8\n0x6e08bf"]
    BB63["Block 63\n0x6e08c0\n0x6e08c7"]
    BB64["Block 64\n0x6e08c8\n0x6e08cb"]
    BB65["Block 65\n0x6e08cc\n0x6e08e7"]
    BB66["Block 66\n0x6e08e8\n0x6e08ef"]
    BB67["Block 67\n0x6e08f0\n0x6e0953"]
    BB68["Block 68\n0x6e0954\n0x6e0963"]
    BB69["Block 69\n0x6e0964\n0x6e096f"]
    BB70["Block 70\n0x6e0970\n0x6e0973"]
    BB71["Block 71\n0x6e0974\n0x6e099b"]
    BB72["Block 72\n0x6e099c\n0x6e09af"]
    BB73["Block 73\n0x6e09b0\n0x6e09bb"]
    BB74["Block 74\n0x6e09bc\n0x6e09bf"]
    BB75["Block 75\n0x6e09c0\n0x6e09ef"]
    BB76["Block 76\n0x6e09f0\n0x6e09f7"]
    BB77["Block 77\n0x6e09f8\n0x6e0a13"]
    BB78["Block 78\n0x6e0a14\n0x6e0a17"]
    BB79["Block 79\n0x6e0a18\n0x6e0a1f"]
    BB80["Block 80\n0x6e0a20\n0x6e0a27"]
    BB81["Block 81\n0x6e0a28\n0x6e0a33"]
    BB82["Block 82\n0x6e0a34\n0x6e0a43"]
    BB83["Block 83\n0x6e0a44\n0x6e0a4f"]
    BB84["Block 84\n0x6e0a50\n0x6e0a53"]
    BB85["Block 85\n0x6e0a54\n0x6e0a5b"]
    BB86["Block 86\n0x6e0a5c\n0x6e0a73"]
    BB87["Block 87\n0x6e0a74\n0x6e0a7f"]
    BB88["Block 88\n0x6e0a80\n0x6e0a8b"]
    BB89["Block 89\n0x6e0a8c\n0x6e0a8f"]
    BB90["Block 90\n0x6e0a90\n0x6e0adf"]
    BB91["Block 91\n0x6e0ae0\n0x6e0aeb"]
    BB92["Block 92\n0x6e0aec\n0x6e0af7"]
    BB93["Block 93\n0x6e0af8\n0x6e0b07"]
    BB94["Block 94\n0x6e0b08\n0x6e0b0b"]
    BB95["Block 95\n0x6e0b0c\n0x6e0b0f"]
    BB96["Block 96\n0x6e0b10\n0x6e0b17"]
    BB97["Block 97\n0x6e0b18\n0x6e0b43"]
    BB98["Block 98\n0x6e0b44\n0x6e0b4b"]
    BB99["Block 99\n0x6e0b4c\n0x6e0b53"]
    BB100["Block 100\n0x6e0b54\n0x6e0b5b"]
    BB101["Block 101\n0x6e0b5c\n0x6e0b6f"]
    BB102["Block 102\n0x6e0b70\n0x6e0b77"]
    BB103["Block 103\n0x6e0b78\n0x6e0b7f"]
    BB104["Block 104\n0x6e0b80\n0x6e0b8f"]
    BB105["Block 105\n0x6e0b90\n0x6e0b93"]
    BB106["Block 106\n0x6e0b94\n0x6e0b97"]
    BB107["Block 107\n0x6e0b98\n0x6e0ba3"]
    BB108["Block 108\n0x6e0ba4\n0x6e0bb7"]
    BB109["Block 109\n0x6e0bb8\n0x6e0bbb"]
    BB110["Block 110\n0x6e0bbc\n0x6e0bcb"]
    BB111["Block 111\n0x6e0bcc\n0x6e0bcf"]
    BB112["Block 112\n0x6e0bd0\n0x6e0be7"]
    BB113["Block 113\n0x6e0be8\n0x6e0bfb"]
    BB114["Block 114\n0x6e0bfc\n0x6e0c07"]
    BB115["Block 115\n0x6e0c08\n0x6e0c0b"]
    BB116["Block 116\n0x6e0c0c\n0x6e0c17"]
    BB117["Block 117\n0x6e0c18\n0x6e0c1b"]
    BB118["Block 118\n0x6e0c1c\n0x6e0c27"]
    BB119["Block 119\n0x6e0c28\n0x6e0c2f"]
    BB120["Block 120\n0x6e0c30\n0x6e0c37"]
    BB121["Block 121\n0x6e0c38\n0x6e0c4b"]
    BB122["Block 122\n0x6e0c4c\n0x6e0c5f"]
    BB123["Block 123\n0x6e0c60\n0x6e0c87"]
    BB124["Block 124\n0x6e0c88\n0x6e0c9f"]
    BB125["Block 125\n0x6e0ca0\n0x6e0cab"]
    BB126["Block 126\n0x6e0cac\n0x6e0cf3"]
    BB127["Block 127\n0x6e0cf4\n0x6e0d17"]
    BB128["Block 128\n0x6e0d18\n0x6e0d23"]
    BB129["Block 129\n0x6e0d24\n0x6e0d27"]
    BB130["Block 130\n0x6e0d28\n0x6e0d3f"]
    BB131["Block 131\n0x6e0d40\n0x6e0d47"]
    BB132["Block 132\n0x6e0d48\n0x6e0d53"]
    BB133["Block 133\n0x6e0d54\n0x6e0d57"]
    BB134["Block 134\n0x6e0d58\n0x6e0d6b"]
    BB135["Block 135\n0x6e0d6c\n0x6e0d77"]
    BB136["Block 136\n0x6e0d78\n0x6e0d7b"]
    BB137["Block 137\n0x6e0d7c\n0x6e0d7f"]
    BB138["Block 138\n0x6e0d80\n0x6e0d83"]
    BB139["Block 139\n0x6e0d84\n0x6e0d8f"]
    BB140["Block 140\n0x6e0d90\n0x6e0d93"]
    BB141["Block 141\n0x6e0d94\n0x6e0d9f"]
    BB142["Block 142\n0x6e0da0\n0x6e0da3"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB121
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB123
    BB5 -->|"CONDITIONAL JUMP"| BB17
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB14
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB75
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB17
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB17
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB17
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB17
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB23
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB30
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB30
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB30
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB30
    BB23 -->|"CONDITIONAL JUMP"| BB30
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB30
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB30
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB30
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB32
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB19
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB32
    BB30 -->|"CONDITIONAL JUMP"| BB34
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB35
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB37
    BB34 -->|"UNCONDITIONAL JUMP"| BB36
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB39
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB44
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB104
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"COMPUTED JUMP"| BB115
    BB41 -->|"COMPUTED JUMP"| BB42
    BB41 -->|"COMPUTED JUMP"| BB112
    BB41 -->|"COMPUTED JUMP"| BB106
    BB41 -->|"COMPUTED JUMP"| BB140
    BB41 -->|"COMPUTED JUMP"| BB110
    BB42 -->|"CONDITIONAL JUMP"| BB45
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"UNCONDITIONAL JUMP"| BB46
    BB44 -->|"CONDITIONAL JUMP"| BB46
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB62
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB119
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB50
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB119
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB52
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB118
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB120
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB62
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB60
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB57
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB59
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB62
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB65
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB68
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"UNCONDITIONAL JUMP"| BB71
    BB65 -->|"CONDITIONAL JUMP"| BB67
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB71
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB71
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB77
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"UNCONDITIONAL JUMP"| BB85
    BB71 -->|"CONDITIONAL JUMP"| BB73
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB76
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"CONDITIONAL JUMP"| BB77
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"UNCONDITIONAL JUMP"| BB85
    BB75 -->|"UNCONDITIONAL JUMP"| BB123
    BB76 -->|"CONDITIONAL JUMP"| BB85
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"CONDITIONAL JUMP"| BB83
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"CONDITIONAL JUMP"| BB80
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"CONDITIONAL JUMP"| BB82
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"CONDITIONAL JUMP"| BB85
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"CONDITIONAL JUMP"| BB87
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"UNCONDITIONAL JUMP"| BB90
    BB87 -->|"CONDITIONAL JUMP"| BB89
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"CONDITIONAL JUMP"| BB103
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"CONDITIONAL JUMP"| BB99
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"CONDITIONAL JUMP"| BB95
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"CONDITIONAL JUMP"| BB96
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"CONDITIONAL JUMP"| BB96
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"UNCONDITIONAL JUMP"| BB99
    BB95 -->|"CONDITIONAL JUMP"| BB99
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"CONDITIONAL JUMP"| BB99
    BB96 -->|"FALL THROUGH"| BB97
    BB97 -->|"CONDITIONAL JUMP"| BB128
    BB97 -->|"FALL THROUGH"| BB98
    BB98 -->|"UNCONDITIONAL JUMP"| BB130
    BB99 -->|"CONDITIONAL JUMP"| BB103
    BB99 -->|"FALL THROUGH"| BB100
    BB100 -->|"CONDITIONAL JUMP"| BB103
    BB100 -->|"FALL THROUGH"| BB101
    BB101 -->|"CONDITIONAL JUMP"| BB123
    BB101 -->|"FALL THROUGH"| BB102
    BB102 -->|"UNCONDITIONAL JUMP"| BB123
    BB103 -->|"UNCONDITIONAL JUMP"| BB123
    BB104 -->|"CONDITIONAL JUMP"| BB45
    BB104 -->|"FALL THROUGH"| BB105
    BB105 -->|"UNCONDITIONAL JUMP"| BB46
    BB106 -->|"CONDITIONAL JUMP"| BB140
    BB106 -->|"FALL THROUGH"| BB107
    BB107 -->|"CONDITIONAL JUMP"| BB140
    BB107 -->|"FALL THROUGH"| BB108
    BB108 -->|"CONDITIONAL JUMP"| BB45
    BB108 -->|"FALL THROUGH"| BB109
    BB109 -->|"UNCONDITIONAL JUMP"| BB46
    BB110 -->|"CONDITIONAL JUMP"| BB45
    BB110 -->|"FALL THROUGH"| BB111
    BB111 -->|"UNCONDITIONAL JUMP"| BB46
    BB112 -->|"CONDITIONAL JUMP"| BB124
    BB112 -->|"FALL THROUGH"| BB113
    BB113 -->|"CONDITIONAL JUMP"| BB115
    BB113 -->|"FALL THROUGH"| BB114
    BB114 -->|"CONDITIONAL JUMP"| BB135
    BB114 -->|"FALL THROUGH"| BB115
    BB115 -->|"FALL THROUGH"| BB116
    BB116 -->|"CONDITIONAL JUMP"| BB45
    BB116 -->|"FALL THROUGH"| BB117
    BB117 -->|"UNCONDITIONAL JUMP"| BB46
    BB118 -->|"FALL THROUGH"| BB119
    BB119 -->|"FALL THROUGH"| BB120
    BB120 -->|"CONDITIONAL JUMP"| BB4
    BB120 -->|"FALL THROUGH"| BB121
    BB121 -->|"CONDITIONAL JUMP"| BB123
    BB121 -->|"FALL THROUGH"| BB122
    BB122 -->|"FALL THROUGH"| BB123
    BB124 -->|"CONDITIONAL JUMP"| BB138
    BB124 -->|"FALL THROUGH"| BB125
    BB125 -->|"CONDITIONAL JUMP"| BB138
    BB125 -->|"FALL THROUGH"| BB126
    BB126 -->|"CONDITIONAL JUMP"| BB136
    BB126 -->|"FALL THROUGH"| BB127
    BB127 -->|"UNCONDITIONAL JUMP"| BB137
    BB128 -->|"CONDITIONAL JUMP"| BB130
    BB128 -->|"FALL THROUGH"| BB129
    BB129 -->|"FALL THROUGH"| BB130
    BB130 -->|"CONDITIONAL JUMP"| BB132
    BB130 -->|"FALL THROUGH"| BB131
    BB131 -->|"UNCONDITIONAL JUMP"| BB134
    BB132 -->|"CONDITIONAL JUMP"| BB134
    BB132 -->|"FALL THROUGH"| BB133
    BB133 -->|"FALL THROUGH"| BB134
    BB134 -->|"UNCONDITIONAL JUMP"| BB123
    BB135 -->|"UNCONDITIONAL JUMP"| BB116
    BB136 -->|"FALL THROUGH"| BB137
    BB137 -->|"FALL THROUGH"| BB138
    BB138 -->|"CONDITIONAL JUMP"| BB140
    BB138 -->|"FALL THROUGH"| BB139
    BB139 -->|"UNCONDITIONAL JUMP"| BB141
    BB140 -->|"FALL THROUGH"| BB141
    BB141 -->|"CONDITIONAL JUMP"| BB45
    BB141 -->|"FALL THROUGH"| BB142
    BB142 -->|"UNCONDITIONAL JUMP"| BB46
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6e0474 | 0x6e04a7 | 13 |
| 1 | 0x6e04a8 | 0x6e04b3 | 3 |
| 2 | 0x6e04b4 | 0x6e04cb | 6 |
| 3 | 0x6e04cc | 0x6e04d3 | 2 |
| 4 | 0x6e04d4 | 0x6e04db | 2 |
| 5 | 0x6e04dc | 0x6e04f3 | 6 |
| 6 | 0x6e04f4 | 0x6e050b | 6 |
| 7 | 0x6e050c | 0x6e052b | 8 |
| 8 | 0x6e052c | 0x6e0533 | 2 |
| 9 | 0x6e0534 | 0x6e058f | 23 |
| 10 | 0x6e0590 | 0x6e0593 | 1 |
| 11 | 0x6e0594 | 0x6e059b | 2 |
| 12 | 0x6e059c | 0x6e05a3 | 2 |
| 13 | 0x6e05a4 | 0x6e05b3 | 4 |
| 14 | 0x6e05b4 | 0x6e060f | 23 |
| 15 | 0x6e0610 | 0x6e0617 | 2 |
| 16 | 0x6e0618 | 0x6e0653 | 15 |
| 17 | 0x6e0654 | 0x6e066b | 6 |
| 18 | 0x6e066c | 0x6e0673 | 2 |
| 19 | 0x6e0674 | 0x6e0683 | 4 |
| 20 | 0x6e0684 | 0x6e0693 | 4 |
| 21 | 0x6e0694 | 0x6e069f | 3 |
| 22 | 0x6e06a0 | 0x6e06b7 | 6 |
| 23 | 0x6e06b8 | 0x6e06bb | 1 |
| 24 | 0x6e06bc | 0x6e06c7 | 3 |
| 25 | 0x6e06c8 | 0x6e06cb | 1 |
| 26 | 0x6e06cc | 0x6e06d7 | 3 |
| 27 | 0x6e06d8 | 0x6e06e3 | 3 |
| 28 | 0x6e06e4 | 0x6e06eb | 2 |
| 29 | 0x6e06ec | 0x6e06ef | 1 |
| 30 | 0x6e06f0 | 0x6e06f3 | 1 |
| 31 | 0x6e06f4 | 0x6e06f7 | 1 |
| 32 | 0x6e06f8 | 0x6e0707 | 4 |
| 33 | 0x6e0708 | 0x6e070f | 2 |
| 34 | 0x6e0710 | 0x6e0717 | 2 |
| 35 | 0x6e0718 | 0x6e071b | 1 |
| 36 | 0x6e071c | 0x6e073f | 9 |
| 37 | 0x6e0740 | 0x6e0753 | 5 |
| 38 | 0x6e0754 | 0x6e075b | 2 |
| 39 | 0x6e075c | 0x6e0767 | 3 |
| 40 | 0x6e0768 | 0x6e0777 | 4 |
| 41 | 0x6e0778 | 0x6e077b | 1 |
| 42 | 0x6e077c | 0x6e07a7 | 11 |
| 43 | 0x6e07a8 | 0x6e07ab | 1 |
| 44 | 0x6e07ac | 0x6e07bb | 4 |
| 45 | 0x6e07bc | 0x6e07ef | 13 |
| 46 | 0x6e07f0 | 0x6e0803 | 5 |
| 47 | 0x6e0804 | 0x6e0807 | 1 |
| 48 | 0x6e0808 | 0x6e0813 | 3 |
| 49 | 0x6e0814 | 0x6e081b | 2 |
| 50 | 0x6e081c | 0x6e0823 | 2 |
| 51 | 0x6e0824 | 0x6e0833 | 4 |
| 52 | 0x6e0834 | 0x6e083b | 2 |
| 53 | 0x6e083c | 0x6e084f | 5 |
| 54 | 0x6e0850 | 0x6e0873 | 9 |
| 55 | 0x6e0874 | 0x6e0877 | 1 |
| 56 | 0x6e0878 | 0x6e087f | 2 |
| 57 | 0x6e0880 | 0x6e0887 | 2 |
| 58 | 0x6e0888 | 0x6e0893 | 3 |
| 59 | 0x6e0894 | 0x6e08a3 | 4 |
| 60 | 0x6e08a4 | 0x6e08af | 3 |
| 61 | 0x6e08b0 | 0x6e08b7 | 2 |
| 62 | 0x6e08b8 | 0x6e08bf | 2 |
| 63 | 0x6e08c0 | 0x6e08c7 | 2 |
| 64 | 0x6e08c8 | 0x6e08cb | 1 |
| 65 | 0x6e08cc | 0x6e08e7 | 7 |
| 66 | 0x6e08e8 | 0x6e08ef | 2 |
| 67 | 0x6e08f0 | 0x6e0953 | 25 |
| 68 | 0x6e0954 | 0x6e0963 | 4 |
| 69 | 0x6e0964 | 0x6e096f | 3 |
| 70 | 0x6e0970 | 0x6e0973 | 1 |
| 71 | 0x6e0974 | 0x6e099b | 10 |
| 72 | 0x6e099c | 0x6e09af | 5 |
| 73 | 0x6e09b0 | 0x6e09bb | 3 |
| 74 | 0x6e09bc | 0x6e09bf | 1 |
| 75 | 0x6e09c0 | 0x6e09ef | 12 |
| 76 | 0x6e09f0 | 0x6e09f7 | 2 |
| 77 | 0x6e09f8 | 0x6e0a13 | 7 |
| 78 | 0x6e0a14 | 0x6e0a17 | 1 |
| 79 | 0x6e0a18 | 0x6e0a1f | 2 |
| 80 | 0x6e0a20 | 0x6e0a27 | 2 |
| 81 | 0x6e0a28 | 0x6e0a33 | 3 |
| 82 | 0x6e0a34 | 0x6e0a43 | 4 |
| 83 | 0x6e0a44 | 0x6e0a4f | 3 |
| 84 | 0x6e0a50 | 0x6e0a53 | 1 |
| 85 | 0x6e0a54 | 0x6e0a5b | 2 |
| 86 | 0x6e0a5c | 0x6e0a73 | 6 |
| 87 | 0x6e0a74 | 0x6e0a7f | 3 |
| 88 | 0x6e0a80 | 0x6e0a8b | 3 |
| 89 | 0x6e0a8c | 0x6e0a8f | 1 |
| 90 | 0x6e0a90 | 0x6e0adf | 20 |
| 91 | 0x6e0ae0 | 0x6e0aeb | 3 |
| 92 | 0x6e0aec | 0x6e0af7 | 3 |
| 93 | 0x6e0af8 | 0x6e0b07 | 4 |
| 94 | 0x6e0b08 | 0x6e0b0b | 1 |
| 95 | 0x6e0b0c | 0x6e0b0f | 1 |
| 96 | 0x6e0b10 | 0x6e0b17 | 2 |
| 97 | 0x6e0b18 | 0x6e0b43 | 11 |
| 98 | 0x6e0b44 | 0x6e0b4b | 2 |
| 99 | 0x6e0b4c | 0x6e0b53 | 2 |
| 100 | 0x6e0b54 | 0x6e0b5b | 2 |
| 101 | 0x6e0b5c | 0x6e0b6f | 5 |
| 102 | 0x6e0b70 | 0x6e0b77 | 2 |
| 103 | 0x6e0b78 | 0x6e0b7f | 2 |
| 104 | 0x6e0b80 | 0x6e0b8f | 4 |
| 105 | 0x6e0b90 | 0x6e0b93 | 1 |
| 106 | 0x6e0b94 | 0x6e0b97 | 1 |
| 107 | 0x6e0b98 | 0x6e0ba3 | 3 |
| 108 | 0x6e0ba4 | 0x6e0bb7 | 5 |
| 109 | 0x6e0bb8 | 0x6e0bbb | 1 |
| 110 | 0x6e0bbc | 0x6e0bcb | 4 |
| 111 | 0x6e0bcc | 0x6e0bcf | 1 |
| 112 | 0x6e0bd0 | 0x6e0be7 | 6 |
| 113 | 0x6e0be8 | 0x6e0bfb | 5 |
| 114 | 0x6e0bfc | 0x6e0c07 | 3 |
| 115 | 0x6e0c08 | 0x6e0c0b | 1 |
| 116 | 0x6e0c0c | 0x6e0c17 | 3 |
| 117 | 0x6e0c18 | 0x6e0c1b | 1 |
| 118 | 0x6e0c1c | 0x6e0c27 | 3 |
| 119 | 0x6e0c28 | 0x6e0c2f | 2 |
| 120 | 0x6e0c30 | 0x6e0c37 | 2 |
| 121 | 0x6e0c38 | 0x6e0c4b | 5 |
| 122 | 0x6e0c4c | 0x6e0c5f | 5 |
| 123 | 0x6e0c60 | 0x6e0c87 | 10 |
| 124 | 0x6e0c88 | 0x6e0c9f | 6 |
| 125 | 0x6e0ca0 | 0x6e0cab | 3 |
| 126 | 0x6e0cac | 0x6e0cf3 | 18 |
| 127 | 0x6e0cf4 | 0x6e0d17 | 9 |
| 128 | 0x6e0d18 | 0x6e0d23 | 3 |
| 129 | 0x6e0d24 | 0x6e0d27 | 1 |
| 130 | 0x6e0d28 | 0x6e0d3f | 6 |
| 131 | 0x6e0d40 | 0x6e0d47 | 2 |
| 132 | 0x6e0d48 | 0x6e0d53 | 3 |
| 133 | 0x6e0d54 | 0x6e0d57 | 1 |
| 134 | 0x6e0d58 | 0x6e0d6b | 5 |
| 135 | 0x6e0d6c | 0x6e0d77 | 3 |
| 136 | 0x6e0d78 | 0x6e0d7b | 1 |
| 137 | 0x6e0d7c | 0x6e0d7f | 1 |
| 138 | 0x6e0d80 | 0x6e0d83 | 1 |
| 139 | 0x6e0d84 | 0x6e0d8f | 3 |
| 140 | 0x6e0d90 | 0x6e0d93 | 1 |
| 141 | 0x6e0d94 | 0x6e0d9f | 3 |
| 142 | 0x6e0da0 | 0x6e0da3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 7 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 6 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 19 | 26 |
| 19 | 27 |
| 27 | 28 |
| 28 | 29 |
| 27 | 30 |
| 19 | 31 |
| 19 | 32 |
| 32 | 33 |
| 32 | 34 |
| 31 | 35 |
| 19 | 36 |
| 19 | 37 |
| 37 | 38 |
| 38 | 39 |
| 37 | 40 |
| 40 | 41 |
| 37 | 42 |
| 40 | 43 |
| 40 | 44 |
| 44 | 45 |
| 45 | 46 |
| 40 | 47 |
| 47 | 48 |
| 48 | 49 |
| 49 | 50 |
| 52 | 53 |
| 52 | 54 |
| 52 | 55 |
| 56 | 58 |
| 47 | 60 |
| 60 | 61 |
| 61 | 62 |
| 40 | 63 |
| 40 | 66 |
| 40 | 67 |
| 40 | 68 |
| 69 | 70 |
| 73 | 74 |
| 74 | 75 |
| 75 | 76 |
| 75 | 77 |
| 77 | 78 |
| 78 | 79 |
| 74 | 80 |
| 77 | 81 |
| 81 | 82 |
| 82 | 83 |
| 83 | 84 |
| 84 | 85 |
| 84 | 86 |
| 86 | 87 |
| 86 | 88 |
| 83 | 89 |
| 89 | 90 |
| 74 | 91 |
| 92 | 93 |
| 92 | 94 |
| 94 | 96 |
| 73 | 97 |
| 97 | 98 |
| 98 | 99 |
| 98 | 100 |
| 97 | 101 |
| 97 | 102 |
| 97 | 103 |
| 103 | 104 |
| 103 | 105 |
| 104 | 106 |
| 102 | 107 |
| 97 | 108 |
| 108 | 109 |
| 109 | 110 |
| 110 | 111 |
| 110 | 112 |
| 112 | 113 |
| 112 | 114 |
| 109 | 115 |
| 115 | 116 |
| 108 | 117 |
| 117 | 118 |
| 118 | 119 |
| 118 | 121 |
| 117 | 122 |
| 122 | 123 |
| 117 | 124 |
| 126 | 127 |
| 127 | 128 |
| 127 | 129 |
| 129 | 130 |
| 127 | 131 |
| 131 | 132 |
| 132 | 133 |
| 133 | 134 |
| 132 | 135 |
| 132 | 136 |
| 136 | 137 |
| 137 | 138 |
| 136 | 139 |
| 126 | 141 |
| 141 | 142 |
| 142 | 143 |
| 143 | 145 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 40 | — | 7 | 0..6 | 66, 63, 47, 44, 57, 43, 41 | out_edges=7 |
| jump_table_candidate | 40 | 0x6e0778 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleGunControl * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322720, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x3313f0, 8) |
| call_arg | callee: (ram, 0x31d590, 8) |
| call_arg | callee: (ram, 0x31d590, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31d590, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000c92, 8) |
| global_write | addr: (unique, 0x10000caa, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x6dda2c, 8) |
| global_write | addr: (unique, 0x10000cb2, 8) |
| global_write | addr: (unique, 0x10000cba, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (register, 0x40a8, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000d56, 8) |
| global_write | addr: (unique, 0xcb00, 8) |

## Call Graph

```mermaid
flowchart LR
    ProcessPed["ProcessPed"]
    GetTaskUseGun_callee["GetTaskUseGun"]
    ProcessPed -->|"call"| GetTaskUseGun_callee
    SetMoveState_callee["SetMoveState"]
    ProcessPed -->|"call"| SetMoveState_callee
    GetTaskSecondary_callee["GetTaskSecondary"]
    ProcessPed -->|"call"| GetTaskSecondary_callee
    GetTaskSecondary_callee["GetTaskSecondary"]
    ProcessPed -->|"call"| GetTaskSecondary_callee
    None_callee[""]
    ProcessPed --->|"indirect"| None_callee
    GetTaskSecondary_callee["GetTaskSecondary"]
    ProcessPed -->|"call"| GetTaskSecondary_callee
    AbortIK_callee["AbortIK"]
    ProcessPed -->|"call"| AbortIK_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    ProcessPed -->|"call"| CleanUpOldReference_callee
    RegisterReference_callee["RegisterReference"]
    ProcessPed -->|"call"| RegisterReference_callee
    operator_new_callee["operator_new"]
    ProcessPed -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    ProcessPed -->|"call"| CTaskSimple_callee
    RegisterReference_callee["RegisterReference"]
    ProcessPed -->|"call"| RegisterReference_callee
    SetTaskSecondary_callee["SetTaskSecondary"]
    ProcessPed -->|"call"| SetTaskSecondary_callee
    GetTaskUseGun_callee["GetTaskUseGun"]
    ProcessPed -->|"call"| GetTaskUseGun_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    ProcessPed -->|"call"| RpAnimBlendClumpGetAssociation_callee
    BlendAnimation_callee["BlendAnimation"]
    ProcessPed -->|"call"| BlendAnimation_callee
    GetWeaponSkill_callee["GetWeaponSkill"]
    ProcessPed -->|"call"| GetWeaponSkill_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    ProcessPed -->|"call"| GetWeaponInfo_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    ProcessPed -->|"call"| CleanUpOldReference_callee
    RegisterReference_callee["RegisterReference"]
    ProcessPed -->|"call"| RegisterReference_callee
    AbortIK_callee["AbortIK"]
    ProcessPed -->|"call"| AbortIK_callee
    rand_callee["rand"]
    ProcessPed -->|"call"| rand_callee
    None_callee[""]
    ProcessPed -->|"call"| None_callee
    RequirePistolWhip_callee["RequirePistolWhip"]
    ProcessPed -->|"call"| RequirePistolWhip_callee
    GetTaskSecondary_callee["GetTaskSecondary"]
    ProcessPed -->|"call"| GetTaskSecondary_callee
    None_callee[""]
    ProcessPed --->|"indirect"| None_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    ProcessPed -->|"call"| CleanUpOldReference_callee
    RegisterReference_callee["RegisterReference"]
    ProcessPed -->|"call"| RegisterReference_callee
    AbortIK_callee["AbortIK"]
    ProcessPed -->|"call"| AbortIK_callee
    atan2f_callee["atan2f"]
    ProcessPed -->|"call"| atan2f_callee
    GetTaskDuck_callee["GetTaskDuck"]
    ProcessPed -->|"call"| GetTaskDuck_callee
    GetTaskDuck_callee["GetTaskDuck"]
    ProcessPed -->|"call"| GetTaskDuck_callee
    ForceStopMove_callee["ForceStopMove"]
    ProcessPed -->|"call"| ForceStopMove_callee
    rand_callee["rand"]
    ProcessPed -->|"call"| rand_callee
    rand_callee["rand"]
    ProcessPed -->|"call"| rand_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetTaskUseGun` | `CPedIntelligence` | `0x322720` | `0x6e04ac` | No | Yes | GetTaskUseGun |
| `SetMoveState` | `CPed` | `0x3313f0` | `0x6e04e4` | No | Yes | SetMoveState |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x6e0500` | No | Yes | GetTaskSecondary |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x6e0514` | No | Yes | GetTaskSecondary |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6e0520` | Yes | No |  |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x6e0548` | No | Yes | GetTaskSecondary |
| `AbortIK` | `CTaskSimpleUseGun` | `0x6dda2c` | `0x6e057c` | No | No |  |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x6e0598` | No | Yes | CleanUpOldReference |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6e05ac` | No | Yes | RegisterReference |
| `operator_new` | `CTask` | `0x32c460` | `0x6e05b8` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6e05d4` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6e0614` | No | Yes | RegisterReference |
| `SetTaskSecondary` | `CTaskManager` | `0x31dab0` | `0x6e0644` | No | Yes | SetTaskSecondary |
| `GetTaskUseGun` | `CPedIntelligence` | `0x322720` | `0x6e0658` | No | Yes | GetTaskUseGun |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x6e067c` | No | Yes | RpAnimBlendClumpGetAssociation |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x6e06b0` | No | Yes | BlendAnimation |
| `GetWeaponSkill` | `CPed` | `0x32d720` | `0x6e072c` | No | Yes | GetWeaponSkill |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x6e0738` | No | Yes | GetWeaponInfo |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x6e087c` | No | Yes | CleanUpOldReference |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6e0890` | No | Yes | RegisterReference |
| `AbortIK` | `CTaskSimpleUseGun` | `0x6dda2c` | `0x6e089c` | No | No |  |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6e08f4` | No | Yes | rand |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x6e0924` | No | No |  |
| `RequirePistolWhip` | `CTaskSimpleUseGun` | `0x6dfff0` | `0x6e095c` | No | No |  |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x6e09cc` | No | Yes | GetTaskSecondary |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6e09e4` | Yes | No |  |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x6e0a1c` | No | Yes | CleanUpOldReference |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6e0a30` | No | Yes | RegisterReference |
| `AbortIK` | `CTaskSimpleUseGun` | `0x6dda2c` | `0x6e0a3c` | No | No |  |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x6e0ac8` | No | Yes | atan2f |
| `GetTaskDuck` | `CPedIntelligence` | `0x31c0a0` | `0x6e0c44` | No | Yes | GetTaskDuck |
| `GetTaskDuck` | `CPedIntelligence` | `0x31c0a0` | `0x6e0c58` | No | Yes | GetTaskDuck |
| `ForceStopMove` | `CTaskSimpleDuck` | `0x3266f0` | `0x6e0c5c` | No | Yes | ForceStopMove |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6e0ccc` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6e0cf8` | No | Yes | rand |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87edc8` | — | — | INDIRECTION | No | Yes |
| `0x8eb138` | — | — | DATA | No | Yes |
| `0x933988` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff80` | — | CTaskSimpleGunControl::ProcessPed | CTaskSimpleGunControl | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleGunControl`

```mermaid
classDiagram
    class CTaskSimpleGunControl {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        CEntity * m_pTargetEntity
        CVector m_vecTargetPos
        CVector m_vecMoveTarget
        CTaskSimpleGunControl()
        CreateTask()
        CreateTask()
        CTaskSimpleGunControl()
        virtual ~CTaskSimpleGunControl()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933930`
