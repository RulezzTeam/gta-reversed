_Part 1 of 2_ | [Next part](CTaskSimpleUseGun_ProcessPed_0x6dde2c_2.md)

---

# Function: `ProcessPed`

> **Qualified Name:** `CTaskSimpleUseGun::ProcessPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6dde2c` |
| **Signature** | `bool ProcessPed(CTaskSimpleUseGun * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleUseGun` |
| **Class** | `CTaskSimpleUseGun` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 841 |
| **Body Range** | `0x6dde2c` .. `0x6deb4f` |

## Function Metadata

**Comment:**

TaskAttack.cpp:2306
DWARF DIE: ea8577
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ProcessPed(CTaskSimpleUseGun * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6dde2c
 * Qualified namespace: CTaskSimpleUseGun
 * Class / struct (namespace): CTaskSimpleUseGun
 * Signature: bool ProcessPed(CTaskSimpleUseGun * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsLooking @ 0x31cb40 | IKChainManager_c
 * CALLEE: IsArmPointing @ 0x31af60 | IKChainManager_c
 * CALLEE: GetWeaponSkill @ 0x32d720 | CPed
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: RemoveStanceAnims @ 0x6ddbd0 | CTaskSimpleUseGun
 * CALLEE: AbortIK @ 0x6dda2c | CTaskSimpleUseGun
 * CALLEE: powf @ 0x32c860 | <EXTERNAL>
 * CALLEE: SetDeleteCallback @ 0x3220d0 | CAnimBlendAssociation
 * CALLEE: StartAnim @ 0x6deb50 | CTaskSimpleUseGun
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: FightStrike @ 0x6db274 | CTaskSimpleFight
 * CALLEE: ~CTaskSimpleFight @ 0x6d9ad4 | CTaskSimpleFight
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * CALLEE: SetCurrentTime @ 0x321230 | CAnimBlendAssociation
 * CALLEE: GetBonePosition @ 0x31c100 | CPed
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: Find3rdPersonCamTargetVector @ 0x330000 | CCamera
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: SetMoveAnim @ 0x6df684 | CTaskSimpleUseGun
 * CALLEE: AimGun @ 0x6deef4 | CTaskSimpleUseGun
 * TYPE: CPlayerPedData * | CPlayerPedData
 * TYPE: byte | byte
 * TYPE: CMatrix * | CMatrix
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: typedef int8 char | typedef int8 char
 * TYPE: CPed * | CPed
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: undefined4 | undefined4
 * TYPE: bool | bool
 * TYPE: ushort | ushort
 * TYPE: float * | float
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: char | char
 * TYPE: short | short
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: eWeaponType | eWeaponType
 * TYPE: CPedFlags * | CPedFlags
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined1[8] | undefined1[8
 * TYPE: AssocGroupId | AssocGroupId
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: undefined2 | undefined2
 * TYPE: CEntity * | CEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:2306
   DWARF DIE: ea8577
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ProcessPed(CTaskSimpleUseGun * this, CPed * pPed) */

bool __thiscall CTaskSimpleUseGun::ProcessPed(CTaskSimpleUseGun *this,CPed *pPed)

{
  undefined1 *puVar1;
  CPedFlags *pCVar2;
  CSimpleTransform *pCVar3;
  float *pfVar4;
  CSimpleTransform *pCVar5;
  eWeaponType eVar6;
  char cVar7;
  uint8 uVar8;
  short sVar9;
  ushort uVar10;
  ushort uVar11;
  byte bVar12;
  float *pfVar13;
  float *pfVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  bool bVar17;
  bool bVar18;
  bool8 bVar19;
  int8 iVar20;
  CWeaponInfo *pCVar21;
  CPed *this_00;
  byte bVar22;
  CPlayerPedData *pCVar23;
  CAnimBlendAssociation *pCVar24;
  CMatrix *pCVar25;
  uint uVar26;
  CMatrix *pCVar27;
  CEntity *pCVar28;
  CWeaponInfo *pCVar29;
  float extraout_s0;
  float extraout_s0_00;
  float fVar30;
  float extraout_s0_01;
  float fVar31;
  float fVar32;
  float fVar33;
  CVector CVar34;
  undefined1[8] local_b0 [8];
  RwReal local_a8;
  ushort local_a0;
  bool local_9e;
  AssocGroupId local_9c;
  uint16 local_98;
  uint16 local_96;
  ushort local_94;
  CEntity *local_90;
  CAnimBlendAssociation *local_88;
  CAnimBlendAssociation *local_80;
  uint local_78;
  CVector local_70;
  
                    /* Unresolved local var: bool bPositionBlocked@[???] */
  if ((this->m_lookIkInUse != '\0') &&
     (bVar19 = IKChainManager_c::IsLooking(&g_ikChainMan,pPed), bVar19 == '\0')) {
    this->m_lookIkInUse = '\0';
  }
  if ((this->m_armIkInUse != '\0') &&
     (bVar19 = IKChainManager_c::IsArmPointing(&g_ikChainMan,0,pPed), bVar19 == '\0')) {
    this->m_armIkInUse = '\0';
  }
  pCVar29 = this->m_pWeaponInfo;
  this->m_nFireGunThisFrame = '\0';
  if (pCVar29 == (CWeaponInfo *)0x0) {
    if (pPed->m_pPlayerData == (CPlayerPedData *)0x0) {
      cVar7 = pPed->m_nCurrentWeapon;
    }
    else {
      cVar7 = pPed->m_pPlayerData->m_nChosenWeapon;
      if (cVar7 != pPed->m_nCurrentWeapon) {
        return false;
      }
    }
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
    eVar6 = pPed->m_WeaponSlots[cVar7].m_eWeaponType;
    iVar20 = CPed::GetWeaponSkill(pPed);
    pCVar29 = CWeaponInfo::GetWeaponInfo(eVar6,iVar20);
    this->m_pWeaponInfo = pCVar29;
                    /* Begin: inline eFireType GetWeaponFireType(CWeaponInfo * this) */
    if ((pCVar29->m_eFireType != FIRETYPE_MELEE) && ((pCVar29->m_nFlags & 0x100) == 0)) {
                    /* Begin: inline CVector2D * operator=(CVector2D * this, CVector2D * v) */
      (this->m_vecMoveCommand).x = 0.0;
      (this->m_vecMoveCommand).y = 0.0;
      fVar30 = extraout_s0_01;
      goto LAB_006ddef0;
    }
    this->m_bIsFinished = true;
    this->m_pWeaponInfo = (CWeaponInfo *)0x0;
LAB_006de06c:
    AbortIK(this,pPed);
                    /* Begin: inline CPlayerPedData * GetPlayerData(CPed * this) */
    pCVar23 = pPed->m_pPlayerData;
    if (pCVar23 == (CPlayerPedData *)0x0) {
      return true;
    }
LAB_006de080:
    pCVar23->m_fAttackButtonCounter = 0.0;
    return true;
  }
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
  eVar6 = pPed->m_WeaponSlots[pPed->m_nCurrentWeapon].m_eWeaponType;
  iVar20 = CPed::GetWeaponSkill(pPed);
  pCVar21 = CWeaponInfo::GetWeaponInfo(eVar6,iVar20);
  fVar30 = extraout_s0;
  if (pCVar29 != pCVar21) {
    (*(this->super_CTaskSimple).super_CTask._vptr_CTask[7])(this,pPed,1,0);
    fVar30 = extraout_s0_00;
  }
LAB_006ddef0:
  if ((((byte)this->m_pWeaponInfo->m_nFlags >> 2 & 1) == 0) ||
     (pPed->m_pPlayerData == (CPlayerPedData *)0x0)) {
    puVar1 = &(pPed->m_nPedFlags).field_0x8;
    *(ulong *)puVar1 = *(ulong *)puVar1 | 0x8000;
    cVar7 = this->m_bIsFinished;
  }
  else {
    cVar7 = this->m_bIsFinished;
  }
  if (cVar7 != '\0') {
    RemoveStanceAnims(this,pPed,fVar30);
    AbortIK(this,pPed);
    pCVar23 = pPed->m_pPlayerData;
    if (pCVar23 == (CPlayerPedData *)0x0) {
      return true;
    }
    goto LAB_006de080;
  }
  pCVar23 = pPed->m_pPlayerData;
  if ((pCVar23 != (CPlayerPedData *)0x0) && (fVar33 = pCVar23->m_fAttackButtonCounter, 0.0 < fVar33)
     ) {
                    /* Begin: inline float GetTimeStep(void) */
    fVar30 = powf(WEAPON_RE_AIM_RATE,CTimer::ms_fTimeStep);
    fVar30 = fVar33 * fVar30;
    pCVar23->m_fAttackButtonCounter = fVar30;
  }
  if (this->m_bIsInControl == false) {
    uVar8 = this->m_nCountDownFrames;
    this->m_bFiredGun = false;
    (this->m_vecMoveCommand).x = 0.0;
    (this->m_vecMoveCommand).y = 0.0;
    this->m_nCountDownFrames = uVar8 + 0xff;
    if (uVar8 != '\0') {
      return false;
    }
    this->m_bIsFinished = true;
    RemoveStanceAnims(this,pPed,fVar30);
    goto LAB_006de06c;
  }
  pCVar2 = &pPed->m_nPedFlags;
  this->m_nCountDownFrames = 0xff;
  uVar26 = (uint)*(undefined8 *)&(pPed->m_nPedFlags).field_0x8;
  if (((~(uint)*(ulong *)pCVar2 & 0x4000000) == 0 && (~uVar26 & 0x40000) == 0) ||
     (((*(ulong *)pCVar2 & 0x4000000) == 0 && (~uVar26 & 0x10000) == 0 &&
      (((byte)this->m_pWeaponInfo->m_nFlags >> 1 & 1) == 0)))) {
    if (this->m_nLastCommand != '\x05') {
      pCVar24 = this->m_pAnim;
      if ((byte)this->m_nNextCommand == 5) {
        if (pCVar24 == (CAnimBlendAssociation *)0x0) goto LAB_006de16c;
LAB_006de110:
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
        pCVar24->m_fBlendDelta = -4.0;
                    /* Begin: inline void ClearFlag(CAnimBlendAssociation * this, uint32 flag) */
        this->m_pAnim->m_bitsFlag = this->m_pAnim->m_bitsFlag & 0xfffe;
                    /* Begin: inline void SetFlag(CAnimBlendAssociation * this, uint32 flag) */
        this->m_pAnim->m_bitsFlag = this->m_pAnim->m_bitsFlag | 4;
      }
      else {
        if (pCVar24 != (CAnimBlendAssociation *)0x0) goto LAB_006de110;
        if (2 < (byte)this->m_nNextCommand - 1) goto LAB_006de16c;
      }
      AbortIK(this,pPed);
      this->m_bBlockedLOS = true;
      if (this->m_nLastCommand == '\x03') {
        this->m_nLastCommand = '\x01';
      }
      goto LAB_006deac4;
    }
LAB_006de16c:
    pCVar24 = this->m_pAnim;
    if (pCVar24 != (CAnimBlendAssociation *)0x0) goto LAB_006de174;
LAB_006de1b0:
    StartAnim(this,pPed);
    if (this->m_pAnim != (CAnimBlendAssociation *)0x0) goto LAB_006deac4;
  }
  else {
    if ((this->m_nNextCommand != '\x05') || ('\x03' < this->m_nLastCommand)) goto LAB_006de16c;
    if (this->m_pAnim != (CAnimBlendAssociation *)0x0) {
      CAnimBlendAssociation::SetDeleteCallback
                (this->m_pAnim,CDefaultAnimCallback::DefaultAnimCB,(void *)0x0);
    }
    this->m_pAnim = (CAnimBlendAssociation *)0x0;
    AbortIK(this,pPed);
    pCVar24 = this->m_pAnim;
    if (pCVar24 == (CAnimBlendAssociation *)0x0) goto LAB_006de1b0;
LAB_006de174:
                    /* Begin: lexical_block_14 - Disjoint
                       Unresolved local var: bool targetDead@[???] */
    bVar22 = this->m_nLastCommand;
    if (bVar22 == 5) {
                    /* Begin: lexical_block_14_6
                       Unresolved local var: int32 nAttack@[???]
                       Unresolved local var: tMeleeComboSet * currentCombo@[???]
                       Unresolved local var: CVector vecDir@[???] */
      if ((0.9 < pCVar24->m_fBlendAmount) && (0.0 <= pCVar24->m_fBlendDelta)) {
        uVar26 = *(uint *)pCVar2 >> 0x1a & 1;
        if ((CTaskSimpleFight::m_aComboData[0xc].aFireTime[uVar26] < pCVar24->m_fCurrentTime) &&
           (pCVar24->m_fCurrentTime - pCVar24->m_fTimeStep <
            CTaskSimpleFight::m_aComboData[0xc].aFireTime[uVar26])) {
                    /* Begin: lexical_block_14_6_4 - Disjoint
                       Unresolved local var: CTaskSimpleFight tempFightTask@[???]
                       Unresolved local var: CVector vec@[???] */
          CVar34 = operator*((pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat,
                             CTaskSimpleFight::m_aHitOffset +
                             CTaskSimpleFight::m_aComboData[0xc].aHitLevel[uVar26]);
          local_70.super_RwV3d.z = CVar34.super_RwV3d.z;
          local_70.super_RwV3d.y = CVar34.super_RwV3d.y;
          local_70.super_RwV3d.x = CVar34.super_RwV3d.x;
          pCVar28 = this->m_pTargetEntity;
                    /* Begin: inline void CTaskSimpleFight(CTaskSimpleFight * this, CEntity *
                       pTargetEntity, int nCommand, uint32 nIdlePeriod) */
          CTaskSimple::CTaskSimple((CTaskSimple *)local_b0);
          local_9e = false;
          local_96 = 0;
          local_94._0_1_ = '\0';
          local_94._1_1_ = '\0';
          local_b0 = (undefined1  [8])&PTR__CTaskSimpleFight_00933808;
          local_a0._0_1_ = false;
          local_a0._1_1_ = true;
          local_9c = ANIM_MELEE_UNARMED_1;
          local_88 = (CAnimBlendAssociation *)0x0;
          local_80 = (CAnimBlendAssociation *)0x0;
          local_78._0_1_ = -1;
          local_78._1_1_ = -1;
          local_78._2_1_ = '\v';
          local_78._3_1_ = '\0';
          local_90 = pCVar28;
          if (pCVar28 != (CEntity *)0x0) {
            CEntity::RegisterReference(pCVar28,&local_90);
          }
          local_98 = 20000;
          local_78._1_1_ = (int8)uVar26;
          local_78._0_1_ = '\x10';
          local_78._3_1_ = '\v';
          local_88 = this->m_pAnim;
          CTaskSimpleFight::FightStrike((CTaskSimpleFight *)local_b0,pPed,&local_70);
          local_88 = (CAnimBlendAssociation *)0x0;
          CTaskSimpleFight::~CTaskSimpleFight((CTaskSimpleFight *)local_b0);
        }
      }
      pCVar28 = this->m_pTargetEntity;
      if (pCVar28 != (CEntity *)0x0) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar25 = (pCVar28->super_CPlaceable).m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar27 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        pCVar5 = &(pCVar28->super_CPlaceable).m_transform;
        if (pCVar25 != (CMatrix *)0x0) {
          pCVar5 = (CSimpleTransform *)&pCVar25->tx;
        }
        pCVar3 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
        if (pCVar27 != (CMatrix *)0x0) {
          pCVar3 = (CSimpleTransform *)&pCVar27->tx;
        }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        fVar30 = atan2f(-((pCVar5->m_translate).super_RwV3d.x - (pCVar3->m_translate).super_RwV3d.x)
                        ,(pCVar5->m_translate).super_RwV3d.y - (pCVar3->m_translate).super_RwV3d.y);
        pPed->m_fDesiredHeading = fVar30;
      }
    }
    else if (bVar22 == 4) {
      if ((pCVar24->m_animId & 0xfffeU) != 0xe2) {
LAB_006de198:
                    /* Begin: inline float GetBlendDelta(CAnimBlendAssociation * this) */
        if (0.0 <= pCVar24->m_fBlendDelta) {
LAB_006de1a4:
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
          fVar30 = -4.0;
LAB_006de1a8:
          pCVar24->m_fBlendDelta = fVar30;
        }
      }
    }
    else {
      uVar26 = (uint)bVar22;
      if (uVar26 - 1 < 3) {
        if (0.0 <= pCVar24->m_fBlendDelta) {
                    /* Begin: lexical_block_14_5 - Disjoint
                       Unresolved local var: float fLoopStart@[???]
                       Unresolved local var: float fLoopEnd@[???]
                       Unresolved local var: float fLoopFire@[???]
                       Unresolved local var: float fLoopFire2@[???] */
          pCVar29 = this->m_pWeaponInfo;
                    /* Begin: inline float GetAnimLoopStart(CWeaponInfo * this, bool bSet2) */
                    /* Begin: inline float GetAnimLoopEnd(CWeaponInfo * this, bool bSet2) */
                    /* Begin: inline float GetAnimFireTime(CWeaponInfo * this, bool bSet2) */
          pfVar4 = &pCVar29->m_anim2FireTime;
          pfVar13 = &pCVar29->m_anim2LoopEnd;
          pfVar14 = &pCVar29->m_anim2LoopStart;
          if (((undefined1  [16])*pCVar2 & (undefined1  [16])0x4000000) == (undefined1  [16])0x0) {
            pfVar4 = &pCVar29->m_animFireTime;
            pfVar13 = &pCVar29->m_animLoopEnd;
            pfVar14 = &pCVar29->m_animLoopStart;
          }
          fVar33 = *pfVar14;
          fVar32 = *pfVar13;
          fVar30 = *pfVar4;
          if ((uVar26 & 0xfe) == 2) {
                    /* Begin: inline eWeaponState GetWeaponState(CWeapon * this) */
            if ((pCVar24->m_fBlendAmount < 0.99) ||
               (pPed->m_WeaponSlots[pPed->m_nCurrentWeapon].m_eState == WEAPONSTATE_RELOADING)) {
              if (((pCVar24->m_bitsFlag & 1) != 0) &&
                 ((fVar33 <= pCVar24->m_fCurrentTime &&
                  (pCVar24->m_fCurrentTime - pCVar24->m_fTimeStep < fVar33)))) {
                    /* Begin: inline void ClearFlag(CAnimBlendAssociation * this, uint32 flag) */
                pCVar24->m_bitsFlag = pCVar24->m_bitsFlag & 0xfffe;
                CAnimBlendAssociation::SetCurrentTime(this->m_pAnim,fVar33);
              }
            }
            else if (((pCVar24->m_bitsFlag & 1) == 0) && (pCVar24->m_fCurrentTime == fVar33)) {
                    /* Begin: inline void SetFlag(CAnimBlendAssociation * this, uint32 flag) */
              pCVar24->m_bitsFlag = pCVar24->m_bitsFlag | 1;
            }
          }
          if ((*(byte *)((long)&this->m_pWeaponInfo->m_nFlags + 1) >> 2 & 1) == 0) {
            pCVar24 = this->m_pAnim;
            if (((pCVar24->m_bitsFlag & 1) != 0) && ((this->m_nLastCommand & 0xfeU) == 2)) {
              fVar30 = fVar30 + 0.01;
              if ((fVar30 < pCVar24->m_fCurrentTime) &&
                 (pCVar24->m_fCurrentTime - pCVar24->m_fTimeStep <= fVar30)) {
                this->m_bFiredGun = true;
                this->m_nFireGunThisFrame = this->m_nFireGunThisFrame | 1;
                if (0 < this->m_nBurstShots) {
                  this->m_nBurstShots = this->m_nBurstShots + -1;
                }
              }
              if (((*(byte *)((long)&this->m_pWeaponInfo->m_nFlags + 1) >> 3 & 1) != 0) &&
                 (((byte)(pPed->m_nPedFlags).field_0xa >> 1 & 1) == 0)) {
                fVar30 = fVar30 + (fVar32 - fVar33) * 0.5;
                if ((fVar30 < pCVar24->m_fCurrentTime) &&
                   (pCVar24->m_fCurrentTime - pCVar24->m_fTimeStep <= fVar30)) {
                  sVar9 = this->m_nBurstShots;
                  this->m_bFiredGun = true;
                  this->m_nFireGunThisFrame = this->m_nFireGunThisFrame | 2;
                  if (0 < sVar9) {
LAB_006de5a4:
                    this->m_nBurstShots = sVar9 + -1;
                  }
                }
              }
            }
          }
          else {
            bVar22 = this->m_nLastCommand;
            if ((bVar22 & 0xfe) == 2) {
              pCVar24 = this->m_pAnim;
              if (((fVar33 < pCVar24->m_fCurrentTime) && (pCVar24->m_fCurrentTime < fVar32)) &&
                 ((pCVar24->m_bitsFlag & 1) != 0)) {
                if (((this->m_bFiredGun == false) || ((bVar22 == 3 && (0 < this->m_nBurstShots))))
                   || ((this->m_nNextCommand & 0xfeU) == 2)) {
                  this->m_bFiredGun = true;
                  this->m_nFireGunThisFrame = this->m_nFireGunThisFrame | 1;
                  bVar12 = this->m_nNextCommand;
                  if ((char)bVar22 < (char)bVar12) {
                    this->m_nLastCommand = bVar12;
                    bVar22 = bVar12;
                  }
                  this->m_nNextCommand = '\0';
                  if ((bVar22 == 3) && (sVar9 = this->m_nBurstShots, 0 < sVar9)) goto LAB_006de5a4;
                  this->m_nBurstShots = 0;
                }
                else {
                    /* Begin: inline void ClearFlag(CAnimBlendAssociation * this, uint32 flag) */
                  pCVar24->m_bitsFlag = pCVar24->m_bitsFlag & 0xfffe;
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
                  this->m_pAnim->m_fBlendDelta = -4.0;
                }
              }
            }
          }
          pCVar24 = this->m_pAnim;
          cVar7 = this->m_nLastCommand;
          uVar10 = pCVar24->m_bitsFlag;
          if ((uVar10 & 1) == 0) {
            if ((cVar7 != '\x01') || ('\x01' < this->m_nNextCommand)) {
                    /* Begin: inline float GetTotalTime(CAnimBlendAssociation * this) */
              if ((pCVar24->m_pAnimBlendHierarchy->m_fTotalTime <= pCVar24->m_fCurrentTime) &&
                 (pCVar24->m_fBlendDelta < 0.0)) goto LAB_006de614;
              if ((cVar7 < '\x05') && (this->m_nNextCommand < '\x05')) {
                    /* Begin: inline eWeaponState GetWeaponState(CWeapon * this) */
                if (((0.0 < pCVar24->m_fBlendAmount) && (0.0 <= pCVar24->m_fBlendDelta)) &&
                   (pPed->m_WeaponSlots[pPed->m_nCurrentWeapon].m_eState != WEAPONSTATE_RELOADING))
                {
                    /* Begin: inline void SetFlag(CAnimBlendAssociation * this, uint32 flag) */
                  pCVar24->m_bitsFlag = uVar10 | 1;
                }
              }
              else if ((*(byte *)((long)&this->m_pWeaponInfo->m_nFlags + 2) >> 2 & 1) == 0) {
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
                pCVar24->m_fBlendDelta = -4.0;
              }
              else {
                    /* Begin: inline void SetFlag(CAnimBlendAssociation * this, uint32 flag) */
                pCVar24->m_bitsFlag = uVar10 | 1;
                if (this->m_pAnim->m_fCurrentTime <= fVar33) {
                  CAnimBlendAssociation::SetCurrentTime(this->m_pAnim,fVar32);
                }
              }
              bVar22 = this->m_nNextCommand;
              if ((bVar22 & 0xfe) == 2) {
                this->m_nLastCommand = bVar22;
                this->m_nNextCommand = '\0';
                if (bVar22 == 3) {
                  this->m_nBurstShots = this->m_nBurstLength;
                }
              }
              else if ((bVar22 != 1) && (this->m_nLastCommand == '\x01')) {
                this->m_nLastCommand = '\0';
              }
            }
          }
          else {
LAB_006de614:
            if ((cVar7 == '\x01') && ((uVar10 & 1) != 0)) {
                    /* Begin: inline float GetCurrentTime(CAnimBlendAssociation * this) */
              fVar30 = pCVar24->m_fCurrentTime;
              fVar31 = fVar30 - pCVar24->m_fTimeStep;
              bVar17 = false;
              bVar18 = false;
              if (fVar33 <= fVar30) {
                bVar17 = false;
                bVar18 = true;
                if (!NAN(fVar31) && !NAN(fVar33)) {
                  bVar17 = fVar31 < fVar33;
                  bVar18 = false;
                }
              }
              if ((bVar17 != bVar18) || (fVar33 <= fVar30 + pCVar24->m_fTimeStep)) {
                    /* Begin: inline void ClearFlag(CAnimBlendAssociation * this, uint32 flag) */
                pCVar24->m_bitsFlag = uVar10 & 0xfffe;
                CAnimBlendAssociation::SetCurrentTime(this->m_pAnim,fVar33);
              }
            }
          }
          pCVar24 = this->m_pAnim;
          if ((fVar32 < pCVar24->m_fCurrentTime) &&
             (pCVar24->m_fCurrentTime - pCVar24->m_fTimeStep <= fVar32)) {
            bVar22 = this->m_nNextCommand;
            if (((bVar22 & 0xfe) == 2) ||
               (((this->m_nLastCommand == '\x03' && (bVar22 != 4)) && (0 < this->m_nBurstShots)))) {
              CAnimBlendAssociation::SetCurrentTime(pCVar24,fVar33);
                    /* Begin: inline CWeapon * GetWeapon(CPed * this) */
                    /* Begin: inline eWeaponState GetWeaponState(CWeapon * this) */
              uVar11 = this->m_pAnim->m_bitsFlag;
              uVar10 = uVar11 & 0xfffe;
              if (pPed->m_WeaponSlots[pPed->m_nCurrentWeapon].m_eState != WEAPONSTATE_RELOADING) {
                uVar10 = uVar11 | 1;
              }
              this->m_pAnim->m_bitsFlag = uVar10;
              bVar22 = this->m_nNextCommand;
              if ((bVar22 & 0xfe) == 2) {
                if (this->m_nLastCommand < (char)bVar22) {
                  this->m_nLastCommand = bVar22;
                }
                if ((bVar22 == 3) && (this->m_nBurstShots == 0)) {
                  this->m_nBurstShots = this->m_nBurstLength;
                }
                this->m_nNextCommand = '\0';
              }
            }
            else if (bVar22 == 1) {
              CAnimBlendAssociation::SetCurrentTime(pCVar24,fVar33);
                    /* Begin: inline void ClearFlag(CAnimBlendAssociation * this, uint32 flag) */
              this->m_pAnim->m_bitsFlag = this->m_pAnim->m_bitsFlag & 0xfffe;
              this->m_nNextCommand = '\0';
              this->m_nLastCommand = '\x01';
            }
          }
          pCVar24 = this->m_pAnim;
          if ((this->m_pWeaponInfo->m_animBreakoutTime < pCVar24->m_fCurrentTime) &&
             (this->m_nNextCommand == '\a')) {
            this->m_bIsFinished = true;
            if ((*(byte *)((long)&pCVar24->m_bitsFlag + 1) >> 2 & 1) == 0) goto LAB_006de1a4;
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
            fVar30 = -1.0;
            goto LAB_006de1a8;
          }
        }
      }
      else if ((uVar26 == 0) && (0.0 < pCVar24->m_fBlendAmount)) goto LAB_006de198;
    }
    this->m_bSkipAim = '\0';
    if (((byte)(pPed->m_ik).m_flags >> 2 & 1) != 0) {
                    /* Begin: lexical_block_14_7
                       Unresolved local var: CVector vecTempTarget@[???]
                       Unresolved local var: CVector vecTempStart@[???] */
      this_00 = (CPed *)this->m_pTargetEntity;
      if (this_00 == (CPed *)0x0) {
        bVar17 = CPed::IsPlayer(pPed);
        if ((!bVar17) || (TheCamera.Cams[0].Mode != 0x35)) {
          local_a8 = (this->m_vecCoords).super_RwV3d.z;
          local_b0 = *(undefined1 (*) [8])&(this->m_vecCoords).super_RwV3d;
          goto LAB_006de940;
        }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar25 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
        pCVar5 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
        if (pCVar25 != (CMatrix *)0x0) {
          pCVar5 = (CSimpleTransform *)&pCVar25->tx;
        }
        CVar34.super_RwV3d.x = (pCVar5->m_translate).super_RwV3d.x + 0.0;
        CVar34.super_RwV3d.y = (pCVar5->m_translate).super_RwV3d.y + 0.0;
        CVar34.super_RwV3d.z = (pCVar5->m_translate).super_RwV3d.z + 0.7;
        CCamera::Find3rdPersonCamTargetVector(&TheCamera,20.0,CVar34,&local_70,(CVector *)local_b0);
        bVar22 = 0;
      }
      else {
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
        if (((byte)(this_00->super_CPhysical).super_CEntity.m_info & 7) == 3) {
          CPed::GetBonePosition(this_00,(RwV3d *)local_b0,3,false);
          bVar22 = 0;
          if (*(float *)&this->m_pTargetEntity[0x11].field_0x4c <= 0.0) {
            bVar22 = 1;
          }
        }
        else {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar25 = (this_00->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetTranslate(CSimpleTransform * this) */
          pCVar5 = &(this_00->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
          if (pCVar25 != (CMatrix *)0x0) {
            pCVar5 = (CSimpleTransform *)&pCVar25->tx;
          }
          local_a8 = (pCVar5->m_translate).super_RwV3d.z;
          local_b0 = *(undefined1 (*) [8])&(pCVar5->m_translate).super_RwV3d;
LAB_006de940:
          bVar22 = 0;
        }
      }
      bVar17 = false;
      if (((float)local_b0._4_4_ == 0.0) && (bVar17 = false, !NAN((float)local_b0._0_4_))) {
        bVar17 = (float)local_b0._0_4_ == 0.0;
      }
      if (!bVar17) {
                    /* Begin: lexical_block_14_7_4
                       Unresolved local var: float fTargetHeading@[???]
                       Unresolved local var: float dotProd@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar25 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        pCVar5 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
        if (pCVar25 != (CMatrix *)0x0) {
          pCVar5 = (CSimpleTransform *)&pCVar25->tx;
        }
                    /* Begin: inline CVector * operator-=(CVector * this, CVector * v) */
        local_b0._4_4_ = (float)local_b0._4_4_ - (pCVar5->m_translate).super_RwV3d.y;
        local_b0._0_4_ = (float)local_b0._0_4_ - (pCVar5->m_translate).super_RwV3d.x;
        local_a8 = local_a8 - (pCVar5->m_translate).super_RwV3d.z;
        CVector::Normalise((CVector *)local_b0);
        uVar15 = local_b0._0_4_;
        uVar16 = local_b0._4_4_;
                    /* Begin: inline float ATan2(float y, float x) */
        fVar30 = atan2f(-(float)local_b0._0_4_,(float)local_b0._4_4_);
                    /* Begin: inline float GetCurrentHeading(CPed * this) */
        fVar30 = fVar30 - pPed->m_fCurrentHeading;
        if (fVar30 <= 3.1415927) {
          if (fVar30 < -3.1415927) {
            fVar33 = 6.2831855;
            goto LAB_006de9e8;
          }
        }
        else {
          fVar33 = -6.2831855;
LAB_006de9e8:
          fVar30 = fVar30 + fVar33;
        }
        if ((2.0071287 - (float)bVar22 * 0.69813174 < fVar30) ||
           (fVar30 < (float)bVar22 * 0.69813174 + -2.268928)) {
          this->m_bSkipAim = '\x01';
        }
                    /* Begin: inline CVector GetUp(CPlaceable * this) */
        pCVar25 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        if (pCVar25 == (CMatrix *)0x0) {
          fVar30 = 1.0;
          fVar33 = 0.0;
          fVar32 = 0.0;
        }
        else {
          fVar32 = pCVar25->xz;
          fVar33 = pCVar25->yz;
          fVar30 = pCVar25->zz;
        }
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
        if ((bool)(bVar22 & fVar33 * (float)uVar16 + (float)uVar15 * fVar32 + local_a8 * fVar30 <
                            -0.8)) {
          this->m_bSkipAim = '\x01';
        }
      }
      if (((undefined1  [16])*pCVar2 & (undefined1  [16])0x4000000) == (undefined1  [16])0x0 &&
          (~*(uint *)&(pPed->m_nPedFlags).field_0x8 & 0x10000) == 0) {
        this->m_bSkipAim = '\x01';
      }
    }
    if (((this->m_nLastCommand != '\0') && (this->m_nLastCommand < '\x04')) &&
       (this->m_bSkipAim == '\0')) {
      AimGun(this,pPed);
      goto LAB_006deac4;
    }
  }
  AbortIK(this,pPed);
LAB_006deac4:
  if (((((byte)this->m_pWeaponInfo->m_nFlags >> 1 & 1) == 0) ||
      (((byte)(pPed->m_nPedFlags).field_0x3 >> 2 & 1) != 0)) || (this->m_bMoveControl != false)) {
    SetMoveAnim(this,pPed);
  }
  if ((this->m_nNextCommand < '\x06') &&
     ((this->m_nNextCommand != '\x04' || ((this->m_nLastCommand & 0xfeU) != 2)))) {
    this->m_nNextCommand = '\0';
  }
  this->m_bIsInControl = false;
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6dde2c` | **PTRSUB** | `(unique, 0x10001381, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6dde2c` | **PTRSUB** | `(unique, 0x10001389, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6dde2c` | **PTRSUB** | `(unique, 0x10001391, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6dde2c` | **PTRSUB** | `(unique, 0x10001399, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6dde2c` | **PTRSUB** | `(unique, 0x100013a1, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6dde2c` | **PTRSUB** | `(unique, 0x100013a9, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6dde2c` | **CAST** | `(register, 0x8, 8)` | `(unique, 0x10001381, 8)` | Type cast without changing bit representation |
| 7 | `0x6dde2c` | **CAST** | `(register, 0x8, 8)` | `(unique, 0x10001389, 8)` | Type cast without changing bit representation |
| 8 | `0x6dde2c` | **CAST** | `(register, 0x8, 8)` | `(unique, 0x10001391, 8)` | Type cast without changing bit representation |
| 9 | `0x6dde2c` | **CAST** | `(register, 0x8, 8)` | `(unique, 0x10001399, 8)` | Type cast without changing bit representation |
| 10 | `0x6dde2c` | **CAST** | `(register, 0x8, 8)` | `(unique, 0x100013a1, 8)` | Type cast without changing bit representation |
| 11 | `0x6dde2c` | **CAST** | `(register, 0x8, 8)` | `(unique, 0x100013a9, 8)` | Type cast without changing bit representation |
| 12 | `0x6dde50` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 13 | `0x6dde50` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x56, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6dde58` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 15 | `0x6dde58` | **CBRANCH** | `` | `(ram, 0x6dde78, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16 | `0x6dde68` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31cb40, 8), (unique, 0x100004c1, 8), (register, 0x4008, 8)` | Direct function call |
| 17 | `0x6dde68` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x6dde68` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x6dde68` | **INDIRECT** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x6dde68` | **INDIRECT** | `(stack, 0xffffffffffffff62, 1)` | `(stack, 0xffffffffffffff62, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x6dde68` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x6dde68` | **INDIRECT** | `(stack, 0xffffffffffffff68, 2)` | `(stack, 0xffffffffffffff68, 2), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x6dde68` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 2)` | `(stack, 0xffffffffffffff6a, 2), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x6dde68` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x6dde68` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x6dde68` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x6dde68` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x6dde68` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x6dde68` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x6dde68` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x6dde68` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x6dde68` | **INDIRECT** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x6dde68` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x6dde68` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x6dde68` | **PTRSUB** | `(unique, 0x100004c1, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6dde70` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 37 | `0x6dde70` | **CBRANCH** | `` | `(ram, 0x6dde78, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 38 | `0x6dde74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 39 | `0x6dde74` | **INDIRECT** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x6dde74` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x6dde74` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x6dde74` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x56, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6dde78` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 44 | `0x6dde78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x6dde78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x6dde78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (stack, 0xffffffffffffff60, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x6dde78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff62, 1)` | `(stack, 0xffffffffffffff62, 1), (stack, 0xffffffffffffff62, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x6dde78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x6dde78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 2)` | `(stack, 0xffffffffffffff68, 2), (stack, 0xffffffffffffff68, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x6dde78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6a, 2)` | `(stack, 0xffffffffffffff6a, 2), (stack, 0xffffffffffffff6a, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x6dde78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (stack, 0xffffffffffffff6c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x6dde78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x6dde78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x6dde78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x6dde78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x6dde78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x6dde78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x6dde78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x6dde78` | **MULTIEQUAL** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (ram, 0x98cd74, 4), (ram, 0x98cd74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x6dde78` | **MULTIEQUAL** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x6dde78` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x6dde78` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6dde7c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 64 | `0x6dde7c` | **CBRANCH** | `` | `(ram, 0x6ddea0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 65 | `0x6dde90` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31af60, 8), (unique, 0x100004c9, 8), (const, 0x0, 4), (regist...` | Direct function call |
| 66 | `0x6dde90` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x6dde90` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x6dde90` | **INDIRECT** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x6dde90` | **INDIRECT** | `(stack, 0xffffffffffffff62, 1)` | `(stack, 0xffffffffffffff62, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x6dde90` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x6dde90` | **INDIRECT** | `(stack, 0xffffffffffffff68, 2)` | `(stack, 0xffffffffffffff68, 2), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x6dde90` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 2)` | `(stack, 0xffffffffffffff6a, 2), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x6dde90` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x6dde90` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x6dde90` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x6dde90` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x6dde90` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x6dde90` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x6dde90` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x6dde90` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x6dde90` | **INDIRECT** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x6dde90` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x6dde90` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x6dde90` | **PTRSUB** | `(unique, 0x100004c9, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6dde98` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 86 | `0x6dde98` | **CBRANCH** | `` | `(ram, 0x6ddea0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 87 | `0x6dde9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 88 | `0x6dde9c` | **INDIRECT** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x6dde9c` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x6dde9c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x6dde9c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6ddea0` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 93 | `0x6ddea0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x6ddea0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x6ddea0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (stack, 0xffffffffffffff60, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x6ddea0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff62, 1)` | `(stack, 0xffffffffffffff62, 1), (stack, 0xffffffffffffff62, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x6ddea0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x6ddea0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 2)` | `(stack, 0xffffffffffffff68, 2), (stack, 0xffffffffffffff68, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x6ddea0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6a, 2)` | `(stack, 0xffffffffffffff6a, 2), (stack, 0xffffffffffffff6a, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x6ddea0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (stack, 0xffffffffffffff6c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x6ddea0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x6ddea0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x6ddea0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x6ddea0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x6ddea0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x6ddea0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x6ddea0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x6ddea0` | **MULTIEQUAL** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (ram, 0x98cd74, 4), (ram, 0x98cd74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x6ddea0` | **MULTIEQUAL** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x6ddea0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x6ddea0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x6ddea4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 113 | `0x6ddea4` | **INDIRECT** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x6ddea4` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x6ddea4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x6ddea4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x6ddea8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 118 | `0x6ddea8` | **CBRANCH** | `` | `(ram, 0x6de000, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 119 | `0x6ddeac` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 120 | `0x6ddeac` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 121 | `0x6ddeac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x6ddeb8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100010d7, 8)` | Load value from memory address |
| 123 | `0x6ddeb8` | **PTRSUB** | `(unique, 0x10000571, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x6ddeb8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000571, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x6ddeb8` | **PTRSUB** | `(unique, 0x100010d7, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x6ddebc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32d720, 8), (register, 0x4008, 8)` | Direct function call |
| 127 | `0x6ddebc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x6ddebc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x6ddebc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x6ddebc` | **INDIRECT** | `(stack, 0xffffffffffffff62, 1)` | `(stack, 0xffffffffffffff62, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x6ddebc` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x6ddebc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 2)` | `(stack, 0xffffffffffffff68, 2), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x6ddebc` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 2)` | `(stack, 0xffffffffffffff6a, 2), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x6ddebc` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x6ddebc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x6ddebc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x6ddebc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x6ddebc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x6ddebc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x6ddebc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x6ddebc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x6ddebc` | **INDIRECT** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x6ddebc` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x6ddebc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x6ddec8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1)` | Direct function call |
| 146 | `0x6ddec8` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x6ddec8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x6ddec8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x6ddec8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x6ddec8` | **INDIRECT** | `(stack, 0xffffffffffffff62, 1)` | `(stack, 0xffffffffffffff62, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x6ddec8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x6ddec8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 2)` | `(stack, 0xffffffffffffff68, 2), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x6ddec8` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 2)` | `(stack, 0xffffffffffffff6a, 2), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x6ddec8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x6ddec8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x6ddec8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x6ddec8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x6ddec8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x6ddec8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x6ddec8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x6ddec8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x6ddec8` | **INDIRECT** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x6ddec8` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x6ddec8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x6ddecc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40b0, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 166 | `0x6dded0` | **CBRANCH** | `` | `(ram, 0x6ddef0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 167 | `0x6dded0` | **COPY** | `(unique, 0x10001343, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 168 | `0x6dded4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100010df, 8)` | Load value from memory address |
| 169 | `0x6dded4` | **PTRSUB** | `(unique, 0x10000581, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x6dded4` | **PTRSUB** | `(unique, 0x10000ef3, 8)` | `(unique, 0x10000581, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x6dded4` | **PTRSUB** | `(unique, 0x100010df, 8)` | `(unique, 0x10000ef3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x6ddee4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 173 | `0x6ddee4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x6ddeec` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 175 | `0x6ddeec` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x6ddeec` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x6ddeec` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x6ddeec` | **INDIRECT** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x6ddeec` | **INDIRECT** | `(stack, 0xffffffffffffff62, 1)` | `(stack, 0xffffffffffffff62, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x6ddeec` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x6ddeec` | **INDIRECT** | `(stack, 0xffffffffffffff68, 2)` | `(stack, 0xffffffffffffff68, 2), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x6ddeec` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 2)` | `(stack, 0xffffffffffffff6a, 2), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x6ddeec` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x6ddeec` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x6ddeec` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x6ddeec` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x6ddeec` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x6ddeec` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x6ddeec` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x6ddeec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x6ddeec` | **INDIRECT** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x6ddeec` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x6ddeec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x6ddeec` | **COPY** | `(unique, 0x10001347, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 195 | `0x6ddef0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 196 | `0x6ddef0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10001343, 4), (unique, 0x10001347, 4), (unique, 0x1000134b...` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x6ddef0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x6ddef0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x6ddef0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (stack, 0xffffffffffffff60, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x6ddef0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff62, 1)` | `(stack, 0xffffffffffffff62, 1), (stack, 0xffffffffffffff62, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x6ddef0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x6ddef0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 2)` | `(stack, 0xffffffffffffff68, 2), (stack, 0xffffffffffffff68, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x6ddef0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6a, 2)` | `(stack, 0xffffffffffffff6a, 2), (stack, 0xffffffffffffff6a, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x6ddef0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (stack, 0xffffffffffffff6c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x6ddef0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x6ddef0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x6ddef0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x6ddef0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x6ddef0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x6ddef0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x6ddef0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x6ddef0` | **MULTIEQUAL** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (ram, 0x98cd74, 4), (ram, 0x98cd74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x6ddef0` | **MULTIEQUAL** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x6ddef0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x6ddef0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x6ddef4` | **LOAD** | `(unique, 0x10001251, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 217 | `0x6ddef4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x6ddef4` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10001251, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 219 | `0x6ddef8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000350, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 220 | `0x6ddef8` | **CBRANCH** | `` | `(ram, 0x6ddf34, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 221 | `0x6ddef8` | **INT_RIGHT** | `(unique, 0x1000034f, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 222 | `0x6ddef8` | **INT_AND** | `(unique, 0x10000350, 1)` | `(unique, 0x1000034f, 1), (const, 0x1, 1)` | Bitwise AND |
| 223 | `0x6ddefc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 224 | `0x6ddefc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x6ddf00` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 226 | `0x6ddf00` | **CBRANCH** | `` | `(ram, 0x6ddf34, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 227 | `0x6ddf04` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 228 | `0x6ddf04` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x6ddf14` | **CALL** | `` | `(ram, 0x6ddbd0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 230 | `0x6ddf14` | **INDIRECT** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x6ddf14` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x6ddf14` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x6ddf20` | **CALL** | `` | `(ram, 0x6dda2c, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 234 | `0x6ddf20` | **INDIRECT** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x6ddf20` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x6ddf20` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x6ddf24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 238 | `0x6ddf24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x6ddf28` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 240 | `0x6ddf28` | **CBRANCH** | `` | `(ram, 0x6de080, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 241 | `0x6ddf34` | **PTRSUB** | `(unique, 0x100005b1, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x6ddf34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100005b1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x6ddf38` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100013b1, 8)` | Load value from memory address |
| 244 | `0x6ddf38` | **CAST** | `(unique, 0x100013b1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 245 | `0x6ddf3c` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x8000, 8)` | Bitwise OR |
| 246 | `0x6ddf40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100013b9, 8), (register, 0x4048, 8)` | Store value to memory address |
| 247 | `0x6ddf40` | **INDIRECT** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (const, 0xc9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x6ddf40` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0xc9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x6ddf40` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x6ddf40` | **CAST** | `(unique, 0x100013b9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 251 | `0x6ddf44` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 252 | `0x6ddf44` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x6ddf48` | **INT_NOTEQUAL** | `(unique, 0x1000049e, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 254 | `0x6ddf48` | **CBRANCH** | `` | `(ram, 0x6ddf0c, 1), (unique, 0x1000049e, 1)` | Conditional branch based on boolean condition |
| 255 | `0x6ddf48` | **MULTIEQUAL** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (ram, 0x98cd74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x6ddf48` | **MULTIEQUAL** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x6ddf48` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x6ddf48` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x6ddf4c` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 260 | `0x6ddf4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x6ddf50` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 262 | `0x6ddf50` | **CBRANCH** | `` | `(ram, 0x6ddf84, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 263 | `0x6ddf54` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 264 | `0x6ddf54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x6ddf5c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5100, 4)` | Floating-point less-than |
| 266 | `0x6ddf5c` | **CBRANCH** | `` | `(ram, 0x6ddf84, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 267 | `0x6ddf78` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32c860, 8), (ram, 0x98cd74, 4), (ram, 0xcdc580, 4)` | Direct function call |
| 268 | `0x6ddf78` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x6ddf78` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x6ddf78` | **INDIRECT** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x6ddf78` | **INDIRECT** | `(stack, 0xffffffffffffff62, 1)` | `(stack, 0xffffffffffffff62, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x6ddf78` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x6ddf78` | **INDIRECT** | `(stack, 0xffffffffffffff68, 2)` | `(stack, 0xffffffffffffff68, 2), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x6ddf78` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 2)` | `(stack, 0xffffffffffffff6a, 2), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x6ddf78` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x6ddf78` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x6ddf78` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x6ddf78` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x6ddf78` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x6ddf78` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x6ddf78` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x6ddf78` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x6ddf78` | **INDIRECT** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x6ddf78` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x6ddf78` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x6ddf7c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 287 | `0x6ddf80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 288 | `0x6ddf80` | **INDIRECT** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x6ddf80` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x6ddf80` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x6ddf80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x6ddf84` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 293 | `0x6ddf84` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x6ddf84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x6ddf84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x6ddf84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (stack, 0xffffffffffffff60, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x6ddf84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff62, 1)` | `(stack, 0xffffffffffffff62, 1), (stack, 0xffffffffffffff62, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x6ddf84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x6ddf84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 2)` | `(stack, 0xffffffffffffff68, 2), (stack, 0xffffffffffffff68, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x6ddf84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6a, 2)` | `(stack, 0xffffffffffffff6a, 2), (stack, 0xffffffffffffff6a, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x6ddf84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (stack, 0xffffffffffffff6c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x6ddf84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x6ddf84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x6ddf84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x6ddf84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x6ddf84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x6ddf84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x6ddf84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x6ddf84` | **MULTIEQUAL** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (ram, 0x98cd74, 4), (ram, 0x98cd74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x6ddf84` | **MULTIEQUAL** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x6ddf84` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x6ddf84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x6ddf88` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 314 | `0x6ddf88` | **CBRANCH** | `` | `(ram, 0x6de08c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 315 | `0x6ddf90` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x6ddf94` | **PTRSUB** | `(unique, 0x100005f1, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x6ddf94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100005f1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x6ddf98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 319 | `0x6ddf98` | **INDIRECT** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x6ddf98` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x6ddf98` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x6ddf98` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x6ddf9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100013c1, 8)` | Load value from memory address |
| 324 | `0x6ddf9c` | **CAST** | `(unique, 0x100013c1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 325 | `0x6ddfa0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100013c9, 8)` | Load value from memory address |
| 326 | `0x6ddfa0` | **CAST** | `(unique, 0x100013c9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 327 | `0x6ddfa4` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(register, 0x4040, 4)` | Bitwise NOT (one's complement) |
| 328 | `0x6ddfa4` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 329 | `0x6ddfa8` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(register, 0x4048, 4)` | Bitwise NOT (one's complement) |
| 330 | `0x6ddfa8` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 331 | `0x6ddfac` | **INT_AND** | `(unique, 0x1000016f, 4)` | `(unique, 0x56300, 4), (const, 0x40000, 4)` | Bitwise AND |
| 332 | `0x6ddfb0` | **INT_AND** | `(unique, 0x1000016b, 4)` | `(unique, 0x56300, 4), (const, 0x4000000, 4)` | Bitwise AND |
| 333 | `0x6ddfb8` | **BOOL_AND** | `(unique, 0x31600, 1)` | `(unique, 0x10000169, 1), (unique, 0x1000016a, 1)` | Boolean AND |
| 334 | `0x6ddfb8` | **CBRANCH** | `` | `(ram, 0x6ddfdc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 335 | `0x6ddfb8` | **INT_EQUAL** | `(unique, 0x10000169, 1)` | `(unique, 0x1000016b, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 336 | `0x6ddfb8` | **INT_EQUAL** | `(unique, 0x1000016a, 1)` | `(unique, 0x1000016f, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 337 | `0x6ddfbc` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(register, 0x4048, 4)` | Bitwise NOT (one's complement) |
| 338 | `0x6ddfc0` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x4000000, 8)` | Bitwise AND |
| 339 | `0x6ddfc4` | **INT_AND** | `(unique, 0x10000175, 4)` | `(unique, 0x56300, 4), (const, 0x10000, 4)` | Bitwise AND |
| 340 | `0x6ddfcc` | **CBRANCH** | `` | `(ram, 0x6de0c0, 1), (unique, 0x100003dd, 1)` | Conditional branch based on boolean condition |
| 341 | `0x6ddfcc` | **INT_EQUAL** | `(unique, 0x10000173, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 342 | `0x6ddfcc` | **INT_EQUAL** | `(unique, 0x10000174, 1)` | `(unique, 0x10000175, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 343 | `0x6ddfcc` | **BOOL_AND** | `(unique, 0x100003dd, 1)` | `(unique, 0x10000173, 1), (unique, 0x10000174, 1)` | Boolean AND |
| 344 | `0x6ddfd0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 345 | `0x6ddfd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x6ddfd4` | **LOAD** | `(unique, 0x10001255, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 347 | `0x6ddfd4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x6ddfd4` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10001255, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 349 | `0x6ddfd8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000352, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 350 | `0x6ddfd8` | **CBRANCH** | `` | `(ram, 0x6de0c0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 351 | `0x6ddfd8` | **INT_RIGHT** | `(unique, 0x10000351, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 352 | `0x6ddfd8` | **INT_AND** | `(unique, 0x10000352, 1)` | `(unique, 0x10000351, 1), (const, 0x1, 1)` | Bitwise AND |
| 353 | `0x6ddfdc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 354 | `0x6ddfdc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x6ddfe0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 1)` | Integer inequality comparison (!=) |
| 356 | `0x6ddfe4` | **CBRANCH** | `` | `(ram, 0x6de16c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 357 | `0x6ddfe8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 358 | `0x6ddfe8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x17, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x6ddfec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 360 | `0x6ddfec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x6ddff0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 362 | `0x6ddff0` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x100013d1, 1)` | Zero-extend integer to a larger bit-width |
| 363 | `0x6ddff0` | **CAST** | `(unique, 0x100013d1, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 364 | `0x6ddff4` | **CBRANCH** | `` | `(ram, 0x6de10c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 365 | `0x6ddff8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 366 | `0x6ddff8` | **CBRANCH** | `` | `(ram, 0x6de110, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 367 | `0x6de000` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 368 | `0x6de000` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x6de004` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 370 | `0x6de004` | **CBRANCH** | `` | `(ram, 0x6de020, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 371 | `0x6de008` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 372 | `0x6de008` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x6de00c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 374 | `0x6de00c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x6de010` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Integer inequality comparison (!=) |
| 376 | `0x6de014` | **CBRANCH** | `` | `(ram, 0x6de024, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 377 | `0x6de020` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 378 | `0x6de020` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x6de024` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Sign-extend integer to a larger bit-width |
| 380 | `0x6de024` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x6de02c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100010e7, 8)` | Load value from memory address |
| 382 | `0x6de02c` | **PTRSUB** | `(unique, 0x10000661, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x6de02c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000661, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 384 | `0x6de02c` | **PTRSUB** | `(unique, 0x100010e7, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x6de034` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32d720, 8), (register, 0x4008, 8)` | Direct function call |
| 386 | `0x6de034` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xcca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x6de034` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xcca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x6de034` | **INDIRECT** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (const, 0xcca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x6de034` | **INDIRECT** | `(stack, 0xffffffffffffff62, 1)` | `(stack, 0xffffffffffffff62, 1), (const, 0xcca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x6de034` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xcca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x6de034` | **INDIRECT** | `(stack, 0xffffffffffffff68, 2)` | `(stack, 0xffffffffffffff68, 2), (const, 0xcca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x6de034` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 2)` | `(stack, 0xffffffffffffff6a, 2), (const, 0xcca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x6de034` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (const, 0xcca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x6de034` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xcca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x6de034` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xcca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x6de034` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xcca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x6de034` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xcca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x6de034` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xcca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x6de034` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xcca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x6de034` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xcca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x6de034` | **INDIRECT** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (const, 0xcca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x6de034` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0xcca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x6de034` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xcca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x6de040` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1)` | Direct function call |
| 405 | `0x6de040` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0xcce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x6de040` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xcce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x6de040` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xcce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x6de040` | **INDIRECT** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (const, 0xcce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x6de040` | **INDIRECT** | `(stack, 0xffffffffffffff62, 1)` | `(stack, 0xffffffffffffff62, 1), (const, 0xcce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x6de040` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xcce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x6de040` | **INDIRECT** | `(stack, 0xffffffffffffff68, 2)` | `(stack, 0xffffffffffffff68, 2), (const, 0xcce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x6de040` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 2)` | `(stack, 0xffffffffffffff6a, 2), (const, 0xcce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x6de040` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (const, 0xcce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x6de040` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xcce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x6de040` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xcce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x6de040` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xcce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x6de040` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xcce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x6de040` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xcce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x6de040` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xcce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x6de040` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xcce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x6de040` | **INDIRECT** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (const, 0xcce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x6de040` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0xcce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x6de040` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xcce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x6de044` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 425 | `0x6de044` | **INDIRECT** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (const, 0xcd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x6de044` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0xcd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x6de044` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xcd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x6de044` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x6de048` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000679, 8)` | Load value from memory address |
| 430 | `0x6de048` | **PTRSUB** | `(unique, 0x10000679, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x6de04c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 432 | `0x6de04c` | **CBRANCH** | `` | `(ram, 0x6de060, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 433 | `0x6de050` | **LOAD** | `(unique, 0x10001259, 4)` | `(const, 0x1b1, 4), (unique, 0x10000681, 8)` | Load value from memory address |
| 434 | `0x6de050` | **PTRSUB** | `(unique, 0x10000681, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x6de054` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000353, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 436 | `0x6de054` | **CBRANCH** | `` | `(ram, 0x6de060, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 437 | `0x6de054` | **INT_AND** | `(unique, 0x10000353, 1)` | `(unique, 0x10001259, 4), (const, 0x100, 4)` | Bitwise AND |
| 438 | `0x6de058` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001265, 8), (const, 0x0, 4)` | Store value to memory address |
| 439 | `0x6de058` | **INDIRECT** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (const, 0xce1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x6de058` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0xce1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x6de058` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xce1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x6de058` | **PTRSUB** | `(unique, 0x1000125d, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x6de058` | **PTRSUB** | `(unique, 0x10001265, 8)` | `(unique, 0x1000125d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x6de058` | **PTRSUB** | `(unique, 0x1000126d, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x6de058` | **PTRSUB** | `(unique, 0x10001275, 8)` | `(unique, 0x1000126d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x6de058` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001275, 8), (const, 0x0, 4)` | Store value to memory address |
| 447 | `0x6de05c` | **BRANCH** | `` | `(ram, 0x6ddef0, 1)` | Unconditional jump to target address |
| 448 | `0x6de05c` | **COPY** | `(unique, 0x1000134b, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 449 | `0x6de064` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 450 | `0x6de064` | **INDIRECT** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (const, 0xce6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x6de064` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0xce6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x6de064` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xce6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x6de064` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x6de068` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 455 | `0x6de068` | **INDIRECT** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (const, 0xce9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x6de068` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0xce9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x6de068` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xce9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x6de068` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x6de06c` | **MULTIEQUAL** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (ram, 0x98cd74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x6de06c` | **MULTIEQUAL** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x6de06c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x6de074` | **CALL** | `` | `(ram, 0x6dda2c, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 463 | `0x6de074` | **INDIRECT** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x6de074` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x6de074` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x6de078` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 467 | `0x6de078` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x6de07c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 469 | `0x6de07c` | **CBRANCH** | `` | `(ram, 0x6deb1c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 470 | `0x6de080` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 471 | `0x6de080` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x6de080` | **INDIRECT** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x6de080` | **MULTIEQUAL** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (ram, 0x98cd74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x6de080` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x6de080` | **MULTIEQUAL** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x6de080` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x6de080` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x6de080` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x6de08c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 480 | `0x6de08c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x6de094` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 482 | `0x6de094` | **INDIRECT** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (const, 0xc76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x6de094` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0xc76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x6de094` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x6de094` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 486 | `0x6de098` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001285, 8), (const, 0x0, 4)` | Store value to memory address |
| 487 | `0x6de098` | **INDIRECT** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (const, 0xc7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x6de098` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0xc7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x6de098` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x6de098` | **PTRSUB** | `(unique, 0x1000127d, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x6de098` | **PTRSUB** | `(unique, 0x10001285, 8)` | `(unique, 0x1000127d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x6de098` | **PTRSUB** | `(unique, 0x1000128d, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x6de098` | **PTRSUB** | `(unique, 0x10001295, 8)` | `(unique, 0x1000128d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x6de098` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001295, 8), (const, 0x0, 4)` | Store value to memory address |
| 495 | `0x6de09c` | **INT_ADD** | `(unique, 0x74700, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Integer addition |
| 496 | `0x6de0a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 497 | `0x6de0a0` | **INDIRECT** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (const, 0xc7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x6de0a0` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0xc7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x6de0a0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x6de0a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x6de0a4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 502 | `0x6de0a4` | **CBRANCH** | `` | `(ram, 0x6deb1c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 503 | `0x6de0b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 504 | `0x6de0b4` | **INDIRECT** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (const, 0xc87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x6de0b4` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0xc87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x6de0b4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x6de0b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x6de0b8` | **CALL** | `` | `(ram, 0x6ddbd0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 509 | `0x6de0b8` | **INDIRECT** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (const, 0xc89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x6de0b8` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0xc89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x6de0b8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x6de0bc` | **BRANCH** | `` | `(ram, 0x6de06c, 1)` | Unconditional jump to target address |
| 513 | `0x6de0c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 514 | `0x6de0c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x17, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x6de0c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 1)` | Integer inequality comparison (!=) |
| 516 | `0x6de0c8` | **CBRANCH** | `` | `(ram, 0x6de16c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 517 | `0x6de0cc` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 518 | `0x6de0cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x6de0d4` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x3, 1), (unique, 0x4ab00, 1)` | Signed integer less-than (<) |
| 520 | `0x6de0d4` | **CBRANCH** | `` | `(ram, 0x6de16c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 521 | `0x6de0d8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 522 | `0x6de0d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 523 | `0x6de0dc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 524 | `0x6de0dc` | **CBRANCH** | `` | `(ram, 0x6de0f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 525 | `0x6de0ec` | **CALL** | `` | `(ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x100004b1, 8), (...` | Direct function call |
| 526 | `0x6de0ec` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xc61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x6de0ec` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xc61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x6de0ec` | **INDIRECT** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (const, 0xc61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x6de0ec` | **INDIRECT** | `(stack, 0xffffffffffffff62, 1)` | `(stack, 0xffffffffffffff62, 1), (const, 0xc61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x6de0ec` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xc61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x6de0ec` | **INDIRECT** | `(stack, 0xffffffffffffff68, 2)` | `(stack, 0xffffffffffffff68, 2), (const, 0xc61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x6de0ec` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 2)` | `(stack, 0xffffffffffffff6a, 2), (const, 0xc61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x6de0ec` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (const, 0xc61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x6de0ec` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xc61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x6de0ec` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xc61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x6de0ec` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xc61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x6de0ec` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xc61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x6de0ec` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xc61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x6de0ec` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xc61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x6de0ec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xc61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x6de0ec` | **INDIRECT** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (const, 0xc61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x6de0ec` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0xc61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x6de0ec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x6de0ec` | **PTRSUB** | `(unique, 0x100004b1, 8)` | `(const, 0x0, 8), (const, 0x566664, 8)` | Pointer subtraction or struct field offset access |
| 545 | `0x6de0f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 546 | `0x6de0f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 547 | `0x6de0f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (stack, 0xffffffffffffff60, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 548 | `0x6de0f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff62, 1)` | `(stack, 0xffffffffffffff62, 1), (stack, 0xffffffffffffff62, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 549 | `0x6de0f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 550 | `0x6de0f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 2)` | `(stack, 0xffffffffffffff68, 2), (stack, 0xffffffffffffff68, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x6de0f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6a, 2)` | `(stack, 0xffffffffffffff6a, 2), (stack, 0xffffffffffffff6a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 552 | `0x6de0f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (stack, 0xffffffffffffff6c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 553 | `0x6de0f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x6de0f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 555 | `0x6de0f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 556 | `0x6de0f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 557 | `0x6de0f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 558 | `0x6de0f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x6de0f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x6de0f0` | **MULTIEQUAL** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (ram, 0x98cd74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x6de0f0` | **MULTIEQUAL** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x6de0f0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x6de0f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 564 | `0x6de0f8` | **INDIRECT** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (const, 0xc66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x6de0f8` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0xc66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x6de0f8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x6de0f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 568 | `0x6de0fc` | **CALL** | `` | `(ram, 0x6dda2c, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 569 | `0x6de0fc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xc68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x6de0fc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xc68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x6de0fc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (const, 0xc68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x6de0fc` | **INDIRECT** | `(stack, 0xffffffffffffff62, 1)` | `(stack, 0xffffffffffffff62, 1), (const, 0xc68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x6de0fc` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xc68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x6de0fc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 2)` | `(stack, 0xffffffffffffff68, 2), (const, 0xc68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x6de0fc` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 2)` | `(stack, 0xffffffffffffff6a, 2), (const, 0xc68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x6de0fc` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (const, 0xc68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x6de0fc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xc68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x6de0fc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xc68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x6de0fc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xc68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x6de0fc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xc68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x6de0fc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xc68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x6de0fc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xc68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x6de0fc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xc68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x6de0fc` | **INDIRECT** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (const, 0xc68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x6de0fc` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0xc68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x6de0fc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x6de100` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 588 | `0x6de100` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 589 | `0x6de104` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 590 | `0x6de104` | **CBRANCH** | `` | `(ram, 0x6de174, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 591 | `0x6de10c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 592 | `0x6de10c` | **CBRANCH** | `` | `(ram, 0x6de160, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 593 | `0x6de114` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0800000, 4)` | Store value to memory address |
| 594 | `0x6de114` | **INDIRECT** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (const, 0xbf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x6de114` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0xbf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x6de114` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xbf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x6de114` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 598 | `0x6de118` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 599 | `0x6de118` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 600 | `0x6de11c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 601 | `0x6de11c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 602 | `0x6de120` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4a500, 2), (const, 0xfffe, 2)` | Bitwise AND |
| 603 | `0x6de124` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24300, 2)` | Store value to memory address |
| 604 | `0x6de124` | **INDIRECT** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (const, 0xc02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x6de124` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0xc02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x6de124` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x6de124` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 608 | `0x6de128` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 609 | `0x6de128` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 610 | `0x6de12c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 611 | `0x6de12c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 612 | `0x6de130` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x4, 2)` | Bitwise OR |
| 613 | `0x6de134` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 614 | `0x6de134` | **INDIRECT** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (const, 0xc0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x6de134` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0xc0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x6de134` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x6de134` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 618 | `0x6de138` | **MULTIEQUAL** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (ram, 0x98cd74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 619 | `0x6de138` | **MULTIEQUAL** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 620 | `0x6de138` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 621 | `0x6de140` | **CALL** | `` | `(ram, 0x6dda2c, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 622 | `0x6de140` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xc10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x6de140` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xc10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x6de140` | **INDIRECT** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (const, 0xc10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x6de140` | **INDIRECT** | `(stack, 0xffffffffffffff62, 1)` | `(stack, 0xffffffffffffff62, 1), (const, 0xc10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x6de140` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xc10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x6de140` | **INDIRECT** | `(stack, 0xffffffffffffff68, 2)` | `(stack, 0xffffffffffffff68, 2), (const, 0xc10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x6de140` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 2)` | `(stack, 0xffffffffffffff6a, 2), (const, 0xc10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x6de140` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (const, 0xc10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x6de140` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xc10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x6de140` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xc10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x6de140` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xc10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x6de140` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xc10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x6de140` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xc10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x6de140` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xc10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x6de140` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xc10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x6de140` | **INDIRECT** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (const, 0xc10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x6de140` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0xc10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x6de140` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x6de144` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 641 | `0x6de144` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 642 | `0x6de14c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 643 | `0x6de14c` | **INDIRECT** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (const, 0xc17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x6de14c` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0xc17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x6de14c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x6de14c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 647 | `0x6de150` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 648 | `0x6de154` | **CBRANCH** | `` | `(ram, 0x6deac4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 649 | `0x6de158` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 650 | `0x6de158` | **INDIRECT** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (const, 0xc26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x6de158` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0xc26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x6de158` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x6de158` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 654 | `0x6de15c` | **BRANCH** | `` | `(ram, 0x6deac4, 1)` | Unconditional jump to target address |
| 655 | `0x6de160` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer subtraction |
| 656 | `0x6de164` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x2, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 657 | `0x6de168` | **CBRANCH** | `` | `(ram, 0x6de138, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 658 | `0x6de16c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 659 | `0x6de16c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 660 | `0x6de170` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 661 | `0x6de170` | **CBRANCH** | `` | `(ram, 0x6de1b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 662 | `0x6de174` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 663 | `0x6de174` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 664 | `0x6de174` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 665 | `0x6de174` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 666 | `0x6de174` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (stack, 0xffffffffffffff60, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 667 | `0x6de174` | **MULTIEQUAL** | `(stack, 0xffffffffffffff62, 1)` | `(stack, 0xffffffffffffff62, 1), (stack, 0xffffffffffffff62, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 668 | `0x6de174` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 669 | `0x6de174` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 2)` | `(stack, 0xffffffffffffff68, 2), (stack, 0xffffffffffffff68, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 670 | `0x6de174` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6a, 2)` | `(stack, 0xffffffffffffff6a, 2), (stack, 0xffffffffffffff6a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 671 | `0x6de174` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (stack, 0xffffffffffffff6c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 672 | `0x6de174` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 673 | `0x6de174` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 674 | `0x6de174` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 675 | `0x6de174` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 676 | `0x6de174` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 677 | `0x6de174` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 678 | `0x6de174` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 679 | `0x6de174` | **MULTIEQUAL** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (ram, 0x98cd74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 680 | `0x6de174` | **MULTIEQUAL** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 681 | `0x6de174` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 682 | `0x6de174` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 683 | `0x6de178` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| 684 | `0x6de17c` | **CBRANCH** | `` | `(ram, 0x6de1c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 685 | `0x6de180` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 686 | `0x6de184` | **CBRANCH** | `` | `(ram, 0x6de330, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 687 | `0x6de188` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 688 | `0x6de188` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 689 | `0x6de18c` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4bb00, 2), (const, 0xfffe, 2)` | Bitwise AND |
| 690 | `0x6de190` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 2), (const, 0xe2, 2)` | Integer inequality comparison (!=) |
| 691 | `0x6de194` | **CBRANCH** | `` | `(ram, 0x6de844, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 692 | `0x6de198` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 693 | `0x6de198` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 694 | `0x6de19c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 695 | `0x6de1a0` | **CBRANCH** | `` | `(ram, 0x6de844, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 696 | `0x6de1a4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x48400, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 697 | `0x6de1a4` | **COPY** | `(register, 0x4048, 4)` | `(const, 0xc0800000, 4)` | Direct copy/assignment of a value |
| 698 | `0x6de1a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 699 | `0x6de1a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 700 | `0x6de1a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (stack, 0xffffffffffffff60, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 701 | `0x6de1a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff62, 1)` | `(stack, 0xffffffffffffff62, 1), (stack, 0xffffffffffffff62, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 702 | `0x6de1a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 703 | `0x6de1a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 2)` | `(stack, 0xffffffffffffff68, 2), (stack, 0xffffffffffffff68, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 704 | `0x6de1a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6a, 2)` | `(stack, 0xffffffffffffff6a, 2), (stack, 0xffffffffffffff6a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 705 | `0x6de1a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (stack, 0xffffffffffffff6c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 706 | `0x6de1a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 707 | `0x6de1a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 708 | `0x6de1a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 709 | `0x6de1a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 710 | `0x6de1a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 711 | `0x6de1a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 712 | `0x6de1a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 713 | `0x6de1a4` | **MULTIEQUAL** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (ram, 0x98cd74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 714 | `0x6de1a4` | **MULTIEQUAL** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 715 | `0x6de1a4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 716 | `0x6de1a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 717 | `0x6de1a8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x48400, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 718 | `0x6de1a8` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 719 | `0x6de1a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 720 | `0x6de1a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 721 | `0x6de1a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (stack, 0xffffffffffffff60, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 722 | `0x6de1a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff62, 1)` | `(stack, 0xffffffffffffff62, 1), (stack, 0xffffffffffffff62, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 723 | `0x6de1a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 724 | `0x6de1a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 2)` | `(stack, 0xffffffffffffff68, 2), (stack, 0xffffffffffffff68, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 725 | `0x6de1a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6a, 2)` | `(stack, 0xffffffffffffff6a, 2), (stack, 0xffffffffffffff6a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 726 | `0x6de1a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (stack, 0xffffffffffffff6c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 727 | `0x6de1a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 728 | `0x6de1a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 729 | `0x6de1a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 730 | `0x6de1a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 731 | `0x6de1a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 732 | `0x6de1a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 733 | `0x6de1a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 734 | `0x6de1a8` | **INDIRECT** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x6de1a8` | **MULTIEQUAL** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (ram, 0x98cd74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 736 | `0x6de1a8` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x6de1a8` | **MULTIEQUAL** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 738 | `0x6de1a8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x6de1a8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 740 | `0x6de1a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 741 | `0x6de1ac` | **BRANCH** | `` | `(ram, 0x6de844, 1)` | Unconditional jump to target address |
| 742 | `0x6de1b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 743 | `0x6de1b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 744 | `0x6de1b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (stack, 0xffffffffffffff60, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 745 | `0x6de1b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff62, 1)` | `(stack, 0xffffffffffffff62, 1), (stack, 0xffffffffffffff62, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 746 | `0x6de1b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 747 | `0x6de1b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 2)` | `(stack, 0xffffffffffffff68, 2), (stack, 0xffffffffffffff68, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 748 | `0x6de1b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6a, 2)` | `(stack, 0xffffffffffffff6a, 2), (stack, 0xffffffffffffff6a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 749 | `0x6de1b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (stack, 0xffffffffffffff6c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 750 | `0x6de1b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 751 | `0x6de1b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 752 | `0x6de1b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 753 | `0x6de1b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 754 | `0x6de1b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 755 | `0x6de1b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 756 | `0x6de1b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 757 | `0x6de1b0` | **MULTIEQUAL** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (ram, 0x98cd74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 758 | `0x6de1b0` | **MULTIEQUAL** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 759 | `0x6de1b0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 760 | `0x6de1b8` | **CALL** | `` | `(ram, 0x6deb50, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 761 | `0x6de1b8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xbf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x6de1b8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xbf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x6de1b8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (const, 0xbf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x6de1b8` | **INDIRECT** | `(stack, 0xffffffffffffff62, 1)` | `(stack, 0xffffffffffffff62, 1), (const, 0xbf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x6de1b8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xbf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x6de1b8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 2)` | `(stack, 0xffffffffffffff68, 2), (const, 0xbf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x6de1b8` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 2)` | `(stack, 0xffffffffffffff6a, 2), (const, 0xbf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x6de1b8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (const, 0xbf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x6de1b8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xbf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x6de1b8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xbf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x6de1b8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xbf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x6de1b8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xbf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x6de1b8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xbf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x6de1b8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xbf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x6de1b8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xbf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x6de1b8` | **INDIRECT** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (const, 0xbf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x6de1b8` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0xbf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x6de1b8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xbf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x6de1bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 780 | `0x6de1bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 781 | `0x6de1c0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 782 | `0x6de1c0` | **CBRANCH** | `` | `(ram, 0x6deac4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 783 | `0x6de1cc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 784 | `0x6de1cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 785 | `0x6de1d8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f666666, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 786 | `0x6de1d8` | **CBRANCH** | `` | `(ram, 0x6de2e0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 787 | `0x6de1dc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 788 | `0x6de1dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 789 | `0x6de1e0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 790 | `0x6de1e4` | **CBRANCH** | `` | `(ram, 0x6de2e0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 791 | `0x6de1e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100013d2, 8)` | Load value from memory address |
| 792 | `0x6de1e8` | **CAST** | `(unique, 0x100013d2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 793 | `0x6de1ec` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 794 | `0x6de1ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 795 | `0x6de1f0` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x48f00, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| 796 | `0x6de1f0` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x1, 4)` | Bitwise AND |
| 797 | `0x6de1f0` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 798 | `0x6de1f0` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 799 | `0x6de200` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 800 | `0x6de200` | **PTRSUB** | `(unique, 0x100004d1, 8)` | `(const, 0x0, 8), (const, 0xd9c368, 8)` | Pointer subtraction or struct field offset access |
| 801 | `0x6de200` | **PTRADD** | `(unique, 0x10000eb1, 8)` | `(unique, 0x100004d1, 8), (const, 0xc, 8), (const, 0x88, 8)` | Pointer arithmetic with element-size scaling |
| 802 | `0x6de200` | **PTRSUB** | `(unique, 0x10000eb9, 8)` | `(unique, 0x10000eb1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 803 | `0x6de200` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000eb9, 8), (register, 0x40b8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 804 | `0x6de208` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 805 | `0x6de208` | **CBRANCH** | `` | `(ram, 0x6de2e0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 806 | `0x6de20c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 807 | `0x6de20c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 808 | `0x6de210` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 809 | `0x6de214` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 810 | `0x6de218` | **CBRANCH** | `` | `(ram, 0x6de2e0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 811 | `0x6de224` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 812 | `0x6de224` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 813 | `0x6de224` | **PTRSUB** | `(unique, 0x100004e1, 8)` | `(const, 0x0, 8), (const, 0xd9c368, 8)` | Pointer subtraction or struct field offset access |
| 814 | `0x6de224` | **PTRADD** | `(unique, 0x10000ed1, 8)` | `(unique, 0x100004e1, 8), (const, 0xc, 8), (const, 0x88, 8)` | Pointer arithmetic with element-size scaling |
| 815 | `0x6de224` | **PTRSUB** | `(unique, 0x10000ed9, 8)` | `(unique, 0x10000ed1, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 816 | `0x6de224` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000ed9, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 817 | `0x6de228` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 818 | `0x6de228` | **PTRSUB** | `(unique, 0x100007b9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 819 | `0x6de228` | **PTRSUB** | `(unique, 0x10000f1b, 8)` | `(unique, 0x100007b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 820 | `0x6de228` | **PTRSUB** | `(unique, 0x100010ef, 8)` | `(unique, 0x10000f1b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 821 | `0x6de228` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100010ef, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 822 | `0x6de234` | **PTRSUB** | `(unique, 0x100004f1, 8)` | `(const, 0x0, 8), (const, 0xd9ca50, 8)` | Pointer subtraction or struct field offset access |
| 823 | `0x6de234` | **PTRADD** | `(register, 0x4008, 8)` | `(unique, 0x100004f1, 8), (register, 0x4040, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 824 | `0x6de238` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 825 | `0x6de238` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 826 | `0x6de238` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 827 | `0x6de238` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 828 | `0x6de238` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xb18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x6de238` | **INDIRECT** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (const, 0xb18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x6de238` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0xb18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x6de238` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x6de244` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 833 | `0x6de244` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 834 | `0x6de250` | **CALL** | `` | `(ram, 0x32b7f0, 8), (register, 0x8, 8)` | Direct function call |
| 835 | `0x6de250` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xb24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x6de250` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(register, 0x5000, 4), (const, 0xb24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x6de250` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x5020, 4), (const, 0xb24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x6de250` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x5040, 4), (const, 0xb24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x6de250` | **INDIRECT** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (const, 0xb24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x6de250` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0xb24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x6de250` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x6de25c` | **COPY** | `(stack, 0xffffffffffffff62, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 843 | `0x6de260` | **COPY** | `(stack, 0xffffffffffffff6a, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 844 | `0x6de264` | **PIECE** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6d, 1), (stack, 0xffffffffffffff6c, 1)` | Concatenate two values into a larger one |
| 845 | `0x6de264` | **COPY** | `(stack, 0xffffffffffffff6c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 846 | `0x6de264` | **COPY** | `(stack, 0xffffffffffffff6d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 847 | `0x6de268` | **PTRSUB** | `(unique, 0x100013da, 8)` | `(const, 0x0, 8), (const, 0x933808, 8)` | Pointer subtraction or struct field offset access |
| 848 | `0x6de268` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100013da, 8)` | Type cast without changing bit representation |
| 849 | `0x6de274` | **PIECE** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff61, 1), (stack, 0xffffffffffffff60, 1)` | Concatenate two values into a larger one |
| 850 | `0x6de274` | **COPY** | `(stack, 0xffffffffffffff60, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 851 | `0x6de274` | **COPY** | `(stack, 0xffffffffffffff61, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 852 | `0x6de27c` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(const, 0x21, 4)` | Direct copy/assignment of a value |
| 853 | `0x6de284` | **COPY** | `(stack, 0xffffffffffffff78, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 854 | `0x6de288` | **COPY** | `(stack, 0xffffffffffffff80, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 855 | `0x6de28c` | **PIECE** | `(stack, 0xffffffffffffff8a, 2)` | `(stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff8a, 1)` | Concatenate two values into a larger one |
| 856 | `0x6de28c` | **PIECE** | `(stack, 0xffffffffffffff89, 3)` | `(stack, 0xffffffffffffff8a, 2), (stack, 0xffffffffffffff89, 1)` | Concatenate two values into a larger one |
| 857 | `0x6de28c` | **PIECE** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff89, 3), (stack, 0xffffffffffffff88, 1)` | Concatenate two values into a larger one |
| 858 | `0x6de28c` | **COPY** | `(stack, 0xffffffffffffff88, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 859 | `0x6de28c` | **COPY** | `(stack, 0xffffffffffffff89, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 860 | `0x6de28c` | **COPY** | `(stack, 0xffffffffffffff8a, 1)` | `(const, 0xb, 1)` | Direct copy/assignment of a value |
| 861 | `0x6de28c` | **COPY** | `(stack, 0xffffffffffffff8b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 862 | `0x6de290` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 863 | `0x6de290` | **CBRANCH** | `` | `(ram, 0x6de2a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 864 | `0x6de290` | **COPY** | `(unique, 0x10001379, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 865 | `0x6de294` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 866 | `0x6de29c` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x40a8, 8), (unique, 0x23700, 8)` | Direct function call |
| 867 | `0x6de29c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(unique, 0x23700, 8), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x6de29c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x6de29c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x6de29c` | **INDIRECT** | `(stack, 0xffffffffffffff62, 1)` | `(stack, 0xffffffffffffff62, 1), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x6de29c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x6de29c` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 2)` | `(stack, 0xffffffffffffff6a, 2), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x6de29c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x6de29c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x10001379, 8), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x6de29c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x6de29c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x6de29c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x6de29c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x6de29c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x6de29c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x6de29c` | **INDIRECT** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x6de29c` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x6de29c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x6de2a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(unique, 0x23700, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 885 | `0x6de2a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 886 | `0x6de2a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (stack, 0xffffffffffffff60, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 887 | `0x6de2a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff62, 1)` | `(stack, 0xffffffffffffff62, 1), (stack, 0xffffffffffffff62, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 888 | `0x6de2a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 889 | `0x6de2a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6a, 2)` | `(stack, 0xffffffffffffff6a, 2), (stack, 0xffffffffffffff6a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 890 | `0x6de2a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (stack, 0xffffffffffffff6c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 891 | `0x6de2a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x10001379, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 892 | `0x6de2a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 893 | `0x6de2a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 894 | `0x6de2a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 895 | `0x6de2a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 896 | `0x6de2a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 897 | `0x6de2a0` | **MULTIEQUAL** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (ram, 0x98cd74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 898 | `0x6de2a0` | **MULTIEQUAL** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 899 | `0x6de2a0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 900 | `0x6de2ac` | **COPY** | `(stack, 0xffffffffffffff68, 2)` | `(const, 0x4e20, 2)` | Direct copy/assignment of a value |
| 901 | `0x6de2b4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x81f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 902 | `0x6de2b4` | **SUBPIECE** | `(stack, 0xffffffffffffff8a, 2)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 903 | `0x6de2b4` | **PIECE** | `(stack, 0xffffffffffffff88, 2)` | `(stack, 0xffffffffffffff89, 1), (stack, 0xffffffffffffff88, 1)` | Concatenate two values into a larger one |
| 904 | `0x6de2b4` | **PIECE** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff8a, 2), (stack, 0xffffffffffffff88, 2)` | Concatenate two values into a larger one |
| 905 | `0x6de2b4` | **COPY** | `(stack, 0xffffffffffffff89, 1)` | `(unique, 0x74700, 1)` | Direct copy/assignment of a value |
| 906 | `0x6de2b4` | **COPY** | `(stack, 0xffffffffffffff88, 1)` | `(const, 0x10, 1)` | Direct copy/assignment of a value |
| 907 | `0x6de2b8` | **SUBPIECE** | `(stack, 0xffffffffffffff88, 3)` | `(stack, 0xffffffffffffff88, 4), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 908 | `0x6de2b8` | **PIECE** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff8b, 1), (stack, 0xffffffffffffff88, 3)` | Concatenate two values into a larger one |
| 909 | `0x6de2b8` | **COPY** | `(stack, 0xffffffffffffff8b, 1)` | `(const, 0xb, 1)` | Direct copy/assignment of a value |
| 910 | `0x6de2bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 911 | `0x6de2bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 912 | `0x6de2c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 913 | `0x6de2d0` | **CALL** | `` | `(ram, 0x6db274, 8), (register, 0x8, 8), (register, 0x4008, 8), (uniqu...` | Direct function call |
| 914 | `0x6de2d0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xb7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x6de2d0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xb7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x6de2d0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (const, 0xb7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x6de2d0` | **INDIRECT** | `(stack, 0xffffffffffffff62, 1)` | `(stack, 0xffffffffffffff62, 1), (const, 0xb7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x6de2d0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xb7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x6de2d0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 2)` | `(stack, 0xffffffffffffff68, 2), (const, 0xb7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x6de2d0` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 2)` | `(stack, 0xffffffffffffff6a, 2), (const, 0xb7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x6de2d0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (const, 0xb7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x6de2d0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xb7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x6de2d0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4040, 8), (const, 0xb7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x6de2d0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xb7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x6de2d0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xb7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x6de2d0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xb7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x6de2d0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xb7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x6de2d0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xb7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x6de2d0` | **INDIRECT** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (const, 0xb7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x6de2d0` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0xb7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x6de2d0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x6de2d8` | **COPY** | `(stack, 0xffffffffffffff78, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 933 | `0x6de2dc` | **CALL** | `` | `(ram, 0x6d9ad4, 8), (register, 0x8, 8)` | Direct function call |
| 934 | `0x6de2dc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xb80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x6de2dc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xb80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x6de2dc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (const, 0xb80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x6de2dc` | **INDIRECT** | `(stack, 0xffffffffffffff62, 1)` | `(stack, 0xffffffffffffff62, 1), (const, 0xb80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x6de2dc` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xb80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x6de2dc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 2)` | `(stack, 0xffffffffffffff68, 2), (const, 0xb80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x6de2dc` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 2)` | `(stack, 0xffffffffffffff6a, 2), (const, 0xb80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x6de2dc` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (const, 0xb80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x6de2dc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xb80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x6de2dc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xb80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x6de2dc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xb80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x6de2dc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xb80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x6de2dc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xb80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x6de2dc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xb80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x6de2dc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xb80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x6de2dc` | **INDIRECT** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (const, 0xb80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x6de2dc` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0xb80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x6de2dc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x6de2e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 953 | `0x6de2e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 954 | `0x6de2e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 955 | `0x6de2e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (stack, 0xffffffffffffff60, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 956 | `0x6de2e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff62, 1)` | `(stack, 0xffffffffffffff62, 1), (stack, 0xffffffffffffff62, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 957 | `0x6de2e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 958 | `0x6de2e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 2)` | `(stack, 0xffffffffffffff68, 2), (stack, 0xffffffffffffff68, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 959 | `0x6de2e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6a, 2)` | `(stack, 0xffffffffffffff6a, 2), (stack, 0xffffffffffffff6a, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 960 | `0x6de2e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (stack, 0xffffffffffffff6c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 961 | `0x6de2e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 962 | `0x6de2e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 963 | `0x6de2e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 964 | `0x6de2e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 965 | `0x6de2e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 966 | `0x6de2e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 967 | `0x6de2e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 968 | `0x6de2e0` | **MULTIEQUAL** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (ram, 0x98cd74, 4), (ram, 0x98cd74, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 969 | `0x6de2e0` | **MULTIEQUAL** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 970 | `0x6de2e0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 971 | `0x6de2e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 972 | `0x6de2e4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 973 | `0x6de2e4` | **CBRANCH** | `` | `(ram, 0x6de844, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 974 | `0x6de2e8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 975 | `0x6de2e8` | **PTRSUB** | `(unique, 0x100007f9, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 976 | `0x6de2e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007f9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 977 | `0x6de2ec` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 978 | `0x6de2ec` | **PTRSUB** | `(unique, 0x10000809, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 979 | `0x6de2ec` | **PTRSUB** | `(unique, 0x10000f33, 8)` | `(unique, 0x10000809, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 980 | `0x6de2ec` | **PTRSUB** | `(unique, 0x100010ff, 8)` | `(unique, 0x10000f33, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 981 | `0x6de2ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100010ff, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 982 | `0x6de2f0` | **PTRSUB** | `(unique, 0x10000819, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 983 | `0x6de2f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000819, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 984 | `0x6de2f4` | **PTRSUB** | `(unique, 0x10000829, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 985 | `0x6de2f4` | **PTRSUB** | `(unique, 0x10000f4b, 8)` | `(unique, 0x10000829, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 986 | `0x6de2f4` | **PTRSUB** | `(unique, 0x1000110f, 8)` | `(unique, 0x10000f4b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 987 | `0x6de2f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000110f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 988 | `0x6de2f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 989 | `0x6de2fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 990 | `0x6de300` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 991 | `0x6de300` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000132f, 8), (unique, 0x10001337, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 992 | `0x6de300` | **COPY** | `(unique, 0x1000132f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 993 | `0x6de300` | **COPY** | `(unique, 0x10001337, 8)` | `(unique, 0x100013e2, 8)` | Direct copy/assignment of a value |
| 994 | `0x6de300` | **CAST** | `(unique, 0x100013e2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 995 | `0x6de304` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 996 | `0x6de308` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 997 | `0x6de30c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 998 | `0x6de30c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000130f, 8), (unique, 0x10001317, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 999 | `0x6de30c` | **COPY** | `(unique, 0x1000130f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1000 | `0x6de30c` | **COPY** | `(unique, 0x10001317, 8)` | `(unique, 0x100013ea, 8)` | Direct copy/assignment of a value |
| 1001 | `0x6de30c` | **CAST** | `(unique, 0x100013ea, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1002 | `0x6de310` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000111f, 8)` | Load value from memory address |
| 1003 | `0x6de310` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1004 | `0x6de310` | **PTRSUB** | `(unique, 0x10000849, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1005 | `0x6de310` | **PTRSUB** | `(unique, 0x10000851, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1006 | `0x6de310` | **PTRSUB** | `(unique, 0x10000f5b, 8)` | `(unique, 0x10000849, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1007 | `0x6de310` | **PTRSUB** | `(unique, 0x10000f63, 8)` | `(unique, 0x10000851, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1008 | `0x6de310` | **PTRSUB** | `(unique, 0x1000111f, 8)` | `(unique, 0x10000f5b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1009 | `0x6de310` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000f63, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1010 | `0x6de314` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000112f, 8)` | Load value from memory address |
| 1011 | `0x6de314` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1012 | `0x6de314` | **PTRSUB** | `(unique, 0x10000861, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1013 | `0x6de314` | **PTRSUB** | `(unique, 0x10000869, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1014 | `0x6de314` | **PTRSUB** | `(unique, 0x10000f73, 8)` | `(unique, 0x10000861, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1015 | `0x6de314` | **PTRSUB** | `(unique, 0x10000f7b, 8)` | `(unique, 0x10000869, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1016 | `0x6de314` | **PTRSUB** | `(unique, 0x1000112f, 8)` | `(unique, 0x10000f73, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1017 | `0x6de314` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000f7b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1018 | `0x6de318` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 1019 | `0x6de31c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 1020 | `0x6de320` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 1021 | `0x6de324` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 1022 | `0x6de324` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xbe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x6de324` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xbe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x6de324` | **INDIRECT** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (const, 0xbe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x6de324` | **INDIRECT** | `(stack, 0xffffffffffffff62, 1)` | `(stack, 0xffffffffffffff62, 1), (const, 0xbe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x6de324` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xbe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x6de324` | **INDIRECT** | `(stack, 0xffffffffffffff68, 2)` | `(stack, 0xffffffffffffff68, 2), (const, 0xbe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x6de324` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 2)` | `(stack, 0xffffffffffffff6a, 2), (const, 0xbe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x6de324` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (const, 0xbe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x6de324` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xbe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x6de324` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xbe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x6de324` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xbe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x6de324` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xbe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x6de324` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xbe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x6de324` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xbe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x6de324` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xbe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x6de324` | **INDIRECT** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (const, 0xbe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x6de324` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0xbe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x6de324` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xbe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x6de328` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1041 | `0x6de328` | **INDIRECT** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (const, 0xbeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x6de328` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0xbeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x6de328` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xbeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x6de328` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6c8, 8)` | Pointer subtraction or struct field offset access |
| 1045 | `0x6de32c` | **BRANCH** | `` | `(ram, 0x6de844, 1)` | Unconditional jump to target address |
| 1046 | `0x6de330` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer subtraction |
| 1047 | `0x6de330` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1048 | `0x6de338` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 1049 | `0x6de338` | **CBRANCH** | `` | `(ram, 0x6de3f4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1050 | `0x6de33c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1051 | `0x6de33c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1052 | `0x6de340` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 1053 | `0x6de344` | **CBRANCH** | `` | `(ram, 0x6de844, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1054 | `0x6de348` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1055 | `0x6de348` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1056 | `0x6de34c` | **LOAD** | `(unique, 0x1000129d, 16)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 1057 | `0x6de350` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4048, 4), (const, 0xfe, 4)` | Bitwise AND |
| 1058 | `0x6de354` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 1059 | `0x6de358` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 1060 | `0x6de35c` | **INT_AND** | `(unique, 0x7e500, 8)` | `(unique, 0x100013f2, 16), (const, 0x4000000, 16)` | Bitwise AND |
| 1061 | `0x6de35c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e500, 8), (const, 0x0, 16)` | Integer equality comparison (==) |
| 1062 | `0x6de35c` | **CAST** | `(unique, 0x100013f2, 16)` | `(unique, 0x1000129d, 16)` | Type cast without changing bit representation |
| 1063 | `0x6de360` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 1064 | `0x6de364` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1065 | `0x6de364` | **COPY** | `(unique, 0x100012df, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1066 | `0x6de364` | **COPY** | `(unique, 0x10001351, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1067 | `0x6de364` | **COPY** | `(unique, 0x10001361, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1068 | `0x6de368` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 1069 | `0x6de370` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1070 | `0x6de374` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 1071 | `0x6de378` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100012df, 8), (unique, 0x100012e7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1072 | `0x6de378` | **MULTIEQUAL** | `(unique, 0x100003c3, 8)` | `(unique, 0x10001351, 8), (unique, 0x10001359, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1073 | `0x6de378` | **MULTIEQUAL** | `(unique, 0x100003cb, 8)` | `(unique, 0x10001361, 8), (unique, 0x10001369, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1074 | `0x6de378` | **COPY** | `(unique, 0x100012e7, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1075 | `0x6de378` | **COPY** | `(unique, 0x10001359, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1076 | `0x6de378` | **COPY** | `(unique, 0x10001369, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1077 | `0x6de37c` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x100003cb, 8)` | Load value from memory address |
| 1078 | `0x6de380` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x100003c3, 8)` | Load value from memory address |
| 1079 | `0x6de384` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 1080 | `0x6de388` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 1081 | `0x6de38c` | **CBRANCH** | `` | `(ram, 0x6de424, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1082 | `0x6de394` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1083 | `0x6de394` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1084 | `0x6de39c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f7d70a4, 4)` | Floating-point less-than |
| 1085 | `0x6de3a0` | **CBRANCH** | `` | `(ram, 0x6de3b8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1086 | `0x6de3a4` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1087 | `0x6de3a4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 1088 | `0x6de3a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 1089 | `0x6de3ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1090 | `0x6de3ac` | **PTRSUB** | `(unique, 0x100008e1, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 1091 | `0x6de3ac` | **PTRADD** | `(unique, 0x10000f8b, 8)` | `(unique, 0x100008e1, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1092 | `0x6de3ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f8b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1093 | `0x6de3b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 1094 | `0x6de3b4` | **CBRANCH** | `` | `(ram, 0x6de408, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1095 | `0x6de3b8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1096 | `0x6de3b8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 1097 | `0x6de3bc` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000354, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 1098 | `0x6de3bc` | **CBRANCH** | `` | `(ram, 0x6de424, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1099 | `0x6de3bc` | **INT_AND** | `(unique, 0x10000354, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Bitwise AND |
| 1100 | `0x6de3c0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1101 | `0x6de3c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1102 | `0x6de3c4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 1103 | `0x6de3c8` | **CBRANCH** | `` | `(ram, 0x6de424, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1104 | `0x6de3cc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1105 | `0x6de3cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 1106 | `0x6de3d0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 1107 | `0x6de3d4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point less-than |
| 1108 | `0x6de3d8` | **CBRANCH** | `` | `(ram, 0x6de424, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1109 | `0x6de3dc` | **INT_AND** | `(unique, 0x74a00, 2)` | `(unique, 0x4a500, 2), (const, 0xfffe, 2)` | Bitwise AND |
| 1110 | `0x6de3e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 1111 | `0x6de3e0` | **INDIRECT** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (const, 0x5a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x6de3e0` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x5a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x6de3e0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x6de3e0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 1115 | `0x6de3e4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1116 | `0x6de3e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 1117 | `0x6de3ec` | **CALL** | `` | `(ram, 0x321230, 8), (register, 0x4000, 8), (register, 0x5100, 4)` | Direct function call |
| 1118 | `0x6de3ec` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x5af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x6de3ec` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x6de3ec` | **INDIRECT** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (const, 0x5af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x6de3ec` | **INDIRECT** | `(stack, 0xffffffffffffff62, 1)` | `(stack, 0xffffffffffffff62, 1), (const, 0x5af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x6de3ec` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x6de3ec` | **INDIRECT** | `(stack, 0xffffffffffffff68, 2)` | `(stack, 0xffffffffffffff68, 2), (const, 0x5af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x6de3ec` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 2)` | `(stack, 0xffffffffffffff6a, 2), (const, 0x5af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x6de3ec` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (const, 0x5af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x6de3ec` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x5af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x6de3ec` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x5af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x6de3ec` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x5af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x6de3ec` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x6de3ec` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x6de3ec` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x6de3ec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x6de3ec` | **INDIRECT** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x6de3ec` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x5af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x6de3ec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x6de3f0` | **BRANCH** | `` | `(ram, 0x6de424, 1)` | Unconditional jump to target address |
| 1137 | `0x6de3f4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1138 | `0x6de3f4` | **CBRANCH** | `` | `(ram, 0x6de844, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1139 | `0x6de3f8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1140 | `0x6de3f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1141 | `0x6de400` | **CBRANCH** | `` | `(ram, 0x6de198, 1), (unique, 0x100003b9, 1)` | Conditional branch based on boolean condition |
| 1142 | `0x6de400` | **FLOAT_LESS** | `(unique, 0x100003b9, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1143 | `0x6de408` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1144 | `0x6de408` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 1145 | `0x6de40c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000035a, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 1146 | `0x6de40c` | **CBRANCH** | `` | `(ram, 0x6de424, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1147 | `0x6de40c` | **INT_AND** | `(unique, 0x1000035a, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Bitwise AND |
| 1148 | `0x6de410` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1149 | `0x6de410` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1150 | `0x6de414` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point equality comparison |
| 1151 | `0x6de418` | **CBRANCH** | `` | `(ram, 0x6de424, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 1152 | `0x6de41c` | **INT_OR** | `(unique, 0x74a00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Bitwise OR |
| 1153 | `0x6de420` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 1154 | `0x6de420` | **INDIRECT** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (const, 0xa6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x6de420` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0xa6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x6de420` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x6de420` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 1158 | `0x6de424` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1159 | `0x6de424` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1160 | `0x6de424` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1161 | `0x6de424` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (stack, 0xffffffffffffff60, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1162 | `0x6de424` | **MULTIEQUAL** | `(stack, 0xffffffffffffff62, 1)` | `(stack, 0xffffffffffffff62, 1), (stack, 0xffffffffffffff62, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1163 | `0x6de424` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1164 | `0x6de424` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 2)` | `(stack, 0xffffffffffffff68, 2), (stack, 0xffffffffffffff68, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1165 | `0x6de424` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6a, 2)` | `(stack, 0xffffffffffffff6a, 2), (stack, 0xffffffffffffff6a, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1166 | `0x6de424` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (stack, 0xffffffffffffff6c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1167 | `0x6de424` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1168 | `0x6de424` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1169 | `0x6de424` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1170 | `0x6de424` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1171 | `0x6de424` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1172 | `0x6de424` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1173 | `0x6de424` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1174 | `0x6de424` | **MULTIEQUAL** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (ram, 0x98cd74, 4), (ram, 0x98cd74, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1175 | `0x6de424` | **MULTIEQUAL** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1176 | `0x6de424` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1177 | `0x6de424` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1178 | `0x6de428` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1179 | `0x6de428` | **PTRSUB** | `(unique, 0x10000941, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1180 | `0x6de428` | **INT_ADD** | `(unique, 0x1000140a, 8)` | `(unique, 0x10001402, 8), (const, 0x1, 8)` | Integer addition |
| 1181 | `0x6de428` | **CAST** | `(unique, 0x10001402, 8)` | `(unique, 0x10000941, 8)` | Type cast without changing bit representation |
| 1182 | `0x6de428` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000140a, 8)` | Type cast without changing bit representation |
| 1183 | `0x6de42c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000361, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1184 | `0x6de42c` | **CBRANCH** | `` | `(ram, 0x6de504, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1185 | `0x6de42c` | **INT_RIGHT** | `(unique, 0x10000360, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 1186 | `0x6de42c` | **INT_AND** | `(unique, 0x10000361, 1)` | `(unique, 0x10000360, 1), (const, 0x1, 1)` | Bitwise AND |
| 1187 | `0x6de430` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1188 | `0x6de430` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 1189 | `0x6de434` | **LOAD** | `(unique, 0x100012ad, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1190 | `0x6de434` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 1191 | `0x6de438` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000362, 1), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 1192 | `0x6de438` | **CBRANCH** | `` | `(ram, 0x6de5d0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1193 | `0x6de438` | **INT_AND** | `(unique, 0x10000362, 1)` | `(unique, 0x100012ad, 2), (const, 0x1, 2)` | Bitwise AND |
| 1194 | `0x6de43c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1195 | `0x6de43c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1196 | `0x6de440` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xfe, 1)` | Bitwise AND |
| 1197 | `0x6de444` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 1198 | `0x6de448` | **CBRANCH** | `` | `(ram, 0x6de5d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1199 | `0x6de454` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1200 | `0x6de454` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1201 | `0x6de458` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (const, 0x3c23d70a, 4)` | Floating-point addition |
| 1202 | `0x6de460` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 1203 | `0x6de460` | **CBRANCH** | `` | `(ram, 0x6de4a4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1204 | `0x6de464` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1205 | `0x6de464` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 1206 | `0x6de468` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 1207 | `0x6de470` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 1208 | `0x6de470` | **CBRANCH** | `` | `(ram, 0x6de4a4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1209 | `0x6de474` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1210 | `0x6de474` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x52, 8)` | Pointer subtraction or struct field offset access |
| 1211 | `0x6de478` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1212 | `0x6de478` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 1213 | `0x6de480` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 1214 | `0x6de480` | **INDIRECT** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x6de480` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x61b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x6de480` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x6de480` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 1218 | `0x6de488` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise OR |
| 1219 | `0x6de490` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 1220 | `0x6de490` | **INDIRECT** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x6de490` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x6de490` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x6de490` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 1224 | `0x6de494` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (unique, 0x4a500, 2)` | Signed integer less-than (<) |
| 1225 | `0x6de494` | **CBRANCH** | `` | `(ram, 0x6de4a4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1226 | `0x6de49c` | **INT_ADD** | `(unique, 0x23d00, 2)` | `(unique, 0x4a500, 2), (const, 0xffff, 2)` | Integer addition |
| 1227 | `0x6de4a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x23d00, 2)` | Store value to memory address |
| 1228 | `0x6de4a0` | **INDIRECT** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x6de4a0` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x6de4a0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x6de4a0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x52, 8)` | Pointer subtraction or struct field offset access |
| 1232 | `0x6de4a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1233 | `0x6de4a4` | **MULTIEQUAL** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (ram, 0x98cd74, 4), (ram, 0x98cd74, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1234 | `0x6de4a4` | **MULTIEQUAL** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1235 | `0x6de4a4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1236 | `0x6de4a4` | **PTRSUB** | `(unique, 0x100009a1, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1237 | `0x6de4a4` | **INT_ADD** | `(unique, 0x1000141c, 8)` | `(unique, 0x10001414, 8), (const, 0x1, 8)` | Integer addition |
| 1238 | `0x6de4a4` | **CAST** | `(unique, 0x10001414, 8)` | `(unique, 0x100009a1, 8)` | Type cast without changing bit representation |
| 1239 | `0x6de4a4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000141c, 8)` | Type cast without changing bit representation |
| 1240 | `0x6de4a8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000368, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1241 | `0x6de4a8` | **CBRANCH** | `` | `(ram, 0x6de5d0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1242 | `0x6de4a8` | **INT_RIGHT** | `(unique, 0x10000367, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 1243 | `0x6de4a8` | **INT_AND** | `(unique, 0x10000368, 1)` | `(unique, 0x10000367, 1), (const, 0x1, 1)` | Bitwise AND |
| 1244 | `0x6de4ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1245 | `0x6de4ac` | **PTRSUB** | `(unique, 0x100009b1, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 1246 | `0x6de4ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100009b1, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 1247 | `0x6de4b0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000036a, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1248 | `0x6de4b0` | **CBRANCH** | `` | `(ram, 0x6de5d0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1249 | `0x6de4b0` | **INT_RIGHT** | `(unique, 0x10000369, 1)` | `(unique, 0x10001424, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 1250 | `0x6de4b0` | **INT_AND** | `(unique, 0x1000036a, 1)` | `(unique, 0x10000369, 1), (const, 0x1, 1)` | Bitwise AND |
| 1251 | `0x6de4b0` | **CAST** | `(unique, 0x10001424, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1252 | `0x6de4b4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1253 | `0x6de4b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1254 | `0x6de4b8` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5120, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 1255 | `0x6de4c0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1256 | `0x6de4c0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1257 | `0x6de4c8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 1258 | `0x6de4c8` | **CBRANCH** | `` | `(ram, 0x6de5d0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1259 | `0x6de4cc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1260 | `0x6de4cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 1261 | `0x6de4d0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 1262 | `0x6de4d8` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 1263 | `0x6de4d8` | **CBRANCH** | `` | `(ram, 0x6de5d0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1264 | `0x6de4dc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1265 | `0x6de4dc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x52, 8)` | Pointer subtraction or struct field offset access |
| 1266 | `0x6de4e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1267 | `0x6de4e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 1268 | `0x6de4e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 1269 | `0x6de4e8` | **INDIRECT** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (const, 0x692, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x6de4e8` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x692, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x6de4e8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x692, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x6de4e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 1273 | `0x6de4f0` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Bitwise OR |
| 1274 | `0x6de4f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 1275 | `0x6de4f8` | **INDIRECT** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x6de4f8` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x6de4f8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x6de4f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 1279 | `0x6de4fc` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(const, 0x0, 2), (unique, 0x4a500, 2)` | Signed integer less-than (<) |
| 1280 | `0x6de4fc` | **CBRANCH** | `` | `(ram, 0x6de5a4, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 1281 | `0x6de504` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1282 | `0x6de504` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1283 | `0x6de508` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4ab00, 1), (const, 0xfe, 1)` | Bitwise AND |
| 1284 | `0x6de50c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 1285 | `0x6de510` | **CBRANCH** | `` | `(ram, 0x6de5d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1286 | `0x6de514` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1287 | `0x6de514` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 1288 | `0x6de518` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1289 | `0x6de518` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1290 | `0x6de520` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1291 | `0x6de520` | **CBRANCH** | `` | `(ram, 0x6de5d0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1292 | `0x6de524` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point less-than |
| 1293 | `0x6de528` | **CBRANCH** | `` | `(ram, 0x6de5d0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1294 | `0x6de52c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1295 | `0x6de52c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4048, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 1296 | `0x6de530` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000036f, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 1297 | `0x6de530` | **CBRANCH** | `` | `(ram, 0x6de5d0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1298 | `0x6de530` | **INT_AND** | `(unique, 0x1000036f, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Bitwise AND |
| 1299 | `0x6de534` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1300 | `0x6de534` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 1301 | `0x6de538` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1302 | `0x6de538` | **CBRANCH** | `` | `(ram, 0x6de560, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1303 | `0x6de53c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4ab00, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 1304 | `0x6de540` | **CBRANCH** | `` | `(ram, 0x6de550, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1305 | `0x6de544` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1306 | `0x6de544` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x52, 8)` | Pointer subtraction or struct field offset access |
| 1307 | `0x6de54c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 1308 | `0x6de54c` | **CBRANCH** | `` | `(ram, 0x6de560, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1309 | `0x6de550` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1310 | `0x6de550` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x17, 8)` | Pointer subtraction or struct field offset access |
| 1311 | `0x6de554` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xfe, 1)` | Bitwise AND |
| 1312 | `0x6de558` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 1313 | `0x6de55c` | **CBRANCH** | `` | `(ram, 0x6de5bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1314 | `0x6de560` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1315 | `0x6de560` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 1316 | `0x6de568` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 1317 | `0x6de568` | **INDIRECT** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (const, 0xa02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x6de568` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0xa02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x6de568` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x6de568` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x13, 8)` | Pointer subtraction or struct field offset access |
| 1321 | `0x6de56c` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise OR |
| 1322 | `0x6de570` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 1323 | `0x6de570` | **INDIRECT** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (const, 0xa07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x6de570` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0xa07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x6de570` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa07, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x6de570` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x15, 8)` | Pointer subtraction or struct field offset access |
| 1327 | `0x6de574` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1328 | `0x6de574` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x17, 8)` | Pointer subtraction or struct field offset access |
| 1329 | `0x6de57c` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x10001412, 1), (unique, 0x10001413, 1)` | Signed integer less-than (<) |
| 1330 | `0x6de57c` | **CBRANCH** | `` | `(ram, 0x6de588, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1331 | `0x6de57c` | **COPY** | `(unique, 0x1000134f, 1)` | `(unique, 0x4ab00, 1)` | Direct copy/assignment of a value |
| 1332 | `0x6de57c` | **CAST** | `(unique, 0x10001412, 1)` | `(unique, 0x4ab00, 1)` | Type cast without changing bit representation |
| 1333 | `0x6de57c` | **CAST** | `(unique, 0x10001413, 1)` | `(unique, 0x4ab00, 1)` | Type cast without changing bit representation |
| 1334 | `0x6de584` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4ab00, 1)` | Store value to memory address |
| 1335 | `0x6de584` | **INDIRECT** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x6de584` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x6de584` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x6de584` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1339 | `0x6de584` | **COPY** | `(unique, 0x10001350, 1)` | `(unique, 0x4ab00, 1)` | Direct copy/assignment of a value |
| 1340 | `0x6de588` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 1341 | `0x6de588` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x1000134f, 1), (unique, 0x10001350, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1342 | `0x6de588` | **MULTIEQUAL** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (ram, 0x98cd74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1343 | `0x6de588` | **MULTIEQUAL** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1344 | `0x6de588` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1345 | `0x6de58c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 1346 | `0x6de58c` | **INDIRECT** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (const, 0xa28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x6de58c` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0xa28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x6de58c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x6de58c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x17, 8)` | Pointer subtraction or struct field offset access |
| 1350 | `0x6de590` | **CBRANCH** | `` | `(ram, 0x6de5b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1351 | `0x6de594` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1352 | `0x6de594` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x52, 8)` | Pointer subtraction or struct field offset access |
| 1353 | `0x6de59c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 1354 | `0x6de59c` | **CBRANCH** | `` | `(ram, 0x6de5b4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1355 | `0x6de5a4` | **MULTIEQUAL** | `(unique, 0x10000371, 2)` | `(unique, 0x4a500, 2), (unique, 0x4bb00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1356 | `0x6de5a4` | **MULTIEQUAL** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (ram, 0x98cd74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1357 | `0x6de5a4` | **MULTIEQUAL** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1358 | `0x6de5a4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1359 | `0x6de5a8` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x10000371, 2), (const, 0xffff, 2)` | Integer addition |
| 1360 | `0x6de5ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 1361 | `0x6de5ac` | **INDIRECT** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (const, 0x989, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x6de5ac` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x989, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x6de5ac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x989, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x6de5ac` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x52, 8)` | Pointer subtraction or struct field offset access |
| 1365 | `0x6de5b0` | **BRANCH** | `` | `(ram, 0x6de5d0, 1)` | Unconditional jump to target address |
| 1366 | `0x6de5b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 1367 | `0x6de5b4` | **INDIRECT** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (const, 0xa3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x6de5b4` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0xa3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x6de5b4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x6de5b4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x52, 8)` | Pointer subtraction or struct field offset access |
| 1371 | `0x6de5b8` | **BRANCH** | `` | `(ram, 0x6de5d0, 1)` | Unconditional jump to target address |
| 1372 | `0x6de5bc` | **INT_AND** | `(unique, 0x74a00, 2)` | `(unique, 0x4a500, 2), (const, 0xfffe, 2)` | Bitwise AND |
| 1373 | `0x6de5c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 1374 | `0x6de5c0` | **INDIRECT** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (const, 0xa45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x6de5c0` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0xa45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x6de5c0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x6de5c0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4048, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 1378 | `0x6de5c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1379 | `0x6de5c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 1380 | `0x6de5cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0800000, 4)` | Store value to memory address |
| 1381 | `0x6de5cc` | **INDIRECT** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (const, 0xa4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x6de5cc` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0xa4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x6de5cc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x6de5cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1385 | `0x6de5d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1386 | `0x6de5d0` | **MULTIEQUAL** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (ram, 0x98cd74, 4), (ram, 0x98cd74, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1387 | `0x6de5d0` | **MULTIEQUAL** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1388 | `0x6de5d0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1389 | `0x6de5d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 1390 | `0x6de5d4` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1391 | `0x6de5d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1392 | `0x6de5d8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1393 | `0x6de5d8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 1394 | `0x6de5dc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000373, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 1395 | `0x6de5dc` | **CBRANCH** | `` | `(ram, 0x6de614, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1396 | `0x6de5dc` | **INT_AND** | `(unique, 0x10000373, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Bitwise AND |
| 1397 | `0x6de5e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4ab00, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 1398 | `0x6de5e4` | **CBRANCH** | `` | `(ram, 0x6de5f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1399 | `0x6de5e8` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1400 | `0x6de5e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x17, 8)` | Pointer subtraction or struct field offset access |
| 1401 | `0x6de5f0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1, 1), (unique, 0x4ab00, 1)` | Signed integer less-than (<) |
| 1402 | `0x6de5f0` | **CBRANCH** | `` | `(ram, 0x6de724, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1403 | `0x6de5f4` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1404 | `0x6de5f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1405 | `0x6de5f8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1406 | `0x6de5f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1407 | `0x6de5fc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1408 | `0x6de5fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1409 | `0x6de600` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 1410 | `0x6de604` | **CBRANCH** | `` | `(ram, 0x6de65c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1411 | `0x6de608` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1412 | `0x6de608` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1413 | `0x6de60c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 1414 | `0x6de610` | **CBRANCH** | `` | `(ram, 0x6de65c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1415 | `0x6de614` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4ab00, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 1416 | `0x6de618` | **CBRANCH** | `` | `(ram, 0x6de724, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1417 | `0x6de61c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000027e, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 1418 | `0x6de61c` | **CBRANCH** | `` | `(ram, 0x6de724, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1419 | `0x6de61c` | **INT_AND** | `(unique, 0x1000027e, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Bitwise AND |
| 1420 | `0x6de620` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1421 | `0x6de620` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1422 | `0x6de624` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1423 | `0x6de624` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 1424 | `0x6de628` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 1425 | `0x6de62c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 1426 | `0x6de630` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1427 | `0x6de630` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1428 | `0x6de630` | **CBRANCH** | `` | `(ram, 0x6de634, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1429 | `0x6de630` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1430 | `0x6de630` | **COPY** | `(register, 0x103, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1431 | `0x6de630` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(register, 0x5040, 4)` | Test whether floating-point value is NaN |
| 1432 | `0x6de630` | **FLOAT_NAN** | `(unique, 0x1b600, 1)` | `(register, 0x5100, 4)` | Test whether floating-point value is NaN |
| 1433 | `0x6de630` | **CBRANCH** | `` | `(ram, 0x6de634, 1), (unique, 0x10000449, 1)` | Conditional branch based on boolean condition |
| 1434 | `0x6de630` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5100, 4)` | Floating-point less-than |
| 1435 | `0x6de630` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1436 | `0x6de630` | **BOOL_AND** | `(unique, 0x10000449, 1)` | `(unique, 0x1000044a, 1), (unique, 0x1000044b, 1)` | Boolean AND |
| 1437 | `0x6de630` | **BOOL_NEGATE** | `(unique, 0x1000044a, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 1438 | `0x6de630` | **BOOL_NEGATE** | `(unique, 0x1000044b, 1)` | `(unique, 0x1b600, 1)` | Boolean NOT (logical negation) |
| 1439 | `0x6de634` | **INT_NOTEQUAL** | `(unique, 0x2400, 1)` | `(register, 0x100, 1), (register, 0x103, 1)` | Integer inequality comparison (!=) |
| 1440 | `0x6de634` | **CBRANCH** | `` | `(ram, 0x6de644, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1441 | `0x6de634` | **MULTIEQUAL** | `(register, 0x100, 1)` | `(register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1442 | `0x6de634` | **MULTIEQUAL** | `(register, 0x103, 1)` | `(register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1443 | `0x6de638` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 1444 | `0x6de63c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 1445 | `0x6de640` | **CBRANCH** | `` | `(ram, 0x6de724, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1446 | `0x6de644` | **INT_AND** | `(unique, 0x74a00, 2)` | `(unique, 0x4a500, 2), (const, 0xfffe, 2)` | Bitwise AND |
| 1447 | `0x6de648` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 1448 | `0x6de648` | **INDIRECT** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x6de648` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x75f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x6de648` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x6de648` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 1452 | `0x6de64c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1453 | `0x6de64c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 1454 | `0x6de654` | **CALL** | `` | `(ram, 0x321230, 8), (register, 0x4000, 8), (register, 0x5100, 4)` | Direct function call |
| 1455 | `0x6de654` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x6de654` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x6de654` | **INDIRECT** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (const, 0x766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x6de654` | **INDIRECT** | `(stack, 0xffffffffffffff62, 1)` | `(stack, 0xffffffffffffff62, 1), (const, 0x766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x6de654` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x6de654` | **INDIRECT** | `(stack, 0xffffffffffffff68, 2)` | `(stack, 0xffffffffffffff68, 2), (const, 0x766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x6de654` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 2)` | `(stack, 0xffffffffffffff6a, 2), (const, 0x766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x6de654` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (const, 0x766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x6de654` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x6de654` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x6de654` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x6de654` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x6de654` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x6de654` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x6de654` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x6de654` | **INDIRECT** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (const, 0x766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x6de654` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x6de654` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x6de658` | **BRANCH** | `` | `(ram, 0x6de724, 1)` | Unconditional jump to target address |
| 1474 | `0x6de660` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x4ab00, 1), (const, 0x5, 1)` | Signed integer less-than (<) |
| 1475 | `0x6de660` | **CBRANCH** | `` | `(ram, 0x6de670, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1476 | `0x6de664` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1477 | `0x6de664` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x17, 8)` | Pointer subtraction or struct field offset access |
| 1478 | `0x6de66c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x4ab00, 1), (const, 0x5, 1)` | Signed integer less-than (<) |
| 1479 | `0x6de66c` | **CBRANCH** | `` | `(ram, 0x6de6ac, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1480 | `0x6de670` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1481 | `0x6de670` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1482 | `0x6de674` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1483 | `0x6de674` | **PTRSUB** | `(unique, 0x10000af9, 8)` | `(register, 0x4050, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1484 | `0x6de674` | **INT_ADD** | `(unique, 0x1000142d, 8)` | `(unique, 0x10001425, 8), (const, 0x2, 8)` | Integer addition |
| 1485 | `0x6de674` | **CAST** | `(unique, 0x10001425, 8)` | `(unique, 0x10000af9, 8)` | Type cast without changing bit representation |
| 1486 | `0x6de674` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000142d, 8)` | Type cast without changing bit representation |
| 1487 | `0x6de678` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000376, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1488 | `0x6de678` | **CBRANCH** | `` | `(ram, 0x6de688, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1489 | `0x6de678` | **INT_RIGHT** | `(unique, 0x10000375, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 1490 | `0x6de678` | **INT_AND** | `(unique, 0x10000376, 1)` | `(unique, 0x10000375, 1), (const, 0x1, 1)` | Bitwise AND |
| 1491 | `0x6de680` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0800000, 4)` | Store value to memory address |
| 1492 | `0x6de680` | **INDIRECT** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x6de680` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x6de680` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x6de680` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1496 | `0x6de684` | **BRANCH** | `` | `(ram, 0x6de6e0, 1)` | Unconditional jump to target address |
| 1497 | `0x6de688` | **INT_OR** | `(unique, 0x74a00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Bitwise OR |
| 1498 | `0x6de68c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 1499 | `0x6de68c` | **INDIRECT** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (const, 0x915, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x6de68c` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x915, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x6de68c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x915, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x6de68c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 1503 | `0x6de690` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1504 | `0x6de690` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 1505 | `0x6de694` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1506 | `0x6de694` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1507 | `0x6de69c` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 1508 | `0x6de69c` | **CBRANCH** | `` | `(ram, 0x6de6e0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1509 | `0x6de6a4` | **CALL** | `` | `(ram, 0x321230, 8), (register, 0x4000, 8), (register, 0x5120, 4)` | Direct function call |
| 1510 | `0x6de6a4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x932, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x6de6a4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x932, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1512 | `0x6de6a4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (const, 0x932, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1513 | `0x6de6a4` | **INDIRECT** | `(stack, 0xffffffffffffff62, 1)` | `(stack, 0xffffffffffffff62, 1), (const, 0x932, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x6de6a4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x932, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1515 | `0x6de6a4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 2)` | `(stack, 0xffffffffffffff68, 2), (const, 0x932, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1516 | `0x6de6a4` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 2)` | `(stack, 0xffffffffffffff6a, 2), (const, 0x932, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x6de6a4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (const, 0x932, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x6de6a4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x932, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x6de6a4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x932, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x6de6a4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x932, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x6de6a4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x932, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x6de6a4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x932, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x6de6a4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x932, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x6de6a4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x932, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x6de6a4` | **INDIRECT** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (const, 0x932, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x6de6a4` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x932, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x6de6a4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x932, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x6de6a8` | **BRANCH** | `` | `(ram, 0x6de6e0, 1)` | Unconditional jump to target address |
| 1529 | `0x6de6ac` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1530 | `0x6de6ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1531 | `0x6de6b4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1532 | `0x6de6b4` | **CBRANCH** | `` | `(ram, 0x6de6e0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1533 | `0x6de6b8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1534 | `0x6de6b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1535 | `0x6de6bc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 1536 | `0x6de6c0` | **CBRANCH** | `` | `(ram, 0x6de6e0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1537 | `0x6de6c4` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1538 | `0x6de6c4` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 1539 | `0x6de6c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 1540 | `0x6de6cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1541 | `0x6de6cc` | **PTRSUB** | `(unique, 0x10000b51, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 1542 | `0x6de6cc` | **PTRADD** | `(unique, 0x10000fa3, 8)` | `(unique, 0x10000b51, 8), (register, 0x4050, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1543 | `0x6de6cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000fa3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1544 | `0x6de6d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 1545 | `0x6de6d4` | **CBRANCH** | `` | `(ram, 0x6de6e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1546 | `0x6de6d8` | **INT_OR** | `(unique, 0x74a00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Bitwise OR |
| 1547 | `0x6de6dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 1548 | `0x6de6dc` | **INDIRECT** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (const, 0x97c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x6de6dc` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x97c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1550 | `0x6de6dc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x97c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x6de6dc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 1552 | `0x6de6e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1553 | `0x6de6e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1554 | `0x6de6e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1555 | `0x6de6e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (stack, 0xffffffffffffff60, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1556 | `0x6de6e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff62, 1)` | `(stack, 0xffffffffffffff62, 1), (stack, 0xffffffffffffff62, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1557 | `0x6de6e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1558 | `0x6de6e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 2)` | `(stack, 0xffffffffffffff68, 2), (stack, 0xffffffffffffff68, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1559 | `0x6de6e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6a, 2)` | `(stack, 0xffffffffffffff6a, 2), (stack, 0xffffffffffffff6a, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1560 | `0x6de6e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (stack, 0xffffffffffffff6c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1561 | `0x6de6e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1562 | `0x6de6e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1563 | `0x6de6e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1564 | `0x6de6e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1565 | `0x6de6e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1566 | `0x6de6e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1567 | `0x6de6e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1568 | `0x6de6e0` | **MULTIEQUAL** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (ram, 0x98cd74, 4), (ram, 0x98cd74, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1569 | `0x6de6e0` | **MULTIEQUAL** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1570 | `0x6de6e0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1571 | `0x6de6e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x17, 8)` | Pointer subtraction or struct field offset access |
| 1572 | `0x6de6e4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xfe, 1)` | Bitwise AND |
| 1573 | `0x6de6e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 1574 | `0x6de6ec` | **CBRANCH** | `` | `(ram, 0x6de70c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1575 | `0x6de6f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 1576 | `0x6de6f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 1577 | `0x6de6f4` | **INDIRECT** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1578 | `0x6de6f4` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x6de6f4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x6de6f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1581 | `0x6de6f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 1582 | `0x6de6f8` | **INDIRECT** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (const, 0x8e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x6de6f8` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x8e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x6de6f8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x6de6f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x17, 8)` | Pointer subtraction or struct field offset access |
| 1586 | `0x6de6fc` | **CBRANCH** | `` | `(ram, 0x6de724, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1587 | `0x6de700` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1588 | `0x6de700` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 1589 | `0x6de704` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 1590 | `0x6de704` | **INDIRECT** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (const, 0x8f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1591 | `0x6de704` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x8f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1592 | `0x6de704` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1593 | `0x6de704` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x52, 8)` | Pointer subtraction or struct field offset access |
| 1594 | `0x6de708` | **BRANCH** | `` | `(ram, 0x6de724, 1)` | Unconditional jump to target address |
| 1595 | `0x6de70c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 1596 | `0x6de710` | **CBRANCH** | `` | `(ram, 0x6de724, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1597 | `0x6de714` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1598 | `0x6de714` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1599 | `0x6de718` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 1600 | `0x6de71c` | **CBRANCH** | `` | `(ram, 0x6de724, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1601 | `0x6de720` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 1602 | `0x6de720` | **INDIRECT** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (const, 0x910, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1603 | `0x6de720` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x910, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1604 | `0x6de720` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x910, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1605 | `0x6de720` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1606 | `0x6de724` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1607 | `0x6de724` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1608 | `0x6de724` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1609 | `0x6de724` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (stack, 0xffffffffffffff60, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1610 | `0x6de724` | **MULTIEQUAL** | `(stack, 0xffffffffffffff62, 1)` | `(stack, 0xffffffffffffff62, 1), (stack, 0xffffffffffffff62, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1611 | `0x6de724` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1612 | `0x6de724` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 2)` | `(stack, 0xffffffffffffff68, 2), (stack, 0xffffffffffffff68, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1613 | `0x6de724` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6a, 2)` | `(stack, 0xffffffffffffff6a, 2), (stack, 0xffffffffffffff6a, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1614 | `0x6de724` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (stack, 0xffffffffffffff6c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1615 | `0x6de724` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1616 | `0x6de724` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1617 | `0x6de724` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1618 | `0x6de724` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1619 | `0x6de724` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1620 | `0x6de724` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1621 | `0x6de724` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1622 | `0x6de724` | **MULTIEQUAL** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (ram, 0x98cd74, 4), (ram, 0x98cd74, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1623 | `0x6de724` | **MULTIEQUAL** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1624 | `0x6de724` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1625 | `0x6de724` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 1626 | `0x6de728` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1627 | `0x6de728` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1628 | `0x6de730` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1629 | `0x6de730` | **CBRANCH** | `` | `(ram, 0x6de80c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1630 | `0x6de734` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1631 | `0x6de734` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 1632 | `0x6de738` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 1633 | `0x6de740` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point less-than-or-equal |
| 1634 | `0x6de740` | **CBRANCH** | `` | `(ram, 0x6de80c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1635 | `0x6de744` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1636 | `0x6de744` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x17, 8)` | Pointer subtraction or struct field offset access |
| 1637 | `0x6de748` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xfe, 1)` | Bitwise AND |
| 1638 | `0x6de74c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 1639 | `0x6de750` | **CBRANCH** | `` | `(ram, 0x6de7c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1640 | `0x6de758` | **CALL** | `` | `(ram, 0x321230, 8), (register, 0x4000, 8), (register, 0x5100, 4)` | Direct function call |
| 1641 | `0x6de758` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1642 | `0x6de758` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1643 | `0x6de758` | **INDIRECT** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1644 | `0x6de758` | **INDIRECT** | `(stack, 0xffffffffffffff62, 1)` | `(stack, 0xffffffffffffff62, 1), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x6de758` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x6de758` | **INDIRECT** | `(stack, 0xffffffffffffff68, 2)` | `(stack, 0xffffffffffffff68, 2), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x6de758` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 2)` | `(stack, 0xffffffffffffff6a, 2), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x6de758` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x6de758` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x6de758` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x6de758` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x6de758` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x6de758` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x6de758` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x6de758` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1656 | `0x6de758` | **INDIRECT** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1657 | `0x6de758` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1658 | `0x6de758` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1659 | `0x6de75c` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1660 | `0x6de75c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 1661 | `0x6de75c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 1662 | `0x6de760` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1663 | `0x6de760` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 1664 | `0x6de768` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1665 | `0x6de768` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 1666 | `0x6de76c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1667 | `0x6de76c` | **PTRSUB** | `(unique, 0x10000be9, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 1668 | `0x6de76c` | **PTRADD** | `(unique, 0x10000fb3, 8)` | `(unique, 0x10000be9, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1669 | `0x6de76c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000fb3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1670 | `0x6de770` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Bitwise OR |
| 1671 | `0x6de774` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4a500, 2), (const, 0xfffe, 2)` | Bitwise AND |
| 1672 | `0x6de778` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 1673 | `0x6de77c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1674 | `0x6de77c` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x1000133f, 2), (unique, 0x10001341, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1675 | `0x6de77c` | **COPY** | `(unique, 0x1000133f, 2)` | `(unique, 0x24300, 2)` | Direct copy/assignment of a value |
| 1676 | `0x6de77c` | **COPY** | `(unique, 0x10001341, 2)` | `(unique, 0x59b00, 2)` | Direct copy/assignment of a value |
| 1677 | `0x6de780` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x3b200, 2)` | Store value to memory address |
| 1678 | `0x6de780` | **INDIRECT** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1679 | `0x6de780` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1680 | `0x6de780` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1681 | `0x6de780` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 1682 | `0x6de784` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1683 | `0x6de784` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x17, 8)` | Pointer subtraction or struct field offset access |
| 1684 | `0x6de788` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4ab00, 1), (const, 0xfe, 1)` | Bitwise AND |
| 1685 | `0x6de78c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 1686 | `0x6de790` | **CBRANCH** | `` | `(ram, 0x6de80c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1687 | `0x6de794` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1688 | `0x6de794` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1689 | `0x6de79c` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x4ab00, 1), (unique, 0x10001435, 1)` | Signed integer less-than (<) |
| 1690 | `0x6de79c` | **CBRANCH** | `` | `(ram, 0x6de7a4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1691 | `0x6de79c` | **CAST** | `(unique, 0x10001435, 1)` | `(unique, 0x4ab00, 1)` | Type cast without changing bit representation |
| 1692 | `0x6de7a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4ab00, 1)` | Store value to memory address |
| 1693 | `0x6de7a0` | **INDIRECT** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1694 | `0x6de7a0` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1695 | `0x6de7a0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1696 | `0x6de7a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1697 | `0x6de7a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4ab00, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 1698 | `0x6de7a4` | **MULTIEQUAL** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (ram, 0x98cd74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1699 | `0x6de7a4` | **MULTIEQUAL** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1700 | `0x6de7a4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1701 | `0x6de7a8` | **CBRANCH** | `` | `(ram, 0x6de7bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1702 | `0x6de7ac` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1703 | `0x6de7ac` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x52, 8)` | Pointer subtraction or struct field offset access |
| 1704 | `0x6de7b0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 1705 | `0x6de7b0` | **CBRANCH** | `` | `(ram, 0x6de7bc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1706 | `0x6de7b4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1707 | `0x6de7b4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 1708 | `0x6de7b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 1709 | `0x6de7b8` | **INDIRECT** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (const, 0x811, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1710 | `0x6de7b8` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x811, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1711 | `0x6de7b8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x811, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1712 | `0x6de7b8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x52, 8)` | Pointer subtraction or struct field offset access |
| 1713 | `0x6de7bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 1714 | `0x6de7bc` | **INDIRECT** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (const, 0x815, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1715 | `0x6de7bc` | **MULTIEQUAL** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (ram, 0x98cd74, 4), (ram, 0x98cd74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1716 | `0x6de7bc` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x815, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1717 | `0x6de7bc` | **MULTIEQUAL** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1718 | `0x6de7bc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x815, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1719 | `0x6de7bc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1720 | `0x6de7bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x17, 8)` | Pointer subtraction or struct field offset access |
| 1721 | `0x6de7c0` | **BRANCH** | `` | `(ram, 0x6de80c, 1)` | Unconditional jump to target address |
| 1722 | `0x6de7c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1723 | `0x6de7c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1724 | `0x6de7c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 1725 | `0x6de7cc` | **CBRANCH** | `` | `(ram, 0x6de7e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1726 | `0x6de7d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Integer inequality comparison (!=) |
| 1727 | `0x6de7d4` | **CBRANCH** | `` | `(ram, 0x6de7e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1728 | `0x6de7d8` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1729 | `0x6de7d8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x52, 8)` | Pointer subtraction or struct field offset access |
| 1730 | `0x6de7e0` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(const, 0x0, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 1731 | `0x6de7e0` | **CBRANCH** | `` | `(ram, 0x6de754, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 1732 | `0x6de7e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 1733 | `0x6de7e8` | **CBRANCH** | `` | `(ram, 0x6de80c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1734 | `0x6de7f0` | **CALL** | `` | `(ram, 0x321230, 8), (register, 0x4000, 8), (register, 0x5100, 4)` | Direct function call |
| 1735 | `0x6de7f0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1736 | `0x6de7f0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1737 | `0x6de7f0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1738 | `0x6de7f0` | **INDIRECT** | `(stack, 0xffffffffffffff62, 1)` | `(stack, 0xffffffffffffff62, 1), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1739 | `0x6de7f0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1740 | `0x6de7f0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 2)` | `(stack, 0xffffffffffffff68, 2), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x6de7f0` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 2)` | `(stack, 0xffffffffffffff6a, 2), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1742 | `0x6de7f0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x6de7f0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1744 | `0x6de7f0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x6de7f0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1746 | `0x6de7f0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x6de7f0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1748 | `0x6de7f0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1749 | `0x6de7f0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1750 | `0x6de7f0` | **INDIRECT** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1751 | `0x6de7f0` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1752 | `0x6de7f0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x88e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x6de7f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1754 | `0x6de7f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 1755 | `0x6de7fc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1756 | `0x6de7fc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 1757 | `0x6de800` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4a500, 2), (const, 0xfffe, 2)` | Bitwise AND |
| 1758 | `0x6de804` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24300, 2)` | Store value to memory address |
| 1759 | `0x6de804` | **INDIRECT** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (const, 0x899, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1760 | `0x6de804` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x899, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1761 | `0x6de804` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x899, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1762 | `0x6de804` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 1763 | `0x6de808` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100012af, 8), (const, 0x0, 1)` | Store value to memory address |
| 1764 | `0x6de808` | **INDIRECT** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (const, 0x89c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1765 | `0x6de808` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x89c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1766 | `0x6de808` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x89c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1767 | `0x6de808` | **PTRSUB** | `(unique, 0x100012af, 8)` | `(register, 0x4000, 8), (const, 0x17, 8)` | Pointer subtraction or struct field offset access |
| 1768 | `0x6de808` | **PTRSUB** | `(unique, 0x100012b7, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1769 | `0x6de808` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100012b7, 8), (const, 0x1, 1)` | Store value to memory address |
| 1770 | `0x6de80c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1771 | `0x6de80c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 1772 | `0x6de80c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1773 | `0x6de80c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1774 | `0x6de80c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (stack, 0xffffffffffffff60, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1775 | `0x6de80c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff62, 1)` | `(stack, 0xffffffffffffff62, 1), (stack, 0xffffffffffffff62, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1776 | `0x6de80c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1777 | `0x6de80c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 2)` | `(stack, 0xffffffffffffff68, 2), (stack, 0xffffffffffffff68, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1778 | `0x6de80c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6a, 2)` | `(stack, 0xffffffffffffff6a, 2), (stack, 0xffffffffffffff6a, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1779 | `0x6de80c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (stack, 0xffffffffffffff6c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1780 | `0x6de80c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1781 | `0x6de80c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1782 | `0x6de80c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1783 | `0x6de80c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1784 | `0x6de80c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1785 | `0x6de80c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1786 | `0x6de80c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1787 | `0x6de80c` | **MULTIEQUAL** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (ram, 0x98cd74, 4), (ram, 0x98cd74, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1788 | `0x6de80c` | **MULTIEQUAL** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1789 | `0x6de80c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1790 | `0x6de80c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 1791 | `0x6de80c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 1792 | `0x6de810` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1793 | `0x6de810` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x48400, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1794 | `0x6de814` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1795 | `0x6de814` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x48700, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 1796 | `0x6de81c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1797 | `0x6de81c` | **CBRANCH** | `` | `(ram, 0x6de844, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1798 | `0x6de820` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1799 | `0x6de820` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x17, 8)` | Pointer subtraction or struct field offset access |
| 1800 | `0x6de824` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x7, 1)` | Integer equality comparison (==) |
| 1801 | `0x6de828` | **CBRANCH** | `` | `(ram, 0x6de844, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1802 | `0x6de830` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 1803 | `0x6de830` | **INDIRECT** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (const, 0x84a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1804 | `0x6de830` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x84a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1805 | `0x6de830` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x84a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1806 | `0x6de830` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1807 | `0x6de834` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1808 | `0x6de834` | **PTRSUB** | `(unique, 0x10000c99, 8)` | `(unique, 0x48400, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 1809 | `0x6de834` | **INT_ADD** | `(unique, 0x1000143e, 8)` | `(unique, 0x10001436, 8), (const, 0x1, 8)` | Integer addition |
| 1810 | `0x6de834` | **CAST** | `(unique, 0x10001436, 8)` | `(unique, 0x10000c99, 8)` | Type cast without changing bit representation |
| 1811 | `0x6de834` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000143e, 8)` | Type cast without changing bit representation |
| 1812 | `0x6de838` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000380, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1813 | `0x6de838` | **CBRANCH** | `` | `(ram, 0x6de1a4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1814 | `0x6de838` | **INT_RIGHT** | `(unique, 0x1000037f, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 1815 | `0x6de838` | **INT_AND** | `(unique, 0x10000380, 1)` | `(unique, 0x1000037f, 1), (const, 0x1, 1)` | Bitwise AND |
| 1816 | `0x6de83c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 1817 | `0x6de840` | **BRANCH** | `` | `(ram, 0x6de1a8, 1)` | Unconditional jump to target address |
| 1818 | `0x6de844` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 1819 | `0x6de844` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1820 | `0x6de844` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1821 | `0x6de844` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (stack, 0xffffffffffffff60, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1822 | `0x6de844` | **MULTIEQUAL** | `(stack, 0xffffffffffffff62, 1)` | `(stack, 0xffffffffffffff62, 1), (stack, 0xffffffffffffff62, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1823 | `0x6de844` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1824 | `0x6de844` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 2)` | `(stack, 0xffffffffffffff68, 2), (stack, 0xffffffffffffff68, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1825 | `0x6de844` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6a, 2)` | `(stack, 0xffffffffffffff6a, 2), (stack, 0xffffffffffffff6a, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1826 | `0x6de844` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (stack, 0xffffffffffffff6c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1827 | `0x6de844` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1828 | `0x6de844` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1829 | `0x6de844` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1830 | `0x6de844` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1831 | `0x6de844` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1832 | `0x6de844` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1833 | `0x6de844` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1834 | `0x6de844` | **INDIRECT** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1835 | `0x6de844` | **MULTIEQUAL** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (ram, 0x98cd74, 4), (ram, 0x98cd74, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1836 | `0x6de844` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1837 | `0x6de844` | **MULTIEQUAL** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1838 | `0x6de844` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1839 | `0x6de844` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1840 | `0x6de844` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 1841 | `0x6de848` | **LOAD** | `(unique, 0x100012bf, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1842 | `0x6de848` | **PTRSUB** | `(unique, 0x10000cb1, 8)` | `(register, 0x4008, 8), (const, 0x678, 8)` | Pointer subtraction or struct field offset access |
| 1843 | `0x6de848` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000cb1, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1844 | `0x6de848` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100012bf, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1845 | `0x6de84c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000382, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1846 | `0x6de84c` | **CBRANCH** | `` | `(ram, 0x6deaa0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1847 | `0x6de84c` | **INT_RIGHT** | `(unique, 0x10000381, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 1848 | `0x6de84c` | **INT_AND** | `(unique, 0x10000382, 1)` | `(unique, 0x10000381, 1), (const, 0x1, 1)` | Bitwise AND |
| 1849 | `0x6de850` | **LOAD** | `(unique, 0x10001446, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1850 | `0x6de850` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1851 | `0x6de850` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001446, 8)` | Type cast without changing bit representation |
| 1852 | `0x6de854` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1853 | `0x6de854` | **CBRANCH** | `` | `(ram, 0x6de894, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1854 | `0x6de858` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1855 | `0x6de858` | **PTRSUB** | `(unique, 0x10000cc9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1856 | `0x6de858` | **PTRSUB** | `(unique, 0x10000fcb, 8)` | `(unique, 0x10000cc9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1857 | `0x6de858` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000fcb, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 1858 | `0x6de85c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000145e, 1), (const, 0x7, 1)` | Bitwise AND |
| 1859 | `0x6de85c` | **CAST** | `(unique, 0x1000145e, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1860 | `0x6de860` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 1861 | `0x6de864` | **CBRANCH** | `` | `(ram, 0x6de908, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1862 | `0x6de874` | **CALL** | `` | `(ram, 0x31c100, 8), (register, 0x4000, 8), (register, 0x8, 8), (const...` | Direct function call |
| 1863 | `0x6de874` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1864 | `0x6de874` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1865 | `0x6de874` | **INDIRECT** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1866 | `0x6de874` | **INDIRECT** | `(stack, 0xffffffffffffff62, 1)` | `(stack, 0xffffffffffffff62, 1), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1867 | `0x6de874` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1868 | `0x6de874` | **INDIRECT** | `(stack, 0xffffffffffffff68, 2)` | `(stack, 0xffffffffffffff68, 2), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1869 | `0x6de874` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 2)` | `(stack, 0xffffffffffffff6a, 2), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1870 | `0x6de874` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1871 | `0x6de874` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1872 | `0x6de874` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1873 | `0x6de874` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1874 | `0x6de874` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1875 | `0x6de874` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1876 | `0x6de874` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1877 | `0x6de874` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1878 | `0x6de874` | **INDIRECT** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1879 | `0x6de874` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1880 | `0x6de874` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1881 | `0x6de878` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1882 | `0x6de878` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1883 | `0x6de87c` | **COPY** | `(unique, 0x100004a7, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1884 | `0x6de880` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000146f, 8)` | Load value from memory address |
| 1885 | `0x6de880` | **PTRADD** | `(unique, 0x10000ce1, 8)` | `(register, 0x4040, 8), (const, 0x11, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 1886 | `0x6de880` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ce1, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 1887 | `0x6de880` | **CAST** | `(unique, 0x1000146f, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1888 | `0x6de888` | **CBRANCH** | `` | `(ram, 0x6de944, 1), (unique, 0x100003ba, 1)` | Conditional branch based on boolean condition |
| 1889 | `0x6de888` | **FLOAT_LESSEQUAL** | `(unique, 0x100003ba, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 1890 | `0x6de88c` | **COPY** | `(unique, 0x100004a6, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1891 | `0x6de890` | **BRANCH** | `` | `(ram, 0x6de944, 1)` | Unconditional jump to target address |
| 1892 | `0x6de898` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 1893 | `0x6de898` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1894 | `0x6de898` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1895 | `0x6de898` | **INDIRECT** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1896 | `0x6de898` | **INDIRECT** | `(stack, 0xffffffffffffff62, 1)` | `(stack, 0xffffffffffffff62, 1), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1897 | `0x6de898` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1898 | `0x6de898` | **INDIRECT** | `(stack, 0xffffffffffffff68, 2)` | `(stack, 0xffffffffffffff68, 2), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1899 | `0x6de898` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 2)` | `(stack, 0xffffffffffffff6a, 2), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1900 | `0x6de898` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1901 | `0x6de898` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1902 | `0x6de898` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1903 | `0x6de898` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1904 | `0x6de898` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1905 | `0x6de898` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1906 | `0x6de898` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1907 | `0x6de898` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1908 | `0x6de898` | **INDIRECT** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1909 | `0x6de898` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1910 | `0x6de898` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1911 | `0x6de89c` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1912 | `0x6de89c` | **CBRANCH** | `` | `(ram, 0x6de930, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1913 | `0x6de8ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcbaa56, 2), (const, 0x35, 2)` | Integer inequality comparison (!=) |
| 1914 | `0x6de8b0` | **CBRANCH** | `` | `(ram, 0x6de930, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1915 | `0x6de8b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1916 | `0x6de8b4` | **PTRSUB** | `(unique, 0x10000cf1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1917 | `0x6de8b4` | **PTRSUB** | `(unique, 0x10000fdb, 8)` | `(unique, 0x10000cf1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1918 | `0x6de8b4` | **PTRSUB** | `(unique, 0x10001147, 8)` | `(unique, 0x10000fdb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1919 | `0x6de8b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001147, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1920 | `0x6de8bc` | **PTRSUB** | `(unique, 0x10000d01, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1921 | `0x6de8bc` | **PTRSUB** | `(unique, 0x10000feb, 8)` | `(unique, 0x10000d01, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1922 | `0x6de8bc` | **PTRSUB** | `(unique, 0x10001157, 8)` | `(unique, 0x10000feb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1923 | `0x6de8bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001157, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1924 | `0x6de8c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1925 | `0x6de8c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1926 | `0x6de8cc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1927 | `0x6de8cc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100012ff, 8), (unique, 0x10001307, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1928 | `0x6de8cc` | **COPY** | `(unique, 0x100012ff, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1929 | `0x6de8cc` | **COPY** | `(unique, 0x10001307, 8)` | `(unique, 0x10001456, 8)` | Direct copy/assignment of a value |
| 1930 | `0x6de8cc` | **CAST** | `(unique, 0x10001456, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1931 | `0x6de8d0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10001167, 8)` | Load value from memory address |
| 1932 | `0x6de8d0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1933 | `0x6de8d0` | **PTRSUB** | `(unique, 0x10000d19, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1934 | `0x6de8d0` | **PTRSUB** | `(unique, 0x10000d21, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1935 | `0x6de8d0` | **PTRSUB** | `(unique, 0x10000ffb, 8)` | `(unique, 0x10000d19, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1936 | `0x6de8d0` | **PTRSUB** | `(unique, 0x10001003, 8)` | `(unique, 0x10000d21, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1937 | `0x6de8d0` | **PTRSUB** | `(unique, 0x10001167, 8)` | `(unique, 0x10000ffb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1938 | `0x6de8d0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001003, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1939 | `0x6de8d4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1940 | `0x6de8d4` | **PTRSUB** | `(unique, 0x10000d31, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1941 | `0x6de8d4` | **PTRSUB** | `(unique, 0x10001013, 8)` | `(unique, 0x10000d31, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1942 | `0x6de8d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001013, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1943 | `0x6de8e4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point addition |
| 1944 | `0x6de8e8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point addition |
| 1945 | `0x6de8ec` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3f333333, 4)` | Floating-point addition |
| 1946 | `0x6de8f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 1947 | `0x6de8fc` | **CALL** | `` | `(ram, 0x330000, 8), (unique, 0x100004b9, 8), (const, 0x41a00000, 4), ...` | Direct function call |
| 1948 | `0x6de8fc` | **PIECE** | `(VARIABLE, 0x10, 12)` | `(register, 0x5060, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 1949 | `0x6de8fc` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Concatenate two values into a larger one |
| 1950 | `0x6de8fc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1951 | `0x6de8fc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1952 | `0x6de8fc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1953 | `0x6de8fc` | **INDIRECT** | `(stack, 0xffffffffffffff62, 1)` | `(stack, 0xffffffffffffff62, 1), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1954 | `0x6de8fc` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1955 | `0x6de8fc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 2)` | `(stack, 0xffffffffffffff68, 2), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1956 | `0x6de8fc` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 2)` | `(stack, 0xffffffffffffff6a, 2), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1957 | `0x6de8fc` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1958 | `0x6de8fc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1959 | `0x6de8fc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1960 | `0x6de8fc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1961 | `0x6de8fc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1962 | `0x6de8fc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1963 | `0x6de8fc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1964 | `0x6de8fc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1965 | `0x6de8fc` | **INDIRECT** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1966 | `0x6de8fc` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1967 | `0x6de8fc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1968 | `0x6de8fc` | **PTRSUB** | `(unique, 0x100004b9, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 1969 | `0x6de900` | **COPY** | `(unique, 0x100004a4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1970 | `0x6de904` | **BRANCH** | `` | `(ram, 0x6de944, 1)` | Unconditional jump to target address |
| 1971 | `0x6de908` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1972 | `0x6de908` | **PTRSUB** | `(unique, 0x10000d49, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1973 | `0x6de908` | **PTRSUB** | `(unique, 0x10001023, 8)` | `(unique, 0x10000d49, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1974 | `0x6de908` | **PTRSUB** | `(unique, 0x1000117f, 8)` | `(unique, 0x10001023, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1975 | `0x6de908` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000117f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1976 | `0x6de90c` | **PTRSUB** | `(unique, 0x10000d59, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1977 | `0x6de90c` | **PTRSUB** | `(unique, 0x10001033, 8)` | `(unique, 0x10000d59, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1978 | `0x6de90c` | **PTRSUB** | `(unique, 0x1000118f, 8)` | `(unique, 0x10001033, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1979 | `0x6de90c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000118f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1980 | `0x6de914` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1981 | `0x6de918` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1982 | `0x6de91c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1983 | `0x6de91c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000131f, 8), (unique, 0x10001327, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1984 | `0x6de91c` | **COPY** | `(unique, 0x1000131f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1985 | `0x6de91c` | **COPY** | `(unique, 0x10001327, 8)` | `(unique, 0x1000145f, 8)` | Direct copy/assignment of a value |
| 1986 | `0x6de91c` | **CAST** | `(unique, 0x1000145f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1987 | `0x6de920` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1988 | `0x6de920` | **PTRSUB** | `(unique, 0x10000d71, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1989 | `0x6de920` | **PTRSUB** | `(unique, 0x10001043, 8)` | `(unique, 0x10000d71, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1990 | `0x6de920` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001043, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1991 | `0x6de928` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001467, 8)` | Load value from memory address |
| 1992 | `0x6de928` | **PTRSUB** | `(unique, 0x10000d81, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1993 | `0x6de928` | **PTRSUB** | `(unique, 0x10001053, 8)` | `(unique, 0x10000d81, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1994 | `0x6de928` | **CAST** | `(unique, 0x10001467, 8)` | `(unique, 0x10001053, 8)` | Type cast without changing bit representation |
| 1995 | `0x6de92c` | **BRANCH** | `` | `(ram, 0x6de940, 1)` | Unconditional jump to target address |
| 1996 | `0x6de930` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1997 | `0x6de930` | **PTRSUB** | `(unique, 0x10000d89, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1998 | `0x6de930` | **PTRSUB** | `(unique, 0x1000105b, 8)` | `(unique, 0x10000d89, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1999 | `0x6de930` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000105b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2000 | `0x6de93c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000144e, 8)` | Load value from memory address |
| 2001 | `0x6de93c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2002 | `0x6de93c` | **PTRSUB** | `(unique, 0x10000da1, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2003 | `0x6de93c` | **CAST** | `(unique, 0x1000144e, 8)` | `(unique, 0x10000da1, 8)` | Type cast without changing bit representation |
| 2004 | `0x6de940` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2005 | `0x6de940` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2006 | `0x6de940` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (stack, 0xffffffffffffff60, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2007 | `0x6de940` | **MULTIEQUAL** | `(stack, 0xffffffffffffff62, 1)` | `(stack, 0xffffffffffffff62, 1), (stack, 0xffffffffffffff62, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2008 | `0x6de940` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2009 | `0x6de940` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 2)` | `(stack, 0xffffffffffffff68, 2), (stack, 0xffffffffffffff68, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2010 | `0x6de940` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6a, 2)` | `(stack, 0xffffffffffffff6a, 2), (stack, 0xffffffffffffff6a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2011 | `0x6de940` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (stack, 0xffffffffffffff6c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2012 | `0x6de940` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2013 | `0x6de940` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2014 | `0x6de940` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2015 | `0x6de940` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2016 | `0x6de940` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2017 | `0x6de940` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2018 | `0x6de940` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2019 | `0x6de940` | **MULTIEQUAL** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (ram, 0x98cd74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2020 | `0x6de940` | **MULTIEQUAL** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2021 | `0x6de940` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2022 | `0x6de940` | **COPY** | `(unique, 0x100004a5, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2023 | `0x6de944` | **SUBPIECE** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2024 | `0x6de944` | **SUBPIECE** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2025 | `0x6de944` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (regi...` | SSA phi-node: merge values from multiple control-flow paths |
| 2026 | `0x6de944` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2027 | `0x6de944` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (stack, 0xffffffffffffff60, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2028 | `0x6de944` | **MULTIEQUAL** | `(stack, 0xffffffffffffff62, 1)` | `(stack, 0xffffffffffffff62, 1), (stack, 0xffffffffffffff62, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2029 | `0x6de944` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2030 | `0x6de944` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 2)` | `(stack, 0xffffffffffffff68, 2), (stack, 0xffffffffffffff68, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2031 | `0x6de944` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6a, 2)` | `(stack, 0xffffffffffffff6a, 2), (stack, 0xffffffffffffff6a, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2032 | `0x6de944` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (stack, 0xffffffffffffff6c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2033 | `0x6de944` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2034 | `0x6de944` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2035 | `0x6de944` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2036 | `0x6de944` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2037 | `0x6de944` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2038 | `0x6de944` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2039 | `0x6de944` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2040 | `0x6de944` | **MULTIEQUAL** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (ram, 0x98cd74, 4), (ram, 0x98cd74, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2041 | `0x6de944` | **MULTIEQUAL** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2042 | `0x6de944` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2043 | `0x6de944` | **MULTIEQUAL** | `(unique, 0x100004a2, 1)` | `(unique, 0x100004a7, 1), (unique, 0x100004a6, 1), (unique, 0x100004a5...` | SSA phi-node: merge values from multiple control-flow paths |
| 2044 | `0x6de94c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(unique, 0x10001477, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 2045 | `0x6de94c` | **CAST** | `(unique, 0x10001477, 4)` | `(stack, 0xffffffffffffff54, 4)` | Type cast without changing bit representation |
| 2046 | `0x6de950` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2047 | `0x6de950` | **CBRANCH** | `` | `(ram, 0x6de954, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 2048 | `0x6de950` | **COPY** | `(register, 0x101, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2049 | `0x6de950` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(unique, 0x1000147b, 4)` | Test whether floating-point value is NaN |
| 2050 | `0x6de950` | **CBRANCH** | `` | `(ram, 0x6de954, 1), (unique, 0x1000047a, 1)` | Conditional branch based on boolean condition |
| 2051 | `0x6de950` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(unique, 0x1000147f, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 2052 | `0x6de950` | **BOOL_NEGATE** | `(unique, 0x1000047a, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 2053 | `0x6de950` | **CAST** | `(unique, 0x1000147b, 4)` | `(stack, 0xffffffffffffff50, 4)` | Type cast without changing bit representation |
| 2054 | `0x6de950` | **CAST** | `(unique, 0x1000147f, 4)` | `(stack, 0xffffffffffffff50, 4)` | Type cast without changing bit representation |
| 2055 | `0x6de954` | **CBRANCH** | `` | `(ram, 0x6dea7c, 1), (unique, 0x1000047b, 1)` | Conditional branch based on boolean condition |
| 2056 | `0x6de954` | **MULTIEQUAL** | `(register, 0x101, 1)` | `(register, 0x101, 1), (register, 0x101, 1), (register, 0x101, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2057 | `0x6de954` | **BOOL_NEGATE** | `(unique, 0x1000047b, 1)` | `(register, 0x101, 1)` | Boolean NOT (logical negation) |
| 2058 | `0x6de958` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2059 | `0x6de958` | **PTRSUB** | `(unique, 0x10000da9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2060 | `0x6de958` | **PTRSUB** | `(unique, 0x1000106b, 8)` | `(unique, 0x10000da9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2061 | `0x6de958` | **PTRSUB** | `(unique, 0x100011af, 8)` | `(unique, 0x1000106b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2062 | `0x6de958` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100011af, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2063 | `0x6de95c` | **PTRSUB** | `(unique, 0x10000db9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2064 | `0x6de95c` | **PTRSUB** | `(unique, 0x1000107b, 8)` | `(unique, 0x10000db9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2065 | `0x6de95c` | **PTRSUB** | `(unique, 0x100011bf, 8)` | `(unique, 0x1000107b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2066 | `0x6de95c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100011bf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2067 | `0x6de964` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2068 | `0x6de968` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2069 | `0x6de96c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2070 | `0x6de96c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100012ef, 8), (unique, 0x100012f7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2071 | `0x6de96c` | **COPY** | `(unique, 0x100012ef, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 2072 | `0x6de96c` | **COPY** | `(unique, 0x100012f7, 8)` | `(unique, 0x10001483, 8)` | Direct copy/assignment of a value |
| 2073 | `0x6de96c` | **CAST** | `(unique, 0x10001483, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2074 | `0x6de970` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100011cf, 8)` | Load value from memory address |
| 2075 | `0x6de970` | **PTRSUB** | `(unique, 0x10000dd1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2076 | `0x6de970` | **PTRSUB** | `(unique, 0x1000108b, 8)` | `(unique, 0x10000dd1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2077 | `0x6de970` | **PTRSUB** | `(unique, 0x100011cf, 8)` | `(unique, 0x1000108b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2078 | `0x6de974` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x1000148b, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 2079 | `0x6de974` | **CAST** | `(unique, 0x1000148b, 4)` | `(stack, 0xffffffffffffff50, 4)` | Type cast without changing bit representation |
| 2080 | `0x6de97c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2081 | `0x6de97c` | **PTRSUB** | `(unique, 0x10000dd9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2082 | `0x6de97c` | **PTRSUB** | `(unique, 0x10001093, 8)` | `(unique, 0x10000dd9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2083 | `0x6de97c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001093, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2084 | `0x6de980` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x1000148f, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 2085 | `0x6de980` | **CAST** | `(unique, 0x1000148f, 4)` | `(stack, 0xffffffffffffff54, 4)` | Type cast without changing bit representation |
| 2086 | `0x6de984` | **PIECE** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)` | Concatenate two values into a larger one |
| 2087 | `0x6de984` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 2088 | `0x6de984` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 2089 | `0x6de988` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2090 | `0x6de988` | **PTRSUB** | `(unique, 0x10000de9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2091 | `0x6de988` | **PTRSUB** | `(unique, 0x100010a3, 8)` | `(unique, 0x10000de9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2092 | `0x6de988` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100010a3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2093 | `0x6de990` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff58, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 2094 | `0x6de998` | **CALL** | `` | `(ram, 0x32b8a0, 8), (register, 0x8, 8)` | Direct function call |
| 2095 | `0x6de998` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2096 | `0x6de998` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5000, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2097 | `0x6de998` | **INDIRECT** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2098 | `0x6de998` | **INDIRECT** | `(stack, 0xffffffffffffff62, 1)` | `(stack, 0xffffffffffffff62, 1), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2099 | `0x6de998` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2100 | `0x6de998` | **INDIRECT** | `(stack, 0xffffffffffffff68, 2)` | `(stack, 0xffffffffffffff68, 2), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2101 | `0x6de998` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 2)` | `(stack, 0xffffffffffffff6a, 2), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2102 | `0x6de998` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2103 | `0x6de998` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2104 | `0x6de998` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2105 | `0x6de998` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2106 | `0x6de998` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2107 | `0x6de998` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2108 | `0x6de998` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2109 | `0x6de998` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2110 | `0x6de998` | **INDIRECT** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2111 | `0x6de998` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2112 | `0x6de998` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2113 | `0x6de99c` | **SUBPIECE** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2114 | `0x6de99c` | **SUBPIECE** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2115 | `0x6de99c` | **COPY** | `(unique, 0x100012d7, 4)` | `(stack, 0xffffffffffffff50, 4)` | Direct copy/assignment of a value |
| 2116 | `0x6de99c` | **COPY** | `(unique, 0x100012db, 4)` | `(stack, 0xffffffffffffff54, 4)` | Direct copy/assignment of a value |
| 2117 | `0x6de9a0` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(unique, 0x10001493, 4)` | Floating-point negation (unary minus) |
| 2118 | `0x6de9a0` | **CAST** | `(unique, 0x10001493, 4)` | `(stack, 0xffffffffffffff50, 4)` | Type cast without changing bit representation |
| 2119 | `0x6de9a8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (unique, 0x10001497, 4)` | Direct function call |
| 2120 | `0x6de9a8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2121 | `0x6de9a8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2122 | `0x6de9a8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2123 | `0x6de9a8` | **INDIRECT** | `(stack, 0xffffffffffffff62, 1)` | `(stack, 0xffffffffffffff62, 1), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2124 | `0x6de9a8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2125 | `0x6de9a8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 2)` | `(stack, 0xffffffffffffff68, 2), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2126 | `0x6de9a8` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 2)` | `(stack, 0xffffffffffffff6a, 2), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2127 | `0x6de9a8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2128 | `0x6de9a8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2129 | `0x6de9a8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2130 | `0x6de9a8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2131 | `0x6de9a8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2132 | `0x6de9a8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2133 | `0x6de9a8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2134 | `0x6de9a8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2135 | `0x6de9a8` | **INDIRECT** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2136 | `0x6de9a8` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2137 | `0x6de9a8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2138 | `0x6de9a8` | **CAST** | `(unique, 0x10001497, 4)` | `(stack, 0xffffffffffffff54, 4)` | Type cast without changing bit representation |
| 2139 | `0x6de9ac` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2140 | `0x6de9ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6c4, 8)` | Pointer subtraction or struct field offset access |
| 2141 | `0x6de9b8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 2142 | `0x6de9c0` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point less-than-or-equal |
| 2143 | `0x6de9c0` | **CBRANCH** | `` | `(ram, 0x6de9d0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 2144 | `0x6de9c8` | **COPY** | `(register, 0x5020, 4)` | `(const, 0xc0c90fdb, 4)` | Direct copy/assignment of a value |
| 2145 | `0x6de9cc` | **BRANCH** | `` | `(ram, 0x6de9e8, 1)` | Unconditional jump to target address |
| 2146 | `0x6de9d8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0xc0490fdb, 4)` | Floating-point less-than |
| 2147 | `0x6de9dc` | **CBRANCH** | `` | `(ram, 0x6de9ec, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2148 | `0x6de9e4` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x40c90fdb, 4)` | Direct copy/assignment of a value |
| 2149 | `0x6de9e8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 2150 | `0x6de9e8` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2151 | `0x6de9ec` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2152 | `0x6de9fc` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(unique, 0x100004a8, 4)` | P-code operation |
| 2153 | `0x6de9fc` | **INT_ZEXT** | `(unique, 0x100004a8, 4)` | `(unique, 0x100004a2, 1)` | Zero-extend integer to a larger bit-width |
| 2154 | `0x6dea00` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (const, 0x3f32b8c3, 4)` | Floating-point multiplication |
| 2155 | `0x6dea04` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(const, 0x400074cc, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 2156 | `0x6dea0c` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 2157 | `0x6dea0c` | **CBRANCH** | `` | `(ram, 0x6dea24, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 2158 | `0x6dea18` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xc011361e, 4)` | Floating-point addition |
| 2159 | `0x6dea1c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 2160 | `0x6dea20` | **CBRANCH** | `` | `(ram, 0x6dea2c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2161 | `0x6dea28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 2162 | `0x6dea28` | **INDIRECT** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2163 | `0x6dea28` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2164 | `0x6dea28` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2165 | `0x6dea28` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 2166 | `0x6dea2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2167 | `0x6dea2c` | **MULTIEQUAL** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (ram, 0x98cd74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2168 | `0x6dea2c` | **MULTIEQUAL** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2169 | `0x6dea2c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2170 | `0x6dea2c` | **PTRSUB** | `(unique, 0x10000e09, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2171 | `0x6dea2c` | **PTRSUB** | `(unique, 0x100010b3, 8)` | `(unique, 0x10000e09, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2172 | `0x6dea2c` | **PTRSUB** | `(unique, 0x100011e7, 8)` | `(unique, 0x100010b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2173 | `0x6dea2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100011e7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2174 | `0x6dea30` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2175 | `0x6dea30` | **CBRANCH** | `` | `(ram, 0x6dea40, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2176 | `0x6dea34` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2177 | `0x6dea34` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2178 | `0x6dea34` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2179 | `0x6dea34` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 2180 | `0x6dea38` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2181 | `0x6dea38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2182 | `0x6dea3c` | **BRANCH** | `` | `(ram, 0x6dea4c, 1)` | Unconditional jump to target address |
| 2183 | `0x6dea40` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 2184 | `0x6dea44` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2185 | `0x6dea48` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2186 | `0x6dea4c` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2187 | `0x6dea4c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2188 | `0x6dea4c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2189 | `0x6dea58` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x1000149b, 4)` | Floating-point multiplication |
| 2190 | `0x6dea58` | **CAST** | `(unique, 0x1000149b, 4)` | `(unique, 0x100012db, 4)` | Type cast without changing bit representation |
| 2191 | `0x6dea5c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x1000149f, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 2192 | `0x6dea5c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2193 | `0x6dea5c` | **CAST** | `(unique, 0x1000149f, 4)` | `(unique, 0x100012d7, 4)` | Type cast without changing bit representation |
| 2194 | `0x6dea60` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff58, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2195 | `0x6dea60` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2196 | `0x6dea64` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0xbf4ccccd, 4)` | Floating-point less-than |
| 2197 | `0x6dea6c` | **INT_AND** | `(unique, 0x100004a1, 1)` | `(unique, 0x100004a2, 1), (register, 0x100, 1)` | Bitwise AND |
| 2198 | `0x6dea74` | **CBRANCH** | `` | `(ram, 0x6dea7c, 1), (unique, 0x100014a3, 1)` | Conditional branch based on boolean condition |
| 2199 | `0x6dea74` | **CAST** | `(unique, 0x100014a3, 1)` | `(unique, 0x100004a1, 1)` | Type cast without changing bit representation |
| 2200 | `0x6dea78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 2201 | `0x6dea78` | **INDIRECT** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2202 | `0x6dea78` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2203 | `0x6dea78` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2204 | `0x6dea78` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 2205 | `0x6dea7c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100014a4, 8)` | Load value from memory address |
| 2206 | `0x6dea7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2207 | `0x6dea7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2208 | `0x6dea7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (stack, 0xffffffffffffff60, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2209 | `0x6dea7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff62, 1)` | `(stack, 0xffffffffffffff62, 1), (stack, 0xffffffffffffff62, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2210 | `0x6dea7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2211 | `0x6dea7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 2)` | `(stack, 0xffffffffffffff68, 2), (stack, 0xffffffffffffff68, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2212 | `0x6dea7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6a, 2)` | `(stack, 0xffffffffffffff6a, 2), (stack, 0xffffffffffffff6a, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2213 | `0x6dea7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (stack, 0xffffffffffffff6c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2214 | `0x6dea7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2215 | `0x6dea7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2216 | `0x6dea7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2217 | `0x6dea7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2218 | `0x6dea7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2219 | `0x6dea7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2220 | `0x6dea7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2221 | `0x6dea7c` | **MULTIEQUAL** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (ram, 0x98cd74, 4), (ram, 0x98cd74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2222 | `0x6dea7c` | **MULTIEQUAL** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2223 | `0x6dea7c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2224 | `0x6dea7c` | **PTRSUB** | `(unique, 0x10000e39, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 2225 | `0x6dea7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e39, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2226 | `0x6dea7c` | **CAST** | `(unique, 0x100014a4, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 2227 | `0x6dea80` | **LOAD** | `(unique, 0x100012c3, 16)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 2228 | `0x6dea84` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x48f00, 4)` | Bitwise NOT (one's complement) |
| 2229 | `0x6dea88` | **INT_AND** | `(register, 0x4048, 8)` | `(unique, 0x100014ac, 16), (const, 0x4000000, 16)` | Bitwise AND |
| 2230 | `0x6dea88` | **CAST** | `(unique, 0x100014ac, 16)` | `(unique, 0x100012c3, 16)` | Type cast without changing bit representation |
| 2231 | `0x6dea8c` | **INT_AND** | `(unique, 0x1000033b, 4)` | `(unique, 0x56300, 4), (const, 0x10000, 4)` | Bitwise AND |
| 2232 | `0x6dea94` | **CBRANCH** | `` | `(ram, 0x6deaa0, 1), (unique, 0x10000497, 1)` | Conditional branch based on boolean condition |
| 2233 | `0x6dea94` | **INT_EQUAL** | `(unique, 0x10000339, 1)` | `(register, 0x4048, 8), (const, 0x0, 16)` | Integer equality comparison (==) |
| 2234 | `0x6dea94` | **INT_EQUAL** | `(unique, 0x1000033a, 1)` | `(unique, 0x1000033b, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2235 | `0x6dea94` | **BOOL_AND** | `(unique, 0x10000497, 1)` | `(unique, 0x10000339, 1), (unique, 0x1000033a, 1)` | Boolean AND |
| 2236 | `0x6dea9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 2237 | `0x6dea9c` | **INDIRECT** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2238 | `0x6dea9c` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2239 | `0x6dea9c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2240 | `0x6dea9c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 2241 | `0x6deaa0` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2242 | `0x6deaa0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2243 | `0x6deaa0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2244 | `0x6deaa0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (stack, 0xffffffffffffff60, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2245 | `0x6deaa0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff62, 1)` | `(stack, 0xffffffffffffff62, 1), (stack, 0xffffffffffffff62, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2246 | `0x6deaa0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2247 | `0x6deaa0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 2)` | `(stack, 0xffffffffffffff68, 2), (stack, 0xffffffffffffff68, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2248 | `0x6deaa0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6a, 2)` | `(stack, 0xffffffffffffff6a, 2), (stack, 0xffffffffffffff6a, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2249 | `0x6deaa0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (stack, 0xffffffffffffff6c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2250 | `0x6deaa0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2251 | `0x6deaa0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2252 | `0x6deaa0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2253 | `0x6deaa0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2254 | `0x6deaa0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2255 | `0x6deaa0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2256 | `0x6deaa0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2257 | `0x6deaa0` | **MULTIEQUAL** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (ram, 0x98cd74, 4), (ram, 0x98cd74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2258 | `0x6deaa0` | **MULTIEQUAL** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2259 | `0x6deaa0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2260 | `0x6deaa0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2261 | `0x6deaa4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4ab00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2262 | `0x6deaa4` | **CBRANCH** | `` | `(ram, 0x6deab8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2263 | `0x6deaac` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x4ab00, 1), (const, 0x4, 1)` | Signed integer less-than (<) |
| 2264 | `0x6deaac` | **CBRANCH** | `` | `(ram, 0x6deab8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 2265 | `0x6deab0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2266 | `0x6deab0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 2267 | `0x6deab4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2268 | `0x6deab4` | **CBRANCH** | `` | `(ram, 0x6deb40, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2269 | `0x6deab8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2270 | `0x6deab8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2271 | `0x6deab8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (stack, 0xffffffffffffff60, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2272 | `0x6deab8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff62, 1)` | `(stack, 0xffffffffffffff62, 1), (stack, 0xffffffffffffff62, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2273 | `0x6deab8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2274 | `0x6deab8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 2)` | `(stack, 0xffffffffffffff68, 2), (stack, 0xffffffffffffff68, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2275 | `0x6deab8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6a, 2)` | `(stack, 0xffffffffffffff6a, 2), (stack, 0xffffffffffffff6a, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2276 | `0x6deab8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (stack, 0xffffffffffffff6c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2277 | `0x6deab8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2278 | `0x6deab8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2279 | `0x6deab8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2280 | `0x6deab8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2281 | `0x6deab8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2282 | `0x6deab8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2283 | `0x6deab8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2284 | `0x6deab8` | **MULTIEQUAL** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (ram, 0x98cd74, 4), (ram, 0x98cd74, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2285 | `0x6deab8` | **MULTIEQUAL** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2286 | `0x6deab8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2287 | `0x6deac0` | **CALL** | `` | `(ram, 0x6dda2c, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 2288 | `0x6deac0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2289 | `0x6deac0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2290 | `0x6deac0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2291 | `0x6deac0` | **INDIRECT** | `(stack, 0xffffffffffffff62, 1)` | `(stack, 0xffffffffffffff62, 1), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2292 | `0x6deac0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2293 | `0x6deac0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 2)` | `(stack, 0xffffffffffffff68, 2), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2294 | `0x6deac0` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 2)` | `(stack, 0xffffffffffffff6a, 2), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2295 | `0x6deac0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2296 | `0x6deac0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2297 | `0x6deac0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2298 | `0x6deac0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2299 | `0x6deac0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2300 | `0x6deac0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2301 | `0x6deac0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2302 | `0x6deac0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2303 | `0x6deac0` | **INDIRECT** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2304 | `0x6deac0` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2305 | `0x6deac0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2306 | `0x6deac4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2307 | `0x6deac4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2308 | `0x6deac4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2309 | `0x6deac4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (stack, 0xffffffffffffff60, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2310 | `0x6deac4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff62, 1)` | `(stack, 0xffffffffffffff62, 1), (stack, 0xffffffffffffff62, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2311 | `0x6deac4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2312 | `0x6deac4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 2)` | `(stack, 0xffffffffffffff68, 2), (stack, 0xffffffffffffff68, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2313 | `0x6deac4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6a, 2)` | `(stack, 0xffffffffffffff6a, 2), (stack, 0xffffffffffffff6a, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2314 | `0x6deac4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (stack, 0xffffffffffffff6c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2315 | `0x6deac4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2316 | `0x6deac4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2317 | `0x6deac4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2318 | `0x6deac4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2319 | `0x6deac4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2320 | `0x6deac4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2321 | `0x6deac4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2322 | `0x6deac4` | **MULTIEQUAL** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (ram, 0x98cd74, 4), (ram, 0x98cd74, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2323 | `0x6deac4` | **MULTIEQUAL** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2324 | `0x6deac4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2325 | `0x6deac4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2326 | `0x6deac8` | **LOAD** | `(unique, 0x100012d3, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2327 | `0x6deac8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2328 | `0x6deac8` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100012d3, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2329 | `0x6deacc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000038c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2330 | `0x6deacc` | **CBRANCH** | `` | `(ram, 0x6deae0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2331 | `0x6deacc` | **INT_RIGHT** | `(unique, 0x1000038b, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 2332 | `0x6deacc` | **INT_AND** | `(unique, 0x1000038c, 1)` | `(unique, 0x1000038b, 1), (const, 0x1, 1)` | Bitwise AND |
| 2333 | `0x6dead0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2334 | `0x6dead0` | **PTRSUB** | `(unique, 0x10000e71, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 2335 | `0x6dead0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000e71, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 2336 | `0x6dead4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000038e, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2337 | `0x6dead4` | **CBRANCH** | `` | `(ram, 0x6deae0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2338 | `0x6dead4` | **INT_RIGHT** | `(unique, 0x1000038d, 1)` | `(unique, 0x100014bc, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 2339 | `0x6dead4` | **INT_AND** | `(unique, 0x1000038e, 1)` | `(unique, 0x1000038d, 1), (const, 0x1, 1)` | Bitwise AND |
| 2340 | `0x6dead4` | **CAST** | `(unique, 0x100014bc, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 2341 | `0x6dead8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2342 | `0x6dead8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 2343 | `0x6deadc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2344 | `0x6deadc` | **CBRANCH** | `` | `(ram, 0x6deaec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2345 | `0x6deae8` | **CALL** | `` | `(ram, 0x6df684, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 2346 | `0x6deae8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2347 | `0x6deae8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2348 | `0x6deae8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2349 | `0x6deae8` | **INDIRECT** | `(stack, 0xffffffffffffff62, 1)` | `(stack, 0xffffffffffffff62, 1), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2350 | `0x6deae8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2351 | `0x6deae8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 2)` | `(stack, 0xffffffffffffff68, 2), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2352 | `0x6deae8` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 2)` | `(stack, 0xffffffffffffff6a, 2), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2353 | `0x6deae8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2354 | `0x6deae8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2355 | `0x6deae8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2356 | `0x6deae8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2357 | `0x6deae8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2358 | `0x6deae8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2359 | `0x6deae8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2360 | `0x6deae8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2361 | `0x6deae8` | **INDIRECT** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2362 | `0x6deae8` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2363 | `0x6deae8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2364 | `0x6deaec` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2365 | `0x6deaec` | **MULTIEQUAL** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (ram, 0x98cd74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2366 | `0x6deaec` | **MULTIEQUAL** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2367 | `0x6deaec` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2368 | `0x6deaec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x17, 8)` | Pointer subtraction or struct field offset access |
| 2369 | `0x6deaf4` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x4ab00, 1), (const, 0x6, 1)` | Signed integer less-than (<) |
| 2370 | `0x6deaf4` | **CBRANCH** | `` | `(ram, 0x6deb14, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 2371 | `0x6deaf8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4ab00, 1), (const, 0x4, 1)` | Integer inequality comparison (!=) |
| 2372 | `0x6deafc` | **CBRANCH** | `` | `(ram, 0x6deb10, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2373 | `0x6deb00` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2374 | `0x6deb00` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2375 | `0x6deb04` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xfe, 1)` | Bitwise AND |
| 2376 | `0x6deb08` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 2377 | `0x6deb0c` | **CBRANCH** | `` | `(ram, 0x6deb14, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2378 | `0x6deb10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 2379 | `0x6deb10` | **INDIRECT** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2380 | `0x6deb10` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2381 | `0x6deb10` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2382 | `0x6deb10` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x17, 8)` | Pointer subtraction or struct field offset access |
| 2383 | `0x6deb14` | **MULTIEQUAL** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (ram, 0x98cd74, 4), (ram, 0x98cd74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2384 | `0x6deb14` | **MULTIEQUAL** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2385 | `0x6deb14` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2386 | `0x6deb18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 2387 | `0x6deb18` | **INDIRECT** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2388 | `0x6deb18` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2389 | `0x6deb18` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2390 | `0x6deb18` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 2391 | `0x6deb1c` | **COPY** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4)` | Direct copy/assignment of a value |
| 2392 | `0x6deb1c` | **COPY** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2)` | Direct copy/assignment of a value |
| 2393 | `0x6deb1c` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 2394 | `0x6deb3c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2395 | `0x6deb3c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2396 | `0x6deb3c` | **COPY** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4)` | Direct copy/assignment of a value |
| 2397 | `0x6deb3c` | **COPY** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2)` | Direct copy/assignment of a value |
| 2398 | `0x6deb3c` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 2399 | `0x6deb3c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2400 | `0x6deb3c` | **COPY** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4)` | Direct copy/assignment of a value |
| 2401 | `0x6deb3c` | **COPY** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2)` | Direct copy/assignment of a value |
| 2402 | `0x6deb3c` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 2403 | `0x6deb3c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2404 | `0x6deb3c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2405 | `0x6deb3c` | **COPY** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4)` | Direct copy/assignment of a value |
| 2406 | `0x6deb3c` | **COPY** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2)` | Direct copy/assignment of a value |
| 2407 | `0x6deb3c` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 2408 | `0x6deb3c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2409 | `0x6deb3c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2410 | `0x6deb3c` | **COPY** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4)` | Direct copy/assignment of a value |
| 2411 | `0x6deb3c` | **COPY** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2)` | Direct copy/assignment of a value |
| 2412 | `0x6deb3c` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 2413 | `0x6deb3c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2414 | `0x6deb3c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2415 | `0x6deb3c` | **COPY** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4)` | Direct copy/assignment of a value |
| 2416 | `0x6deb3c` | **COPY** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2)` | Direct copy/assignment of a value |
| 2417 | `0x6deb3c` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 2418 | `0x6deb3c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2419 | `0x6deb3c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2420 | `0x6deb3c` | **COPY** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4)` | Direct copy/assignment of a value |
| 2421 | `0x6deb3c` | **COPY** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2)` | Direct copy/assignment of a value |
| 2422 | `0x6deb3c` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 2423 | `0x6deb3c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2424 | `0x6deb48` | **CALL** | `` | `(ram, 0x6deef4, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 2425 | `0x6deb48` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2426 | `0x6deb48` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2427 | `0x6deb48` | **INDIRECT** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2428 | `0x6deb48` | **INDIRECT** | `(stack, 0xffffffffffffff62, 1)` | `(stack, 0xffffffffffffff62, 1), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2429 | `0x6deb48` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2430 | `0x6deb48` | **INDIRECT** | `(stack, 0xffffffffffffff68, 2)` | `(stack, 0xffffffffffffff68, 2), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2431 | `0x6deb48` | **INDIRECT** | `(stack, 0xffffffffffffff6a, 2)` | `(stack, 0xffffffffffffff6a, 2), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2432 | `0x6deb48` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2433 | `0x6deb48` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2434 | `0x6deb48` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2435 | `0x6deb48` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2436 | `0x6deb48` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2437 | `0x6deb48` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2438 | `0x6deb48` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2439 | `0x6deb48` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2440 | `0x6deb48` | **INDIRECT** | `(ram, 0x98cd74, 4)` | `(ram, 0x98cd74, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2441 | `0x6deb48` | **INDIRECT** | `(ram, 0xcbaa56, 2)` | `(ram, 0xcbaa56, 2), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2442 | `0x6deb48` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2443 | `0x6deb4c` | **BRANCH** | `` | `(ram, 0x6deac4, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| CALLIND | Indirect (virtual/computed) function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_MULT | Floating-point multiplication |
| INT_NEGATE | Bitwise NOT (one's complement) |
| BOOL_AND | Boolean AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_SUB | Floating-point subtraction |
| PIECE | Concatenate two values into a larger one |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_EQUAL | Floating-point equality comparison |
| FLOAT_ADD | Floating-point addition |
| FLOAT_NAN | Test whether floating-point value is NaN |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT2FLOAT | P-code operation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar23 | (register, 0x4040, 8) | ? | — | 6179 | 12584 | 6405 |
| pCVar23 | (register, 0x4040, 8) | ? | — | 158 | 6179 | 6021 |
| pCVar23 | (register, 0x4040, 8) | ? | — | 3216 | 6179 | 2963 |
| pCVar23 | (register, 0x40a8, 8) | ? | — | 218 | 12557 | 12339 |
| bVar22 | (unique, 0x4a100, 1) | ? | — | 364 | 6200 | 5836 |
| bVar22 | (unique, 0x4a100, 1) | ? | — | 2249 | 12026 | 9777 |
| bVar22 | (unique, 0x4a100, 1) | ? | — | 1947 | 12039 | 10092 |
| bVar22 | (unique, 0x4ab00, 1) | ? | — | 2444 | 13090 | 10646 |
| bVar22 | (unique, 0x4ab00, 1) | ? | — | 2009 | 13097 | 11088 |
| bVar22 | (unique, 0x100004a2, 1) | ? | — | 12507 | 12514 | 7 |
| bVar22 | (unique, 0x100004a4, 1) | ? | — | 12508 | 12510 | 2 |
| bVar22 | (unique, 0x100004a5, 1) | ? | — | 12508 | 12511 | 3 |
| bVar22 | (unique, 0x100004a6, 1) | ? | — | 12508 | 12512 | 4 |
| bVar22 | (unique, 0x100004a7, 1) | ? | — | 12508 | 12513 | 5 |
| bVar22 | (unique, 0x1000134f, 1) | ? | — | 10234 | 13064 | 2830 |
| bVar22 | (unique, 0x10001350, 1) | ? | — | 10234 | 13065 | 2831 |
| bVar22 | (register, 0x4040, 1) | ? | — | 2592 | 10234 | 7642 |
| pCVar25 | (register, 0x4040, 8) | ? | — | 1097 | 12788 | 11691 |
| pCVar25 | (register, 0x4040, 8) | ? | — | 1029 | 12799 | 11770 |
| pCVar25 | (register, 0x4040, 8) | ? | — | 555 | 12811 | 12256 |
| pCVar25 | (register, 0x4040, 8) | ? | — | 777 | 12823 | 12046 |
| pCVar25 | (register, 0x4048, 8) | ? | — | 2950 | 12633 | 9683 |
| pCVar24 | (unique, 0x48400, 8) | ? | — | 2072 | 12773 | 10701 |
| pCVar24 | (register, 0x4000, 8) | ? | — | 1897 | 12744 | 10847 |
| pCVar24 | (register, 0x4040, 8) | ? | — | 343 | 12595 | 12252 |
| pCVar24 | (register, 0x4040, 8) | ? | — | 6147 | 12609 | 6462 |
| pCVar24 | (register, 0x4040, 8) | ? | — | 6146 | 6147 | 1 |
| pCVar24 | (register, 0x4040, 8) | ? | — | 6146 | 12664 | 6518 |
| pCVar24 | (register, 0x4040, 8) | ? | — | 360 | 6161 | 5801 |
| pCVar24 | (register, 0x4040, 8) | ? | — | 3178 | 6161 | 2983 |
| pCVar24 | (register, 0x4040, 8) | ? | — | 1468 | 12683 | 11215 |
| pCVar24 | (register, 0x4040, 8) | ? | — | 1705 | 12734 | 11029 |
| pCVar24 | (register, 0x4048, 8) | ? | — | 2461 | 12704 | 10243 |
| iVar20 | (register, 0x4000, 1) | ? | — | 3274 | 3278 | 4 |
| iVar20 | (register, 0x4000, 1) | ? | — | 104 | 108 | 4 |
| pPed | (register, 0x4008, 8) | ? | — | 50 | 12832 | 12782 |
| bVar19 | (register, 0x4000, 1) | ? | — | 50 | 53 | 3 |
| bVar19 | (register, 0x4000, 1) | ? | — | 71 | 74 | 3 |
| this_00 | (register, 0x4000, 8) | ? | — | 444 | 13100 | 12656 |
| pCVar21 | (register, 0x4000, 8) | ? | — | 108 | 113 | 5 |
| uVar16 | (unique, 0x100012db, 4) | ? | — | 13046 | 13115 | 69 |
| uVar15 | (unique, 0x100012d7, 4) | ? | — | 13045 | 13116 | 71 |
| bVar18 | (register, 0x103, 1) | ? | — | 1862 | 5301 | 3439 |
| bVar18 | (register, 0x103, 1) | ? | — | 1848 | 5301 | 3453 |
| bVar18 | (register, 0x103, 1) | ? | — | 1853 | 5301 | 3448 |
| bVar18 | (register, 0x103, 1) | ? | — | 1861 | 5301 | 3440 |
| bVar17 | (register, 0x100, 1) | ? | — | 1862 | 4932 | 3070 |
| bVar17 | (register, 0x100, 1) | ? | — | 1842 | 4932 | 3090 |
| bVar17 | (register, 0x100, 1) | ? | — | 1850 | 4932 | 3082 |
| bVar17 | (register, 0x100, 1) | ? | — | 1858 | 4932 | 3074 |
| bVar17 | (register, 0x101, 1) | ? | — | 5094 | 12064 | 6970 |
| bVar17 | (register, 0x101, 1) | ? | — | 535 | 5094 | 4559 |
| bVar17 | (register, 0x101, 1) | ? | — | 542 | 5094 | 4552 |
| bVar17 | (register, 0x101, 1) | ? | — | 550 | 5094 | 4544 |
| bVar17 | (register, 0x4000, 1) | ? | — | 1072 | 1075 | 3 |
| bVar12 | (unique, 0x4ab00, 1) | ? | — | 2569 | 13091 | 10522 |
| uVar11 | (unique, 0x4a500, 2) | ? | — | 1982 | 9953 | 7971 |
| pfVar14 | (unique, 0x100003cb, 8) | ? | — | 1309 | 10274 | 8965 |
| pfVar14 | (unique, 0x10001361, 8) | ? | — | 10274 | 13068 | 2794 |
| pfVar14 | (unique, 0x10001369, 8) | ? | — | 10274 | 13069 | 2795 |
| pfVar13 | (unique, 0x100003c3, 8) | ? | — | 1315 | 10273 | 8958 |
| pfVar13 | (unique, 0x10001351, 8) | ? | — | 10273 | 13066 | 2793 |
| pfVar13 | (unique, 0x10001359, 8) | ? | — | 10273 | 13067 | 2794 |
| uVar8 | (unique, 0x4a100, 1) | ? | — | 3183 | 3200 | 17 |
| cVar7 | (unique, 0x4a100, 1) | ? | — | 3260 | 10145 | 6885 |
| cVar7 | (unique, 0x4a100, 1) | ? | — | 3241 | 10145 | 6904 |
| cVar7 | (unique, 0x4a100, 1) | ? | — | 3307 | 10145 | 6838 |
| cVar7 | (unique, 0x4a100, 1) | ? | — | 3234 | 12504 | 9270 |
| cVar7 | (unique, 0x4a100, 1) | ? | — | 3232 | 12504 | 9272 |
| cVar7 | (unique, 0x4a100, 1) | ? | — | 145 | 12504 | 12359 |
| cVar7 | (unique, 0x4ab00, 1) | ? | — | 1707 | 2217 | 510 |
| uVar10 | (unique, 0x3b200, 2) | ? | — | 2007 | 9946 | 7939 |
| uVar10 | (unique, 0x4a500, 2) | ? | — | 1710 | 10174 | 8464 |
| uVar10 | (unique, 0x1000133f, 2) | ? | — | 9946 | 13059 | 3113 |
| uVar10 | (unique, 0x10001341, 2) | ? | — | 9946 | 13060 | 3114 |
| sVar9 | (unique, 0x4a500, 2) | ? | — | 1674 | 10173 | 8499 |
| sVar9 | (unique, 0x4bb00, 2) | ? | — | 2604 | 10173 | 7569 |
| sVar9 | (unique, 0x10000371, 2) | ? | — | 2435 | 10173 | 7738 |
| pfVar4 | (unique, 0x3b500, 8) | ? | — | 1321 | 4378 | 3057 |
| pfVar4 | (unique, 0x100012df, 8) | ? | — | 4378 | 13047 | 8669 |
| pfVar4 | (unique, 0x100012e7, 8) | ? | — | 4378 | 13048 | 8670 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 4389 | 12639 | 8250 |
| pCVar3 | (unique, 0x1000130f, 8) | ? | — | 4389 | 13053 | 8664 |
| pCVar3 | (unique, 0x10001317, 8) | ? | — | 4389 | 13054 | 8665 |
| eVar6 | (unique, 0x48f00, 4) | ? | — | 3270 | 3278 | 8 |
| eVar6 | (unique, 0x48f00, 4) | ? | — | 101 | 108 | 7 |
| pCVar5 | (unique, 0x3b500, 8) | ? | — | 4392 | 12636 | 8244 |
| pCVar5 | (unique, 0x3b500, 8) | ? | — | 4386 | 12792 | 8406 |
| pCVar5 | (unique, 0x3b500, 8) | ? | — | 4390 | 12802 | 8412 |
| pCVar5 | (unique, 0x3b500, 8) | ? | — | 4382 | 12815 | 8433 |
| pCVar5 | (unique, 0x100012ef, 8) | ? | — | 4382 | 13049 | 8667 |
| pCVar5 | (unique, 0x100012f7, 8) | ? | — | 4382 | 13050 | 8668 |
| pCVar5 | (unique, 0x100012ff, 8) | ? | — | 4386 | 13051 | 8665 |
| pCVar5 | (unique, 0x10001307, 8) | ? | — | 4386 | 13052 | 8666 |
| pCVar5 | (unique, 0x1000131f, 8) | ? | — | 4390 | 13055 | 8665 |
| pCVar5 | (unique, 0x10001327, 8) | ? | — | 4390 | 13056 | 8666 |
| pCVar5 | (unique, 0x1000132f, 8) | ? | — | 4392 | 13057 | 8665 |
| pCVar5 | (unique, 0x10001337, 8) | ? | — | 4392 | 13058 | 8666 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 856 | 13083 | 12227 |
| puVar1 | (unique, 0x23700, 8) | ? | — | 12851 | 13079 | 228 |
| local_b0 | (unique, 0x23700, 8) | ? | — | 10299 | 13084 | 2785 |
| local_b0 | (register, 0x4040, 8) | ? | — | 6157 | 10329 | 4172 |
| local_b0 | (register, 0x4040, 8) | ? | — | 1066 | 6157 | 5091 |
| local_b0 | (register, 0x4040, 8) | ? | — | 1201 | 6157 | 4956 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10283 | 10343 | 60 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10283 | 10343 | 60 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10284 | 10343 | 59 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10284 | 10342 | 58 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10285 | 10342 | 57 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10287 | 10288 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10288 | 10341 | 53 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10289 | 10341 | 52 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10290 | 10341 | 51 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10290 | 10339 | 49 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10293 | 10339 | 46 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10285 | 10286 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10286 | 10341 | 55 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10293 | 10333 | 40 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10294 | 10333 | 39 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10294 | 10332 | 38 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10295 | 10330 | 35 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10303 | 10331 | 28 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10323 | 10324 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10322 | 10324 | 2 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10296 | 10332 | 36 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10296 | 10335 | 39 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10299 | 10326 | 27 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10300 | 10326 | 26 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10300 | 10301 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10301 | 10325 | 24 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10302 | 10325 | 23 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10302 | 10322 | 20 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10303 | 10321 | 18 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10304 | 10321 | 17 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10305 | 10320 | 15 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10304 | 10319 | 15 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10319 | 10320 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10306 | 10320 | 14 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10307 | 10318 | 11 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10306 | 10318 | 12 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10318 | 10324 | 6 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10308 | 10328 | 20 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10310 | 10329 | 19 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10308 | 10309 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10309 | 10329 | 20 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10275 | 10329 | 54 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10282 | 10311 | 29 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10276 | 10312 | 36 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10312 | 10327 | 15 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10327 | 10328 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10313 | 10335 | 22 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10314 | 10335 | 21 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10314 | 10330 | 16 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10315 | 10330 | 15 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10315 | 10315 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 10313 | 10330 | 17 |
| local_9e | (stack, 0xffffffffffffff62, 1) | ? | — | 10466 | 10526 | 60 |
| local_9e | (stack, 0xffffffffffffff62, 1) | ? | — | 10466 | 10526 | 60 |
| local_9e | (stack, 0xffffffffffffff62, 1) | ? | — | 10467 | 10526 | 59 |
| local_9e | (stack, 0xffffffffffffff62, 1) | ? | — | 10467 | 10525 | 58 |
| local_9e | (stack, 0xffffffffffffff62, 1) | ? | — | 10468 | 10525 | 57 |
| local_9e | (stack, 0xffffffffffffff62, 1) | ? | — | 10470 | 10471 | 1 |
| local_9e | (stack, 0xffffffffffffff62, 1) | ? | — | 10471 | 10524 | 53 |
| local_9e | (stack, 0xffffffffffffff62, 1) | ? | — | 10472 | 10524 | 52 |
| local_9e | (stack, 0xffffffffffffff62, 1) | ? | — | 10473 | 10524 | 51 |
| local_9e | (stack, 0xffffffffffffff62, 1) | ? | — | 10473 | 10522 | 49 |
| local_9e | (stack, 0xffffffffffffff62, 1) | ? | — | 10476 | 10522 | 46 |
| local_9e | (stack, 0xffffffffffffff62, 1) | ? | — | 10468 | 10469 | 1 |
| local_9e | (stack, 0xffffffffffffff62, 1) | ? | — | 10469 | 10524 | 55 |
| local_9e | (stack, 0xffffffffffffff62, 1) | ? | — | 10476 | 10516 | 40 |
| local_9e | (stack, 0xffffffffffffff62, 1) | ? | — | 10477 | 10516 | 39 |
| local_9e | (stack, 0xffffffffffffff62, 1) | ? | — | 10477 | 10515 | 38 |
| local_9e | (stack, 0xffffffffffffff62, 1) | ? | — | 10478 | 10513 | 35 |
| local_9e | (stack, 0xffffffffffffff62, 1) | ? | — | 10486 | 10514 | 28 |
| local_9e | (stack, 0xffffffffffffff62, 1) | ? | — | 10506 | 10507 | 1 |
| local_9e | (stack, 0xffffffffffffff62, 1) | ? | — | 10505 | 10507 | 2 |
| local_9e | (stack, 0xffffffffffffff62, 1) | ? | — | 10479 | 10515 | 36 |
| local_9e | (stack, 0xffffffffffffff62, 1) | ? | — | 10479 | 10518 | 39 |
| local_9e | (stack, 0xffffffffffffff62, 1) | ? | — | 2859 | 10509 | 7650 |
| local_9e | (stack, 0xffffffffffffff62, 1) | ? | — | 10482 | 10509 | 27 |
| local_9e | (stack, 0xffffffffffffff62, 1) | ? | — | 10483 | 10509 | 26 |
| local_9e | (stack, 0xffffffffffffff62, 1) | ? | — | 10483 | 10484 | 1 |
| local_9e | (stack, 0xffffffffffffff62, 1) | ? | — | 10484 | 10508 | 24 |
| local_9e | (stack, 0xffffffffffffff62, 1) | ? | — | 10485 | 10508 | 23 |
| local_9e | (stack, 0xffffffffffffff62, 1) | ? | — | 10485 | 10505 | 20 |
| local_9e | (stack, 0xffffffffffffff62, 1) | ? | — | 10486 | 10504 | 18 |
| local_9e | (stack, 0xffffffffffffff62, 1) | ? | — | 10487 | 10504 | 17 |
| local_9e | (stack, 0xffffffffffffff62, 1) | ? | — | 10488 | 10503 | 15 |
| local_9e | (stack, 0xffffffffffffff62, 1) | ? | — | 10487 | 10502 | 15 |
| local_9e | (stack, 0xffffffffffffff62, 1) | ? | — | 10502 | 10503 | 1 |
| local_9e | (stack, 0xffffffffffffff62, 1) | ? | — | 10489 | 10503 | 14 |
| local_9e | (stack, 0xffffffffffffff62, 1) | ? | — | 10490 | 10501 | 11 |
| local_9e | (stack, 0xffffffffffffff62, 1) | ? | — | 10489 | 10501 | 12 |
| local_9e | (stack, 0xffffffffffffff62, 1) | ? | — | 10501 | 10507 | 6 |
| local_9e | (stack, 0xffffffffffffff62, 1) | ? | — | 10491 | 10517 | 26 |
| local_9e | (stack, 0xffffffffffffff62, 1) | ? | — | 10493 | 10512 | 19 |
| local_9e | (stack, 0xffffffffffffff62, 1) | ? | — | 10491 | 10517 | 26 |
| local_9e | (stack, 0xffffffffffffff62, 1) | ? | — | 10492 | 10512 | 20 |
| local_9e | (stack, 0xffffffffffffff62, 1) | ? | — | 10512 | 10517 | 5 |
| local_9e | (stack, 0xffffffffffffff62, 1) | ? | — | 10494 | 10512 | 18 |
| local_9e | (stack, 0xffffffffffffff62, 1) | ? | — | 10494 | 10495 | 1 |
| local_9e | (stack, 0xffffffffffffff62, 1) | ? | — | 10495 | 10510 | 15 |
| local_9e | (stack, 0xffffffffffffff62, 1) | ? | — | 10510 | 10511 | 1 |
| local_9e | (stack, 0xffffffffffffff62, 1) | ? | — | 10496 | 10518 | 22 |
| local_9e | (stack, 0xffffffffffffff62, 1) | ? | — | 10497 | 10518 | 21 |
| local_9e | (stack, 0xffffffffffffff62, 1) | ? | — | 10497 | 10513 | 16 |
| local_9e | (stack, 0xffffffffffffff62, 1) | ? | — | 10498 | 10513 | 15 |
| local_9e | (stack, 0xffffffffffffff62, 1) | ? | — | 10498 | 10498 | 0 |
| local_9e | (stack, 0xffffffffffffff62, 1) | ? | — | 10496 | 10513 | 17 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 10527 | 10587 | 60 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 10527 | 10587 | 60 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 10528 | 10587 | 59 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 10528 | 10586 | 58 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 10529 | 10586 | 57 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 10531 | 10532 | 1 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 10532 | 10585 | 53 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 10533 | 10585 | 52 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 10534 | 10585 | 51 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 10534 | 10583 | 49 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 10537 | 10583 | 46 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 10529 | 10530 | 1 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 10530 | 10585 | 55 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 10537 | 10577 | 40 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 10538 | 10577 | 39 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 10538 | 10576 | 38 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 10539 | 10574 | 35 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 10547 | 10575 | 28 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 10567 | 10568 | 1 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 10566 | 10568 | 2 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 10540 | 10576 | 36 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 10540 | 10579 | 39 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 2883 | 10570 | 7687 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 10543 | 10570 | 27 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 10544 | 10570 | 26 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 10544 | 10545 | 1 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 10545 | 10569 | 24 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 10546 | 10569 | 23 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 10546 | 10566 | 20 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 10547 | 10565 | 18 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 10548 | 10565 | 17 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 10549 | 10564 | 15 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 10548 | 10563 | 15 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 10563 | 10564 | 1 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 10550 | 10564 | 14 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 10551 | 10562 | 11 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 10550 | 10562 | 12 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 10562 | 10568 | 6 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 10552 | 10578 | 26 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 10554 | 10573 | 19 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 10552 | 10578 | 26 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 10553 | 10573 | 20 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 10573 | 10578 | 5 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 10555 | 10573 | 18 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 10555 | 10556 | 1 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 10556 | 10571 | 15 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 10571 | 10572 | 1 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 10557 | 10579 | 22 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 10558 | 10579 | 21 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 10558 | 10574 | 16 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 10559 | 10574 | 15 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 10559 | 10559 | 0 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 10557 | 10574 | 17 |
| local_a8 | (unique, 0x48f00, 4) | ? | — | 1061 | 10392 | 9331 |
| local_a8 | (unique, 0x48f00, 4) | ? | — | 1194 | 10392 | 9198 |
| local_a8 | (register, 0x5000, 4) | ? | — | 623 | 10372 | 9749 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 10344 | 10404 | 60 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 10344 | 10404 | 60 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 10345 | 10404 | 59 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 10345 | 10403 | 58 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 10346 | 10403 | 57 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 10348 | 10349 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 10349 | 10402 | 53 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 10350 | 10402 | 52 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 10351 | 10402 | 51 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 10351 | 10400 | 49 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 10354 | 10400 | 46 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 10346 | 10347 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 10347 | 10402 | 55 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 10354 | 10395 | 41 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 10355 | 10395 | 40 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 10355 | 10394 | 39 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 10356 | 10391 | 35 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 10358 | 10393 | 35 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 10384 | 10385 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 10383 | 10385 | 2 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 10357 | 10394 | 37 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 10357 | 10396 | 39 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 10358 | 10359 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 10359 | 10387 | 28 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 10360 | 10387 | 27 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 10361 | 10387 | 26 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 10361 | 10362 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 10362 | 10386 | 24 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 10363 | 10386 | 23 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 10363 | 10383 | 20 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 10364 | 10382 | 18 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 10365 | 10382 | 17 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 10366 | 10381 | 15 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 10365 | 10380 | 15 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 10380 | 10381 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 10367 | 10381 | 14 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 10368 | 10379 | 11 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 10367 | 10379 | 12 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 10379 | 10385 | 6 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 10369 | 10389 | 20 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 10371 | 10390 | 19 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 10369 | 10370 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 10370 | 10390 | 20 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 10390 | 10392 | 2 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 623 | 10390 | 9767 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 10372 | 10373 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 819 | 10388 | 9569 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 10388 | 10389 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 10374 | 10396 | 22 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 10375 | 10396 | 21 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 10375 | 10391 | 16 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 10376 | 10391 | 15 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 10376 | 10376 | 0 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 10374 | 10391 | 17 |
| local_a0 | (stack, 0xffffffffffffff60, 2) | ? | — | 10405 | 10465 | 60 |
| local_a0 | (stack, 0xffffffffffffff60, 2) | ? | — | 10405 | 10465 | 60 |
| local_a0 | (stack, 0xffffffffffffff60, 2) | ? | — | 10406 | 10465 | 59 |
| local_a0 | (stack, 0xffffffffffffff60, 2) | ? | — | 10406 | 10464 | 58 |
| local_a0 | (stack, 0xffffffffffffff60, 2) | ? | — | 10407 | 10464 | 57 |
| local_a0 | (stack, 0xffffffffffffff60, 2) | ? | — | 10409 | 10410 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 2) | ? | — | 10410 | 10463 | 53 |
| local_a0 | (stack, 0xffffffffffffff60, 2) | ? | — | 10411 | 10463 | 52 |
| local_a0 | (stack, 0xffffffffffffff60, 2) | ? | — | 10412 | 10463 | 51 |
| local_a0 | (stack, 0xffffffffffffff60, 2) | ? | — | 10412 | 10461 | 49 |
| local_a0 | (stack, 0xffffffffffffff60, 2) | ? | — | 10415 | 10461 | 46 |
| local_a0 | (stack, 0xffffffffffffff60, 2) | ? | — | 10407 | 10408 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 2) | ? | — | 10408 | 10463 | 55 |
| local_a0 | (stack, 0xffffffffffffff60, 2) | ? | — | 10415 | 10455 | 40 |
| local_a0 | (stack, 0xffffffffffffff60, 2) | ? | — | 10416 | 10455 | 39 |
| local_a0 | (stack, 0xffffffffffffff60, 2) | ? | — | 10416 | 10454 | 38 |
| local_a0 | (stack, 0xffffffffffffff60, 2) | ? | — | 10417 | 10452 | 35 |
| local_a0 | (stack, 0xffffffffffffff60, 2) | ? | — | 10425 | 10453 | 28 |
| local_a0 | (stack, 0xffffffffffffff60, 2) | ? | — | 10445 | 10446 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 2) | ? | — | 10444 | 10446 | 2 |
| local_a0 | (stack, 0xffffffffffffff60, 2) | ? | — | 10418 | 10454 | 36 |
| local_a0 | (stack, 0xffffffffffffff60, 2) | ? | — | 10418 | 10457 | 39 |
| local_a0 | (stack, 0xffffffffffffff60, 2) | ? | — | 10421 | 13025 | 2604 |
| local_a0 | (stack, 0xffffffffffffff60, 2) | ? | — | 10421 | 10448 | 27 |
| local_a0 | (stack, 0xffffffffffffff60, 2) | ? | — | 10422 | 10448 | 26 |
| local_a0 | (stack, 0xffffffffffffff60, 2) | ? | — | 10422 | 10423 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 2) | ? | — | 10423 | 10447 | 24 |
| local_a0 | (stack, 0xffffffffffffff60, 2) | ? | — | 10424 | 10447 | 23 |
| local_a0 | (stack, 0xffffffffffffff60, 2) | ? | — | 10424 | 10444 | 20 |
| local_a0 | (stack, 0xffffffffffffff60, 2) | ? | — | 10425 | 10443 | 18 |
| local_a0 | (stack, 0xffffffffffffff60, 2) | ? | — | 10426 | 10443 | 17 |
| local_a0 | (stack, 0xffffffffffffff60, 2) | ? | — | 10427 | 10442 | 15 |
| local_a0 | (stack, 0xffffffffffffff60, 2) | ? | — | 10426 | 10441 | 15 |
| local_a0 | (stack, 0xffffffffffffff60, 2) | ? | — | 10441 | 10442 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 2) | ? | — | 10428 | 10442 | 14 |
| local_a0 | (stack, 0xffffffffffffff60, 2) | ? | — | 10429 | 10440 | 11 |
| local_a0 | (stack, 0xffffffffffffff60, 2) | ? | — | 10428 | 10440 | 12 |
| local_a0 | (stack, 0xffffffffffffff60, 2) | ? | — | 10440 | 10446 | 6 |
| local_a0 | (stack, 0xffffffffffffff60, 2) | ? | — | 10430 | 10456 | 26 |
| local_a0 | (stack, 0xffffffffffffff60, 2) | ? | — | 10432 | 10451 | 19 |
| local_a0 | (stack, 0xffffffffffffff60, 2) | ? | — | 10430 | 10456 | 26 |
| local_a0 | (stack, 0xffffffffffffff60, 2) | ? | — | 10431 | 10451 | 20 |
| local_a0 | (stack, 0xffffffffffffff60, 2) | ? | — | 10451 | 10456 | 5 |
| local_a0 | (stack, 0xffffffffffffff60, 2) | ? | — | 10433 | 10451 | 18 |
| local_a0 | (stack, 0xffffffffffffff60, 2) | ? | — | 10433 | 10434 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 2) | ? | — | 10434 | 10449 | 15 |
| local_a0 | (stack, 0xffffffffffffff60, 2) | ? | — | 10449 | 10450 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 2) | ? | — | 10435 | 10457 | 22 |
| local_a0 | (stack, 0xffffffffffffff60, 2) | ? | — | 10436 | 10457 | 21 |
| local_a0 | (stack, 0xffffffffffffff60, 2) | ? | — | 10436 | 10452 | 16 |
| local_a0 | (stack, 0xffffffffffffff60, 2) | ? | — | 10437 | 10452 | 15 |
| local_a0 | (stack, 0xffffffffffffff60, 2) | ? | — | 10437 | 10437 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 2) | ? | — | 10435 | 10452 | 17 |
| local_94 | (stack, 0xffffffffffffff6c, 2) | ? | — | 10710 | 10770 | 60 |
| local_94 | (stack, 0xffffffffffffff6c, 2) | ? | — | 10710 | 10770 | 60 |
| local_94 | (stack, 0xffffffffffffff6c, 2) | ? | — | 10711 | 10770 | 59 |
| local_94 | (stack, 0xffffffffffffff6c, 2) | ? | — | 10711 | 10769 | 58 |
| local_94 | (stack, 0xffffffffffffff6c, 2) | ? | — | 10712 | 10769 | 57 |
| local_94 | (stack, 0xffffffffffffff6c, 2) | ? | — | 10714 | 10715 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 2) | ? | — | 10715 | 10768 | 53 |
| local_94 | (stack, 0xffffffffffffff6c, 2) | ? | — | 10716 | 10768 | 52 |
| local_94 | (stack, 0xffffffffffffff6c, 2) | ? | — | 10717 | 10768 | 51 |
| local_94 | (stack, 0xffffffffffffff6c, 2) | ? | — | 10717 | 10766 | 49 |
| local_94 | (stack, 0xffffffffffffff6c, 2) | ? | — | 10720 | 10766 | 46 |
| local_94 | (stack, 0xffffffffffffff6c, 2) | ? | — | 10712 | 10713 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 2) | ? | — | 10713 | 10768 | 55 |
| local_94 | (stack, 0xffffffffffffff6c, 2) | ? | — | 10720 | 10760 | 40 |
| local_94 | (stack, 0xffffffffffffff6c, 2) | ? | — | 10721 | 10760 | 39 |
| local_94 | (stack, 0xffffffffffffff6c, 2) | ? | — | 10721 | 10759 | 38 |
| local_94 | (stack, 0xffffffffffffff6c, 2) | ? | — | 10722 | 10757 | 35 |
| local_94 | (stack, 0xffffffffffffff6c, 2) | ? | — | 10730 | 10758 | 28 |
| local_94 | (stack, 0xffffffffffffff6c, 2) | ? | — | 10750 | 10751 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 2) | ? | — | 10749 | 10751 | 2 |
| local_94 | (stack, 0xffffffffffffff6c, 2) | ? | — | 10723 | 10759 | 36 |
| local_94 | (stack, 0xffffffffffffff6c, 2) | ? | — | 10723 | 10762 | 39 |
| local_94 | (stack, 0xffffffffffffff6c, 2) | ? | — | 10726 | 13022 | 2296 |
| local_94 | (stack, 0xffffffffffffff6c, 2) | ? | — | 10726 | 10753 | 27 |
| local_94 | (stack, 0xffffffffffffff6c, 2) | ? | — | 10727 | 10753 | 26 |
| local_94 | (stack, 0xffffffffffffff6c, 2) | ? | — | 10727 | 10728 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 2) | ? | — | 10728 | 10752 | 24 |
| local_94 | (stack, 0xffffffffffffff6c, 2) | ? | — | 10729 | 10752 | 23 |
| local_94 | (stack, 0xffffffffffffff6c, 2) | ? | — | 10729 | 10749 | 20 |
| local_94 | (stack, 0xffffffffffffff6c, 2) | ? | — | 10730 | 10748 | 18 |
| local_94 | (stack, 0xffffffffffffff6c, 2) | ? | — | 10731 | 10748 | 17 |
| local_94 | (stack, 0xffffffffffffff6c, 2) | ? | — | 10732 | 10747 | 15 |
| local_94 | (stack, 0xffffffffffffff6c, 2) | ? | — | 10731 | 10746 | 15 |
| local_94 | (stack, 0xffffffffffffff6c, 2) | ? | — | 10746 | 10747 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 2) | ? | — | 10733 | 10747 | 14 |
| local_94 | (stack, 0xffffffffffffff6c, 2) | ? | — | 10734 | 10745 | 11 |
| local_94 | (stack, 0xffffffffffffff6c, 2) | ? | — | 10733 | 10745 | 12 |
| local_94 | (stack, 0xffffffffffffff6c, 2) | ? | — | 10745 | 10751 | 6 |
| local_94 | (stack, 0xffffffffffffff6c, 2) | ? | — | 10735 | 10761 | 26 |
| local_94 | (stack, 0xffffffffffffff6c, 2) | ? | — | 10737 | 10756 | 19 |
| local_94 | (stack, 0xffffffffffffff6c, 2) | ? | — | 10735 | 10761 | 26 |
| local_94 | (stack, 0xffffffffffffff6c, 2) | ? | — | 10736 | 10756 | 20 |
| local_94 | (stack, 0xffffffffffffff6c, 2) | ? | — | 10756 | 10761 | 5 |
| local_94 | (stack, 0xffffffffffffff6c, 2) | ? | — | 10738 | 10756 | 18 |
| local_94 | (stack, 0xffffffffffffff6c, 2) | ? | — | 10738 | 10739 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 2) | ? | — | 10739 | 10754 | 15 |
| local_94 | (stack, 0xffffffffffffff6c, 2) | ? | — | 10754 | 10755 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 2) | ? | — | 10740 | 10762 | 22 |
| local_94 | (stack, 0xffffffffffffff6c, 2) | ? | — | 10741 | 10762 | 21 |
| local_94 | (stack, 0xffffffffffffff6c, 2) | ? | — | 10741 | 10757 | 16 |
| local_94 | (stack, 0xffffffffffffff6c, 2) | ? | — | 10742 | 10757 | 15 |
| local_94 | (stack, 0xffffffffffffff6c, 2) | ? | — | 10742 | 10742 | 0 |
| local_94 | (stack, 0xffffffffffffff6c, 2) | ? | — | 10740 | 10757 | 17 |
| local_90 | (unique, 0x10001379, 8) | ? | — | 10787 | 13071 | 2284 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 10771 | 10831 | 60 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 10771 | 10831 | 60 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 10772 | 10831 | 59 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 10772 | 10830 | 58 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 10773 | 10830 | 57 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 10775 | 10776 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 10776 | 10829 | 53 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 10777 | 10829 | 52 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 10778 | 10829 | 51 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 10778 | 10827 | 49 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 10781 | 10827 | 46 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 10773 | 10774 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 10774 | 10829 | 55 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 10781 | 10821 | 40 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 10782 | 10821 | 39 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 10782 | 10820 | 38 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 10783 | 10818 | 35 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 10791 | 10819 | 28 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 10811 | 10812 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 10810 | 10812 | 2 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 10784 | 10820 | 36 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 10784 | 10823 | 39 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 10787 | 10814 | 27 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 10788 | 10814 | 26 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 10788 | 10789 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 10789 | 10813 | 24 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 10790 | 10813 | 23 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 10790 | 10810 | 20 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 10791 | 10809 | 18 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 10792 | 10809 | 17 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 10793 | 10808 | 15 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 10792 | 10807 | 15 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 10807 | 10808 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 10794 | 10808 | 14 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 10795 | 10806 | 11 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 10794 | 10806 | 12 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 10806 | 10812 | 6 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 10796 | 10822 | 26 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 10798 | 10817 | 19 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 10796 | 10822 | 26 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 10797 | 10817 | 20 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 10817 | 10822 | 5 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 10799 | 10817 | 18 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 10799 | 10800 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 10800 | 10815 | 15 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 10815 | 10816 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 10801 | 10823 | 22 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 10802 | 10823 | 21 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 10802 | 10818 | 16 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 10803 | 10818 | 15 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 10803 | 10803 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 10801 | 10818 | 17 |
| local_98 | (stack, 0xffffffffffffff68, 2) | ? | — | 10588 | 10648 | 60 |
| local_98 | (stack, 0xffffffffffffff68, 2) | ? | — | 10588 | 10648 | 60 |
| local_98 | (stack, 0xffffffffffffff68, 2) | ? | — | 10589 | 10648 | 59 |
| local_98 | (stack, 0xffffffffffffff68, 2) | ? | — | 10589 | 10647 | 58 |
| local_98 | (stack, 0xffffffffffffff68, 2) | ? | — | 10590 | 10647 | 57 |
| local_98 | (stack, 0xffffffffffffff68, 2) | ? | — | 10592 | 10593 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 2) | ? | — | 10593 | 10646 | 53 |
| local_98 | (stack, 0xffffffffffffff68, 2) | ? | — | 10594 | 10646 | 52 |
| local_98 | (stack, 0xffffffffffffff68, 2) | ? | — | 10595 | 10646 | 51 |
| local_98 | (stack, 0xffffffffffffff68, 2) | ? | — | 10595 | 10644 | 49 |
| local_98 | (stack, 0xffffffffffffff68, 2) | ? | — | 10598 | 10644 | 46 |
| local_98 | (stack, 0xffffffffffffff68, 2) | ? | — | 10590 | 10591 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 2) | ? | — | 10591 | 10646 | 55 |
| local_98 | (stack, 0xffffffffffffff68, 2) | ? | — | 10598 | 10638 | 40 |
| local_98 | (stack, 0xffffffffffffff68, 2) | ? | — | 10599 | 10638 | 39 |
| local_98 | (stack, 0xffffffffffffff68, 2) | ? | — | 10599 | 10637 | 38 |
| local_98 | (stack, 0xffffffffffffff68, 2) | ? | — | 10600 | 10635 | 35 |
| local_98 | (stack, 0xffffffffffffff68, 2) | ? | — | 10608 | 10636 | 28 |
| local_98 | (stack, 0xffffffffffffff68, 2) | ? | — | 10628 | 10629 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 2) | ? | — | 10627 | 10629 | 2 |
| local_98 | (stack, 0xffffffffffffff68, 2) | ? | — | 10601 | 10637 | 36 |
| local_98 | (stack, 0xffffffffffffff68, 2) | ? | — | 10601 | 10640 | 39 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskSimpleUseGun * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar20 | typedef int8 char | (register, 0x4000, 1) |
| iVar20 | typedef int8 char | (register, 0x4000, 1) |
| bVar19 | typedef bool8 uchar | (register, 0x4000, 1) |
| bVar19 | typedef bool8 uchar | (register, 0x4000, 1) |
| bVar17 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar23 | (register, 0x4040, 8) | 0x6de080 | PTRSUB@0x6de080 |
| bVar22 | (unique, 0x100004a2, 1) | 0x6de944 | INT_ZEXT@0x6de9fc, INT_AND@0x6dea6c |
| bVar22 | (register, 0x4040, 1) | 0x6de588 | INT_EQUAL@0x6de588 |
| pCVar24 | (register, 0x4040, 8) | 0x6de1a8 | PTRSUB@0x6de1a8 |
| pCVar24 | (register, 0x4040, 8) | 0x6de1a4 | MULTIEQUAL@0x6de1a8 |
| pCVar24 | (register, 0x4040, 8) | 0x6de174 | PTRSUB@0x6de1cc, PTRSUB@0x6de1dc, PTRSUB@0x6de1ec, PTRSUB@0x6de20c, PTRSUB@0x6de3f8, PT... |
| bVar18 | (register, 0x103, 1) | 0x6de634 | INT_NOTEQUAL@0x6de634 |
| bVar17 | (register, 0x100, 1) | 0x6de634 | INT_NOTEQUAL@0x6de634 |
| bVar17 | (register, 0x101, 1) | 0x6de954 | BOOL_NEGATE@0x6de954 |
| pfVar14 | (unique, 0x100003cb, 8) | 0x6de378 | LOAD@0x6de37c |
| pfVar13 | (unique, 0x100003c3, 8) | 0x6de378 | LOAD@0x6de380 |
| cVar7 | (unique, 0x4a100, 1) | 0x6de024 | INT_SEXT@0x6de024 |
| cVar7 | (unique, 0x4a100, 1) | 0x6ddf48 | INT_NOTEQUAL@0x6ddf48 |
| uVar10 | (unique, 0x3b200, 2) | 0x6de77c | STORE@0x6de780 |
| sVar9 | (unique, 0x10000371, 2) | 0x6de5a4 | INT_ADD@0x6de5a8 |
| pfVar4 | (unique, 0x3b500, 8) | 0x6de378 | LOAD@0x6de384 |
| pCVar3 | (unique, 0x3b500, 8) | 0x6de30c | PTRSUB@0x6de314, PTRSUB@0x6de314 |
| pCVar5 | (unique, 0x3b500, 8) | 0x6de300 | PTRSUB@0x6de310, PTRSUB@0x6de310 |
| pCVar5 | (unique, 0x3b500, 8) | 0x6de8cc | PTRSUB@0x6de8d0, PTRSUB@0x6de8d0, PTRSUB@0x6de8d4 |
| pCVar5 | (unique, 0x3b500, 8) | 0x6de91c | PTRSUB@0x6de920, PTRSUB@0x6de928 |
| pCVar5 | (unique, 0x3b500, 8) | 0x6de96c | PTRSUB@0x6de970, PTRSUB@0x6de97c, PTRSUB@0x6de988 |
| local_b0 | (register, 0x4040, 8) | 0x6de940 | MULTIEQUAL@0x6de944 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x6dde78 | INDIRECT@0x6dde90, MULTIEQUAL@0x6ddea0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x6ddea0 | INDIRECT@0x6de034, INDIRECT@0x6ddebc |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x6ddef0 | INDIRECT@0x6ddf78, MULTIEQUAL@0x6ddf84, MULTIEQUAL@0x6ddf84 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x6ddf84 | INDIRECT@0x6de140, INDIRECT@0x6de0ec, MULTIEQUAL@0x6de0f0, MULTIEQUAL@0x6de1b0, MULTIEQ... |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x6de0f0 | INDIRECT@0x6de0fc |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x6de174 | MULTIEQUAL@0x6de2e0, MULTIEQUAL@0x6de2e0, MULTIEQUAL@0x6de2e0, MULTIEQUAL@0x6de2e0, IND... |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x6de1a4 | MULTIEQUAL@0x6de1a8 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x6de1a8 | MULTIEQUAL@0x6de844 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x6de1b0 | INDIRECT@0x6de1b8 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x6de2a0 | INDIRECT@0x6de2d0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x6de2e0 | INDIRECT@0x6de324, MULTIEQUAL@0x6de844 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x6de424 | INDIRECT@0x6de654, INDIRECT@0x6de6a4, MULTIEQUAL@0x6de6e0, MULTIEQUAL@0x6de6e0, MULTIEQ... |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x6de6e0 | MULTIEQUAL@0x6de724, MULTIEQUAL@0x6de724, MULTIEQUAL@0x6de724, MULTIEQUAL@0x6de724, MUL... |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x6de724 | INDIRECT@0x6de758, INDIRECT@0x6de7f0, MULTIEQUAL@0x6de80c, MULTIEQUAL@0x6de80c, MULTIEQ... |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x6de80c | MULTIEQUAL@0x6de1a4, MULTIEQUAL@0x6de1a8, MULTIEQUAL@0x6de844, MULTIEQUAL@0x6de844 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x6de844 | INDIRECT@0x6de898, INDIRECT@0x6de874, MULTIEQUAL@0x6deaa0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x6de944 | SUBPIECE@0x6de944, SUBPIECE@0x6de944, MULTIEQUAL@0x6dea7c |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x6dea7c | MULTIEQUAL@0x6deaa0, MULTIEQUAL@0x6deaa0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x6deaa0 | INDIRECT@0x6deb48, MULTIEQUAL@0x6deab8, MULTIEQUAL@0x6deab8, MULTIEQUAL@0x6deab8 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x6deab8 | INDIRECT@0x6deac0 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x6deac4 | INDIRECT@0x6deae8 |
| local_9e | (stack, 0xffffffffffffff62, 1) | 0x6dde78 | INDIRECT@0x6dde90, MULTIEQUAL@0x6ddea0 |
| local_9e | (stack, 0xffffffffffffff62, 1) | 0x6ddea0 | INDIRECT@0x6de034, INDIRECT@0x6ddebc |
| local_9e | (stack, 0xffffffffffffff62, 1) | 0x6ddef0 | INDIRECT@0x6ddf78, MULTIEQUAL@0x6ddf84, MULTIEQUAL@0x6ddf84 |
| local_9e | (stack, 0xffffffffffffff62, 1) | 0x6ddf84 | INDIRECT@0x6de140, INDIRECT@0x6de0ec, MULTIEQUAL@0x6de0f0, MULTIEQUAL@0x6de1b0, MULTIEQ... |
| local_9e | (stack, 0xffffffffffffff62, 1) | 0x6de0f0 | INDIRECT@0x6de0fc |
| local_9e | (stack, 0xffffffffffffff62, 1) | 0x6de174 | MULTIEQUAL@0x6de2e0, MULTIEQUAL@0x6de2e0, MULTIEQUAL@0x6de2e0, MULTIEQUAL@0x6de2e0, IND... |
| local_9e | (stack, 0xffffffffffffff62, 1) | 0x6de1a4 | MULTIEQUAL@0x6de1a8 |
| local_9e | (stack, 0xffffffffffffff62, 1) | 0x6de1a8 | MULTIEQUAL@0x6de844 |
| local_9e | (stack, 0xffffffffffffff62, 1) | 0x6de1b0 | INDIRECT@0x6de1b8 |
| local_9e | (stack, 0xffffffffffffff62, 1) | 0x6de2a0 | INDIRECT@0x6de2d0 |
| local_9e | (stack, 0xffffffffffffff62, 1) | 0x6de2e0 | INDIRECT@0x6de324, MULTIEQUAL@0x6de844 |
| local_9e | (stack, 0xffffffffffffff62, 1) | 0x6de424 | INDIRECT@0x6de654, INDIRECT@0x6de6a4, MULTIEQUAL@0x6de6e0, MULTIEQUAL@0x6de6e0, MULTIEQ... |
| local_9e | (stack, 0xffffffffffffff62, 1) | 0x6de6e0 | MULTIEQUAL@0x6de724, MULTIEQUAL@0x6de724, MULTIEQUAL@0x6de724, MULTIEQUAL@0x6de724, MUL... |
| local_9e | (stack, 0xffffffffffffff62, 1) | 0x6de724 | INDIRECT@0x6de758, INDIRECT@0x6de7f0, MULTIEQUAL@0x6de80c, MULTIEQUAL@0x6de80c, MULTIEQ... |
| local_9e | (stack, 0xffffffffffffff62, 1) | 0x6de80c | MULTIEQUAL@0x6de1a4, MULTIEQUAL@0x6de1a8, MULTIEQUAL@0x6de844, MULTIEQUAL@0x6de844 |
| local_9e | (stack, 0xffffffffffffff62, 1) | 0x6de844 | INDIRECT@0x6de898, MULTIEQUAL@0x6de940, INDIRECT@0x6de874, MULTIEQUAL@0x6deaa0 |
| local_9e | (stack, 0xffffffffffffff62, 1) | 0x6de940 | MULTIEQUAL@0x6de944 |
| local_9e | (stack, 0xffffffffffffff62, 1) | 0x6de944 | INDIRECT@0x6de998, MULTIEQUAL@0x6dea7c |
| local_9e | (stack, 0xffffffffffffff62, 1) | 0x6dea7c | MULTIEQUAL@0x6deaa0, MULTIEQUAL@0x6deaa0 |
| local_9e | (stack, 0xffffffffffffff62, 1) | 0x6deaa0 | INDIRECT@0x6deb48, MULTIEQUAL@0x6deab8, MULTIEQUAL@0x6deab8, MULTIEQUAL@0x6deab8 |
| local_9e | (stack, 0xffffffffffffff62, 1) | 0x6deab8 | INDIRECT@0x6deac0 |
| local_9e | (stack, 0xffffffffffffff62, 1) | 0x6deac4 | INDIRECT@0x6deae8 |
| local_9c | (stack, 0xffffffffffffff64, 4) | 0x6dde78 | INDIRECT@0x6dde90, MULTIEQUAL@0x6ddea0 |
| local_9c | (stack, 0xffffffffffffff64, 4) | 0x6ddea0 | INDIRECT@0x6de034, INDIRECT@0x6ddebc |
| local_9c | (stack, 0xffffffffffffff64, 4) | 0x6ddef0 | INDIRECT@0x6ddf78, MULTIEQUAL@0x6ddf84, MULTIEQUAL@0x6ddf84 |
| local_9c | (stack, 0xffffffffffffff64, 4) | 0x6ddf84 | INDIRECT@0x6de140, INDIRECT@0x6de0ec, MULTIEQUAL@0x6de0f0, MULTIEQUAL@0x6de1b0, MULTIEQ... |
| local_9c | (stack, 0xffffffffffffff64, 4) | 0x6de0f0 | INDIRECT@0x6de0fc |
| local_9c | (stack, 0xffffffffffffff64, 4) | 0x6de174 | MULTIEQUAL@0x6de2e0, MULTIEQUAL@0x6de2e0, MULTIEQUAL@0x6de2e0, MULTIEQUAL@0x6de2e0, IND... |
| local_9c | (stack, 0xffffffffffffff64, 4) | 0x6de1a4 | MULTIEQUAL@0x6de1a8 |
| local_9c | (stack, 0xffffffffffffff64, 4) | 0x6de1a8 | MULTIEQUAL@0x6de844 |
| local_9c | (stack, 0xffffffffffffff64, 4) | 0x6de1b0 | INDIRECT@0x6de1b8 |
| local_9c | (stack, 0xffffffffffffff64, 4) | 0x6de2a0 | INDIRECT@0x6de2d0 |
| local_9c | (stack, 0xffffffffffffff64, 4) | 0x6de2e0 | INDIRECT@0x6de324, MULTIEQUAL@0x6de844 |
| local_9c | (stack, 0xffffffffffffff64, 4) | 0x6de424 | INDIRECT@0x6de654, INDIRECT@0x6de6a4, MULTIEQUAL@0x6de6e0, MULTIEQUAL@0x6de6e0, MULTIEQ... |
| local_9c | (stack, 0xffffffffffffff64, 4) | 0x6de6e0 | MULTIEQUAL@0x6de724, MULTIEQUAL@0x6de724, MULTIEQUAL@0x6de724, MULTIEQUAL@0x6de724, MUL... |
| local_9c | (stack, 0xffffffffffffff64, 4) | 0x6de724 | INDIRECT@0x6de758, INDIRECT@0x6de7f0, MULTIEQUAL@0x6de80c, MULTIEQUAL@0x6de80c, MULTIEQ... |
| local_9c | (stack, 0xffffffffffffff64, 4) | 0x6de80c | MULTIEQUAL@0x6de1a4, MULTIEQUAL@0x6de1a8, MULTIEQUAL@0x6de844, MULTIEQUAL@0x6de844 |
| local_9c | (stack, 0xffffffffffffff64, 4) | 0x6de844 | INDIRECT@0x6de898, MULTIEQUAL@0x6de940, INDIRECT@0x6de874, MULTIEQUAL@0x6deaa0 |
| local_9c | (stack, 0xffffffffffffff64, 4) | 0x6de940 | MULTIEQUAL@0x6de944 |
| local_9c | (stack, 0xffffffffffffff64, 4) | 0x6de944 | INDIRECT@0x6de998, MULTIEQUAL@0x6dea7c |
| local_9c | (stack, 0xffffffffffffff64, 4) | 0x6dea7c | MULTIEQUAL@0x6deaa0, MULTIEQUAL@0x6deaa0 |
| local_9c | (stack, 0xffffffffffffff64, 4) | 0x6deaa0 | INDIRECT@0x6deb48, MULTIEQUAL@0x6deab8, MULTIEQUAL@0x6deab8, MULTIEQUAL@0x6deab8 |
| local_9c | (stack, 0xffffffffffffff64, 4) | 0x6deab8 | INDIRECT@0x6deac0 |
| local_9c | (stack, 0xffffffffffffff64, 4) | 0x6deac4 | INDIRECT@0x6deae8 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x6dde78 | INDIRECT@0x6dde90, MULTIEQUAL@0x6ddea0 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x6ddea0 | INDIRECT@0x6de034, INDIRECT@0x6ddebc |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x6ddef0 | INDIRECT@0x6ddf78, MULTIEQUAL@0x6ddf84, MULTIEQUAL@0x6ddf84 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x6ddf84 | INDIRECT@0x6de140, INDIRECT@0x6de0ec, MULTIEQUAL@0x6de0f0, MULTIEQUAL@0x6de1b0, MULTIEQ... |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x6de0f0 | INDIRECT@0x6de0fc |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x6de174 | INDIRECT@0x6de238, MULTIEQUAL@0x6de2e0, MULTIEQUAL@0x6de2e0, MULTIEQUAL@0x6de2e0, MULTI... |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x6de1a4 | MULTIEQUAL@0x6de1a8 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x6de1a8 | MULTIEQUAL@0x6de844 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x6de1b0 | INDIRECT@0x6de1b8 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x6de2a0 | INDIRECT@0x6de2d0 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x6de2e0 | INDIRECT@0x6de324, MULTIEQUAL@0x6de844 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x6de424 | INDIRECT@0x6de654, INDIRECT@0x6de6a4, MULTIEQUAL@0x6de6e0, MULTIEQUAL@0x6de6e0, MULTIEQ... |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x6de6e0 | MULTIEQUAL@0x6de724, MULTIEQUAL@0x6de724, MULTIEQUAL@0x6de724, MULTIEQUAL@0x6de724, MUL... |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x6de724 | INDIRECT@0x6de758, INDIRECT@0x6de7f0, MULTIEQUAL@0x6de80c, MULTIEQUAL@0x6de80c, MULTIEQ... |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x6de80c | MULTIEQUAL@0x6de1a4, MULTIEQUAL@0x6de1a8, MULTIEQUAL@0x6de844, MULTIEQUAL@0x6de844 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x6de844 | INDIRECT@0x6de898, INDIRECT@0x6de874, MULTIEQUAL@0x6deaa0 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x6de940 | MULTIEQUAL@0x6de944 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x6de944 | FLOAT_SUB@0x6de990, MULTIEQUAL@0x6dea7c |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x6dea7c | MULTIEQUAL@0x6deaa0, MULTIEQUAL@0x6deaa0 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x6deaa0 | INDIRECT@0x6deb48, MULTIEQUAL@0x6deab8, MULTIEQUAL@0x6deab8, MULTIEQUAL@0x6deab8 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x6deab8 | INDIRECT@0x6deac0 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x6deac4 | INDIRECT@0x6deae8 |
| local_a0 | (stack, 0xffffffffffffff60, 2) | 0x6dde78 | INDIRECT@0x6dde90, MULTIEQUAL@0x6ddea0 |
| local_a0 | (stack, 0xffffffffffffff60, 2) | 0x6ddea0 | INDIRECT@0x6de034, INDIRECT@0x6ddebc |
| local_a0 | (stack, 0xffffffffffffff60, 2) | 0x6ddef0 | INDIRECT@0x6ddf78, MULTIEQUAL@0x6ddf84, MULTIEQUAL@0x6ddf84 |
| local_a0 | (stack, 0xffffffffffffff60, 2) | 0x6ddf84 | INDIRECT@0x6de140, INDIRECT@0x6de0ec, MULTIEQUAL@0x6de0f0, MULTIEQUAL@0x6de1b0, MULTIEQ... |
| local_a0 | (stack, 0xffffffffffffff60, 2) | 0x6de0f0 | INDIRECT@0x6de0fc |
| local_a0 | (stack, 0xffffffffffffff60, 2) | 0x6de174 | MULTIEQUAL@0x6de2e0, MULTIEQUAL@0x6de2e0, MULTIEQUAL@0x6de2e0, MULTIEQUAL@0x6de2e0, IND... |
| local_a0 | (stack, 0xffffffffffffff60, 2) | 0x6de1a4 | MULTIEQUAL@0x6de1a8 |
| local_a0 | (stack, 0xffffffffffffff60, 2) | 0x6de1a8 | MULTIEQUAL@0x6de844 |
| local_a0 | (stack, 0xffffffffffffff60, 2) | 0x6de1b0 | INDIRECT@0x6de1b8 |
| local_a0 | (stack, 0xffffffffffffff60, 2) | 0x6de2a0 | INDIRECT@0x6de2d0 |
| local_a0 | (stack, 0xffffffffffffff60, 2) | 0x6de2e0 | INDIRECT@0x6de324, MULTIEQUAL@0x6de844 |
| local_a0 | (stack, 0xffffffffffffff60, 2) | 0x6de424 | INDIRECT@0x6de654, INDIRECT@0x6de6a4, MULTIEQUAL@0x6de6e0, MULTIEQUAL@0x6de6e0, MULTIEQ... |
| local_a0 | (stack, 0xffffffffffffff60, 2) | 0x6de6e0 | MULTIEQUAL@0x6de724, MULTIEQUAL@0x6de724, MULTIEQUAL@0x6de724, MULTIEQUAL@0x6de724, MUL... |
| local_a0 | (stack, 0xffffffffffffff60, 2) | 0x6de724 | INDIRECT@0x6de758, INDIRECT@0x6de7f0, MULTIEQUAL@0x6de80c, MULTIEQUAL@0x6de80c, MULTIEQ... |
| local_a0 | (stack, 0xffffffffffffff60, 2) | 0x6de80c | MULTIEQUAL@0x6de1a4, MULTIEQUAL@0x6de1a8, MULTIEQUAL@0x6de844, MULTIEQUAL@0x6de844 |
| local_a0 | (stack, 0xffffffffffffff60, 2) | 0x6de844 | INDIRECT@0x6de898, MULTIEQUAL@0x6de940, INDIRECT@0x6de874, MULTIEQUAL@0x6deaa0 |
| local_a0 | (stack, 0xffffffffffffff60, 2) | 0x6de940 | MULTIEQUAL@0x6de944 |
| local_a0 | (stack, 0xffffffffffffff60, 2) | 0x6de944 | INDIRECT@0x6de998, MULTIEQUAL@0x6dea7c |
| local_a0 | (stack, 0xffffffffffffff60, 2) | 0x6dea7c | MULTIEQUAL@0x6deaa0, MULTIEQUAL@0x6deaa0 |
| local_a0 | (stack, 0xffffffffffffff60, 2) | 0x6deaa0 | INDIRECT@0x6deb48, MULTIEQUAL@0x6deab8, MULTIEQUAL@0x6deab8, MULTIEQUAL@0x6deab8 |
| local_a0 | (stack, 0xffffffffffffff60, 2) | 0x6deab8 | INDIRECT@0x6deac0 |
| local_a0 | (stack, 0xffffffffffffff60, 2) | 0x6deac4 | INDIRECT@0x6deae8 |
| local_94 | (stack, 0xffffffffffffff6c, 2) | 0x6dde78 | INDIRECT@0x6dde90, MULTIEQUAL@0x6ddea0 |
| local_94 | (stack, 0xffffffffffffff6c, 2) | 0x6ddea0 | INDIRECT@0x6de034, INDIRECT@0x6ddebc |
| local_94 | (stack, 0xffffffffffffff6c, 2) | 0x6ddef0 | INDIRECT@0x6ddf78, MULTIEQUAL@0x6ddf84, MULTIEQUAL@0x6ddf84 |
| local_94 | (stack, 0xffffffffffffff6c, 2) | 0x6ddf84 | INDIRECT@0x6de140, INDIRECT@0x6de0ec, MULTIEQUAL@0x6de0f0, MULTIEQUAL@0x6de1b0, MULTIEQ... |
| local_94 | (stack, 0xffffffffffffff6c, 2) | 0x6de0f0 | INDIRECT@0x6de0fc |
| local_94 | (stack, 0xffffffffffffff6c, 2) | 0x6de174 | MULTIEQUAL@0x6de2e0, MULTIEQUAL@0x6de2e0, MULTIEQUAL@0x6de2e0, MULTIEQUAL@0x6de2e0, IND... |
| local_94 | (stack, 0xffffffffffffff6c, 2) | 0x6de1a4 | MULTIEQUAL@0x6de1a8 |
| local_94 | (stack, 0xffffffffffffff6c, 2) | 0x6de1a8 | MULTIEQUAL@0x6de844 |
| local_94 | (stack, 0xffffffffffffff6c, 2) | 0x6de1b0 | INDIRECT@0x6de1b8 |
| local_94 | (stack, 0xffffffffffffff6c, 2) | 0x6de2a0 | INDIRECT@0x6de2d0 |
| local_94 | (stack, 0xffffffffffffff6c, 2) | 0x6de2e0 | INDIRECT@0x6de324, MULTIEQUAL@0x6de844 |
| local_94 | (stack, 0xffffffffffffff6c, 2) | 0x6de424 | INDIRECT@0x6de654, INDIRECT@0x6de6a4, MULTIEQUAL@0x6de6e0, MULTIEQUAL@0x6de6e0, MULTIEQ... |
| local_94 | (stack, 0xffffffffffffff6c, 2) | 0x6de6e0 | MULTIEQUAL@0x6de724, MULTIEQUAL@0x6de724, MULTIEQUAL@0x6de724, MULTIEQUAL@0x6de724, MUL... |
| local_94 | (stack, 0xffffffffffffff6c, 2) | 0x6de724 | INDIRECT@0x6de758, INDIRECT@0x6de7f0, MULTIEQUAL@0x6de80c, MULTIEQUAL@0x6de80c, MULTIEQ... |
| local_94 | (stack, 0xffffffffffffff6c, 2) | 0x6de80c | MULTIEQUAL@0x6de1a4, MULTIEQUAL@0x6de1a8, MULTIEQUAL@0x6de844, MULTIEQUAL@0x6de844 |
| local_94 | (stack, 0xffffffffffffff6c, 2) | 0x6de844 | INDIRECT@0x6de898, MULTIEQUAL@0x6de940, INDIRECT@0x6de874, MULTIEQUAL@0x6deaa0 |
| local_94 | (stack, 0xffffffffffffff6c, 2) | 0x6de940 | MULTIEQUAL@0x6de944 |
| local_94 | (stack, 0xffffffffffffff6c, 2) | 0x6de944 | INDIRECT@0x6de998, MULTIEQUAL@0x6dea7c |
| local_94 | (stack, 0xffffffffffffff6c, 2) | 0x6dea7c | MULTIEQUAL@0x6deaa0, MULTIEQUAL@0x6deaa0 |
| local_94 | (stack, 0xffffffffffffff6c, 2) | 0x6deaa0 | INDIRECT@0x6deb48, MULTIEQUAL@0x6deab8, MULTIEQUAL@0x6deab8, MULTIEQUAL@0x6deab8 |
| local_94 | (stack, 0xffffffffffffff6c, 2) | 0x6deab8 | INDIRECT@0x6deac0 |
| local_94 | (stack, 0xffffffffffffff6c, 2) | 0x6deac4 | INDIRECT@0x6deae8 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6dde78 | INDIRECT@0x6dde90, MULTIEQUAL@0x6ddea0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6ddea0 | INDIRECT@0x6de034, INDIRECT@0x6ddebc |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6ddef0 | INDIRECT@0x6ddf78, MULTIEQUAL@0x6ddf84, MULTIEQUAL@0x6ddf84 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6ddf84 | INDIRECT@0x6de140, INDIRECT@0x6de0ec, MULTIEQUAL@0x6de0f0, MULTIEQUAL@0x6de1b0, MULTIEQ... |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6de0f0 | INDIRECT@0x6de0fc |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6de174 | MULTIEQUAL@0x6de2e0, MULTIEQUAL@0x6de2e0, MULTIEQUAL@0x6de2e0, MULTIEQUAL@0x6de2e0, IND... |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6de1a4 | MULTIEQUAL@0x6de1a8 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6de1a8 | MULTIEQUAL@0x6de844 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6de1b0 | INDIRECT@0x6de1b8 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6de2a0 | INDIRECT@0x6de2d0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6de2e0 | INDIRECT@0x6de324, MULTIEQUAL@0x6de844 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6de424 | INDIRECT@0x6de654, INDIRECT@0x6de6a4, MULTIEQUAL@0x6de6e0, MULTIEQUAL@0x6de6e0, MULTIEQ... |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6de6e0 | MULTIEQUAL@0x6de724, MULTIEQUAL@0x6de724, MULTIEQUAL@0x6de724, MULTIEQUAL@0x6de724, MUL... |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6de724 | INDIRECT@0x6de758, INDIRECT@0x6de7f0, MULTIEQUAL@0x6de80c, MULTIEQUAL@0x6de80c, MULTIEQ... |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6de80c | MULTIEQUAL@0x6de1a4, MULTIEQUAL@0x6de1a8, MULTIEQUAL@0x6de844, MULTIEQUAL@0x6de844 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6de844 | INDIRECT@0x6de898, MULTIEQUAL@0x6de940, INDIRECT@0x6de874, MULTIEQUAL@0x6deaa0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6de940 | MULTIEQUAL@0x6de944 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6de944 | INDIRECT@0x6de998, MULTIEQUAL@0x6dea7c |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6dea7c | MULTIEQUAL@0x6deaa0, MULTIEQUAL@0x6deaa0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6deaa0 | INDIRECT@0x6deb48, MULTIEQUAL@0x6deab8, MULTIEQUAL@0x6deab8, MULTIEQUAL@0x6deab8 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6deab8 | INDIRECT@0x6deac0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x6deac4 | INDIRECT@0x6deae8 |
| local_98 | (stack, 0xffffffffffffff68, 2) | 0x6dde78 | INDIRECT@0x6dde90, MULTIEQUAL@0x6ddea0 |
| local_98 | (stack, 0xffffffffffffff68, 2) | 0x6ddea0 | INDIRECT@0x6de034, INDIRECT@0x6ddebc |
| local_98 | (stack, 0xffffffffffffff68, 2) | 0x6ddef0 | INDIRECT@0x6ddf78, MULTIEQUAL@0x6ddf84, MULTIEQUAL@0x6ddf84 |
| local_98 | (stack, 0xffffffffffffff68, 2) | 0x6ddf84 | INDIRECT@0x6de140, INDIRECT@0x6de0ec, MULTIEQUAL@0x6de0f0, MULTIEQUAL@0x6de1b0, MULTIEQ... |
| local_98 | (stack, 0xffffffffffffff68, 2) | 0x6de0f0 | INDIRECT@0x6de0fc |
| local_98 | (stack, 0xffffffffffffff68, 2) | 0x6de174 | MULTIEQUAL@0x6de2e0, MULTIEQUAL@0x6de2e0, MULTIEQUAL@0x6de2e0, MULTIEQUAL@0x6de2e0, IND... |
| local_98 | (stack, 0xffffffffffffff68, 2) | 0x6de1a4 | MULTIEQUAL@0x6de1a8 |
| local_98 | (stack, 0xffffffffffffff68, 2) | 0x6de1a8 | MULTIEQUAL@0x6de844 |
| local_98 | (stack, 0xffffffffffffff68, 2) | 0x6de1b0 | INDIRECT@0x6de1b8 |
| local_98 | (stack, 0xffffffffffffff68, 2) | 0x6de2e0 | INDIRECT@0x6de324, MULTIEQUAL@0x6de844 |
| local_98 | (stack, 0xffffffffffffff68, 2) | 0x6de424 | INDIRECT@0x6de654, INDIRECT@0x6de6a4, MULTIEQUAL@0x6de6e0, MULTIEQUAL@0x6de6e0, MULTIEQ... |
| local_98 | (stack, 0xffffffffffffff68, 2) | 0x6de6e0 | MULTIEQUAL@0x6de724, MULTIEQUAL@0x6de724, MULTIEQUAL@0x6de724, MULTIEQUAL@0x6de724, MUL... |
| local_98 | (stack, 0xffffffffffffff68, 2) | 0x6de724 | INDIRECT@0x6de758, INDIRECT@0x6de7f0, MULTIEQUAL@0x6de80c, MULTIEQUAL@0x6de80c, MULTIEQ... |
| local_98 | (stack, 0xffffffffffffff68, 2) | 0x6de80c | MULTIEQUAL@0x6de1a4, MULTIEQUAL@0x6de1a8, MULTIEQUAL@0x6de844, MULTIEQUAL@0x6de844 |
| local_98 | (stack, 0xffffffffffffff68, 2) | 0x6de844 | INDIRECT@0x6de898, MULTIEQUAL@0x6de940, INDIRECT@0x6de874, MULTIEQUAL@0x6deaa0 |
| local_98 | (stack, 0xffffffffffffff68, 2) | 0x6de940 | MULTIEQUAL@0x6de944 |
| local_98 | (stack, 0xffffffffffffff68, 2) | 0x6de944 | INDIRECT@0x6de998, MULTIEQUAL@0x6dea7c |
| local_98 | (stack, 0xffffffffffffff68, 2) | 0x6dea7c | MULTIEQUAL@0x6deaa0, MULTIEQUAL@0x6deaa0 |
| local_98 | (stack, 0xffffffffffffff68, 2) | 0x6deaa0 | INDIRECT@0x6deb48, MULTIEQUAL@0x6deab8, MULTIEQUAL@0x6deab8, MULTIEQUAL@0x6deab8 |
| local_98 | (stack, 0xffffffffffffff68, 2) | 0x6deab8 | INDIRECT@0x6deac0 |
| local_98 | (stack, 0xffffffffffffff68, 2) | 0x6deac4 | INDIRECT@0x6deae8 |
| local_96 | (stack, 0xffffffffffffff6a, 2) | 0x6dde78 | INDIRECT@0x6dde90, MULTIEQUAL@0x6ddea0 |
| local_96 | (stack, 0xffffffffffffff6a, 2) | 0x6ddea0 | INDIRECT@0x6de034, INDIRECT@0x6ddebc |
| local_96 | (stack, 0xffffffffffffff6a, 2) | 0x6ddef0 | INDIRECT@0x6ddf78, MULTIEQUAL@0x6ddf84, MULTIEQUAL@0x6ddf84 |
| local_96 | (stack, 0xffffffffffffff6a, 2) | 0x6ddf84 | INDIRECT@0x6de140, INDIRECT@0x6de0ec, MULTIEQUAL@0x6de0f0, MULTIEQUAL@0x6de1b0, MULTIEQ... |
| local_96 | (stack, 0xffffffffffffff6a, 2) | 0x6de0f0 | INDIRECT@0x6de0fc |
| local_96 | (stack, 0xffffffffffffff6a, 2) | 0x6de174 | MULTIEQUAL@0x6de2e0, MULTIEQUAL@0x6de2e0, MULTIEQUAL@0x6de2e0, MULTIEQUAL@0x6de2e0, IND... |
| local_96 | (stack, 0xffffffffffffff6a, 2) | 0x6de1a4 | MULTIEQUAL@0x6de1a8 |
| local_96 | (stack, 0xffffffffffffff6a, 2) | 0x6de1a8 | MULTIEQUAL@0x6de844 |
| local_96 | (stack, 0xffffffffffffff6a, 2) | 0x6de1b0 | INDIRECT@0x6de1b8 |
| local_96 | (stack, 0xffffffffffffff6a, 2) | 0x6de2a0 | INDIRECT@0x6de2d0 |
| local_96 | (stack, 0xffffffffffffff6a, 2) | 0x6de2e0 | INDIRECT@0x6de324, MULTIEQUAL@0x6de844 |
| local_96 | (stack, 0xffffffffffffff6a, 2) | 0x6de424 | INDIRECT@0x6de654, INDIRECT@0x6de6a4, MULTIEQUAL@0x6de6e0, MULTIEQUAL@0x6de6e0, MULTIEQ... |
| local_96 | (stack, 0xffffffffffffff6a, 2) | 0x6de6e0 | MULTIEQUAL@0x6de724, MULTIEQUAL@0x6de724, MULTIEQUAL@0x6de724, MULTIEQUAL@0x6de724, MUL... |
| local_96 | (stack, 0xffffffffffffff6a, 2) | 0x6de724 | INDIRECT@0x6de758, INDIRECT@0x6de7f0, MULTIEQUAL@0x6de80c, MULTIEQUAL@0x6de80c, MULTIEQ... |
| local_96 | (stack, 0xffffffffffffff6a, 2) | 0x6de80c | MULTIEQUAL@0x6de1a4, MULTIEQUAL@0x6de1a8, MULTIEQUAL@0x6de844, MULTIEQUAL@0x6de844 |
| local_96 | (stack, 0xffffffffffffff6a, 2) | 0x6de844 | INDIRECT@0x6de898, MULTIEQUAL@0x6de940, INDIRECT@0x6de874, MULTIEQUAL@0x6deaa0 |
| local_96 | (stack, 0xffffffffffffff6a, 2) | 0x6de940 | MULTIEQUAL@0x6de944 |
| local_96 | (stack, 0xffffffffffffff6a, 2) | 0x6de944 | INDIRECT@0x6de998, MULTIEQUAL@0x6dea7c |
| local_96 | (stack, 0xffffffffffffff6a, 2) | 0x6dea7c | MULTIEQUAL@0x6deaa0, MULTIEQUAL@0x6deaa0 |
| local_96 | (stack, 0xffffffffffffff6a, 2) | 0x6deaa0 | INDIRECT@0x6deb48, MULTIEQUAL@0x6deab8, MULTIEQUAL@0x6deab8, MULTIEQUAL@0x6deab8 |
| local_96 | (stack, 0xffffffffffffff6a, 2) | 0x6deab8 | INDIRECT@0x6deac0 |
| local_96 | (stack, 0xffffffffffffff6a, 2) | 0x6deac4 | INDIRECT@0x6deae8 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x6dde78 | INDIRECT@0x6dde90, MULTIEQUAL@0x6ddea0 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x6ddea0 | INDIRECT@0x6de034, INDIRECT@0x6ddebc |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x6ddef0 | INDIRECT@0x6ddf78, MULTIEQUAL@0x6ddf84, MULTIEQUAL@0x6ddf84 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x6ddf84 | INDIRECT@0x6de140, INDIRECT@0x6de0ec, MULTIEQUAL@0x6de0f0, MULTIEQUAL@0x6de1b0, MULTIEQ... |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x6de0f0 | INDIRECT@0x6de0fc |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x6de174 | MULTIEQUAL@0x6de2e0, MULTIEQUAL@0x6de2e0, MULTIEQUAL@0x6de2e0, MULTIEQUAL@0x6de2e0, IND... |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x6de1a4 | MULTIEQUAL@0x6de1a8 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x6de1a8 | MULTIEQUAL@0x6de844 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x6de1b0 | INDIRECT@0x6de1b8 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x6de2a0 | SUBPIECE@0x6de2b4 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x6de2e0 | INDIRECT@0x6de324, MULTIEQUAL@0x6de844 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x6de424 | INDIRECT@0x6de654, INDIRECT@0x6de6a4, MULTIEQUAL@0x6de6e0, MULTIEQUAL@0x6de6e0, MULTIEQ... |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x6de6e0 | MULTIEQUAL@0x6de724, MULTIEQUAL@0x6de724, MULTIEQUAL@0x6de724, MULTIEQUAL@0x6de724, MUL... |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x6de724 | INDIRECT@0x6de758, INDIRECT@0x6de7f0, MULTIEQUAL@0x6de80c, MULTIEQUAL@0x6de80c, MULTIEQ... |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x6de80c | MULTIEQUAL@0x6de1a4, MULTIEQUAL@0x6de1a8, MULTIEQUAL@0x6de844, MULTIEQUAL@0x6de844 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x6de844 | INDIRECT@0x6de898, MULTIEQUAL@0x6de940, INDIRECT@0x6de874, MULTIEQUAL@0x6deaa0 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x6de940 | MULTIEQUAL@0x6de944 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x6de944 | INDIRECT@0x6de998, MULTIEQUAL@0x6dea7c |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x6dea7c | MULTIEQUAL@0x6deaa0, MULTIEQUAL@0x6deaa0 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x6deaa0 | INDIRECT@0x6deb48, MULTIEQUAL@0x6deab8, MULTIEQUAL@0x6deab8, MULTIEQUAL@0x6deab8 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x6deab8 | INDIRECT@0x6deac0 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x6deac4 | INDIRECT@0x6deae8 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x6dde78 | INDIRECT@0x6dde90, MULTIEQUAL@0x6ddea0 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x6ddea0 | INDIRECT@0x6de034, INDIRECT@0x6ddebc |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x6ddef0 | INDIRECT@0x6ddf78, MULTIEQUAL@0x6ddf84, MULTIEQUAL@0x6ddf84 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x6ddf84 | INDIRECT@0x6de140, INDIRECT@0x6de0ec, MULTIEQUAL@0x6de0f0, MULTIEQUAL@0x6de1b0, MULTIEQ... |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x6de0f0 | INDIRECT@0x6de0fc |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x6de174 | MULTIEQUAL@0x6de2e0, MULTIEQUAL@0x6de2e0, MULTIEQUAL@0x6de2e0, MULTIEQUAL@0x6de2e0, IND... |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x6de1a4 | MULTIEQUAL@0x6de1a8 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x6de1a8 | MULTIEQUAL@0x6de844 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x6de1b0 | INDIRECT@0x6de1b8 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x6de2a0 | INDIRECT@0x6de2d0 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x6de2e0 | INDIRECT@0x6de324, MULTIEQUAL@0x6de844 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x6de424 | INDIRECT@0x6de654, INDIRECT@0x6de6a4, MULTIEQUAL@0x6de6e0, MULTIEQUAL@0x6de6e0, MULTIEQ... |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x6de6e0 | MULTIEQUAL@0x6de724, MULTIEQUAL@0x6de724, MULTIEQUAL@0x6de724, MULTIEQUAL@0x6de724, MUL... |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x6de724 | INDIRECT@0x6de758, INDIRECT@0x6de7f0, MULTIEQUAL@0x6de80c, MULTIEQUAL@0x6de80c, MULTIEQ... |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x6de80c | MULTIEQUAL@0x6de1a4, MULTIEQUAL@0x6de1a8, MULTIEQUAL@0x6de844, MULTIEQUAL@0x6de844 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x6de844 | INDIRECT@0x6de898, MULTIEQUAL@0x6de940, INDIRECT@0x6de874, MULTIEQUAL@0x6deaa0 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x6de940 | MULTIEQUAL@0x6de944 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x6de944 | INDIRECT@0x6de998, MULTIEQUAL@0x6dea7c |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x6dea7c | MULTIEQUAL@0x6deaa0, MULTIEQUAL@0x6deaa0 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x6deaa0 | INDIRECT@0x6deb48, MULTIEQUAL@0x6deab8, MULTIEQUAL@0x6deab8, MULTIEQUAL@0x6deab8 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x6deab8 | INDIRECT@0x6deac0 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x6deac4 | INDIRECT@0x6deae8 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x6dde78 | INDIRECT@0x6dde90, MULTIEQUAL@0x6ddea0 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x6ddea0 | INDIRECT@0x6de034, INDIRECT@0x6ddebc |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x6ddef0 | INDIRECT@0x6ddf78, MULTIEQUAL@0x6ddf84, MULTIEQUAL@0x6ddf84 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x6ddf84 | INDIRECT@0x6de140, INDIRECT@0x6de0ec, MULTIEQUAL@0x6de0f0, MULTIEQUAL@0x6de1b0, MULTIEQ... |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x6de0f0 | INDIRECT@0x6de0fc |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x6de174 | MULTIEQUAL@0x6de2e0, MULTIEQUAL@0x6de2e0, MULTIEQUAL@0x6de2e0, MULTIEQUAL@0x6de2e0, IND... |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x6de1a4 | MULTIEQUAL@0x6de1a8 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x6de1a8 | MULTIEQUAL@0x6de844 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x6de1b0 | INDIRECT@0x6de1b8 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x6de2e0 | INDIRECT@0x6de324, MULTIEQUAL@0x6de844 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x6de424 | INDIRECT@0x6de654, INDIRECT@0x6de6a4, MULTIEQUAL@0x6de6e0, MULTIEQUAL@0x6de6e0, MULTIEQ... |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x6de6e0 | MULTIEQUAL@0x6de724, MULTIEQUAL@0x6de724, MULTIEQUAL@0x6de724, MULTIEQUAL@0x6de724, MUL... |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x6de724 | INDIRECT@0x6de758, INDIRECT@0x6de7f0, MULTIEQUAL@0x6de80c, MULTIEQUAL@0x6de80c, MULTIEQ... |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x6de80c | MULTIEQUAL@0x6de1a4, MULTIEQUAL@0x6de1a8, MULTIEQUAL@0x6de844, MULTIEQUAL@0x6de844 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x6de844 | INDIRECT@0x6de898, MULTIEQUAL@0x6de940, INDIRECT@0x6de874, MULTIEQUAL@0x6deaa0 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x6de940 | MULTIEQUAL@0x6de944 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x6de944 | INDIRECT@0x6de998, MULTIEQUAL@0x6dea7c |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x6dea7c | MULTIEQUAL@0x6deaa0, MULTIEQUAL@0x6deaa0 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x6deaa0 | INDIRECT@0x6deb48, MULTIEQUAL@0x6deab8, MULTIEQUAL@0x6deab8, MULTIEQUAL@0x6deab8 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x6deab8 | INDIRECT@0x6deac0 |
| local_88 | (stack, 0xffffffffffffff78, 8) | 0x6deac4 | INDIRECT@0x6deae8 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x6dde78 | INDIRECT@0x6dde90, MULTIEQUAL@0x6ddea0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x6ddea0 | INDIRECT@0x6de034, INDIRECT@0x6ddebc |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x6ddef0 | INDIRECT@0x6ddf78, MULTIEQUAL@0x6ddf84, MULTIEQUAL@0x6ddf84 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x6ddf84 | INDIRECT@0x6de140, INDIRECT@0x6de0ec, MULTIEQUAL@0x6de0f0, MULTIEQUAL@0x6de1b0, MULTIEQ... |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x6de0f0 | INDIRECT@0x6de0fc |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x6de174 | MULTIEQUAL@0x6de2e0, MULTIEQUAL@0x6de2e0, MULTIEQUAL@0x6de2e0, MULTIEQUAL@0x6de2e0, IND... |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x6de1a4 | MULTIEQUAL@0x6de1a8 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x6de1a8 | MULTIEQUAL@0x6de844 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x6de1b0 | INDIRECT@0x6de1b8 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x6de2a0 | INDIRECT@0x6de2d0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x6de2e0 | INDIRECT@0x6de324, MULTIEQUAL@0x6de844 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x6de424 | INDIRECT@0x6de654, INDIRECT@0x6de6a4, MULTIEQUAL@0x6de6e0, MULTIEQUAL@0x6de6e0, MULTIEQ... |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x6de6e0 | MULTIEQUAL@0x6de724, MULTIEQUAL@0x6de724, MULTIEQUAL@0x6de724, MULTIEQUAL@0x6de724, MUL... |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x6de724 | INDIRECT@0x6de758, INDIRECT@0x6de7f0, MULTIEQUAL@0x6de80c, MULTIEQUAL@0x6de80c, MULTIEQ... |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x6de80c | MULTIEQUAL@0x6de1a4, MULTIEQUAL@0x6de1a8, MULTIEQUAL@0x6de844, MULTIEQUAL@0x6de844 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x6de844 | INDIRECT@0x6de898, MULTIEQUAL@0x6de940, INDIRECT@0x6de874, MULTIEQUAL@0x6deaa0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x6de940 | MULTIEQUAL@0x6de944 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x6de944 | INDIRECT@0x6de998, MULTIEQUAL@0x6dea7c |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x6dea7c | MULTIEQUAL@0x6deaa0, MULTIEQUAL@0x6deaa0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x6deaa0 | INDIRECT@0x6deb48, MULTIEQUAL@0x6deab8, MULTIEQUAL@0x6deab8, MULTIEQUAL@0x6deab8 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x6deab8 | INDIRECT@0x6deac0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x6deac4 | INDIRECT@0x6deae8 |
| fVar33 | (register, 0x5020, 4) | 0x6de9e8 | FLOAT_ADD@0x6de9e8 |
| fVar33 | (register, 0x5020, 4) | 0x6dea4c | FLOAT_MULT@0x6dea58 |
| fVar32 | (register, 0x5040, 4) | 0x6dea4c | FLOAT_MULT@0x6dea5c |
| fVar30 | (register, 0x4048, 4) | 0x6de1a8 | STORE@0x6de1a8 |
| fVar30 | (register, 0x5000, 4) | 0x6ddf84 | CALL@0x6de0b8 |
| fVar30 | (register, 0x5000, 4) | 0x6ddef0 | MULTIEQUAL@0x6ddf84, MULTIEQUAL@0x6ddf84, CALL@0x6ddf14 |
| fVar30 | (register, 0x5000, 4) | 0x6de9ec | FLOAT_LESS@0x6dea0c, FLOAT_LESS@0x6dea1c |
| fVar30 | (register, 0x5000, 4) | 0x6dea4c | FLOAT_MULT@0x6dea60 |

### SSA Def-Use Graph

Nodes: 848 | Edges: 2876

## Decompiler AST

Nodes: 5103 | Edges: 5102

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6dde2c | — |
| block_1 | BlockNode | B1 | 0x6dde5c | — |
| block_2 | BlockNode | B2 | 0x6dde74 | — |
| block_3 | BlockNode | B3 | 0x6dde78 | — |
| block_4 | BlockNode | B4 | 0x6dde80 | — |
| block_5 | BlockNode | B5 | 0x6dde9c | — |
| block_6 | BlockNode | B6 | 0x6ddea0 | — |
| block_7 | BlockNode | B7 | 0x6de000 | — |
| block_8 | BlockNode | B8 | 0x6de020 | — |
| block_9 | BlockNode | B9 | 0x6de008 | — |
| block_10 | BlockNode | B10 | 0x6de018 | — |
| block_11 | BlockNode | B11 | 0x6de024 | — |
| block_12 | BlockNode | B12 | 0x6de050 | — |
| block_13 | BlockNode | B13 | 0x6de058 | — |
| block_14 | BlockNode | B14 | 0x6de060 | — |
| block_15 | BlockNode | B15 | 0x6ddeac | — |
| block_16 | BlockNode | B16 | 0x6dded4 | — |
| block_17 | BlockNode | B17 | 0x6ddef0 | — |
| block_18 | BlockNode | B18 | 0x6ddefc | — |
| block_19 | BlockNode | B19 | 0x6ddf34 | — |
| block_20 | BlockNode | B20 | 0x6ddf04 | — |
| block_21 | BlockNode | B21 | 0x6ddf48 | — |
| block_22 | BlockNode | B22 | 0x6ddf4c | — |
| block_23 | BlockNode | B23 | 0x6ddf54 | — |
| block_24 | BlockNode | B24 | 0x6ddf60 | — |
| block_25 | BlockNode | B25 | 0x6ddf84 | — |
| block_26 | BlockNode | B26 | 0x6de08c | — |
| block_27 | BlockNode | B27 | 0x6deb1c | — |
| block_28 | BlockNode | B28 | 0x6de0a8 | — |
| block_29 | BlockNode | B29 | 0x6de06c | — |
| block_30 | BlockNode | B30 | 0x6deb1c | — |
| block_31 | BlockNode | B31 | 0x6ddf8c | — |
| block_32 | BlockNode | B32 | 0x6ddfbc | — |
| block_33 | BlockNode | B33 | 0x6ddfd0 | — |
| block_34 | BlockNode | B34 | 0x6ddfdc | — |
| block_35 | BlockNode | B35 | 0x6ddfe8 | — |
| block_36 | BlockNode | B36 | 0x6de10c | — |
| block_37 | BlockNode | B37 | 0x6de160 | — |
| block_38 | BlockNode | B38 | 0x6ddff8 | — |
| block_39 | BlockNode | B39 | 0x6de110 | — |
| block_40 | BlockNode | B40 | 0x6de138 | — |
| block_41 | BlockNode | B41 | 0x6de158 | — |
| block_42 | BlockNode | B42 | 0x6de0c0 | — |
| block_43 | BlockNode | B43 | 0x6de0cc | — |
| block_44 | BlockNode | B44 | 0x6de16c | — |
| block_45 | BlockNode | B45 | 0x6de0d8 | — |
| block_46 | BlockNode | B46 | 0x6de0e0 | — |
| block_47 | BlockNode | B47 | 0x6de0f0 | — |
| block_48 | BlockNode | B48 | 0x6de1b0 | — |
| block_49 | BlockNode | B49 | 0x6de174 | — |
| block_50 | BlockNode | B50 | 0x6de1c8 | — |
| block_51 | BlockNode | B51 | 0x6de1dc | — |
| block_52 | BlockNode | B52 | 0x6de1e8 | — |
| block_53 | BlockNode | B53 | 0x6de20c | — |
| block_54 | BlockNode | B54 | 0x6de21c | — |
| block_55 | BlockNode | B55 | 0x6de294 | — |
| block_56 | BlockNode | B56 | 0x6de2a0 | — |
| block_57 | BlockNode | B57 | 0x6de2e0 | — |
| block_58 | BlockNode | B58 | 0x6de2e8 | — |
| block_59 | BlockNode | B59 | 0x6de300 | — |
| block_60 | BlockNode | B60 | 0x6de300 | — |
| block_61 | BlockNode | B61 | 0x6de30c | — |
| block_62 | BlockNode | B62 | 0x6de30c | — |
| block_63 | BlockNode | B63 | 0x6de180 | — |
| block_64 | BlockNode | B64 | 0x6de330 | — |
| block_65 | BlockNode | B65 | 0x6de3f4 | — |
| block_66 | BlockNode | B66 | 0x6de3f8 | — |
| block_67 | BlockNode | B67 | 0x6de33c | — |
| block_68 | BlockNode | B68 | 0x6de348 | — |
| block_69 | BlockNode | B69 | 0x6de364 | — |
| block_70 | BlockNode | B70 | 0x6de378 | — |
| block_71 | BlockNode | B71 | 0x6de390 | — |
| block_72 | BlockNode | B72 | 0x6de3a4 | — |
| block_73 | BlockNode | B73 | 0x6de3b8 | — |
| block_74 | BlockNode | B74 | 0x6de3c0 | — |
| block_75 | BlockNode | B75 | 0x6de3cc | — |
| block_76 | BlockNode | B76 | 0x6de3dc | — |
| block_77 | BlockNode | B77 | 0x6de408 | — |
| block_78 | BlockNode | B78 | 0x6de410 | — |
| block_79 | BlockNode | B79 | 0x6de41c | — |
| block_80 | BlockNode | B80 | 0x6de424 | — |
| block_81 | BlockNode | B81 | 0x6de504 | — |
| block_82 | BlockNode | B82 | 0x6de514 | — |
| block_83 | BlockNode | B83 | 0x6de524 | — |
| block_84 | BlockNode | B84 | 0x6de52c | — |
| block_85 | BlockNode | B85 | 0x6de534 | — |
| block_86 | BlockNode | B86 | 0x6de53c | — |
| block_87 | BlockNode | B87 | 0x6de544 | — |
| block_88 | BlockNode | B88 | 0x6de550 | — |
| block_89 | BlockNode | B89 | 0x6de560 | — |
| block_90 | BlockNode | B90 | 0x6de580 | — |
| block_91 | BlockNode | B91 | 0x6de588 | — |
| block_92 | BlockNode | B92 | 0x6de594 | — |
| block_93 | BlockNode | B93 | 0x6de5b4 | — |
| block_94 | BlockNode | B94 | 0x6de5bc | — |
| block_95 | BlockNode | B95 | 0x6de430 | — |
| block_96 | BlockNode | B96 | 0x6de43c | — |
| block_97 | BlockNode | B97 | 0x6de44c | — |
| block_98 | BlockNode | B98 | 0x6de464 | — |
| block_99 | BlockNode | B99 | 0x6de474 | — |
| block_100 | BlockNode | B100 | 0x6de498 | — |
| block_101 | BlockNode | B101 | 0x6de4a4 | — |
| block_102 | BlockNode | B102 | 0x6de4ac | — |
| block_103 | BlockNode | B103 | 0x6de4b4 | — |
| block_104 | BlockNode | B104 | 0x6de4cc | — |
| block_105 | BlockNode | B105 | 0x6de4dc | — |
| block_106 | BlockNode | B106 | 0x6de5a4 | — |
| block_107 | BlockNode | B107 | 0x6de5d0 | — |
| block_108 | BlockNode | B108 | 0x6de5e0 | — |
| block_109 | BlockNode | B109 | 0x6de5e8 | — |
| block_110 | BlockNode | B110 | 0x6de5f4 | — |
| block_111 | BlockNode | B111 | 0x6de608 | — |
| block_112 | BlockNode | B112 | 0x6de614 | — |
| block_113 | BlockNode | B113 | 0x6de61c | — |
| block_114 | BlockNode | B114 | 0x6de620 | — |
| block_115 | BlockNode | B115 | 0x6de630 | — |
| block_116 | BlockNode | B116 | 0x6de630 | — |
| block_117 | BlockNode | B117 | 0x6de634 | — |
| block_118 | BlockNode | B118 | 0x6de638 | — |
| block_119 | BlockNode | B119 | 0x6de644 | — |
| block_120 | BlockNode | B120 | 0x6de65c | — |
| block_121 | BlockNode | B121 | 0x6de664 | — |
| block_122 | BlockNode | B122 | 0x6de670 | — |
| block_123 | BlockNode | B123 | 0x6de688 | — |
| block_124 | BlockNode | B124 | 0x6de6a0 | — |
| block_125 | BlockNode | B125 | 0x6de67c | — |
| block_126 | BlockNode | B126 | 0x6de6ac | — |
| block_127 | BlockNode | B127 | 0x6de6b8 | — |
| block_128 | BlockNode | B128 | 0x6de6c4 | — |
| block_129 | BlockNode | B129 | 0x6de6d8 | — |
| block_130 | BlockNode | B130 | 0x6de6e0 | — |
| block_131 | BlockNode | B131 | 0x6de70c | — |
| block_132 | BlockNode | B132 | 0x6de714 | — |
| block_133 | BlockNode | B133 | 0x6de720 | — |
| block_134 | BlockNode | B134 | 0x6de6f0 | — |
| block_135 | BlockNode | B135 | 0x6de700 | — |
| block_136 | BlockNode | B136 | 0x6de724 | — |
| block_137 | BlockNode | B137 | 0x6de734 | — |
| block_138 | BlockNode | B138 | 0x6de744 | — |
| block_139 | BlockNode | B139 | 0x6de7c4 | — |
| block_140 | BlockNode | B140 | 0x6de7d0 | — |
| block_141 | BlockNode | B141 | 0x6de7d8 | — |
| block_142 | BlockNode | B142 | 0x6de754 | — |
| block_143 | BlockNode | B143 | 0x6de77c | — |
| block_144 | BlockNode | B144 | 0x6de77c | — |
| block_145 | BlockNode | B145 | 0x6de794 | — |
| block_146 | BlockNode | B146 | 0x6de7a0 | — |
| block_147 | BlockNode | B147 | 0x6de7a4 | — |
| block_148 | BlockNode | B148 | 0x6de7ac | — |
| block_149 | BlockNode | B149 | 0x6de7b4 | — |
| block_150 | BlockNode | B150 | 0x6de7bc | — |
| block_151 | BlockNode | B151 | 0x6de7e4 | — |
| block_152 | BlockNode | B152 | 0x6de7ec | — |
| block_153 | BlockNode | B153 | 0x6de80c | — |
| block_154 | BlockNode | B154 | 0x6de820 | — |
| block_155 | BlockNode | B155 | 0x6de82c | — |
| block_156 | BlockNode | B156 | 0x6de83c | — |
| block_157 | BlockNode | B157 | 0x6de188 | — |
| block_158 | BlockNode | B158 | 0x6de198 | — |
| block_159 | BlockNode | B159 | 0x6de1a4 | — |
| block_160 | BlockNode | B160 | 0x6de1a8 | — |
| block_161 | BlockNode | B161 | 0x6de844 | — |
| block_162 | BlockNode | B162 | 0x6de850 | — |
| block_163 | BlockNode | B163 | 0x6de894 | — |
| block_164 | BlockNode | B164 | 0x6de8a0 | — |
| block_165 | BlockNode | B165 | 0x6de930 | — |
| block_166 | BlockNode | B166 | 0x6de8b4 | — |
| block_167 | BlockNode | B167 | 0x6de8cc | — |
| block_168 | BlockNode | B168 | 0x6de8cc | — |
| block_169 | BlockNode | B169 | 0x6de858 | — |
| block_170 | BlockNode | B170 | 0x6de908 | — |
| block_171 | BlockNode | B171 | 0x6de91c | — |
| block_172 | BlockNode | B172 | 0x6de91c | — |
| block_173 | BlockNode | B173 | 0x6de940 | — |
| block_174 | BlockNode | B174 | 0x6de868 | — |
| block_175 | BlockNode | B175 | 0x6de88c | — |
| block_176 | BlockNode | B176 | 0x6de944 | — |
| block_177 | BlockNode | B177 | 0x6de950 | — |
| block_178 | BlockNode | B178 | 0x6de950 | — |
| block_179 | BlockNode | B179 | 0x6de954 | — |
| block_180 | BlockNode | B180 | 0x6de958 | — |
| block_181 | BlockNode | B181 | 0x6de96c | — |
| block_182 | BlockNode | B182 | 0x6de96c | — |
| block_183 | BlockNode | B183 | 0x6de9d0 | — |
| block_184 | BlockNode | B184 | 0x6de9e0 | — |
| block_185 | BlockNode | B185 | 0x6de9c4 | — |
| block_186 | BlockNode | B186 | 0x6de9e8 | — |
| block_187 | BlockNode | B187 | 0x6de9ec | — |
| block_188 | BlockNode | B188 | 0x6dea10 | — |
| block_189 | BlockNode | B189 | 0x6dea24 | — |
| block_190 | BlockNode | B190 | 0x6dea2c | — |
| block_191 | BlockNode | B191 | 0x6dea40 | — |
| block_192 | BlockNode | B192 | 0x6dea34 | — |
| block_193 | BlockNode | B193 | 0x6dea4c | — |
| block_194 | BlockNode | B194 | 0x6dea78 | — |
| block_195 | BlockNode | B195 | 0x6dea7c | — |
| block_196 | BlockNode | B196 | 0x6dea98 | — |
| block_197 | BlockNode | B197 | 0x6deaa0 | — |
| block_198 | BlockNode | B198 | 0x6deaa8 | — |
| block_199 | BlockNode | B199 | 0x6deab0 | — |
| block_200 | BlockNode | B200 | 0x6deb40 | — |
| block_201 | BlockNode | B201 | 0x6deab8 | — |
| block_202 | BlockNode | B202 | 0x6deac4 | — |
| block_203 | BlockNode | B203 | 0x6dead0 | — |
| block_204 | BlockNode | B204 | 0x6dead8 | — |
| block_205 | BlockNode | B205 | 0x6deae0 | — |
| block_206 | BlockNode | B206 | 0x6deaec | — |
| block_207 | BlockNode | B207 | 0x6deaf8 | — |
| block_208 | BlockNode | B208 | 0x6deb00 | — |
| block_209 | BlockNode | B209 | 0x6deb10 | — |
| block_210 | BlockNode | B210 | 0x6deb14 | — |
| block_211 | BlockNode | B211 | 0x6ddf0c | — |
| block_212 | BlockNode | B212 | 0x6ddf2c | — |
| block_213 | BlockNode | B213 | 0x6de080 | — |
| stmt_0 | StmtNode | assignment | 0x6dde2c | 0 |
| expr_1 | ExprNode | (unique, 0x10001381, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6dde2c | 1 |
| expr_3 | ExprNode | (unique, 0x10001389, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6dde2c | 2 |
| expr_5 | ExprNode | (unique, 0x10001391, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6dde2c | 3 |
| expr_7 | ExprNode | (unique, 0x10001399, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6dde2c | 4 |
| expr_9 | ExprNode | (unique, 0x100013a1, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6dde2c | 5 |
| expr_11 | ExprNode | (unique, 0x100013a9, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6dde2c | 6 |
| expr_13 | ExprNode | (register, 0x8, 8) (unique, 0x10001381, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6dde2c | 7 |
| expr_15 | ExprNode | (register, 0x8, 8) (unique, 0x10001389, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6dde2c | 8 |
| expr_17 | ExprNode | (register, 0x8, 8) (unique, 0x10001391, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6dde2c | 9 |
| expr_19 | ExprNode | (register, 0x8, 8) (unique, 0x10001399, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6dde2c | 10 |
| expr_21 | ExprNode | (register, 0x8, 8) (unique, 0x100013a1, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6dde2c | 11 |
| expr_23 | ExprNode | (register, 0x8, 8) (unique, 0x100013a9, 8) | — | — |
| stmt_24 | StmtNode | load | 0x6dde50 | 12 |
| expr_25 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6dde50 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x56, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6dde58 | 14 |
| expr_29 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x6dde58 | 15 |
| expr_31 | ExprNode | None (ram, 0x6dde78, 1), (unique, 0x31500, 1) | — | — |
| stmt_32 | StmtNode | call | 0x6dde68 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 1) (ram, 0x31cb40, 8), (unique, 0x100004c1, 8), (register,... | — | — |
| stmt_34 | StmtNode | assignment | 0x6dde68 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x32, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6dde68 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x32, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6dde68 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff60, 2) (stack, 0xffffffffffffff60, 2), (const, 0x32, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6dde68 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff62, 1) (stack, 0xffffffffffffff62, 1), (const, 0x32, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6dde68 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x32, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6dde68 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff68, 2) (stack, 0xffffffffffffff68, 2), (const, 0x32, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6dde68 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff6a, 2) (stack, 0xffffffffffffff6a, 2), (const, 0x32, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6dde68 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff6c, 2) (stack, 0xffffffffffffff6c, 2), (const, 0x32, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6dde68 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x32, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6dde68 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x32, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6dde68 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x32, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6dde68 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x32, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6dde68 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x32, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6dde68 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x32, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6dde68 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x32, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6dde68 | 32 |
| expr_65 | ExprNode | (ram, 0x98cd74, 4) (ram, 0x98cd74, 4), (const, 0x32, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6dde68 | 33 |
| expr_67 | ExprNode | (ram, 0xcbaa56, 2) (ram, 0xcbaa56, 2), (const, 0x32, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6dde68 | 34 |
| expr_69 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x32, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6dde68 | 35 |
| expr_71 | ExprNode | (unique, 0x100004c1, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6dde70 | 36 |
| expr_73 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | branch | 0x6dde70 | 37 |
| expr_75 | ExprNode | None (ram, 0x6dde78, 1), (unique, 0x31300, 1) | — | — |
| stmt_76 | StmtNode | store | 0x6dde74 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x6dde74 | 39 |
| expr_79 | ExprNode | (ram, 0x98cd74, 4) (ram, 0x98cd74, 4), (const, 0x3a, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6dde74 | 40 |
| expr_81 | ExprNode | (ram, 0xcbaa56, 2) (ram, 0xcbaa56, 2), (const, 0x3a, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6dde74 | 41 |
| expr_83 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x3a, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6dde74 | 42 |
| expr_85 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x56, 8) | — | — |
| stmt_86 | StmtNode | load | 0x6dde78 | 43 |
| expr_87 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6dde78 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xffff... | — | — |
| stmt_90 | StmtNode | assignment | 0x6dde78 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_92 | StmtNode | assignment | 0x6dde78 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff60, 2) (stack, 0xffffffffffffff60, 2), (stack, 0xffff... | — | — |
| stmt_94 | StmtNode | assignment | 0x6dde78 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff62, 1) (stack, 0xffffffffffffff62, 1), (stack, 0xffff... | — | — |
| stmt_96 | StmtNode | assignment | 0x6dde78 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_98 | StmtNode | assignment | 0x6dde78 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff68, 2) (stack, 0xffffffffffffff68, 2), (stack, 0xffff... | — | — |
| stmt_100 | StmtNode | assignment | 0x6dde78 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff6a, 2) (stack, 0xffffffffffffff6a, 2), (stack, 0xffff... | — | — |
| stmt_102 | StmtNode | assignment | 0x6dde78 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff6c, 2) (stack, 0xffffffffffffff6c, 2), (stack, 0xffff... | — | — |
| stmt_104 | StmtNode | assignment | 0x6dde78 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xffff... | — | — |
| stmt_106 | StmtNode | assignment | 0x6dde78 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |
| stmt_108 | StmtNode | assignment | 0x6dde78 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_110 | StmtNode | assignment | 0x6dde78 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_112 | StmtNode | assignment | 0x6dde78 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xffff... | — | — |
| stmt_114 | StmtNode | assignment | 0x6dde78 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_116 | StmtNode | assignment | 0x6dde78 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_118 | StmtNode | assignment | 0x6dde78 | 59 |
| expr_119 | ExprNode | (ram, 0x98cd74, 4) (ram, 0x98cd74, 4), (ram, 0x98cd74, 4), (ram, 0x98cd74, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6dde78 | 60 |
| expr_121 | ExprNode | (ram, 0xcbaa56, 2) (ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2) | — | — |
| stmt_122 | StmtNode | assignment | 0x6dde78 | 61 |
| expr_123 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6dde78 | 62 |
| expr_125 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x55, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6dde7c | 63 |
| expr_127 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_128 | StmtNode | branch | 0x6dde7c | 64 |
| expr_129 | ExprNode | None (ram, 0x6ddea0, 1), (unique, 0x31500, 1) | — | — |
| stmt_130 | StmtNode | call | 0x6dde90 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 1) (ram, 0x31af60, 8), (unique, 0x100004c9, 8), (const, 0x... | — | — |
| stmt_132 | StmtNode | assignment | 0x6dde90 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x47, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6dde90 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x47, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6dde90 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff60, 2) (stack, 0xffffffffffffff60, 2), (const, 0x47, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6dde90 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff62, 1) (stack, 0xffffffffffffff62, 1), (const, 0x47, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6dde90 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x47, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6dde90 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff68, 2) (stack, 0xffffffffffffff68, 2), (const, 0x47, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6dde90 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff6a, 2) (stack, 0xffffffffffffff6a, 2), (const, 0x47, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6dde90 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff6c, 2) (stack, 0xffffffffffffff6c, 2), (const, 0x47, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6dde90 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x47, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6dde90 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x47, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6dde90 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x47, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6dde90 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x47, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6dde90 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x47, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6dde90 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x47, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6dde90 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x47, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6dde90 | 81 |
| expr_163 | ExprNode | (ram, 0x98cd74, 4) (ram, 0x98cd74, 4), (const, 0x47, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6dde90 | 82 |
| expr_165 | ExprNode | (ram, 0xcbaa56, 2) (ram, 0xcbaa56, 2), (const, 0x47, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6dde90 | 83 |
| expr_167 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x47, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6dde90 | 84 |
| expr_169 | ExprNode | (unique, 0x100004c9, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6dde98 | 85 |
| expr_171 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_172 | StmtNode | branch | 0x6dde98 | 86 |
| expr_173 | ExprNode | None (ram, 0x6ddea0, 1), (unique, 0x31300, 1) | — | — |
| stmt_174 | StmtNode | store | 0x6dde9c | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x6dde9c | 88 |
| expr_177 | ExprNode | (ram, 0x98cd74, 4) (ram, 0x98cd74, 4), (const, 0x4f, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6dde9c | 89 |
| expr_179 | ExprNode | (ram, 0xcbaa56, 2) (ram, 0xcbaa56, 2), (const, 0x4f, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6dde9c | 90 |
| expr_181 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x4f, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x6dde9c | 91 |
| expr_183 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x55, 8) | — | — |
| stmt_184 | StmtNode | load | 0x6ddea0 | 92 |
| expr_185 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6ddea0 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xffff... | — | — |
| stmt_188 | StmtNode | assignment | 0x6ddea0 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_190 | StmtNode | assignment | 0x6ddea0 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff60, 2) (stack, 0xffffffffffffff60, 2), (stack, 0xffff... | — | — |
| stmt_192 | StmtNode | assignment | 0x6ddea0 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff62, 1) (stack, 0xffffffffffffff62, 1), (stack, 0xffff... | — | — |
| stmt_194 | StmtNode | assignment | 0x6ddea0 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_196 | StmtNode | assignment | 0x6ddea0 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff68, 2) (stack, 0xffffffffffffff68, 2), (stack, 0xffff... | — | — |
| stmt_198 | StmtNode | assignment | 0x6ddea0 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff6a, 2) (stack, 0xffffffffffffff6a, 2), (stack, 0xffff... | — | — |
| stmt_200 | StmtNode | assignment | 0x6ddea0 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff6c, 2) (stack, 0xffffffffffffff6c, 2), (stack, 0xffff... | — | — |
| stmt_202 | StmtNode | assignment | 0x6ddea0 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xffff... | — | — |
| stmt_204 | StmtNode | assignment | 0x6ddea0 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (stack, 0xffff... | — | — |
| stmt_206 | StmtNode | assignment | 0x6ddea0 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_208 | StmtNode | assignment | 0x6ddea0 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_210 | StmtNode | assignment | 0x6ddea0 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (stack, 0xffff... | — | — |
| stmt_212 | StmtNode | assignment | 0x6ddea0 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_214 | StmtNode | assignment | 0x6ddea0 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_216 | StmtNode | assignment | 0x6ddea0 | 108 |
| expr_217 | ExprNode | (ram, 0x98cd74, 4) (ram, 0x98cd74, 4), (ram, 0x98cd74, 4), (ram, 0x98cd74, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x6ddea0 | 109 |
| expr_219 | ExprNode | (ram, 0xcbaa56, 2) (ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2) | — | — |
| stmt_220 | StmtNode | assignment | 0x6ddea0 | 110 |
| expr_221 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x6ddea0 | 111 |
| expr_223 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_224 | StmtNode | store | 0x6ddea4 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x6ddea4 | 113 |
| expr_227 | ExprNode | (ram, 0x98cd74, 4) (ram, 0x98cd74, 4), (const, 0x55, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6ddea4 | 114 |
| expr_229 | ExprNode | (ram, 0xcbaa56, 2) (ram, 0xcbaa56, 2), (const, 0x55, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x6ddea4 | 115 |
| expr_231 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x55, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x6ddea4 | 116 |
| expr_233 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x15, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6ddea8 | 117 |
| expr_235 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | branch | 0x6ddea8 | 118 |
| expr_237 | ExprNode | None (ram, 0x6de000, 1), (unique, 0x31600, 1) | — | — |
| stmt_238 | StmtNode | load | 0x6ddeac | 119 |
| expr_239 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6ddeac | 120 |
| expr_241 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x6ddeac | 121 |
| expr_243 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x8dc, 8) | — | — |
| stmt_244 | StmtNode | load | 0x6ddeb8 | 122 |
| expr_245 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100010d7, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6ddeb8 | 123 |
| expr_247 | ExprNode | (unique, 0x10000571, 8) (register, 0x4008, 8), (const, 0x730, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6ddeb8 | 124 |
| expr_249 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000571, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_250 | StmtNode | assignment | 0x6ddeb8 | 125 |
| expr_251 | ExprNode | (unique, 0x100010d7, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | call | 0x6ddebc | 126 |
| expr_253 | ExprNode | (register, 0x4000, 1) (ram, 0x32d720, 8), (register, 0x4008, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6ddebc | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x68, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x6ddebc | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x68, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x6ddebc | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff60, 2) (stack, 0xffffffffffffff60, 2), (const, 0x68, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x6ddebc | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff62, 1) (stack, 0xffffffffffffff62, 1), (const, 0x68, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x6ddebc | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x68, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x6ddebc | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff68, 2) (stack, 0xffffffffffffff68, 2), (const, 0x68, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x6ddebc | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff6a, 2) (stack, 0xffffffffffffff6a, 2), (const, 0x68, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x6ddebc | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff6c, 2) (stack, 0xffffffffffffff6c, 2), (const, 0x68, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x6ddebc | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x68, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x6ddebc | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff78, 8) (stack, 0xffffffffffffff78, 8), (const, 0x68, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x6ddebc | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x68, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x6ddebc | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x68, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x6ddebc | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x68, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x6ddebc | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x68, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x6ddebc | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x68, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x6ddebc | 142 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6dde2c | (unique, 0x10001381, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x10001381, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 1 | 0x6dde2c | (unique, 0x10001389, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x10001389, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 2 | 0x6dde2c | (unique, 0x10001391, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x10001391, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 3 | 0x6dde2c | (unique, 0x10001399, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x10001399, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 4 | 0x6dde2c | (unique, 0x100013a1, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x100013a1, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 5 | 0x6dde2c | (unique, 0x100013a9, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x100013a9, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 6 | 0x6dde2c | (register, 0x8, 8) = cast((unique, 0x10001381, 8)) | (register, 0x8, 8) | (unique, 0x10001381, 8) | inferred |
| 7 | 0x6dde2c | (register, 0x8, 8) = cast((unique, 0x10001389, 8)) | (register, 0x8, 8) | (unique, 0x10001389, 8) | inferred |
| 8 | 0x6dde2c | (register, 0x8, 8) = cast((unique, 0x10001391, 8)) | (register, 0x8, 8) | (unique, 0x10001391, 8) | inferred |
| 9 | 0x6dde2c | (register, 0x8, 8) = cast((unique, 0x10001399, 8)) | (register, 0x8, 8) | (unique, 0x10001399, 8) | inferred |
| 10 | 0x6dde2c | (register, 0x8, 8) = cast((unique, 0x100013a1, 8)) | (register, 0x8, 8) | (unique, 0x100013a1, 8) | inferred |
| 11 | 0x6dde2c | (register, 0x8, 8) = cast((unique, 0x100013a9, 8)) | (register, 0x8, 8) | (unique, 0x100013a9, 8) | inferred |
| 12 | 0x6dde50 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 13 | 0x6dde50 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x56, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x56, 8) | inferred |
| 14 | 0x6dde58 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 15 | 0x6dde58 | if ((unique, 0x31500, 1)) goto (ram, 0x6dde78, 1) |  | (ram, 0x6dde78, 1), (unique, 0x31500, 1) | inferred |
| 16 | 0x6dde68 | (register, 0x4000, 1) = (ram, 0x31cb40, 8)((unique, 0x100004c1, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x31cb40, 8), (unique, 0x100004c1, 8), (register, 0x4008, 8) | inferred |
| 17 | 0x6dde68 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x32, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x32, 4) | inferred |
| 18 | 0x6dde68 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x32, 4) | inferred |
| 19 | 0x6dde68 | (stack, 0xffffffffffffff60, 2) = indirect((stack, 0xffffffffffffff60, 2), (const, 0x32, 4)) | (stack, 0xffffffffffffff60, 2) | (stack, 0xffffffffffffff60, 2), (const, 0x32, 4) | inferred |
| 20 | 0x6dde68 | (stack, 0xffffffffffffff62, 1) = indirect((stack, 0xffffffffffffff62, 1), (const, 0x32, 4)) | (stack, 0xffffffffffffff62, 1) | (stack, 0xffffffffffffff62, 1), (const, 0x32, 4) | inferred |
| 21 | 0x6dde68 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x32, 4) | inferred |
| 22 | 0x6dde68 | (stack, 0xffffffffffffff68, 2) = indirect((stack, 0xffffffffffffff68, 2), (const, 0x32, 4)) | (stack, 0xffffffffffffff68, 2) | (stack, 0xffffffffffffff68, 2), (const, 0x32, 4) | inferred |
| 23 | 0x6dde68 | (stack, 0xffffffffffffff6a, 2) = indirect((stack, 0xffffffffffffff6a, 2), (const, 0x32, 4)) | (stack, 0xffffffffffffff6a, 2) | (stack, 0xffffffffffffff6a, 2), (const, 0x32, 4) | inferred |
| 24 | 0x6dde68 | (stack, 0xffffffffffffff6c, 2) = indirect((stack, 0xffffffffffffff6c, 2), (const, 0x32, 4)) | (stack, 0xffffffffffffff6c, 2) | (stack, 0xffffffffffffff6c, 2), (const, 0x32, 4) | inferred |
| 25 | 0x6dde68 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x32, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x32, 4) | inferred |
| 26 | 0x6dde68 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x32, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x32, 4) | inferred |
| 27 | 0x6dde68 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x32, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x32, 4) | inferred |
| 28 | 0x6dde68 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x32, 4) | inferred |
| 29 | 0x6dde68 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x32, 4) | inferred |
| 30 | 0x6dde68 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x32, 4) | inferred |
| 31 | 0x6dde68 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x32, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x32, 4) | inferred |
| 32 | 0x6dde68 | (ram, 0x98cd74, 4) = indirect((ram, 0x98cd74, 4), (const, 0x32, 4)) | (ram, 0x98cd74, 4) | (ram, 0x98cd74, 4), (const, 0x32, 4) | inferred |
| 33 | 0x6dde68 | (ram, 0xcbaa56, 2) = indirect((ram, 0xcbaa56, 2), (const, 0x32, 4)) | (ram, 0xcbaa56, 2) | (ram, 0xcbaa56, 2), (const, 0x32, 4) | inferred |
| 34 | 0x6dde68 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x32, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x32, 4) | inferred |
| 35 | 0x6dde68 | (unique, 0x100004c1, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x100004c1, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 36 | 0x6dde70 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 37 | 0x6dde70 | if ((unique, 0x31300, 1)) goto (ram, 0x6dde78, 1) |  | (ram, 0x6dde78, 1), (unique, 0x31300, 1) | inferred |
| 38 | 0x6dde74 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 39 | 0x6dde74 | (ram, 0x98cd74, 4) = indirect((ram, 0x98cd74, 4), (const, 0x3a, 4)) | (ram, 0x98cd74, 4) | (ram, 0x98cd74, 4), (const, 0x3a, 4) | inferred |
| 40 | 0x6dde74 | (ram, 0xcbaa56, 2) = indirect((ram, 0xcbaa56, 2), (const, 0x3a, 4)) | (ram, 0xcbaa56, 2) | (ram, 0xcbaa56, 2), (const, 0x3a, 4) | inferred |
| 41 | 0x6dde74 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3a, 4) | inferred |
| 42 | 0x6dde74 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x56, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x56, 8) | inferred |
| 43 | 0x6dde78 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 44 | 0x6dde78 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (st... | inferred |
| 45 | 0x6dde78 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 46 | 0x6dde78 | (stack, 0xffffffffffffff60, 2) = phi((stack, 0xffffffffffffff60, 2), (stack, 0xffffffffffffff60, 2), (stack, 0xffffffffffffff60, 2)) | (stack, 0xffffffffffffff60, 2) | (stack, 0xffffffffffffff60, 2), (stack, 0xffffffffffffff60, 2), (st... | inferred |
| 47 | 0x6dde78 | (stack, 0xffffffffffffff62, 1) = phi((stack, 0xffffffffffffff62, 1), (stack, 0xffffffffffffff62, 1), (stack, 0xffffffffffffff62, 1)) | (stack, 0xffffffffffffff62, 1) | (stack, 0xffffffffffffff62, 1), (stack, 0xffffffffffffff62, 1), (st... | inferred |
| 48 | 0x6dde78 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (st... | inferred |
| 49 | 0x6dde78 | (stack, 0xffffffffffffff68, 2) = phi((stack, 0xffffffffffffff68, 2), (stack, 0xffffffffffffff68, 2), (stack, 0xffffffffffffff68, 2)) | (stack, 0xffffffffffffff68, 2) | (stack, 0xffffffffffffff68, 2), (stack, 0xffffffffffffff68, 2), (st... | inferred |
| 50 | 0x6dde78 | (stack, 0xffffffffffffff6a, 2) = phi((stack, 0xffffffffffffff6a, 2), (stack, 0xffffffffffffff6a, 2), (stack, 0xffffffffffffff6a, 2)) | (stack, 0xffffffffffffff6a, 2) | (stack, 0xffffffffffffff6a, 2), (stack, 0xffffffffffffff6a, 2), (st... | inferred |
| 51 | 0x6dde78 | (stack, 0xffffffffffffff6c, 2) = phi((stack, 0xffffffffffffff6c, 2), (stack, 0xffffffffffffff6c, 2), (stack, 0xffffffffffffff6c, 2)) | (stack, 0xffffffffffffff6c, 2) | (stack, 0xffffffffffffff6c, 2), (stack, 0xffffffffffffff6c, 2), (st... | inferred |
| 52 | 0x6dde78 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (st... | inferred |
| 53 | 0x6dde78 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (st... | inferred |
| 54 | 0x6dde78 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 55 | 0x6dde78 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 56 | 0x6dde78 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (st... | inferred |
| 57 | 0x6dde78 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (st... | inferred |
| 58 | 0x6dde78 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (st... | inferred |
| 59 | 0x6dde78 | (ram, 0x98cd74, 4) = phi((ram, 0x98cd74, 4), (ram, 0x98cd74, 4), (ram, 0x98cd74, 4)) | (ram, 0x98cd74, 4) | (ram, 0x98cd74, 4), (ram, 0x98cd74, 4), (ram, 0x98cd74, 4) | inferred |
| 60 | 0x6dde78 | (ram, 0xcbaa56, 2) = phi((ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2)) | (ram, 0xcbaa56, 2) | (ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2) | inferred |
| 61 | 0x6dde78 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 62 | 0x6dde78 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x55, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x55, 8) | inferred |
| 63 | 0x6dde7c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 64 | 0x6dde7c | if ((unique, 0x31500, 1)) goto (ram, 0x6ddea0, 1) |  | (ram, 0x6ddea0, 1), (unique, 0x31500, 1) | inferred |
| 65 | 0x6dde90 | (register, 0x4000, 1) = (ram, 0x31af60, 8)((unique, 0x100004c9, 8), (const, 0x0, 4), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x31af60, 8), (unique, 0x100004c9, 8), (const, 0x0, 4), (regi... | inferred |
| 66 | 0x6dde90 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x47, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x47, 4) | inferred |
| 67 | 0x6dde90 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x47, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x47, 4) | inferred |
| 68 | 0x6dde90 | (stack, 0xffffffffffffff60, 2) = indirect((stack, 0xffffffffffffff60, 2), (const, 0x47, 4)) | (stack, 0xffffffffffffff60, 2) | (stack, 0xffffffffffffff60, 2), (const, 0x47, 4) | inferred |
| 69 | 0x6dde90 | (stack, 0xffffffffffffff62, 1) = indirect((stack, 0xffffffffffffff62, 1), (const, 0x47, 4)) | (stack, 0xffffffffffffff62, 1) | (stack, 0xffffffffffffff62, 1), (const, 0x47, 4) | inferred |
| 70 | 0x6dde90 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x47, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x47, 4) | inferred |
| 71 | 0x6dde90 | (stack, 0xffffffffffffff68, 2) = indirect((stack, 0xffffffffffffff68, 2), (const, 0x47, 4)) | (stack, 0xffffffffffffff68, 2) | (stack, 0xffffffffffffff68, 2), (const, 0x47, 4) | inferred |
| 72 | 0x6dde90 | (stack, 0xffffffffffffff6a, 2) = indirect((stack, 0xffffffffffffff6a, 2), (const, 0x47, 4)) | (stack, 0xffffffffffffff6a, 2) | (stack, 0xffffffffffffff6a, 2), (const, 0x47, 4) | inferred |
| 73 | 0x6dde90 | (stack, 0xffffffffffffff6c, 2) = indirect((stack, 0xffffffffffffff6c, 2), (const, 0x47, 4)) | (stack, 0xffffffffffffff6c, 2) | (stack, 0xffffffffffffff6c, 2), (const, 0x47, 4) | inferred |
| 74 | 0x6dde90 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x47, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x47, 4) | inferred |
| 75 | 0x6dde90 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x47, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x47, 4) | inferred |
| 76 | 0x6dde90 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x47, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x47, 4) | inferred |
| 77 | 0x6dde90 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x47, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x47, 4) | inferred |
| 78 | 0x6dde90 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x47, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x47, 4) | inferred |
| 79 | 0x6dde90 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x47, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x47, 4) | inferred |
| 80 | 0x6dde90 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x47, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x47, 4) | inferred |
| 81 | 0x6dde90 | (ram, 0x98cd74, 4) = indirect((ram, 0x98cd74, 4), (const, 0x47, 4)) | (ram, 0x98cd74, 4) | (ram, 0x98cd74, 4), (const, 0x47, 4) | inferred |
| 82 | 0x6dde90 | (ram, 0xcbaa56, 2) = indirect((ram, 0xcbaa56, 2), (const, 0x47, 4)) | (ram, 0xcbaa56, 2) | (ram, 0xcbaa56, 2), (const, 0x47, 4) | inferred |
| 83 | 0x6dde90 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x47, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x47, 4) | inferred |
| 84 | 0x6dde90 | (unique, 0x100004c9, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x100004c9, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 85 | 0x6dde98 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 86 | 0x6dde98 | if ((unique, 0x31300, 1)) goto (ram, 0x6ddea0, 1) |  | (ram, 0x6ddea0, 1), (unique, 0x31300, 1) | inferred |
| 87 | 0x6dde9c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 88 | 0x6dde9c | (ram, 0x98cd74, 4) = indirect((ram, 0x98cd74, 4), (const, 0x4f, 4)) | (ram, 0x98cd74, 4) | (ram, 0x98cd74, 4), (const, 0x4f, 4) | inferred |
| 89 | 0x6dde9c | (ram, 0xcbaa56, 2) = indirect((ram, 0xcbaa56, 2), (const, 0x4f, 4)) | (ram, 0xcbaa56, 2) | (ram, 0xcbaa56, 2), (const, 0x4f, 4) | inferred |
| 90 | 0x6dde9c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x4f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x4f, 4) | inferred |
| 91 | 0x6dde9c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x55, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x55, 8) | inferred |
| 92 | 0x6ddea0 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 93 | 0x6ddea0 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (st... | inferred |
| 94 | 0x6ddea0 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 95 | 0x6ddea0 | (stack, 0xffffffffffffff60, 2) = phi((stack, 0xffffffffffffff60, 2), (stack, 0xffffffffffffff60, 2), (stack, 0xffffffffffffff60, 2)) | (stack, 0xffffffffffffff60, 2) | (stack, 0xffffffffffffff60, 2), (stack, 0xffffffffffffff60, 2), (st... | inferred |
| 96 | 0x6ddea0 | (stack, 0xffffffffffffff62, 1) = phi((stack, 0xffffffffffffff62, 1), (stack, 0xffffffffffffff62, 1), (stack, 0xffffffffffffff62, 1)) | (stack, 0xffffffffffffff62, 1) | (stack, 0xffffffffffffff62, 1), (stack, 0xffffffffffffff62, 1), (st... | inferred |
| 97 | 0x6ddea0 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (st... | inferred |
| 98 | 0x6ddea0 | (stack, 0xffffffffffffff68, 2) = phi((stack, 0xffffffffffffff68, 2), (stack, 0xffffffffffffff68, 2), (stack, 0xffffffffffffff68, 2)) | (stack, 0xffffffffffffff68, 2) | (stack, 0xffffffffffffff68, 2), (stack, 0xffffffffffffff68, 2), (st... | inferred |
| 99 | 0x6ddea0 | (stack, 0xffffffffffffff6a, 2) = phi((stack, 0xffffffffffffff6a, 2), (stack, 0xffffffffffffff6a, 2), (stack, 0xffffffffffffff6a, 2)) | (stack, 0xffffffffffffff6a, 2) | (stack, 0xffffffffffffff6a, 2), (stack, 0xffffffffffffff6a, 2), (st... | inferred |
| 100 | 0x6ddea0 | (stack, 0xffffffffffffff6c, 2) = phi((stack, 0xffffffffffffff6c, 2), (stack, 0xffffffffffffff6c, 2), (stack, 0xffffffffffffff6c, 2)) | (stack, 0xffffffffffffff6c, 2) | (stack, 0xffffffffffffff6c, 2), (stack, 0xffffffffffffff6c, 2), (st... | inferred |
| 101 | 0x6ddea0 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (st... | inferred |
| 102 | 0x6ddea0 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (st... | inferred |
| 103 | 0x6ddea0 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 104 | 0x6ddea0 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 105 | 0x6ddea0 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (st... | inferred |
| 106 | 0x6ddea0 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (st... | inferred |
| 107 | 0x6ddea0 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (st... | inferred |
| 108 | 0x6ddea0 | (ram, 0x98cd74, 4) = phi((ram, 0x98cd74, 4), (ram, 0x98cd74, 4), (ram, 0x98cd74, 4)) | (ram, 0x98cd74, 4) | (ram, 0x98cd74, 4), (ram, 0x98cd74, 4), (ram, 0x98cd74, 4) | inferred |
| 109 | 0x6ddea0 | (ram, 0xcbaa56, 2) = phi((ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2)) | (ram, 0xcbaa56, 2) | (ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2) | inferred |
| 110 | 0x6ddea0 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 111 | 0x6ddea0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 112 | 0x6ddea4 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 113 | 0x6ddea4 | (ram, 0x98cd74, 4) = indirect((ram, 0x98cd74, 4), (const, 0x55, 4)) | (ram, 0x98cd74, 4) | (ram, 0x98cd74, 4), (const, 0x55, 4) | inferred |
| 114 | 0x6ddea4 | (ram, 0xcbaa56, 2) = indirect((ram, 0xcbaa56, 2), (const, 0x55, 4)) | (ram, 0xcbaa56, 2) | (ram, 0xcbaa56, 2), (const, 0x55, 4) | inferred |
| 115 | 0x6ddea4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x55, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x55, 4) | inferred |
| 116 | 0x6ddea4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x15, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x15, 8) | inferred |
| 117 | 0x6ddea8 | (unique, 0x31600, 1) = int_equal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 118 | 0x6ddea8 | if ((unique, 0x31600, 1)) goto (ram, 0x6de000, 1) |  | (ram, 0x6de000, 1), (unique, 0x31600, 1) | inferred |
| 119 | 0x6ddeac | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 120 | 0x6ddeac | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 121 | 0x6ddeac | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8dc, 8) | inferred |
| 122 | 0x6ddeb8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100010d7, 8) | exact |
| 123 | 0x6ddeb8 | (unique, 0x10000571, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x10000571, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 124 | 0x6ddeb8 | (unique, 0xc000, 8) = ptradd((unique, 0x10000571, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000571, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 125 | 0x6ddeb8 | (unique, 0x100010d7, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100010d7, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 126 | 0x6ddebc | (register, 0x4000, 1) = (ram, 0x32d720, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x32d720, 8), (register, 0x4008, 8) | inferred |
| 127 | 0x6ddebc | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x68, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x68, 4) | inferred |
| 128 | 0x6ddebc | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x68, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x68, 4) | inferred |
| 129 | 0x6ddebc | (stack, 0xffffffffffffff60, 2) = indirect((stack, 0xffffffffffffff60, 2), (const, 0x68, 4)) | (stack, 0xffffffffffffff60, 2) | (stack, 0xffffffffffffff60, 2), (const, 0x68, 4) | inferred |
| 130 | 0x6ddebc | (stack, 0xffffffffffffff62, 1) = indirect((stack, 0xffffffffffffff62, 1), (const, 0x68, 4)) | (stack, 0xffffffffffffff62, 1) | (stack, 0xffffffffffffff62, 1), (const, 0x68, 4) | inferred |
| 131 | 0x6ddebc | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x68, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x68, 4) | inferred |
| 132 | 0x6ddebc | (stack, 0xffffffffffffff68, 2) = indirect((stack, 0xffffffffffffff68, 2), (const, 0x68, 4)) | (stack, 0xffffffffffffff68, 2) | (stack, 0xffffffffffffff68, 2), (const, 0x68, 4) | inferred |
| 133 | 0x6ddebc | (stack, 0xffffffffffffff6a, 2) = indirect((stack, 0xffffffffffffff6a, 2), (const, 0x68, 4)) | (stack, 0xffffffffffffff6a, 2) | (stack, 0xffffffffffffff6a, 2), (const, 0x68, 4) | inferred |
| 134 | 0x6ddebc | (stack, 0xffffffffffffff6c, 2) = indirect((stack, 0xffffffffffffff6c, 2), (const, 0x68, 4)) | (stack, 0xffffffffffffff6c, 2) | (stack, 0xffffffffffffff6c, 2), (const, 0x68, 4) | inferred |
| 135 | 0x6ddebc | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x68, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x68, 4) | inferred |
| 136 | 0x6ddebc | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x68, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x68, 4) | inferred |
| 137 | 0x6ddebc | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x68, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x68, 4) | inferred |
| 138 | 0x6ddebc | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x68, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x68, 4) | inferred |
| 139 | 0x6ddebc | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x68, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x68, 4) | inferred |
| 140 | 0x6ddebc | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x68, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x68, 4) | inferred |
| 141 | 0x6ddebc | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x68, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x68, 4) | inferred |
| 142 | 0x6ddebc | (ram, 0x98cd74, 4) = indirect((ram, 0x98cd74, 4), (const, 0x68, 4)) | (ram, 0x98cd74, 4) | (ram, 0x98cd74, 4), (const, 0x68, 4) | inferred |
| 143 | 0x6ddebc | (ram, 0xcbaa56, 2) = indirect((ram, 0xcbaa56, 2), (const, 0x68, 4)) | (ram, 0xcbaa56, 2) | (ram, 0xcbaa56, 2), (const, 0x68, 4) | inferred |
| 144 | 0x6ddebc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x68, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x68, 4) | inferred |
| 145 | 0x6ddec8 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (register, 0x4000, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1) | inferred |
| 146 | 0x6ddec8 | (register, 0x5000, 4) = indirect((const, 0x0, 4), (const, 0x6c, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (const, 0x6c, 4) | inferred |
| 147 | 0x6ddec8 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x6c, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x6c, 4) | inferred |
| 148 | 0x6ddec8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x6c, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x6c, 4) | inferred |
| 149 | 0x6ddec8 | (stack, 0xffffffffffffff60, 2) = indirect((stack, 0xffffffffffffff60, 2), (const, 0x6c, 4)) | (stack, 0xffffffffffffff60, 2) | (stack, 0xffffffffffffff60, 2), (const, 0x6c, 4) | inferred |
| 150 | 0x6ddec8 | (stack, 0xffffffffffffff62, 1) = indirect((stack, 0xffffffffffffff62, 1), (const, 0x6c, 4)) | (stack, 0xffffffffffffff62, 1) | (stack, 0xffffffffffffff62, 1), (const, 0x6c, 4) | inferred |
| 151 | 0x6ddec8 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x6c, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x6c, 4) | inferred |
| 152 | 0x6ddec8 | (stack, 0xffffffffffffff68, 2) = indirect((stack, 0xffffffffffffff68, 2), (const, 0x6c, 4)) | (stack, 0xffffffffffffff68, 2) | (stack, 0xffffffffffffff68, 2), (const, 0x6c, 4) | inferred |
| 153 | 0x6ddec8 | (stack, 0xffffffffffffff6a, 2) = indirect((stack, 0xffffffffffffff6a, 2), (const, 0x6c, 4)) | (stack, 0xffffffffffffff6a, 2) | (stack, 0xffffffffffffff6a, 2), (const, 0x6c, 4) | inferred |
| 154 | 0x6ddec8 | (stack, 0xffffffffffffff6c, 2) = indirect((stack, 0xffffffffffffff6c, 2), (const, 0x6c, 4)) | (stack, 0xffffffffffffff6c, 2) | (stack, 0xffffffffffffff6c, 2), (const, 0x6c, 4) | inferred |
| 155 | 0x6ddec8 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x6c, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x6c, 4) | inferred |
| 156 | 0x6ddec8 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x6c, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x6c, 4) | inferred |
| 157 | 0x6ddec8 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x6c, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x6c, 4) | inferred |
| 158 | 0x6ddec8 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x6c, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x6c, 4) | inferred |
| 159 | 0x6ddec8 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x6c, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x6c, 4) | inferred |
| 160 | 0x6ddec8 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x6c, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x6c, 4) | inferred |
| 161 | 0x6ddec8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x6c, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x6c, 4) | inferred |
| 162 | 0x6ddec8 | (ram, 0x98cd74, 4) = indirect((ram, 0x98cd74, 4), (const, 0x6c, 4)) | (ram, 0x98cd74, 4) | (ram, 0x98cd74, 4), (const, 0x6c, 4) | inferred |
| 163 | 0x6ddec8 | (ram, 0xcbaa56, 2) = indirect((ram, 0xcbaa56, 2), (const, 0x6c, 4)) | (ram, 0xcbaa56, 2) | (ram, 0xcbaa56, 2), (const, 0x6c, 4) | inferred |
| 164 | 0x6ddec8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x6c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x6c, 4) | inferred |
| 165 | 0x6ddecc | (register, 0x108, 1) = int_notequal((register, 0x40b0, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x40b0, 8), (register, 0x4000, 8) | inferred |
| 166 | 0x6dded0 | if ((register, 0x108, 1)) goto (ram, 0x6ddef0, 1) |  | (ram, 0x6ddef0, 1), (register, 0x108, 1) | inferred |
| 167 | 0x6dded0 | (unique, 0x10001343, 4) = copy((register, 0x5000, 4)) | (unique, 0x10001343, 4) | (register, 0x5000, 4) | inferred |
| 168 | 0x6dded4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100010df, 8) | exact |
| 169 | 0x6dded4 | (unique, 0x10000581, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000581, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 170 | 0x6dded4 | (unique, 0x10000ef3, 8) = ptrsub((unique, 0x10000581, 8), (const, 0x0, 8)) | (unique, 0x10000ef3, 8) | (unique, 0x10000581, 8), (const, 0x0, 8) | inferred |
| 171 | 0x6dded4 | (unique, 0x100010df, 8) = ptrsub((unique, 0x10000ef3, 8), (const, 0x0, 8)) | (unique, 0x100010df, 8) | (unique, 0x10000ef3, 8), (const, 0x0, 8) | inferred |
| 172 | 0x6ddee4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 173 | 0x6ddee4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 174 | 0x6ddeec | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 175 | 0x6ddeec | (register, 0x5000, 4) = indirect((const, 0x0, 4), (const, 0x81, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (const, 0x81, 4) | inferred |
| 176 | 0x6ddeec | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x81, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x81, 4) | inferred |
| 177 | 0x6ddeec | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x81, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x81, 4) | inferred |
| 178 | 0x6ddeec | (stack, 0xffffffffffffff60, 2) = indirect((stack, 0xffffffffffffff60, 2), (const, 0x81, 4)) | (stack, 0xffffffffffffff60, 2) | (stack, 0xffffffffffffff60, 2), (const, 0x81, 4) | inferred |
| 179 | 0x6ddeec | (stack, 0xffffffffffffff62, 1) = indirect((stack, 0xffffffffffffff62, 1), (const, 0x81, 4)) | (stack, 0xffffffffffffff62, 1) | (stack, 0xffffffffffffff62, 1), (const, 0x81, 4) | inferred |
| 180 | 0x6ddeec | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x81, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x81, 4) | inferred |
| 181 | 0x6ddeec | (stack, 0xffffffffffffff68, 2) = indirect((stack, 0xffffffffffffff68, 2), (const, 0x81, 4)) | (stack, 0xffffffffffffff68, 2) | (stack, 0xffffffffffffff68, 2), (const, 0x81, 4) | inferred |
| 182 | 0x6ddeec | (stack, 0xffffffffffffff6a, 2) = indirect((stack, 0xffffffffffffff6a, 2), (const, 0x81, 4)) | (stack, 0xffffffffffffff6a, 2) | (stack, 0xffffffffffffff6a, 2), (const, 0x81, 4) | inferred |
| 183 | 0x6ddeec | (stack, 0xffffffffffffff6c, 2) = indirect((stack, 0xffffffffffffff6c, 2), (const, 0x81, 4)) | (stack, 0xffffffffffffff6c, 2) | (stack, 0xffffffffffffff6c, 2), (const, 0x81, 4) | inferred |
| 184 | 0x6ddeec | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x81, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x81, 4) | inferred |
| 185 | 0x6ddeec | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x81, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x81, 4) | inferred |
| 186 | 0x6ddeec | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x81, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x81, 4) | inferred |
| 187 | 0x6ddeec | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x81, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x81, 4) | inferred |
| 188 | 0x6ddeec | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x81, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x81, 4) | inferred |
| 189 | 0x6ddeec | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x81, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x81, 4) | inferred |
| 190 | 0x6ddeec | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x81, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x81, 4) | inferred |
| 191 | 0x6ddeec | (ram, 0x98cd74, 4) = indirect((ram, 0x98cd74, 4), (const, 0x81, 4)) | (ram, 0x98cd74, 4) | (ram, 0x98cd74, 4), (const, 0x81, 4) | inferred |
| 192 | 0x6ddeec | (ram, 0xcbaa56, 2) = indirect((ram, 0xcbaa56, 2), (const, 0x81, 4)) | (ram, 0xcbaa56, 2) | (ram, 0xcbaa56, 2), (const, 0x81, 4) | inferred |
| 193 | 0x6ddeec | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x81, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x81, 4) | inferred |
| 194 | 0x6ddeec | (unique, 0x10001347, 4) = copy((register, 0x5000, 4)) | (unique, 0x10001347, 4) | (register, 0x5000, 4) | inferred |
| 195 | 0x6ddef0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 196 | 0x6ddef0 | (register, 0x5000, 4) = phi((unique, 0x10001343, 4), (unique, 0x10001347, 4), (unique, 0x1000134b, 4)) | (register, 0x5000, 4) | (unique, 0x10001343, 4), (unique, 0x10001347, 4), (unique, 0x100013... | inferred |
| 197 | 0x6ddef0 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (st... | inferred |
| 198 | 0x6ddef0 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 199 | 0x6ddef0 | (stack, 0xffffffffffffff60, 2) = phi((stack, 0xffffffffffffff60, 2), (stack, 0xffffffffffffff60, 2), (stack, 0xffffffffffffff60, 2)) | (stack, 0xffffffffffffff60, 2) | (stack, 0xffffffffffffff60, 2), (stack, 0xffffffffffffff60, 2), (st... | inferred |
| 200 | 0x6ddef0 | (stack, 0xffffffffffffff62, 1) = phi((stack, 0xffffffffffffff62, 1), (stack, 0xffffffffffffff62, 1), (stack, 0xffffffffffffff62, 1)) | (stack, 0xffffffffffffff62, 1) | (stack, 0xffffffffffffff62, 1), (stack, 0xffffffffffffff62, 1), (st... | inferred |
| 201 | 0x6ddef0 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (st... | inferred |
| 202 | 0x6ddef0 | (stack, 0xffffffffffffff68, 2) = phi((stack, 0xffffffffffffff68, 2), (stack, 0xffffffffffffff68, 2), (stack, 0xffffffffffffff68, 2)) | (stack, 0xffffffffffffff68, 2) | (stack, 0xffffffffffffff68, 2), (stack, 0xffffffffffffff68, 2), (st... | inferred |
| 203 | 0x6ddef0 | (stack, 0xffffffffffffff6a, 2) = phi((stack, 0xffffffffffffff6a, 2), (stack, 0xffffffffffffff6a, 2), (stack, 0xffffffffffffff6a, 2)) | (stack, 0xffffffffffffff6a, 2) | (stack, 0xffffffffffffff6a, 2), (stack, 0xffffffffffffff6a, 2), (st... | inferred |
| 204 | 0x6ddef0 | (stack, 0xffffffffffffff6c, 2) = phi((stack, 0xffffffffffffff6c, 2), (stack, 0xffffffffffffff6c, 2), (stack, 0xffffffffffffff6c, 2)) | (stack, 0xffffffffffffff6c, 2) | (stack, 0xffffffffffffff6c, 2), (stack, 0xffffffffffffff6c, 2), (st... | inferred |
| 205 | 0x6ddef0 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (st... | inferred |
| 206 | 0x6ddef0 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (st... | inferred |
| 207 | 0x6ddef0 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 208 | 0x6ddef0 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 209 | 0x6ddef0 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (st... | inferred |
| 210 | 0x6ddef0 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (st... | inferred |
| 211 | 0x6ddef0 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (st... | inferred |
| 212 | 0x6ddef0 | (ram, 0x98cd74, 4) = phi((ram, 0x98cd74, 4), (ram, 0x98cd74, 4), (ram, 0x98cd74, 4)) | (ram, 0x98cd74, 4) | (ram, 0x98cd74, 4), (ram, 0x98cd74, 4), (ram, 0x98cd74, 4) | inferred |
| 213 | 0x6ddef0 | (ram, 0xcbaa56, 2) = phi((ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2)) | (ram, 0xcbaa56, 2) | (ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2) | inferred |
| 214 | 0x6ddef0 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 215 | 0x6ddef0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 216 | 0x6ddef4 | (unique, 0x10001251, 4) = *((const, 0x1b1, 4)) | (unique, 0x10001251, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 217 | 0x6ddef4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 218 | 0x6ddef4 | (unique, 0x4a100, 1) = subpiece((unique, 0x10001251, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10001251, 4), (const, 0x0, 4) | inferred |
| 219 | 0x6ddef8 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000350, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000350, 1), (const, 0x0, 1) | inferred |
| 220 | 0x6ddef8 | if ((unique, 0x30c00, 1)) goto (ram, 0x6ddf34, 1) |  | (ram, 0x6ddf34, 1), (unique, 0x30c00, 1) | inferred |
| 221 | 0x6ddef8 | (unique, 0x1000034f, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x1000034f, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 222 | 0x6ddef8 | (unique, 0x10000350, 1) = int_and((unique, 0x1000034f, 1), (const, 0x1, 1)) | (unique, 0x10000350, 1) | (unique, 0x1000034f, 1), (const, 0x1, 1) | inferred |
| 223 | 0x6ddefc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 224 | 0x6ddefc | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x540, 8) | inferred |
| 225 | 0x6ddf00 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 226 | 0x6ddf00 | if ((unique, 0x31600, 1)) goto (ram, 0x6ddf34, 1) |  | (ram, 0x6ddf34, 1), (unique, 0x31600, 1) | inferred |
| 227 | 0x6ddf04 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 228 | 0x6ddf04 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 229 | 0x6ddf14 | (ram, 0x6ddbd0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x5000, 4)) |  | (ram, 0x6ddbd0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 230 | 0x6ddf14 | (ram, 0x98cd74, 4) = indirect((ram, 0x98cd74, 4), (const, 0x98, 4)) | (ram, 0x98cd74, 4) | (ram, 0x98cd74, 4), (const, 0x98, 4) | inferred |
| 231 | 0x6ddf14 | (ram, 0xcbaa56, 2) = indirect((ram, 0xcbaa56, 2), (const, 0x98, 4)) | (ram, 0xcbaa56, 2) | (ram, 0xcbaa56, 2), (const, 0x98, 4) | inferred |
| 232 | 0x6ddf14 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x98, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x98, 4) | inferred |
| 233 | 0x6ddf20 | (ram, 0x6dda2c, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x6dda2c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 234 | 0x6ddf20 | (ram, 0x98cd74, 4) = indirect((ram, 0x98cd74, 4), (const, 0x9c, 4)) | (ram, 0x98cd74, 4) | (ram, 0x98cd74, 4), (const, 0x9c, 4) | inferred |
| 235 | 0x6ddf20 | (ram, 0xcbaa56, 2) = indirect((ram, 0xcbaa56, 2), (const, 0x9c, 4)) | (ram, 0xcbaa56, 2) | (ram, 0xcbaa56, 2), (const, 0x9c, 4) | inferred |
| 236 | 0x6ddf20 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x9c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x9c, 4) | inferred |
| 237 | 0x6ddf24 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 238 | 0x6ddf24 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x540, 8) | inferred |
| 239 | 0x6ddf28 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 240 | 0x6ddf28 | if ((unique, 0x31400, 1)) goto (ram, 0x6de080, 1) |  | (ram, 0x6de080, 1), (unique, 0x31400, 1) | inferred |
| 241 | 0x6ddf34 | (unique, 0x100005b1, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x100005b1, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 242 | 0x6ddf34 | (unique, 0x23700, 8) = ptrsub((unique, 0x100005b1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100005b1, 8), (const, 0x8, 8) | inferred |
| 243 | 0x6ddf38 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100013b1, 8) | exact |
| 244 | 0x6ddf38 | (unique, 0x100013b1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100013b1, 8) | (unique, 0x23700, 8) | inferred |
| 245 | 0x6ddf3c | (register, 0x4048, 8) = int_or((register, 0x4048, 8), (const, 0x8000, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x8000, 8) | inferred |
| 246 | 0x6ddf40 | *((unique, 0x100013b9, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x100013b9, 8), (register, 0x4048, 8) | exact |
| 247 | 0x6ddf40 | (ram, 0x98cd74, 4) = indirect((ram, 0x98cd74, 4), (const, 0xc9e, 4)) | (ram, 0x98cd74, 4) | (ram, 0x98cd74, 4), (const, 0xc9e, 4) | inferred |
| 248 | 0x6ddf40 | (ram, 0xcbaa56, 2) = indirect((ram, 0xcbaa56, 2), (const, 0xc9e, 4)) | (ram, 0xcbaa56, 2) | (ram, 0xcbaa56, 2), (const, 0xc9e, 4) | inferred |
| 249 | 0x6ddf40 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xc9e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xc9e, 4) | inferred |
| 250 | 0x6ddf40 | (unique, 0x100013b9, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100013b9, 8) | (unique, 0x23700, 8) | inferred |
| 251 | 0x6ddf44 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 252 | 0x6ddf44 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 253 | 0x6ddf48 | (unique, 0x1000049e, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x1000049e, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 254 | 0x6ddf48 | if ((unique, 0x1000049e, 1)) goto (ram, 0x6ddf0c, 1) |  | (ram, 0x6ddf0c, 1), (unique, 0x1000049e, 1) | inferred |
| 255 | 0x6ddf48 | (ram, 0x98cd74, 4) = phi((ram, 0x98cd74, 4), (ram, 0x98cd74, 4)) | (ram, 0x98cd74, 4) | (ram, 0x98cd74, 4), (ram, 0x98cd74, 4) | inferred |
| 256 | 0x6ddf48 | (ram, 0xcbaa56, 2) = phi((ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2)) | (ram, 0xcbaa56, 2) | (ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2) | inferred |
| 257 | 0x6ddf48 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 258 | 0x6ddf48 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 259 | 0x6ddf4c | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 260 | 0x6ddf4c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x540, 8) | inferred |
| 261 | 0x6ddf50 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 262 | 0x6ddf50 | if ((unique, 0x31600, 1)) goto (ram, 0x6ddf84, 1) |  | (ram, 0x6ddf84, 1), (unique, 0x31600, 1) | inferred |
| 263 | 0x6ddf54 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 264 | 0x6ddf54 | (unique, 0xc000, 8) = ptrsub((register, 0x40a8, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x38, 8) | inferred |
| 265 | 0x6ddf5c | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5100, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5100, 4) | inferred |
| 266 | 0x6ddf5c | if ((unique, 0x2b00, 1)) goto (ram, 0x6ddf84, 1) |  | (ram, 0x6ddf84, 1), (unique, 0x2b00, 1) | inferred |
| 267 | 0x6ddf78 | (register, 0x5000, 4) = (ram, 0x32c860, 8)((ram, 0x98cd74, 4), (ram, 0xcdc580, 4)) | (register, 0x5000, 4) | (ram, 0x32c860, 8), (ram, 0x98cd74, 4), (ram, 0xcdc580, 4) | inferred |
| 268 | 0x6ddf78 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x106, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x106, 4) | inferred |
| 269 | 0x6ddf78 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x106, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x106, 4) | inferred |
| 270 | 0x6ddf78 | (stack, 0xffffffffffffff60, 2) = indirect((stack, 0xffffffffffffff60, 2), (const, 0x106, 4)) | (stack, 0xffffffffffffff60, 2) | (stack, 0xffffffffffffff60, 2), (const, 0x106, 4) | inferred |
| 271 | 0x6ddf78 | (stack, 0xffffffffffffff62, 1) = indirect((stack, 0xffffffffffffff62, 1), (const, 0x106, 4)) | (stack, 0xffffffffffffff62, 1) | (stack, 0xffffffffffffff62, 1), (const, 0x106, 4) | inferred |
| 272 | 0x6ddf78 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x106, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x106, 4) | inferred |
| 273 | 0x6ddf78 | (stack, 0xffffffffffffff68, 2) = indirect((stack, 0xffffffffffffff68, 2), (const, 0x106, 4)) | (stack, 0xffffffffffffff68, 2) | (stack, 0xffffffffffffff68, 2), (const, 0x106, 4) | inferred |
| 274 | 0x6ddf78 | (stack, 0xffffffffffffff6a, 2) = indirect((stack, 0xffffffffffffff6a, 2), (const, 0x106, 4)) | (stack, 0xffffffffffffff6a, 2) | (stack, 0xffffffffffffff6a, 2), (const, 0x106, 4) | inferred |
| 275 | 0x6ddf78 | (stack, 0xffffffffffffff6c, 2) = indirect((stack, 0xffffffffffffff6c, 2), (const, 0x106, 4)) | (stack, 0xffffffffffffff6c, 2) | (stack, 0xffffffffffffff6c, 2), (const, 0x106, 4) | inferred |
| 276 | 0x6ddf78 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x106, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x106, 4) | inferred |
| 277 | 0x6ddf78 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x106, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x106, 4) | inferred |
| 278 | 0x6ddf78 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x106, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x106, 4) | inferred |
| 279 | 0x6ddf78 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x106, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x106, 4) | inferred |
| 280 | 0x6ddf78 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x106, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x106, 4) | inferred |
| 281 | 0x6ddf78 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x106, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x106, 4) | inferred |
| 282 | 0x6ddf78 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x106, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x106, 4) | inferred |
| 283 | 0x6ddf78 | (ram, 0x98cd74, 4) = indirect((ram, 0x98cd74, 4), (const, 0x106, 4)) | (ram, 0x98cd74, 4) | (ram, 0x98cd74, 4), (const, 0x106, 4) | inferred |
| 284 | 0x6ddf78 | (ram, 0xcbaa56, 2) = indirect((ram, 0xcbaa56, 2), (const, 0x106, 4)) | (ram, 0xcbaa56, 2) | (ram, 0xcbaa56, 2), (const, 0x106, 4) | inferred |
| 285 | 0x6ddf78 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x106, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x106, 4) | inferred |
| 286 | 0x6ddf7c | (register, 0x5000, 4) = float_mult((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 287 | 0x6ddf80 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 288 | 0x6ddf80 | (ram, 0x98cd74, 4) = indirect((ram, 0x98cd74, 4), (const, 0x10d, 4)) | (ram, 0x98cd74, 4) | (ram, 0x98cd74, 4), (const, 0x10d, 4) | inferred |
| 289 | 0x6ddf80 | (ram, 0xcbaa56, 2) = indirect((ram, 0xcbaa56, 2), (const, 0x10d, 4)) | (ram, 0xcbaa56, 2) | (ram, 0xcbaa56, 2), (const, 0x10d, 4) | inferred |
| 290 | 0x6ddf80 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x10d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x10d, 4) | inferred |
| 291 | 0x6ddf80 | (unique, 0xc000, 8) = ptrsub((register, 0x40a8, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x38, 8) | inferred |
| 292 | 0x6ddf84 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 293 | 0x6ddf84 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 294 | 0x6ddf84 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (st... | inferred |
| 295 | 0x6ddf84 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 296 | 0x6ddf84 | (stack, 0xffffffffffffff60, 2) = phi((stack, 0xffffffffffffff60, 2), (stack, 0xffffffffffffff60, 2), (stack, 0xffffffffffffff60, 2)) | (stack, 0xffffffffffffff60, 2) | (stack, 0xffffffffffffff60, 2), (stack, 0xffffffffffffff60, 2), (st... | inferred |
| 297 | 0x6ddf84 | (stack, 0xffffffffffffff62, 1) = phi((stack, 0xffffffffffffff62, 1), (stack, 0xffffffffffffff62, 1), (stack, 0xffffffffffffff62, 1)) | (stack, 0xffffffffffffff62, 1) | (stack, 0xffffffffffffff62, 1), (stack, 0xffffffffffffff62, 1), (st... | inferred |
| 298 | 0x6ddf84 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (st... | inferred |
| 299 | 0x6ddf84 | (stack, 0xffffffffffffff68, 2) = phi((stack, 0xffffffffffffff68, 2), (stack, 0xffffffffffffff68, 2), (stack, 0xffffffffffffff68, 2)) | (stack, 0xffffffffffffff68, 2) | (stack, 0xffffffffffffff68, 2), (stack, 0xffffffffffffff68, 2), (st... | inferred |
| 300 | 0x6ddf84 | (stack, 0xffffffffffffff6a, 2) = phi((stack, 0xffffffffffffff6a, 2), (stack, 0xffffffffffffff6a, 2), (stack, 0xffffffffffffff6a, 2)) | (stack, 0xffffffffffffff6a, 2) | (stack, 0xffffffffffffff6a, 2), (stack, 0xffffffffffffff6a, 2), (st... | inferred |
| 301 | 0x6ddf84 | (stack, 0xffffffffffffff6c, 2) = phi((stack, 0xffffffffffffff6c, 2), (stack, 0xffffffffffffff6c, 2), (stack, 0xffffffffffffff6c, 2)) | (stack, 0xffffffffffffff6c, 2) | (stack, 0xffffffffffffff6c, 2), (stack, 0xffffffffffffff6c, 2), (st... | inferred |
| 302 | 0x6ddf84 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (st... | inferred |
| 303 | 0x6ddf84 | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (st... | inferred |
| 304 | 0x6ddf84 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 305 | 0x6ddf84 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 306 | 0x6ddf84 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (st... | inferred |
| 307 | 0x6ddf84 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (st... | inferred |
| 308 | 0x6ddf84 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (st... | inferred |
| 309 | 0x6ddf84 | (ram, 0x98cd74, 4) = phi((ram, 0x98cd74, 4), (ram, 0x98cd74, 4), (ram, 0x98cd74, 4)) | (ram, 0x98cd74, 4) | (ram, 0x98cd74, 4), (ram, 0x98cd74, 4), (ram, 0x98cd74, 4) | inferred |
| 310 | 0x6ddf84 | (ram, 0xcbaa56, 2) = phi((ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2)) | (ram, 0xcbaa56, 2) | (ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2) | inferred |
| 311 | 0x6ddf84 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 312 | 0x6ddf84 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x11, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x11, 8) | inferred |
| 313 | 0x6ddf88 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 314 | 0x6ddf88 | if ((unique, 0x31500, 1)) goto (ram, 0x6de08c, 1) |  | (ram, 0x6de08c, 1), (unique, 0x31500, 1) | inferred |
| 315 | 0x6ddf90 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 316 | 0x6ddf94 | (unique, 0x100005f1, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x100005f1, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 317 | 0x6ddf94 | (unique, 0x23700, 8) = ptrsub((unique, 0x100005f1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100005f1, 8), (const, 0x8, 8) | inferred |
| 318 | 0x6ddf98 | *((unique, 0xbc00, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | exact |
| 319 | 0x6ddf98 | (ram, 0x98cd74, 4) = indirect((ram, 0x98cd74, 4), (const, 0x126, 4)) | (ram, 0x98cd74, 4) | (ram, 0x98cd74, 4), (const, 0x126, 4) | inferred |
| 320 | 0x6ddf98 | (ram, 0xcbaa56, 2) = indirect((ram, 0xcbaa56, 2), (const, 0x126, 4)) | (ram, 0xcbaa56, 2) | (ram, 0xcbaa56, 2), (const, 0x126, 4) | inferred |
| 321 | 0x6ddf98 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x126, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x126, 4) | inferred |
| 322 | 0x6ddf98 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 323 | 0x6ddf9c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100013c1, 8) | exact |
| 324 | 0x6ddf9c | (unique, 0x100013c1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100013c1, 8) | (unique, 0x23700, 8) | inferred |
| 325 | 0x6ddfa0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100013c9, 8) | exact |
| 326 | 0x6ddfa0 | (unique, 0x100013c9, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100013c9, 8) | (unique, 0x23700, 8) | inferred |
| 327 | 0x6ddfa4 | (unique, 0x56300, 4) = int_negate((register, 0x4040, 4)) | (unique, 0x56300, 4) | (register, 0x4040, 4) | inferred |
| 328 | 0x6ddfa4 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 329 | 0x6ddfa8 | (unique, 0x56300, 4) = int_negate((register, 0x4048, 4)) | (unique, 0x56300, 4) | (register, 0x4048, 4) | inferred |
| 330 | 0x6ddfa8 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 331 | 0x6ddfac | (unique, 0x1000016f, 4) = int_and((unique, 0x56300, 4), (const, 0x40000, 4)) | (unique, 0x1000016f, 4) | (unique, 0x56300, 4), (const, 0x40000, 4) | inferred |
| 332 | 0x6ddfb0 | (unique, 0x1000016b, 4) = int_and((unique, 0x56300, 4), (const, 0x4000000, 4)) | (unique, 0x1000016b, 4) | (unique, 0x56300, 4), (const, 0x4000000, 4) | inferred |
| 333 | 0x6ddfb8 | (unique, 0x31600, 1) = bool_and((unique, 0x10000169, 1), (unique, 0x1000016a, 1)) | (unique, 0x31600, 1) | (unique, 0x10000169, 1), (unique, 0x1000016a, 1) | inferred |
| 334 | 0x6ddfb8 | if ((unique, 0x31600, 1)) goto (ram, 0x6ddfdc, 1) |  | (ram, 0x6ddfdc, 1), (unique, 0x31600, 1) | inferred |
| 335 | 0x6ddfb8 | (unique, 0x10000169, 1) = int_equal((unique, 0x1000016b, 4), (const, 0x0, 4)) | (unique, 0x10000169, 1) | (unique, 0x1000016b, 4), (const, 0x0, 4) | inferred |
| 336 | 0x6ddfb8 | (unique, 0x1000016a, 1) = int_equal((unique, 0x1000016f, 4), (const, 0x0, 4)) | (unique, 0x1000016a, 1) | (unique, 0x1000016f, 4), (const, 0x0, 4) | inferred |
| 337 | 0x6ddfbc | (unique, 0x56300, 4) = int_negate((register, 0x4048, 4)) | (unique, 0x56300, 4) | (register, 0x4048, 4) | inferred |
| 338 | 0x6ddfc0 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x4000000, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x4000000, 8) | inferred |
| 339 | 0x6ddfc4 | (unique, 0x10000175, 4) = int_and((unique, 0x56300, 4), (const, 0x10000, 4)) | (unique, 0x10000175, 4) | (unique, 0x56300, 4), (const, 0x10000, 4) | inferred |
| 340 | 0x6ddfcc | if ((unique, 0x100003dd, 1)) goto (ram, 0x6de0c0, 1) |  | (ram, 0x6de0c0, 1), (unique, 0x100003dd, 1) | inferred |
| 341 | 0x6ddfcc | (unique, 0x10000173, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000173, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 342 | 0x6ddfcc | (unique, 0x10000174, 1) = int_equal((unique, 0x10000175, 4), (const, 0x0, 4)) | (unique, 0x10000174, 1) | (unique, 0x10000175, 4), (const, 0x0, 4) | inferred |
| 343 | 0x6ddfcc | (unique, 0x100003dd, 1) = bool_and((unique, 0x10000173, 1), (unique, 0x10000174, 1)) | (unique, 0x100003dd, 1) | (unique, 0x10000173, 1), (unique, 0x10000174, 1) | inferred |
| 344 | 0x6ddfd0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 345 | 0x6ddfd0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 346 | 0x6ddfd4 | (unique, 0x10001255, 4) = *((const, 0x1b1, 4)) | (unique, 0x10001255, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 347 | 0x6ddfd4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 348 | 0x6ddfd4 | (unique, 0x4a100, 1) = subpiece((unique, 0x10001255, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10001255, 4), (const, 0x0, 4) | inferred |
| 349 | 0x6ddfd8 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000352, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000352, 1), (const, 0x0, 1) | inferred |
| 350 | 0x6ddfd8 | if ((unique, 0x30c00, 1)) goto (ram, 0x6de0c0, 1) |  | (ram, 0x6de0c0, 1), (unique, 0x30c00, 1) | inferred |
| 351 | 0x6ddfd8 | (unique, 0x10000351, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x10000351, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 352 | 0x6ddfd8 | (unique, 0x10000352, 1) = int_and((unique, 0x10000351, 1), (const, 0x1, 1)) | (unique, 0x10000352, 1) | (unique, 0x10000351, 1), (const, 0x1, 1) | inferred |
| 353 | 0x6ddfdc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 354 | 0x6ddfdc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 355 | 0x6ddfe0 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x5, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x5, 1) | inferred |
| 356 | 0x6ddfe4 | if ((register, 0x108, 1)) goto (ram, 0x6de16c, 1) |  | (ram, 0x6de16c, 1), (register, 0x108, 1) | inferred |
| 357 | 0x6ddfe8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 358 | 0x6ddfe8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x17, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x17, 8) | inferred |
| 359 | 0x6ddfec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 360 | 0x6ddfec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 361 | 0x6ddff0 | (register, 0x108, 1) = int_equal((register, 0x4048, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (const, 0x5, 4) | inferred |
| 362 | 0x6ddff0 | (register, 0x4048, 4) = int_zext((unique, 0x100013d1, 1)) | (register, 0x4048, 4) | (unique, 0x100013d1, 1) | inferred |
| 363 | 0x6ddff0 | (unique, 0x100013d1, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100013d1, 1) | (unique, 0x4a100, 1) | inferred |
| 364 | 0x6ddff4 | if ((register, 0x108, 1)) goto (ram, 0x6de10c, 1) |  | (ram, 0x6de10c, 1), (register, 0x108, 1) | inferred |
| 365 | 0x6ddff8 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 366 | 0x6ddff8 | if ((unique, 0x31400, 1)) goto (ram, 0x6de110, 1) |  | (ram, 0x6de110, 1), (unique, 0x31400, 1) | inferred |
| 367 | 0x6de000 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 368 | 0x6de000 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x540, 8) | inferred |
| 369 | 0x6de004 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 370 | 0x6de004 | if ((unique, 0x31600, 1)) goto (ram, 0x6de020, 1) |  | (ram, 0x6de020, 1), (unique, 0x31600, 1) | inferred |
| 371 | 0x6de008 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 372 | 0x6de008 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 373 | 0x6de00c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 374 | 0x6de00c | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8dc, 8) | inferred |
| 375 | 0x6de010 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 376 | 0x6de014 | if ((register, 0x108, 1)) goto (ram, 0x6de024, 1) |  | (ram, 0x6de024, 1), (register, 0x108, 1) | inferred |
| 377 | 0x6de020 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 378 | 0x6de020 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8dc, 8) | inferred |
| 379 | 0x6de024 | (register, 0x4040, 8) = int_sext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 380 | 0x6de024 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 381 | 0x6de02c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100010e7, 8) | exact |
| 382 | 0x6de02c | (unique, 0x10000661, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x10000661, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 383 | 0x6de02c | (unique, 0xc000, 8) = ptradd((unique, 0x10000661, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000661, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 384 | 0x6de02c | (unique, 0x100010e7, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100010e7, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 385 | 0x6de034 | (register, 0x4000, 1) = (ram, 0x32d720, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x32d720, 8), (register, 0x4008, 8) | inferred |
| 386 | 0x6de034 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xcca, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xcca, 4) | inferred |
| 387 | 0x6de034 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xcca, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xcca, 4) | inferred |
| 388 | 0x6de034 | (stack, 0xffffffffffffff60, 2) = indirect((stack, 0xffffffffffffff60, 2), (const, 0xcca, 4)) | (stack, 0xffffffffffffff60, 2) | (stack, 0xffffffffffffff60, 2), (const, 0xcca, 4) | inferred |
| 389 | 0x6de034 | (stack, 0xffffffffffffff62, 1) = indirect((stack, 0xffffffffffffff62, 1), (const, 0xcca, 4)) | (stack, 0xffffffffffffff62, 1) | (stack, 0xffffffffffffff62, 1), (const, 0xcca, 4) | inferred |
| 390 | 0x6de034 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0xcca, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0xcca, 4) | inferred |
| 391 | 0x6de034 | (stack, 0xffffffffffffff68, 2) = indirect((stack, 0xffffffffffffff68, 2), (const, 0xcca, 4)) | (stack, 0xffffffffffffff68, 2) | (stack, 0xffffffffffffff68, 2), (const, 0xcca, 4) | inferred |
| 392 | 0x6de034 | (stack, 0xffffffffffffff6a, 2) = indirect((stack, 0xffffffffffffff6a, 2), (const, 0xcca, 4)) | (stack, 0xffffffffffffff6a, 2) | (stack, 0xffffffffffffff6a, 2), (const, 0xcca, 4) | inferred |
| 393 | 0x6de034 | (stack, 0xffffffffffffff6c, 2) = indirect((stack, 0xffffffffffffff6c, 2), (const, 0xcca, 4)) | (stack, 0xffffffffffffff6c, 2) | (stack, 0xffffffffffffff6c, 2), (const, 0xcca, 4) | inferred |
| 394 | 0x6de034 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xcca, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xcca, 4) | inferred |
| 395 | 0x6de034 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xcca, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xcca, 4) | inferred |
| 396 | 0x6de034 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xcca, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xcca, 4) | inferred |
| 397 | 0x6de034 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xcca, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xcca, 4) | inferred |
| 398 | 0x6de034 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xcca, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xcca, 4) | inferred |
| 399 | 0x6de034 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xcca, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xcca, 4) | inferred |
| 400 | 0x6de034 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xcca, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xcca, 4) | inferred |
| 401 | 0x6de034 | (ram, 0x98cd74, 4) = indirect((ram, 0x98cd74, 4), (const, 0xcca, 4)) | (ram, 0x98cd74, 4) | (ram, 0x98cd74, 4), (const, 0xcca, 4) | inferred |
| 402 | 0x6de034 | (ram, 0xcbaa56, 2) = indirect((ram, 0xcbaa56, 2), (const, 0xcca, 4)) | (ram, 0xcbaa56, 2) | (ram, 0xcbaa56, 2), (const, 0xcca, 4) | inferred |
| 403 | 0x6de034 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xcca, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xcca, 4) | inferred |
| 404 | 0x6de040 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (register, 0x4000, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1) | inferred |
| 405 | 0x6de040 | (register, 0x5000, 4) = indirect((const, 0x0, 4), (const, 0xcce, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (const, 0xcce, 4) | inferred |
| 406 | 0x6de040 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xcce, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xcce, 4) | inferred |
| 407 | 0x6de040 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xcce, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xcce, 4) | inferred |
| 408 | 0x6de040 | (stack, 0xffffffffffffff60, 2) = indirect((stack, 0xffffffffffffff60, 2), (const, 0xcce, 4)) | (stack, 0xffffffffffffff60, 2) | (stack, 0xffffffffffffff60, 2), (const, 0xcce, 4) | inferred |
| 409 | 0x6de040 | (stack, 0xffffffffffffff62, 1) = indirect((stack, 0xffffffffffffff62, 1), (const, 0xcce, 4)) | (stack, 0xffffffffffffff62, 1) | (stack, 0xffffffffffffff62, 1), (const, 0xcce, 4) | inferred |
| 410 | 0x6de040 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0xcce, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0xcce, 4) | inferred |
| 411 | 0x6de040 | (stack, 0xffffffffffffff68, 2) = indirect((stack, 0xffffffffffffff68, 2), (const, 0xcce, 4)) | (stack, 0xffffffffffffff68, 2) | (stack, 0xffffffffffffff68, 2), (const, 0xcce, 4) | inferred |
| 412 | 0x6de040 | (stack, 0xffffffffffffff6a, 2) = indirect((stack, 0xffffffffffffff6a, 2), (const, 0xcce, 4)) | (stack, 0xffffffffffffff6a, 2) | (stack, 0xffffffffffffff6a, 2), (const, 0xcce, 4) | inferred |
| 413 | 0x6de040 | (stack, 0xffffffffffffff6c, 2) = indirect((stack, 0xffffffffffffff6c, 2), (const, 0xcce, 4)) | (stack, 0xffffffffffffff6c, 2) | (stack, 0xffffffffffffff6c, 2), (const, 0xcce, 4) | inferred |
| 414 | 0x6de040 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xcce, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xcce, 4) | inferred |
| 415 | 0x6de040 | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0xcce, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0xcce, 4) | inferred |
| 416 | 0x6de040 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xcce, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xcce, 4) | inferred |
| 417 | 0x6de040 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xcce, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xcce, 4) | inferred |
| 418 | 0x6de040 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xcce, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xcce, 4) | inferred |
| 419 | 0x6de040 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xcce, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xcce, 4) | inferred |
| 420 | 0x6de040 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xcce, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xcce, 4) | inferred |
| 421 | 0x6de040 | (ram, 0x98cd74, 4) = indirect((ram, 0x98cd74, 4), (const, 0xcce, 4)) | (ram, 0x98cd74, 4) | (ram, 0x98cd74, 4), (const, 0xcce, 4) | inferred |
| 422 | 0x6de040 | (ram, 0xcbaa56, 2) = indirect((ram, 0xcbaa56, 2), (const, 0xcce, 4)) | (ram, 0xcbaa56, 2) | (ram, 0xcbaa56, 2), (const, 0xcce, 4) | inferred |
| 423 | 0x6de040 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xcce, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xcce, 4) | inferred |
| 424 | 0x6de044 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 425 | 0x6de044 | (ram, 0x98cd74, 4) = indirect((ram, 0x98cd74, 4), (const, 0xcd0, 4)) | (ram, 0x98cd74, 4) | (ram, 0x98cd74, 4), (const, 0xcd0, 4) | inferred |
| 426 | 0x6de044 | (ram, 0xcbaa56, 2) = indirect((ram, 0xcbaa56, 2), (const, 0xcd0, 4)) | (ram, 0xcbaa56, 2) | (ram, 0xcbaa56, 2), (const, 0xcd0, 4) | inferred |
| 427 | 0x6de044 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xcd0, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xcd0, 4) | inferred |
| 428 | 0x6de044 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 429 | 0x6de048 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000679, 8) | exact |
| 430 | 0x6de048 | (unique, 0x10000679, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000679, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 431 | 0x6de04c | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 432 | 0x6de04c | if ((unique, 0x31500, 1)) goto (ram, 0x6de060, 1) |  | (ram, 0x6de060, 1), (unique, 0x31500, 1) | inferred |
| 433 | 0x6de050 | (unique, 0x10001259, 4) = *((const, 0x1b1, 4)) | (unique, 0x10001259, 4) | (const, 0x1b1, 4), (unique, 0x10000681, 8) | exact |
| 434 | 0x6de050 | (unique, 0x10000681, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000681, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 435 | 0x6de054 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000353, 1), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x10000353, 1), (const, 0x0, 4) | inferred |
| 436 | 0x6de054 | if ((unique, 0x30c00, 1)) goto (ram, 0x6de060, 1) |  | (ram, 0x6de060, 1), (unique, 0x30c00, 1) | inferred |
| 437 | 0x6de054 | (unique, 0x10000353, 1) = int_and((unique, 0x10001259, 4), (const, 0x100, 4)) | (unique, 0x10000353, 1) | (unique, 0x10001259, 4), (const, 0x100, 4) | inferred |
| 438 | 0x6de058 | *((unique, 0x10001265, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10001265, 8), (const, 0x0, 4) | exact |
| 439 | 0x6de058 | (ram, 0x98cd74, 4) = indirect((ram, 0x98cd74, 4), (const, 0xce1, 4)) | (ram, 0x98cd74, 4) | (ram, 0x98cd74, 4), (const, 0xce1, 4) | inferred |
| 440 | 0x6de058 | (ram, 0xcbaa56, 2) = indirect((ram, 0xcbaa56, 2), (const, 0xce1, 4)) | (ram, 0xcbaa56, 2) | (ram, 0xcbaa56, 2), (const, 0xce1, 4) | inferred |
| 441 | 0x6de058 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xce1, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xce1, 4) | inferred |
| 442 | 0x6de058 | (unique, 0x1000125d, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x1000125d, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 443 | 0x6de058 | (unique, 0x10001265, 8) = ptrsub((unique, 0x1000125d, 8), (const, 0x0, 8)) | (unique, 0x10001265, 8) | (unique, 0x1000125d, 8), (const, 0x0, 8) | inferred |
| 444 | 0x6de058 | (unique, 0x1000126d, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x1000126d, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 445 | 0x6de058 | (unique, 0x10001275, 8) = ptrsub((unique, 0x1000126d, 8), (const, 0x4, 8)) | (unique, 0x10001275, 8) | (unique, 0x1000126d, 8), (const, 0x4, 8) | inferred |
| 446 | 0x6de058 | *((unique, 0x10001275, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10001275, 8), (const, 0x0, 4) | exact |
| 447 | 0x6de05c | branch((ram, 0x6ddef0, 1)) |  | (ram, 0x6ddef0, 1) | inferred |
| 448 | 0x6de05c | (unique, 0x1000134b, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000134b, 4) | (register, 0x5000, 4) | inferred |
| 449 | 0x6de064 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 450 | 0x6de064 | (ram, 0x98cd74, 4) = indirect((ram, 0x98cd74, 4), (const, 0xce6, 4)) | (ram, 0x98cd74, 4) | (ram, 0x98cd74, 4), (const, 0xce6, 4) | inferred |
| 451 | 0x6de064 | (ram, 0xcbaa56, 2) = indirect((ram, 0xcbaa56, 2), (const, 0xce6, 4)) | (ram, 0xcbaa56, 2) | (ram, 0xcbaa56, 2), (const, 0xce6, 4) | inferred |
| 452 | 0x6de064 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xce6, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xce6, 4) | inferred |
| 453 | 0x6de064 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 454 | 0x6de068 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 455 | 0x6de068 | (ram, 0x98cd74, 4) = indirect((ram, 0x98cd74, 4), (const, 0xce9, 4)) | (ram, 0x98cd74, 4) | (ram, 0x98cd74, 4), (const, 0xce9, 4) | inferred |
| 456 | 0x6de068 | (ram, 0xcbaa56, 2) = indirect((ram, 0xcbaa56, 2), (const, 0xce9, 4)) | (ram, 0xcbaa56, 2) | (ram, 0xcbaa56, 2), (const, 0xce9, 4) | inferred |
| 457 | 0x6de068 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xce9, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xce9, 4) | inferred |
| 458 | 0x6de068 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 459 | 0x6de06c | (ram, 0x98cd74, 4) = phi((ram, 0x98cd74, 4), (ram, 0x98cd74, 4)) | (ram, 0x98cd74, 4) | (ram, 0x98cd74, 4), (ram, 0x98cd74, 4) | inferred |
| 460 | 0x6de06c | (ram, 0xcbaa56, 2) = phi((ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2)) | (ram, 0xcbaa56, 2) | (ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2) | inferred |
| 461 | 0x6de06c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 462 | 0x6de074 | (ram, 0x6dda2c, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x6dda2c, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 463 | 0x6de074 | (ram, 0x98cd74, 4) = indirect((ram, 0x98cd74, 4), (const, 0xc8e, 4)) | (ram, 0x98cd74, 4) | (ram, 0x98cd74, 4), (const, 0xc8e, 4) | inferred |
| 464 | 0x6de074 | (ram, 0xcbaa56, 2) = indirect((ram, 0xcbaa56, 2), (const, 0xc8e, 4)) | (ram, 0xcbaa56, 2) | (ram, 0xcbaa56, 2), (const, 0xc8e, 4) | inferred |
| 465 | 0x6de074 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xc8e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xc8e, 4) | inferred |
| 466 | 0x6de078 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 467 | 0x6de078 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x540, 8) | inferred |
| 468 | 0x6de07c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 469 | 0x6de07c | if ((unique, 0x31600, 1)) goto (ram, 0x6deb1c, 1) |  | (ram, 0x6deb1c, 1), (unique, 0x31600, 1) | inferred |
| 470 | 0x6de080 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 471 | 0x6de080 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 472 | 0x6de080 | (ram, 0x98cd74, 4) = indirect((ram, 0x98cd74, 4), (const, 0xd6, 4)) | (ram, 0x98cd74, 4) | (ram, 0x98cd74, 4), (const, 0xd6, 4) | inferred |
| 473 | 0x6de080 | (ram, 0x98cd74, 4) = phi((ram, 0x98cd74, 4), (ram, 0x98cd74, 4)) | (ram, 0x98cd74, 4) | (ram, 0x98cd74, 4), (ram, 0x98cd74, 4) | inferred |
| 474 | 0x6de080 | (ram, 0xcbaa56, 2) = indirect((ram, 0xcbaa56, 2), (const, 0xd6, 4)) | (ram, 0xcbaa56, 2) | (ram, 0xcbaa56, 2), (const, 0xd6, 4) | inferred |
| 475 | 0x6de080 | (ram, 0xcbaa56, 2) = phi((ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2)) | (ram, 0xcbaa56, 2) | (ram, 0xcbaa56, 2), (ram, 0xcbaa56, 2) | inferred |
| 476 | 0x6de080 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xd6, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xd6, 4) | inferred |
| 477 | 0x6de080 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 478 | 0x6de080 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 479 | 0x6de08c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 480 | 0x6de08c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 481 | 0x6de094 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 482 | 0x6de094 | (ram, 0x98cd74, 4) = indirect((ram, 0x98cd74, 4), (const, 0xc76, 4)) | (ram, 0x98cd74, 4) | (ram, 0x98cd74, 4), (const, 0xc76, 4) | inferred |
| 483 | 0x6de094 | (ram, 0xcbaa56, 2) = indirect((ram, 0xcbaa56, 2), (const, 0xc76, 4)) | (ram, 0xcbaa56, 2) | (ram, 0xcbaa56, 2), (const, 0xc76, 4) | inferred |
| 484 | 0x6de094 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xc76, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xc76, 4) | inferred |
| 485 | 0x6de094 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x13, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x13, 8) | inferred |
| 486 | 0x6de098 | *((unique, 0x10001285, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10001285, 8), (const, 0x0, 4) | exact |
| 487 | 0x6de098 | (ram, 0x98cd74, 4) = indirect((ram, 0x98cd74, 4), (const, 0xc7a, 4)) | (ram, 0x98cd74, 4) | (ram, 0x98cd74, 4), (const, 0xc7a, 4) | inferred |
| 488 | 0x6de098 | (ram, 0xcbaa56, 2) = indirect((ram, 0xcbaa56, 2), (const, 0xc7a, 4)) | (ram, 0xcbaa56, 2) | (ram, 0xcbaa56, 2), (const, 0xc7a, 4) | inferred |
| 489 | 0x6de098 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xc7a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xc7a, 4) | inferred |
| 490 | 0x6de098 | (unique, 0x1000127d, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x1000127d, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 491 | 0x6de098 | (unique, 0x10001285, 8) = ptrsub((unique, 0x1000127d, 8), (const, 0x0, 8)) | (unique, 0x10001285, 8) | (unique, 0x1000127d, 8), (const, 0x0, 8) | inferred |
| 492 | 0x6de098 | (unique, 0x1000128d, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x1000128d, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 493 | 0x6de098 | (unique, 0x10001295, 8) = ptrsub((unique, 0x1000128d, 8), (const, 0x4, 8)) | (unique, 0x10001295, 8) | (unique, 0x1000128d, 8), (const, 0x4, 8) | inferred |
| 494 | 0x6de098 | *((unique, 0x10001295, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10001295, 8), (const, 0x0, 4) | exact |
| 495 | 0x6de09c | (unique, 0x74700, 1) = (unique, 0x4a100, 1) + (const, 0xff, 1) | (unique, 0x74700, 1) | (unique, 0x4a100, 1), (const, 0xff, 1) | exact |
| 496 | 0x6de0a0 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 497 | 0x6de0a0 | (ram, 0x98cd74, 4) = indirect((ram, 0x98cd74, 4), (const, 0xc7f, 4)) | (ram, 0x98cd74, 4) | (ram, 0x98cd74, 4), (const, 0xc7f, 4) | inferred |
| 498 | 0x6de0a0 | (ram, 0xcbaa56, 2) = indirect((ram, 0xcbaa56, 2), (const, 0xc7f, 4)) | (ram, 0xcbaa56, 2) | (ram, 0xcbaa56, 2), (const, 0xc7f, 4) | inferred |
| 499 | 0x6de0a0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xc7f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xc7f, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined2 | local | 0 | 0 | 0 |
| -158 | local_9e | undefined1 | local | 0 | 0 | 0 |
| -156 | local_9c | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined2 | local | 0 | 0 | 0 |
| -150 | local_96 | undefined2 | local | 0 | 0 | 0 |
| -148 | local_94 | undefined2 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 214 | **Edges:** 354

```mermaid
flowchart TD
    BB0["Block 0\n0x6dde2c\n0x6dde58"]
    BB1["Block 1\n0x6dde5c\n0x6dde70"]
    BB2["Block 2\n0x6dde74\n0x6dde74"]
    BB3["Block 3\n0x6dde78\n0x6dde7c"]
    BB4["Block 4\n0x6dde80\n0x6dde98"]
    BB5["Block 5\n0x6dde9c\n0x6dde9c"]
    BB6["Block 6\n0x6ddea0\n0x6ddea8"]
    BB7["Block 7\n0x6de000\n0x6de004"]
    BB8["Block 8\n0x6de020\n0x6de020"]
    BB9["Block 9\n0x6de008\n0x6de014"]
    BB10["Block 10\n0x6de018\n0x6deb3c"]
    BB11["Block 11\n0x6de024\n0x6de04c"]
    BB12["Block 12\n0x6de050\n0x6de054"]
    BB13["Block 13\n0x6de058\n0x6de05c"]
    BB14["Block 14\n0x6de060\n0x6de068"]
    BB15["Block 15\n0x6ddeac\n0x6dded0"]
    BB16["Block 16\n0x6dded4\n0x6ddeec"]
    BB17["Block 17\n0x6ddef0\n0x6ddef8"]
    BB18["Block 18\n0x6ddefc\n0x6ddf00"]
    BB19["Block 19\n0x6ddf34\n0x6ddf48"]
    BB20["Block 20\n0x6ddf04\n0x6ddf08"]
    BB21["Block 21\n0x6ddf48\n0x6ddf48"]
    BB22["Block 22\n0x6ddf4c\n0x6ddf50"]
    BB23["Block 23\n0x6ddf54\n0x6ddf5c"]
    BB24["Block 24\n0x6ddf60\n0x6ddf80"]
    BB25["Block 25\n0x6ddf84\n0x6ddf88"]
    BB26["Block 26\n0x6de08c\n0x6de0a4"]
    BB27["Block 27\n0x6deb1c\n0x6deb3c"]
    BB28["Block 28\n0x6de0a8\n0x6de0bc"]
    BB29["Block 29\n0x6de06c\n0x6de07c"]
    BB30["Block 30\n0x6deb1c\n0x6deb3c"]
    BB31["Block 31\n0x6ddf8c\n0x6ddfb8"]
    BB32["Block 32\n0x6ddfbc\n0x6ddfcc"]
    BB33["Block 33\n0x6ddfd0\n0x6ddfd8"]
    BB34["Block 34\n0x6ddfdc\n0x6ddfe4"]
    BB35["Block 35\n0x6ddfe8\n0x6ddff4"]
    BB36["Block 36\n0x6de10c\n0x6de10c"]
    BB37["Block 37\n0x6de160\n0x6de168"]
    BB38["Block 38\n0x6ddff8\n0x6ddff8"]
    BB39["Block 39\n0x6de110\n0x6de134"]
    BB40["Block 40\n0x6de138\n0x6de154"]
    BB41["Block 41\n0x6de158\n0x6de15c"]
    BB42["Block 42\n0x6de0c0\n0x6de0c8"]
    BB43["Block 43\n0x6de0cc\n0x6de0d4"]
    BB44["Block 44\n0x6de16c\n0x6de170"]
    BB45["Block 45\n0x6de0d8\n0x6de0dc"]
    BB46["Block 46\n0x6de0e0\n0x6de0ec"]
    BB47["Block 47\n0x6de0f0\n0x6de104"]
    BB48["Block 48\n0x6de1b0\n0x6de1c0"]
    BB49["Block 49\n0x6de174\n0x6de17c"]
    BB50["Block 50\n0x6de1c8\n0x6de1d8"]
    BB51["Block 51\n0x6de1dc\n0x6de1e4"]
    BB52["Block 52\n0x6de1e8\n0x6de208"]
    BB53["Block 53\n0x6de20c\n0x6de218"]
    BB54["Block 54\n0x6de21c\n0x6de290"]
    BB55["Block 55\n0x6de294\n0x6de29c"]
    BB56["Block 56\n0x6de2a0\n0x6de2dc"]
    BB57["Block 57\n0x6de2e0\n0x6de2e4"]
    BB58["Block 58\n0x6de2e8\n0x6de300"]
    BB59["Block 59\n0x6de300\n0x6de300"]
    BB60["Block 60\n0x6de300\n0x6de30c"]
    BB61["Block 61\n0x6de30c\n0x6de30c"]
    BB62["Block 62\n0x6de30c\n0x6de32c"]
    BB63["Block 63\n0x6de180\n0x6de184"]
    BB64["Block 64\n0x6de330\n0x6de338"]
    BB65["Block 65\n0x6de3f4\n0x6de3f4"]
    BB66["Block 66\n0x6de3f8\n0x6de400"]
    BB67["Block 67\n0x6de33c\n0x6de344"]
    BB68["Block 68\n0x6de348\n0x6de364"]
    BB69["Block 69\n0x6de364\n0x6de378"]
    BB70["Block 70\n0x6de378\n0x6de38c"]
    BB71["Block 71\n0x6de390\n0x6de3a0"]
    BB72["Block 72\n0x6de3a4\n0x6de3b4"]
    BB73["Block 73\n0x6de3b8\n0x6de3bc"]
    BB74["Block 74\n0x6de3c0\n0x6de3c8"]
    BB75["Block 75\n0x6de3cc\n0x6de3d8"]
    BB76["Block 76\n0x6de3dc\n0x6de3f0"]
    BB77["Block 77\n0x6de408\n0x6de40c"]
    BB78["Block 78\n0x6de410\n0x6de418"]
    BB79["Block 79\n0x6de41c\n0x6de420"]
    BB80["Block 80\n0x6de424\n0x6de42c"]
    BB81["Block 81\n0x6de504\n0x6de510"]
    BB82["Block 82\n0x6de514\n0x6de520"]
    BB83["Block 83\n0x6de524\n0x6de528"]
    BB84["Block 84\n0x6de52c\n0x6de530"]
    BB85["Block 85\n0x6de534\n0x6de538"]
    BB86["Block 86\n0x6de53c\n0x6de540"]
    BB87["Block 87\n0x6de544\n0x6de54c"]
    BB88["Block 88\n0x6de550\n0x6de55c"]
    BB89["Block 89\n0x6de560\n0x6de57c"]
    BB90["Block 90\n0x6de580\n0x6de584"]
    BB91["Block 91\n0x6de588\n0x6de590"]
    BB92["Block 92\n0x6de594\n0x6de59c"]
    BB93["Block 93\n0x6de5b4\n0x6de5b8"]
    BB94["Block 94\n0x6de5bc\n0x6de5cc"]
    BB95["Block 95\n0x6de430\n0x6de438"]
    BB96["Block 96\n0x6de43c\n0x6de448"]
    BB97["Block 97\n0x6de44c\n0x6de460"]
    BB98["Block 98\n0x6de464\n0x6de470"]
    BB99["Block 99\n0x6de474\n0x6de494"]
    BB100["Block 100\n0x6de498\n0x6de4a0"]
    BB101["Block 101\n0x6de4a4\n0x6de4a8"]
    BB102["Block 102\n0x6de4ac\n0x6de4b0"]
    BB103["Block 103\n0x6de4b4\n0x6de4c8"]
    BB104["Block 104\n0x6de4cc\n0x6de4d8"]
    BB105["Block 105\n0x6de4dc\n0x6de4fc"]
    BB106["Block 106\n0x6de5a4\n0x6de5b0"]
    BB107["Block 107\n0x6de5d0\n0x6de5dc"]
    BB108["Block 108\n0x6de5e0\n0x6de5e4"]
    BB109["Block 109\n0x6de5e8\n0x6de5f0"]
    BB110["Block 110\n0x6de5f4\n0x6de604"]
    BB111["Block 111\n0x6de608\n0x6de610"]
    BB112["Block 112\n0x6de614\n0x6de618"]
    BB113["Block 113\n0x6de61c\n0x6de61c"]
    BB114["Block 114\n0x6de620\n0x6de630"]
    BB115["Block 115\n0x6de630\n0x6de630"]
    BB116["Block 116\n0x6de630\n0x6de630"]
    BB117["Block 117\n0x6de634\n0x6de634"]
    BB118["Block 118\n0x6de638\n0x6de640"]
    BB119["Block 119\n0x6de644\n0x6de658"]
    BB120["Block 120\n0x6de65c\n0x6de660"]
    BB121["Block 121\n0x6de664\n0x6de66c"]
    BB122["Block 122\n0x6de670\n0x6de678"]
    BB123["Block 123\n0x6de688\n0x6de69c"]
    BB124["Block 124\n0x6de6a0\n0x6de6a8"]
    BB125["Block 125\n0x6de67c\n0x6de684"]
    BB126["Block 126\n0x6de6ac\n0x6de6b4"]
    BB127["Block 127\n0x6de6b8\n0x6de6c0"]
    BB128["Block 128\n0x6de6c4\n0x6de6d4"]
    BB129["Block 129\n0x6de6d8\n0x6de6dc"]
    BB130["Block 130\n0x6de6e0\n0x6de6ec"]
    BB131["Block 131\n0x6de70c\n0x6de710"]
    BB132["Block 132\n0x6de714\n0x6de71c"]
    BB133["Block 133\n0x6de720\n0x6de720"]
    BB134["Block 134\n0x6de6f0\n0x6de6fc"]
    BB135["Block 135\n0x6de700\n0x6de708"]
    BB136["Block 136\n0x6de724\n0x6de730"]
    BB137["Block 137\n0x6de734\n0x6de740"]
    BB138["Block 138\n0x6de744\n0x6de750"]
    BB139["Block 139\n0x6de7c4\n0x6de7cc"]
    BB140["Block 140\n0x6de7d0\n0x6de7d4"]
    BB141["Block 141\n0x6de7d8\n0x6de7e0"]
    BB142["Block 142\n0x6de754\n0x6de77c"]
    BB143["Block 143\n0x6de77c\n0x6de77c"]
    BB144["Block 144\n0x6de77c\n0x6de790"]
    BB145["Block 145\n0x6de794\n0x6de79c"]
    BB146["Block 146\n0x6de7a0\n0x6de7a0"]
    BB147["Block 147\n0x6de7a4\n0x6de7a8"]
    BB148["Block 148\n0x6de7ac\n0x6de7b0"]
    BB149["Block 149\n0x6de7b4\n0x6de7b8"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB15
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB11
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB17
    BB14 -->|"fallthrough"| BB29
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB31
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB30
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch true"| BB30
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB34
    BB32 -->|"branch false"| BB42
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB42
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB44
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB38
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB39
    BB37 -->|"branch false"| BB40
    BB37 -->|"branch true"| BB44
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB44
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch true"| BB41
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB44
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB48
    BB44 -->|"branch true"| BB49
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB49 -->|"branch false"| BB63
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB57
    BB50 -->|"branch true"| BB51
    BB51 -->|"branch false"| BB57
    BB51 -->|"branch true"| BB52
    BB52 -->|"branch false"| BB57
    BB52 -->|"branch true"| BB53
    BB53 -->|"branch false"| BB57
    BB53 -->|"branch true"| BB54
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB55
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"branch true"| BB58
    BB58 -->|"branch false"| BB60
    BB58 -->|"branch true"| BB60
    BB59 -->|"fallthrough"| BB60
    BB60 -->|"branch false"| BB62
    BB60 -->|"branch true"| BB62
    BB61 -->|"fallthrough"| BB62
    BB63 -->|"branch false"| BB64
    BB64 -->|"branch false"| BB65
    BB64 -->|"branch true"| BB67
    BB65 -->|"branch true"| BB66
    BB67 -->|"branch true"| BB68
    BB68 -->|"branch false"| BB70
    BB68 -->|"branch true"| BB69
    BB69 -->|"fallthrough"| BB70
    BB70 -->|"branch false"| BB80
    BB70 -->|"branch true"| BB71
    BB71 -->|"branch false"| BB72
    BB71 -->|"branch true"| BB73
    BB72 -->|"branch false"| BB77
    BB72 -->|"branch true"| BB73
    BB73 -->|"branch false"| BB80
    BB73 -->|"branch true"| BB74
    BB74 -->|"branch false"| BB80
    BB74 -->|"branch true"| BB75
    BB75 -->|"branch false"| BB80
    BB75 -->|"branch true"| BB76
    BB76 -->|"fallthrough"| BB80
    BB77 -->|"branch false"| BB80
    BB77 -->|"branch true"| BB78
    BB78 -->|"branch false"| BB80
    BB78 -->|"branch true"| BB79
    BB79 -->|"fallthrough"| BB80
    BB80 -->|"branch false"| BB81
    BB80 -->|"branch true"| BB95
    BB81 -->|"branch false"| BB107
    BB81 -->|"branch true"| BB82
    BB82 -->|"branch false"| BB107
    BB82 -->|"branch true"| BB83
    BB83 -->|"branch false"| BB107
    BB83 -->|"branch true"| BB84
    BB84 -->|"branch false"| BB107
    BB84 -->|"branch true"| BB85
    BB85 -->|"branch false"| BB86
    BB85 -->|"branch true"| BB89
    BB86 -->|"branch false"| BB88
    BB86 -->|"branch true"| BB87
    BB87 -->|"branch false"| BB88
    BB87 -->|"branch true"| BB89
    BB88 -->|"branch false"| BB94
    BB88 -->|"branch true"| BB89
    BB89 -->|"branch false"| BB91
    BB89 -->|"branch true"| BB90
    BB90 -->|"fallthrough"| BB91
    BB91 -->|"branch false"| BB93
    BB91 -->|"branch true"| BB92
    BB92 -->|"branch false"| BB93
    BB92 -->|"branch true"| BB106
    BB93 -->|"fallthrough"| BB107
    BB94 -->|"fallthrough"| BB107
    BB95 -->|"branch false"| BB107
    BB95 -->|"branch true"| BB96
    BB96 -->|"branch false"| BB107
    BB96 -->|"branch true"| BB97
    BB97 -->|"branch false"| BB101
    BB97 -->|"branch true"| BB98
    BB98 -->|"branch false"| BB101
    BB98 -->|"branch true"| BB99
    BB99 -->|"branch false"| BB101
    BB99 -->|"branch true"| BB100
    BB100 -->|"fallthrough"| BB101
    BB101 -->|"branch false"| BB107
    BB101 -->|"branch true"| BB102
    BB102 -->|"branch false"| BB107
    BB102 -->|"branch true"| BB103
    BB103 -->|"branch false"| BB107
    BB103 -->|"branch true"| BB104
    BB104 -->|"branch false"| BB107
    BB104 -->|"branch true"| BB105
    BB105 -->|"branch false"| BB107
    BB105 -->|"branch true"| BB106
    BB106 -->|"fallthrough"| BB107
    BB107 -->|"branch false"| BB112
    BB107 -->|"branch true"| BB108
    BB108 -->|"branch false"| BB109
    BB108 -->|"branch true"| BB110
    BB109 -->|"branch false"| BB136
    BB109 -->|"branch true"| BB110
    BB110 -->|"branch false"| BB120
    BB110 -->|"branch true"| BB111
    BB111 -->|"branch false"| BB120
    BB111 -->|"branch true"| BB112
    BB112 -->|"branch false"| BB136
    BB112 -->|"branch true"| BB113
    BB113 -->|"branch false"| BB136
    BB113 -->|"branch true"| BB114
    BB114 -->|"branch false"| BB117
    BB114 -->|"branch true"| BB116
    BB115 -->|"branch false"| BB117
    BB115 -->|"branch true"| BB116
    BB116 -->|"fallthrough"| BB117
    BB117 -->|"branch false"| BB118
    BB117 -->|"branch true"| BB119
    BB118 -->|"branch false"| BB136
    BB118 -->|"branch true"| BB119
    BB119 -->|"fallthrough"| BB136
    BB120 -->|"branch false"| BB122
    BB120 -->|"branch true"| BB121
    BB121 -->|"branch false"| BB122
    BB121 -->|"branch true"| BB126
    BB122 -->|"branch false"| BB123
    BB122 -->|"branch true"| BB125
    BB123 -->|"branch false"| BB130
    BB123 -->|"branch true"| BB124
    BB124 -->|"fallthrough"| BB130
    BB125 -->|"fallthrough"| BB130
    BB126 -->|"branch false"| BB130
    BB126 -->|"branch true"| BB127
    BB127 -->|"branch false"| BB130
    BB127 -->|"branch true"| BB128
    BB128 -->|"branch false"| BB130
    BB128 -->|"branch true"| BB129
    BB129 -->|"fallthrough"| BB130
    BB130 -->|"branch false"| BB131
    BB130 -->|"branch true"| BB134
    BB131 -->|"branch false"| BB136
    BB131 -->|"branch true"| BB132
    BB132 -->|"branch false"| BB136
    BB132 -->|"branch true"| BB133
    BB133 -->|"fallthrough"| BB136
    BB134 -->|"branch false"| BB136
    BB134 -->|"branch true"| BB135
    BB135 -->|"fallthrough"| BB136
    BB136 -->|"branch true"| BB137
    BB137 -->|"branch true"| BB138
    BB138 -->|"branch false"| BB139
    BB138 -->|"branch true"| BB142
    BB139 -->|"branch true"| BB140
    BB140 -->|"branch true"| BB141
    BB141 -->|"branch true"| BB142
    BB142 -->|"branch false"| BB144
    BB142 -->|"branch true"| BB144
    BB143 -->|"fallthrough"| BB144
    BB144 -->|"branch true"| BB145
    BB145 -->|"branch false"| BB147
    BB145 -->|"branch true"| BB146
    BB146 -->|"fallthrough"| BB147
    BB147 -->|"branch true"| BB148
    BB148 -->|"branch true"| BB149
    MORE["... 64 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6dde2c | 0x6dde58 | 0 | 2 |
| 1 | 0x6dde5c | 0x6dde70 | 1 | 2 |
| 2 | 0x6dde74 | 0x6dde74 | 1 | 1 |
| 3 | 0x6dde78 | 0x6dde7c | 3 | 2 |
| 4 | 0x6dde80 | 0x6dde98 | 1 | 2 |
| 5 | 0x6dde9c | 0x6dde9c | 1 | 1 |
| 6 | 0x6ddea0 | 0x6ddea8 | 3 | 2 |
| 7 | 0x6de000 | 0x6de004 | 1 | 2 |
| 8 | 0x6de020 | 0x6de020 | 1 | 1 |
| 9 | 0x6de008 | 0x6de014 | 1 | 2 |
| 10 | 0x6de018 | 0x6deb3c | 1 | 0 |
| 11 | 0x6de024 | 0x6de04c | 2 | 2 |
| 12 | 0x6de050 | 0x6de054 | 1 | 2 |
| 13 | 0x6de058 | 0x6de05c | 1 | 1 |
| 14 | 0x6de060 | 0x6de068 | 2 | 1 |
| 15 | 0x6ddeac | 0x6dded0 | 1 | 2 |
| 16 | 0x6dded4 | 0x6ddeec | 1 | 1 |
| 17 | 0x6ddef0 | 0x6ddef8 | 3 | 2 |
| 18 | 0x6ddefc | 0x6ddf00 | 1 | 2 |
| 19 | 0x6ddf34 | 0x6ddf48 | 2 | 1 |
| 20 | 0x6ddf04 | 0x6ddf08 | 1 | 1 |
| 21 | 0x6ddf48 | 0x6ddf48 | 2 | 2 |
| 22 | 0x6ddf4c | 0x6ddf50 | 1 | 2 |
| 23 | 0x6ddf54 | 0x6ddf5c | 1 | 2 |
| 24 | 0x6ddf60 | 0x6ddf80 | 1 | 1 |
| 25 | 0x6ddf84 | 0x6ddf88 | 3 | 2 |
| 26 | 0x6de08c | 0x6de0a4 | 1 | 2 |
| 27 | 0x6deb1c | 0x6deb3c | 1 | 0 |
| 28 | 0x6de0a8 | 0x6de0bc | 1 | 1 |
| 29 | 0x6de06c | 0x6de07c | 2 | 2 |
| 30 | 0x6deb1c | 0x6deb3c | 1 | 0 |
| 31 | 0x6ddf8c | 0x6ddfb8 | 1 | 2 |
| 32 | 0x6ddfbc | 0x6ddfcc | 1 | 2 |
| 33 | 0x6ddfd0 | 0x6ddfd8 | 1 | 2 |
| 34 | 0x6ddfdc | 0x6ddfe4 | 2 | 2 |
| 35 | 0x6ddfe8 | 0x6ddff4 | 1 | 2 |
| 36 | 0x6de10c | 0x6de10c | 1 | 2 |
| 37 | 0x6de160 | 0x6de168 | 1 | 2 |
| 38 | 0x6ddff8 | 0x6ddff8 | 1 | 2 |
| 39 | 0x6de110 | 0x6de134 | 2 | 1 |
| 40 | 0x6de138 | 0x6de154 | 2 | 2 |
| 41 | 0x6de158 | 0x6de15c | 1 | 1 |
| 42 | 0x6de0c0 | 0x6de0c8 | 2 | 2 |
| 43 | 0x6de0cc | 0x6de0d4 | 1 | 2 |
| 44 | 0x6de16c | 0x6de170 | 5 | 2 |
| 45 | 0x6de0d8 | 0x6de0dc | 1 | 2 |
| 46 | 0x6de0e0 | 0x6de0ec | 1 | 1 |
| 47 | 0x6de0f0 | 0x6de104 | 2 | 2 |
| 48 | 0x6de1b0 | 0x6de1c0 | 2 | 2 |
| 49 | 0x6de174 | 0x6de17c | 2 | 2 |
| 50 | 0x6de1c8 | 0x6de1d8 | 1 | 2 |
| 51 | 0x6de1dc | 0x6de1e4 | 1 | 2 |
| 52 | 0x6de1e8 | 0x6de208 | 1 | 2 |
| 53 | 0x6de20c | 0x6de218 | 1 | 2 |
| 54 | 0x6de21c | 0x6de290 | 1 | 2 |
| 55 | 0x6de294 | 0x6de29c | 1 | 1 |
| 56 | 0x6de2a0 | 0x6de2dc | 2 | 1 |
| 57 | 0x6de2e0 | 0x6de2e4 | 5 | 2 |
| 58 | 0x6de2e8 | 0x6de300 | 1 | 2 |
| 59 | 0x6de300 | 0x6de300 | 1 | 1 |
| 60 | 0x6de300 | 0x6de30c | 2 | 2 |
| 61 | 0x6de30c | 0x6de30c | 1 | 1 |
| 62 | 0x6de30c | 0x6de32c | 2 | 1 |
| 63 | 0x6de180 | 0x6de184 | 1 | 2 |
| 64 | 0x6de330 | 0x6de338 | 1 | 2 |
| 65 | 0x6de3f4 | 0x6de3f4 | 1 | 2 |
| 66 | 0x6de3f8 | 0x6de400 | 1 | 2 |
| 67 | 0x6de33c | 0x6de344 | 1 | 2 |
| 68 | 0x6de348 | 0x6de364 | 1 | 2 |
| 69 | 0x6de364 | 0x6de378 | 1 | 1 |
| 70 | 0x6de378 | 0x6de38c | 2 | 2 |
| 71 | 0x6de390 | 0x6de3a0 | 1 | 2 |
| 72 | 0x6de3a4 | 0x6de3b4 | 1 | 2 |
| 73 | 0x6de3b8 | 0x6de3bc | 2 | 2 |
| 74 | 0x6de3c0 | 0x6de3c8 | 1 | 2 |
| 75 | 0x6de3cc | 0x6de3d8 | 1 | 2 |
| 76 | 0x6de3dc | 0x6de3f0 | 1 | 1 |
| 77 | 0x6de408 | 0x6de40c | 1 | 2 |
| 78 | 0x6de410 | 0x6de418 | 1 | 2 |
| 79 | 0x6de41c | 0x6de420 | 1 | 1 |
| 80 | 0x6de424 | 0x6de42c | 8 | 2 |
| 81 | 0x6de504 | 0x6de510 | 1 | 2 |
| 82 | 0x6de514 | 0x6de520 | 1 | 2 |
| 83 | 0x6de524 | 0x6de528 | 1 | 2 |
| 84 | 0x6de52c | 0x6de530 | 1 | 2 |
| 85 | 0x6de534 | 0x6de538 | 1 | 2 |
| 86 | 0x6de53c | 0x6de540 | 1 | 2 |
| 87 | 0x6de544 | 0x6de54c | 1 | 2 |
| 88 | 0x6de550 | 0x6de55c | 2 | 2 |
| 89 | 0x6de560 | 0x6de57c | 3 | 2 |
| 90 | 0x6de580 | 0x6de584 | 1 | 1 |
| 91 | 0x6de588 | 0x6de590 | 2 | 2 |
| 92 | 0x6de594 | 0x6de59c | 1 | 2 |
| 93 | 0x6de5b4 | 0x6de5b8 | 2 | 1 |
| 94 | 0x6de5bc | 0x6de5cc | 1 | 1 |
| 95 | 0x6de430 | 0x6de438 | 1 | 2 |
| 96 | 0x6de43c | 0x6de448 | 1 | 2 |
| 97 | 0x6de44c | 0x6de460 | 1 | 2 |
| 98 | 0x6de464 | 0x6de470 | 1 | 2 |
| 99 | 0x6de474 | 0x6de494 | 1 | 2 |
| 100 | 0x6de498 | 0x6de4a0 | 1 | 1 |
| 101 | 0x6de4a4 | 0x6de4a8 | 4 | 2 |
| 102 | 0x6de4ac | 0x6de4b0 | 1 | 2 |
| 103 | 0x6de4b4 | 0x6de4c8 | 1 | 2 |
| 104 | 0x6de4cc | 0x6de4d8 | 1 | 2 |
| 105 | 0x6de4dc | 0x6de4fc | 1 | 2 |
| 106 | 0x6de5a4 | 0x6de5b0 | 2 | 1 |
| 107 | 0x6de5d0 | 0x6de5dc | 14 | 2 |
| 108 | 0x6de5e0 | 0x6de5e4 | 1 | 2 |
| 109 | 0x6de5e8 | 0x6de5f0 | 1 | 2 |
| 110 | 0x6de5f4 | 0x6de604 | 2 | 2 |
| 111 | 0x6de608 | 0x6de610 | 1 | 2 |
| 112 | 0x6de614 | 0x6de618 | 2 | 2 |
| 113 | 0x6de61c | 0x6de61c | 1 | 2 |
| 114 | 0x6de620 | 0x6de630 | 1 | 2 |
| 115 | 0x6de630 | 0x6de630 | 1 | 2 |
| 116 | 0x6de630 | 0x6de630 | 1 | 1 |
| 117 | 0x6de634 | 0x6de634 | 3 | 2 |
| 118 | 0x6de638 | 0x6de640 | 1 | 2 |
| 119 | 0x6de644 | 0x6de658 | 2 | 1 |
| 120 | 0x6de65c | 0x6de660 | 2 | 2 |
| 121 | 0x6de664 | 0x6de66c | 1 | 2 |
| 122 | 0x6de670 | 0x6de678 | 2 | 2 |
| 123 | 0x6de688 | 0x6de69c | 1 | 2 |
| 124 | 0x6de6a0 | 0x6de6a8 | 1 | 1 |
| 125 | 0x6de67c | 0x6de684 | 1 | 1 |
| 126 | 0x6de6ac | 0x6de6b4 | 1 | 2 |
| 127 | 0x6de6b8 | 0x6de6c0 | 1 | 2 |
| 128 | 0x6de6c4 | 0x6de6d4 | 1 | 2 |
| 129 | 0x6de6d8 | 0x6de6dc | 1 | 1 |
| 130 | 0x6de6e0 | 0x6de6ec | 7 | 2 |
| 131 | 0x6de70c | 0x6de710 | 1 | 2 |
| 132 | 0x6de714 | 0x6de71c | 1 | 2 |
| 133 | 0x6de720 | 0x6de720 | 1 | 1 |
| 134 | 0x6de6f0 | 0x6de6fc | 1 | 2 |
| 135 | 0x6de700 | 0x6de708 | 1 | 1 |
| 136 | 0x6de724 | 0x6de730 | 10 | 2 |
| 137 | 0x6de734 | 0x6de740 | 1 | 2 |
| 138 | 0x6de744 | 0x6de750 | 1 | 2 |
| 139 | 0x6de7c4 | 0x6de7cc | 1 | 2 |
| 140 | 0x6de7d0 | 0x6de7d4 | 1 | 2 |
| 141 | 0x6de7d8 | 0x6de7e0 | 1 | 2 |
| 142 | 0x6de754 | 0x6de77c | 2 | 2 |
| 143 | 0x6de77c | 0x6de77c | 1 | 1 |
| 144 | 0x6de77c | 0x6de790 | 2 | 2 |
| 145 | 0x6de794 | 0x6de79c | 1 | 2 |
| 146 | 0x6de7a0 | 0x6de7a0 | 1 | 1 |
| 147 | 0x6de7a4 | 0x6de7a8 | 2 | 2 |
| 148 | 0x6de7ac | 0x6de7b0 | 1 | 2 |
| 149 | 0x6de7b4 | 0x6de7b8 | 1 | 1 |
| 150 | 0x6de7bc | 0x6de7c0 | 3 | 1 |
| 151 | 0x6de7e4 | 0x6de7e8 | 3 | 2 |
| 152 | 0x6de7ec | 0x6de808 | 1 | 1 |
| 153 | 0x6de80c | 0x6de81c | 6 | 2 |
| 154 | 0x6de820 | 0x6de828 | 1 | 2 |
| 155 | 0x6de82c | 0x6de838 | 1 | 2 |
| 156 | 0x6de83c | 0x6de840 | 1 | 1 |
| 157 | 0x6de188 | 0x6de194 | 1 | 2 |
| 158 | 0x6de198 | 0x6de1a0 | 2 | 2 |
| 159 | 0x6de1a4 | 0x6de1a4 | 2 | 1 |
| 160 | 0x6de1a8 | 0x6de1ac | 2 | 1 |
| 161 | 0x6de844 | 0x6de84c | 10 | 2 |
| 162 | 0x6de850 | 0x6de854 | 1 | 2 |
| 163 | 0x6de894 | 0x6de89c | 1 | 2 |
| 164 | 0x6de8a0 | 0x6de8b0 | 1 | 2 |
| 165 | 0x6de930 | 0x6de93c | 2 | 1 |
| 166 | 0x6de8b4 | 0x6de8cc | 1 | 2 |
| 167 | 0x6de8cc | 0x6de8cc | 1 | 1 |
| 168 | 0x6de8cc | 0x6de904 | 2 | 1 |
| 169 | 0x6de858 | 0x6de864 | 1 | 2 |
| 170 | 0x6de908 | 0x6de91c | 1 | 2 |
| 171 | 0x6de91c | 0x6de91c | 1 | 1 |
| 172 | 0x6de91c | 0x6de92c | 2 | 1 |
| 173 | 0x6de940 | 0x6de940 | 2 | 1 |
| 174 | 0x6de868 | 0x6de888 | 1 | 2 |
| 175 | 0x6de88c | 0x6de890 | 1 | 1 |
| 176 | 0x6de944 | 0x6de950 | 4 | 2 |
| 177 | 0x6de950 | 0x6de950 | 1 | 2 |
| 178 | 0x6de950 | 0x6de950 | 1 | 1 |
| 179 | 0x6de954 | 0x6de954 | 3 | 2 |
| 180 | 0x6de958 | 0x6de96c | 1 | 2 |
| 181 | 0x6de96c | 0x6de96c | 1 | 1 |
| 182 | 0x6de96c | 0x6de9c0 | 2 | 2 |
| 183 | 0x6de9d0 | 0x6de9dc | 1 | 2 |
| 184 | 0x6de9e0 | 0x6de9e4 | 1 | 1 |
| 185 | 0x6de9c4 | 0x6de9cc | 1 | 1 |
| 186 | 0x6de9e8 | 0x6de9e8 | 2 | 1 |
| 187 | 0x6de9ec | 0x6dea0c | 2 | 2 |
| 188 | 0x6dea10 | 0x6dea20 | 1 | 2 |
| 189 | 0x6dea24 | 0x6dea28 | 2 | 1 |
| 190 | 0x6dea2c | 0x6dea30 | 2 | 2 |
| 191 | 0x6dea40 | 0x6dea48 | 1 | 1 |
| 192 | 0x6dea34 | 0x6dea3c | 1 | 1 |
| 193 | 0x6dea4c | 0x6dea74 | 2 | 2 |
| 194 | 0x6dea78 | 0x6dea78 | 1 | 1 |
| 195 | 0x6dea7c | 0x6dea94 | 3 | 2 |
| 196 | 0x6dea98 | 0x6dea9c | 1 | 1 |
| 197 | 0x6deaa0 | 0x6deaa4 | 3 | 2 |
| 198 | 0x6deaa8 | 0x6deaac | 1 | 2 |
| 199 | 0x6deab0 | 0x6deab4 | 1 | 2 |
| 200 | 0x6deb40 | 0x6deb4c | 1 | 1 |
| 201 | 0x6deab8 | 0x6deac0 | 4 | 1 |
| 202 | 0x6deac4 | 0x6deacc | 5 | 2 |
| 203 | 0x6dead0 | 0x6dead4 | 1 | 2 |
| 204 | 0x6dead8 | 0x6deadc | 1 | 2 |
| 205 | 0x6deae0 | 0x6deae8 | 3 | 1 |
| 206 | 0x6deaec | 0x6deaf4 | 2 | 2 |
| 207 | 0x6deaf8 | 0x6deafc | 1 | 2 |
| 208 | 0x6deb00 | 0x6deb0c | 1 | 2 |
| 209 | 0x6deb10 | 0x6deb10 | 2 | 1 |
| 210 | 0x6deb14 | 0x6deb3c | 3 | 0 |
| 211 | 0x6ddf0c | 0x6ddf28 | 1 | 2 |
| 212 | 0x6ddf2c | 0x6deb3c | 1 | 0 |
| 213 | 0x6de080 | 0x6deb3c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 198 | **Edges:** 333

```mermaid
flowchart TD
    BB0["Block 0\n0x6dde2c\n0x6dde5b"]
    BB1["Block 1\n0x6dde5c\n0x6dde73"]
    BB2["Block 2\n0x6dde74\n0x6dde77"]
    BB3["Block 3\n0x6dde78\n0x6dde7f"]
    BB4["Block 4\n0x6dde80\n0x6dde9b"]
    BB5["Block 5\n0x6dde9c\n0x6dde9f"]
    BB6["Block 6\n0x6ddea0\n0x6ddeab"]
    BB7["Block 7\n0x6ddeac\n0x6dded3"]
    BB8["Block 8\n0x6dded4\n0x6ddeef"]
    BB9["Block 9\n0x6ddef0\n0x6ddefb"]
    BB10["Block 10\n0x6ddefc\n0x6ddf03"]
    BB11["Block 11\n0x6ddf04\n0x6ddf0b"]
    BB12["Block 12\n0x6ddf0c\n0x6ddf2b"]
    BB13["Block 13\n0x6ddf2c\n0x6ddf33"]
    BB14["Block 14\n0x6ddf34\n0x6ddf4b"]
    BB15["Block 15\n0x6ddf4c\n0x6ddf53"]
    BB16["Block 16\n0x6ddf54\n0x6ddf5f"]
    BB17["Block 17\n0x6ddf60\n0x6ddf83"]
    BB18["Block 18\n0x6ddf84\n0x6ddf8b"]
    BB19["Block 19\n0x6ddf8c\n0x6ddfbb"]
    BB20["Block 20\n0x6ddfbc\n0x6ddfcf"]
    BB21["Block 21\n0x6ddfd0\n0x6ddfdb"]
    BB22["Block 22\n0x6ddfdc\n0x6ddfe7"]
    BB23["Block 23\n0x6ddfe8\n0x6ddff7"]
    BB24["Block 24\n0x6ddff8\n0x6ddffb"]
    BB25["Block 25\n0x6ddffc\n0x6ddfff"]
    BB26["Block 26\n0x6de000\n0x6de007"]
    BB27["Block 27\n0x6de008\n0x6de017"]
    BB28["Block 28\n0x6de018\n0x6de01f"]
    BB29["Block 29\n0x6de020\n0x6de023"]
    BB30["Block 30\n0x6de024\n0x6de04f"]
    BB31["Block 31\n0x6de050\n0x6de057"]
    BB32["Block 32\n0x6de058\n0x6de05f"]
    BB33["Block 33\n0x6de060\n0x6de06b"]
    BB34["Block 34\n0x6de06c\n0x6de07f"]
    BB35["Block 35\n0x6de080\n0x6de08b"]
    BB36["Block 36\n0x6de08c\n0x6de0a7"]
    BB37["Block 37\n0x6de0a8\n0x6de0bf"]
    BB38["Block 38\n0x6de0c0\n0x6de0cb"]
    BB39["Block 39\n0x6de0cc\n0x6de0d7"]
    BB40["Block 40\n0x6de0d8\n0x6de0df"]
    BB41["Block 41\n0x6de0e0\n0x6de0ef"]
    BB42["Block 42\n0x6de0f0\n0x6de107"]
    BB43["Block 43\n0x6de108\n0x6de10b"]
    BB44["Block 44\n0x6de10c\n0x6de10f"]
    BB45["Block 45\n0x6de110\n0x6de137"]
    BB46["Block 46\n0x6de138\n0x6de157"]
    BB47["Block 47\n0x6de158\n0x6de15f"]
    BB48["Block 48\n0x6de160\n0x6de16b"]
    BB49["Block 49\n0x6de16c\n0x6de173"]
    BB50["Block 50\n0x6de174\n0x6de17f"]
    BB51["Block 51\n0x6de180\n0x6de187"]
    BB52["Block 52\n0x6de188\n0x6de197"]
    BB53["Block 53\n0x6de198\n0x6de1a3"]
    BB54["Block 54\n0x6de1a4\n0x6de1a7"]
    BB55["Block 55\n0x6de1a8\n0x6de1af"]
    BB56["Block 56\n0x6de1b0\n0x6de1c3"]
    BB57["Block 57\n0x6de1c4\n0x6de1c7"]
    BB58["Block 58\n0x6de1c8\n0x6de1db"]
    BB59["Block 59\n0x6de1dc\n0x6de1e7"]
    BB60["Block 60\n0x6de1e8\n0x6de20b"]
    BB61["Block 61\n0x6de20c\n0x6de21b"]
    BB62["Block 62\n0x6de21c\n0x6de293"]
    BB63["Block 63\n0x6de294\n0x6de29f"]
    BB64["Block 64\n0x6de2a0\n0x6de2df"]
    BB65["Block 65\n0x6de2e0\n0x6de2e7"]
    BB66["Block 66\n0x6de2e8\n0x6de32f"]
    BB67["Block 67\n0x6de330\n0x6de33b"]
    BB68["Block 68\n0x6de33c\n0x6de347"]
    BB69["Block 69\n0x6de348\n0x6de38f"]
    BB70["Block 70\n0x6de390\n0x6de3a3"]
    BB71["Block 71\n0x6de3a4\n0x6de3b7"]
    BB72["Block 72\n0x6de3b8\n0x6de3bf"]
    BB73["Block 73\n0x6de3c0\n0x6de3cb"]
    BB74["Block 74\n0x6de3cc\n0x6de3db"]
    BB75["Block 75\n0x6de3dc\n0x6de3f3"]
    BB76["Block 76\n0x6de3f4\n0x6de3f7"]
    BB77["Block 77\n0x6de3f8\n0x6de403"]
    BB78["Block 78\n0x6de404\n0x6de407"]
    BB79["Block 79\n0x6de408\n0x6de40f"]
    BB80["Block 80\n0x6de410\n0x6de41b"]
    BB81["Block 81\n0x6de41c\n0x6de423"]
    BB82["Block 82\n0x6de424\n0x6de42f"]
    BB83["Block 83\n0x6de430\n0x6de43b"]
    BB84["Block 84\n0x6de43c\n0x6de44b"]
    BB85["Block 85\n0x6de44c\n0x6de463"]
    BB86["Block 86\n0x6de464\n0x6de473"]
    BB87["Block 87\n0x6de474\n0x6de497"]
    BB88["Block 88\n0x6de498\n0x6de4a3"]
    BB89["Block 89\n0x6de4a4\n0x6de4ab"]
    BB90["Block 90\n0x6de4ac\n0x6de4b3"]
    BB91["Block 91\n0x6de4b4\n0x6de4cb"]
    BB92["Block 92\n0x6de4cc\n0x6de4db"]
    BB93["Block 93\n0x6de4dc\n0x6de4ff"]
    BB94["Block 94\n0x6de500\n0x6de503"]
    BB95["Block 95\n0x6de504\n0x6de513"]
    BB96["Block 96\n0x6de514\n0x6de523"]
    BB97["Block 97\n0x6de524\n0x6de52b"]
    BB98["Block 98\n0x6de52c\n0x6de533"]
    BB99["Block 99\n0x6de534\n0x6de53b"]
    BB100["Block 100\n0x6de53c\n0x6de543"]
    BB101["Block 101\n0x6de544\n0x6de54f"]
    BB102["Block 102\n0x6de550\n0x6de55f"]
    BB103["Block 103\n0x6de560\n0x6de57f"]
    BB104["Block 104\n0x6de580\n0x6de587"]
    BB105["Block 105\n0x6de588\n0x6de593"]
    BB106["Block 106\n0x6de594\n0x6de59f"]
    BB107["Block 107\n0x6de5a0\n0x6de5a3"]
    BB108["Block 108\n0x6de5a4\n0x6de5b3"]
    BB109["Block 109\n0x6de5b4\n0x6de5bb"]
    BB110["Block 110\n0x6de5bc\n0x6de5cf"]
    BB111["Block 111\n0x6de5d0\n0x6de5df"]
    BB112["Block 112\n0x6de5e0\n0x6de5e7"]
    BB113["Block 113\n0x6de5e8\n0x6de5f3"]
    BB114["Block 114\n0x6de5f4\n0x6de607"]
    BB115["Block 115\n0x6de608\n0x6de613"]
    BB116["Block 116\n0x6de614\n0x6de61b"]
    BB117["Block 117\n0x6de61c\n0x6de61f"]
    BB118["Block 118\n0x6de620\n0x6de637"]
    BB119["Block 119\n0x6de638\n0x6de643"]
    BB120["Block 120\n0x6de644\n0x6de65b"]
    BB121["Block 121\n0x6de65c\n0x6de663"]
    BB122["Block 122\n0x6de664\n0x6de66f"]
    BB123["Block 123\n0x6de670\n0x6de67b"]
    BB124["Block 124\n0x6de67c\n0x6de687"]
    BB125["Block 125\n0x6de688\n0x6de69f"]
    BB126["Block 126\n0x6de6a0\n0x6de6ab"]
    BB127["Block 127\n0x6de6ac\n0x6de6b7"]
    BB128["Block 128\n0x6de6b8\n0x6de6c3"]
    BB129["Block 129\n0x6de6c4\n0x6de6d7"]
    BB130["Block 130\n0x6de6d8\n0x6de6df"]
    BB131["Block 131\n0x6de6e0\n0x6de6ef"]
    BB132["Block 132\n0x6de6f0\n0x6de6ff"]
    BB133["Block 133\n0x6de700\n0x6de70b"]
    BB134["Block 134\n0x6de70c\n0x6de713"]
    BB135["Block 135\n0x6de714\n0x6de71f"]
    BB136["Block 136\n0x6de720\n0x6de723"]
    BB137["Block 137\n0x6de724\n0x6de733"]
    BB138["Block 138\n0x6de734\n0x6de743"]
    BB139["Block 139\n0x6de744\n0x6de753"]
    BB140["Block 140\n0x6de754\n0x6de793"]
    BB141["Block 141\n0x6de794\n0x6de79f"]
    BB142["Block 142\n0x6de7a0\n0x6de7a3"]
    BB143["Block 143\n0x6de7a4\n0x6de7ab"]
    BB144["Block 144\n0x6de7ac\n0x6de7b3"]
    BB145["Block 145\n0x6de7b4\n0x6de7bb"]
    BB146["Block 146\n0x6de7bc\n0x6de7c3"]
    BB147["Block 147\n0x6de7c4\n0x6de7cf"]
    BB148["Block 148\n0x6de7d0\n0x6de7d7"]
    BB149["Block 149\n0x6de7d8\n0x6de7e3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB26
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB14
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB35
    BB12 -->|"FALL THROUGH"| BB13
    BB14 -->|"CONDITIONAL JUMP"| BB12
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB36
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB38
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB38
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB49
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB44
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB45
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB49
    BB26 -->|"CONDITIONAL JUMP"| BB29
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB30
    BB27 -->|"FALL THROUGH"| BB28
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB33
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB9
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB34
    BB38 -->|"CONDITIONAL JUMP"| BB49
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB49
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB50
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"UNCONDITIONAL JUMP"| BB56
    BB44 -->|"CONDITIONAL JUMP"| BB48
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"FALL THROUGH"| BB47
    BB48 -->|"CONDITIONAL JUMP"| BB46
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB56
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB58
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB67
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"FALL THROUGH"| BB55
    BB56 -->|"FALL THROUGH"| BB57
    BB58 -->|"CONDITIONAL JUMP"| BB65
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB65
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB65
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB65
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB64
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"FALL THROUGH"| BB66
    BB67 -->|"CONDITIONAL JUMP"| BB76
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB82
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB72
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB79
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB82
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"CONDITIONAL JUMP"| BB82
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"CONDITIONAL JUMP"| BB82
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"UNCONDITIONAL JUMP"| BB82
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"CONDITIONAL JUMP"| BB53
    BB77 -->|"FALL THROUGH"| BB78
    BB79 -->|"CONDITIONAL JUMP"| BB82
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"CONDITIONAL JUMP"| BB82
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"CONDITIONAL JUMP"| BB95
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"CONDITIONAL JUMP"| BB111
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"CONDITIONAL JUMP"| BB111

---

[Next part →](CTaskSimpleUseGun_ProcessPed_0x6dde2c_2.md)