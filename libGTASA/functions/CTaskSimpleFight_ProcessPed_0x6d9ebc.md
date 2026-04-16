# Function: `ProcessPed`

> **Qualified Name:** `CTaskSimpleFight::ProcessPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d9ebc` |
| **Signature** | `bool ProcessPed(CTaskSimpleFight * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleFight` |
| **Class** | `CTaskSimpleFight` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 490 |
| **Body Range** | `0x6d9ebc` .. `0x6da663` |

## Function Metadata

**Comment:**

TaskAttack.cpp:285
DWARF DIE: e8fde1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ProcessPed(CTaskSimpleFight * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d9ebc
 * Qualified namespace: CTaskSimpleFight
 * Class / struct (namespace): CTaskSimpleFight
 * Signature: bool ProcessPed(CTaskSimpleFight * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetDeleteCallback @ 0x3220d0 | CAnimBlendAssociation
 * CALLEE: BlendAnimation @ 0x327a90 | CAnimManager
 * CALLEE: GetAnimBlockName @ 0x32bf40 | CAnimManager
 * CALLEE: GetAnimationBlock @ 0x329840 | CAnimManager
 * CALLEE: AddAnimBlockRef @ 0x31cba0 | CAnimManager
 * CALLEE: AddAudioEvent @ 0x3244c0 | CAEPedWeaponAudioEntity
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: GetAvailableComboSet @ 0x6da664 | CTaskSimpleFight
 * CALLEE: SetPlayerMoveAnim @ 0x6d9cec | CTaskSimpleFight
 * CALLEE: SetCurrentTime @ 0x321230 | CAnimBlendAssociation
 * CALLEE: AddAudioEvent @ 0x324910 | CAEPedAudioEntity
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: FightStrike @ 0x6db274 | CTaskSimpleFight
 * CALLEE: ChooseAttackAI @ 0x6db154 | CTaskSimpleFight
 * CALLEE: GetInputType @ 0x319b50 | CHID
 * CALLEE: GetPadFromPlayer @ 0x3285a0 | CPlayerPed
 * CALLEE: GetTarget @ 0x3199e0 | CPad
 * CALLEE: SetMoveState @ 0x3313f0 | CPed
 * CALLEE: ChooseAttackPlayer @ 0x6dae0c | CTaskSimpleFight
 * CALLEE: StartAnim @ 0x6da8f4 | CTaskSimpleFight
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * TYPE: bool | bool
 * TYPE: byte | byte
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: typedef int8 char | typedef int8 char
 * TYPE: HIDInputType | HIDInputType
 * TYPE: short | short
 * TYPE: CPad * | CPad
 * TYPE: char * | char
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: AssocGroupId | AssocGroupId
 * TYPE: ushort | ushort
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: int | int
 * TYPE: CAnimBlock * | CAnimBlock
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: ulong | ulong
 * TYPE: long | long
 * TYPE: CEntity * | CEntity
 * TYPE: CPed * | CPed
 * TYPE: CTaskSimpleFight * | CTaskSimpleFight
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:285
   DWARF DIE: e8fde1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ProcessPed(CTaskSimpleFight * this, CPed * pPed) */

bool __thiscall CTaskSimpleFight::ProcessPed(CTaskSimpleFight *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  AssocGroupId groupId;
  char cVar3;
  ushort uVar4;
  byte bVar5;
  bool bVar6;
  int8 iVar7;
  int16 iVar8;
  short sVar9;
  HIDInputType HVar10;
  char *pName;
  CPad *this_00;
  byte nNextCommand;
  int nNewMove;
  CAnimBlendAssociation *pCVar11;
  CAnimBlock *pCVar12;
  long lVar13;
  ulong uVar14;
  CEntity *pCVar15;
  CMatrix *pCVar16;
  CMatrix *pCVar17;
  float fVar18;
  float fVar19;
  CVector CVar20;
  CVector local_50;
  
                    /* Unresolved local var: float SHUFFLE_SIDE_END_TIME@[???] */
  if (this->m_bIsFinished != false) {
    if (this->m_pIdleAnim != (CAnimBlendAssociation *)0x0) {
      CAnimBlendAssociation::SetDeleteCallback
                (this->m_pIdleAnim,CDefaultAnimCallback::DefaultAnimCB,(void *)0x0);
      if ((0.0 < this->m_pIdleAnim->m_fBlendAmount) && (0.0 <= this->m_pIdleAnim->m_fBlendDelta)) {
        CAnimManager::BlendAnimation
                  ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,
                   pPed->m_motionAnimGroup,ANIM_STD_IDLE,8.0);
      }
      this->m_pIdleAnim = (CAnimBlendAssociation *)0x0;
      return true;
    }
    return true;
  }
  if ((this->m_nComboSet == '\0') || (this->m_bIsInControl == false)) {
                    /* Begin: inline uint32 GetTimeElapsedInMilliseconds(void) */
    this->m_nIdleCounter =
         (short)(int)((CTimer::ms_fTimeStep / 50.0) * 1000.0) + this->m_nIdleCounter;
    if ((this->m_bIsInControl == false) &&
       ((this->m_nNextCommand < '\x01' ||
        ((this->m_pAnim != (CAnimBlendAssociation *)0x0 && (this->m_pAnim->m_animId == 0x2f)))))) {
      return false;
    }
    pCVar11 = this->m_pIdleAnim;
  }
  else {
    this->m_nIdleCounter = 0;
    pCVar11 = this->m_pIdleAnim;
  }
  if (pCVar11 == (CAnimBlendAssociation *)0x0) {
    if (((byte)this->m_nLastCommand < 0x12) &&
       ((1 << (ulong)((byte)this->m_nLastCommand & 0x1f) & 0x38002U) != 0)) {
      this->m_bIsFinished = true;
    }
    else if ((this->m_pAnim == (CAnimBlendAssociation *)0x0) &&
            (((int)pPed->m_eMoveState < 5 || (bVar6 = CPed::IsPlayer(pPed), !bVar6)))) {
      iVar7 = GetAvailableComboSet(this,pPed,'\0');
      this->m_nComboSet = iVar7;
      pCVar11 = CAnimManager::BlendAnimation
                          ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,
                           *(AssocGroupId *)((long)CCover::m_aPoints + (long)iVar7 * 0x88 + 0xdb8),
                           ANIM_MELEE_IDLE,4.0);
      this->m_pIdleAnim = pCVar11;
      CAnimBlendAssociation::SetDeleteCallback(pCVar11,FinishMeleeAnimCB,this);
      CPed::SetMoveState(pPed,PEDMOVE_STILL);
      pPed->m_eMoveStateAnim = PEDMOVE_STILL;
      this->m_nComboSet = '\0';
      this->m_nLastCommand = '\0';
    }
  }
  groupId = this->m_nRequiredAnimGroup;
  if ((groupId != ANIM_MELEE_UNARMED_1) && (this->m_bAnimsReferenced == false)) {
                    /* Begin: inline int8 GetAvailableComboSet(CTaskSimpleFight * this, CPed * pPed,
                       int8 nNextCommand)
                       Unresolved local var: CAnimBlock * pAnimBlock@[???]
                       Begin: inline CAnimBlendAssocGroup * GetAnimBlendAssoc(AssocGroupId groupId)
                        */
                    /* Begin: inline CAnimBlock * GetAnimBlock(CAnimBlendAssocGroup * this) */
    pCVar12 = CAnimManager::ms_aAnimAssocGroups[groupId].m_pAnimBlock;
    if (pCVar12 == (CAnimBlock *)0x0) {
      pName = CAnimManager::GetAnimBlockName(groupId);
      pCVar12 = CAnimManager::GetAnimationBlock(pName);
    }
    if (pCVar12->m_loaded != false) {
      CAnimManager::AddAnimBlockRef((int32)((ulong)(pCVar12 + -0x65391) >> 5));
      this->m_bAnimsReferenced = true;
    }
  }
  if (this->m_pAnim == (CAnimBlendAssociation *)0x0) {
    bVar6 = CPed::IsPlayer(pPed);
    if ((((bVar6) && (this->m_nIdlePeriod < this->m_nIdleCounter)) && (this->m_nNextCommand == '\0')
        ) && (this->m_nComboSet == '\0')) {
      this->m_nNextCommand = '\x01';
    }
    if (((this->m_nNextCommand == '\0') && (this->m_nComboSet == '\0')) ||
       (this->m_nLastCommand == '\x10')) goto LAB_006da5ec;
    iVar7 = GetAvailableComboSet(this,pPed,this->m_nNextCommand);
    this->m_nComboSet = iVar7;
    bVar6 = CPed::IsPlayer(pPed);
    if (!bVar6) {
      sVar9 = ChooseAttackAI(this,pPed);
LAB_006da5dc:
      nNewMove = (int)sVar9;
      goto LAB_006da5e0;
    }
    if (3 < (byte)this->m_nNextCommand - 3) {
LAB_006da5d0:
      sVar9 = ChooseAttackPlayer(this,pPed);
      goto LAB_006da5dc;
    }
    SetPlayerMoveAnim(this,(CPlayerPed *)pPed);
    pCVar15 = this->m_pTargetEntity;
    if (pCVar15 != (CEntity *)0x0) goto LAB_006da5f4;
LAB_006da420:
    bVar6 = CPed::IsPlayer(pPed);
    if ((!bVar6) || (HVar10 = CHID::GetInputType(), HVar10 != HID_INPUT_TYPE_KEYBOARD))
    goto LAB_006da638;
    this_00 = CPlayerPed::GetPadFromPlayer((CPlayerPed *)pPed);
    bVar6 = CPad::GetTarget(this_00,false);
    fVar18 = TheCamera.Cams[0].Front.super_RwV3d.x;
    fVar19 = TheCamera.Cams[0].Front.super_RwV3d.y;
    if (!bVar6) goto LAB_006da638;
  }
  else {
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
    if (pPed->m_WeaponSlots[pPed->m_nCurrentWeapon].m_eWeaponType == WEAPONTYPE_CHAINSAW) {
      CAEPedWeaponAudioEntity::AddAudioEvent(&pPed->m_PedWeaponAudioEntity,0x9a);
    }
    FindPlayerPed(-1);
    lVar13 = (long)this->m_nComboSet;
    cVar3 = this->m_nLastCommand;
    if (lVar13 < 4) {
      if (cVar3 == '\x03') {
        if (this->m_nNextCommand != '\x03') {
          pCVar11 = this->m_pAnim;
          goto LAB_006da398;
        }
LAB_006da414:
        this->m_nNextCommand = '\0';
        pCVar15 = this->m_pTargetEntity;
      }
      else {
                    /* Begin: inline float GetTotalTime(CAnimBlendAssociation * this) */
                    /* Begin: inline float GetTotalTime(CAnimBlendHierarchy * this) */
        if (((cVar3 != '\n') && (cVar3 != '\b')) ||
           (pCVar11 = this->m_pAnim,
           pCVar11->m_fCurrentTime / pCVar11->m_pAnimBlendHierarchy->m_fTotalTime <= 0.4))
        goto LAB_006da5ec;
LAB_006da398:
                    /* Begin: inline float GetBlendDelta(CAnimBlendAssociation * this) */
        if (pCVar11->m_fBlendDelta <= -4.0) goto LAB_006da5ec;
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
        pCVar11->m_fBlendDelta = -4.0;
        pCVar15 = this->m_pTargetEntity;
      }
    }
    else {
      if (cVar3 == '\x02') {
        pCVar11 = this->m_pAnim;
                    /* Begin: lexical_block_12 - Disjoint
                       Unresolved local var: tMeleeComboSet * currentCombo@[???] */
        iVar7 = this->m_nNextCommand;
        uVar4 = pCVar11->m_bitsFlag;
        if (iVar7 == '\x02') {
          if ((uVar4 & 1) == 0) goto LAB_006da414;
          fVar18 = pCVar11->m_fCurrentTime;
          fVar19 = m_aComboData[lVar13 + -4].aBlockLoopStart;
          if (((fVar18 < fVar19) && (fVar19 <= fVar18 + pCVar11->m_fTimeStep)) ||
             ((fVar18 < m_aComboData[lVar13 + -4].aBlockLoopEnd &&
              (m_aComboData[lVar13 + -4].aBlockLoopEnd <= fVar18 + pCVar11->m_fTimeStep)))) {
                    /* Begin: inline void ClearFlag(CAnimBlendAssociation * this, uint32 flag) */
            pCVar11->m_bitsFlag = uVar4 & 0xfffe;
            CAnimBlendAssociation::SetCurrentTime
                      (this->m_pAnim,m_aComboData[lVar13 + -4].aBlockLoopStart);
          }
LAB_006da408:
          iVar7 = this->m_nNextCommand;
        }
        else {
          if ((((uVar4 & 1) == 0) && (0.0 < pCVar11->m_fBlendAmount)) &&
             (0.0 <= pCVar11->m_fBlendDelta)) {
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
            pCVar11->m_fBlendDelta = -4.0;
            iVar7 = this->m_nNextCommand;
          }
          if ('\n' < iVar7) {
            CAnimBlendAssociation::SetDeleteCallback
                      (this->m_pAnim,CDefaultAnimCallback::DefaultAnimCB,(void *)0x0);
            this->m_pAnim = (CAnimBlendAssociation *)0x0;
            goto LAB_006da408;
          }
        }
        if (iVar7 == '\x02') goto LAB_006da414;
      }
      else {
        pCVar11 = this->m_pAnim;
        if ((pCVar11->m_fBlendAmount <= 0.9) || (pCVar11->m_fBlendDelta < 0.0)) goto LAB_006da5ec;
                    /* Begin: lexical_block_15 - Disjoint
                       Unresolved local var: tMeleeComboSet * currentCombo@[???] */
        fVar18 = pCVar11->m_fCurrentTime;
        bVar5 = this->m_nCurrentMove;
        lVar13 = lVar13 + -4;
        if ((m_aComboData[lVar13].aFireTime[(char)bVar5] < fVar18) &&
           (fVar18 - pCVar11->m_fTimeStep < m_aComboData[lVar13].aFireTime[(char)bVar5])) {
          CAEPedAudioEntity::AddAudioEvent
                    (&pPed->m_PedAudioEntity,0x3c,0.0,1.0,(CPhysical *)0x0,'\0',
                     m_aComboData[lVar13].aHitSound[(char)bVar5],0);
          if ((this->m_nComboSet == '\x05') && (uVar14 = (ulong)this->m_nCurrentMove, uVar14 < 3)) {
            CAEPedAudioEntity::AddAudioEvent
                      (&pPed->m_PedAudioEntity,0x3c,0.0,1.0,(CPhysical *)0x0,'\0',
                       m_aComboData[lVar13].aHitSound[uVar14],AE_DOUBLE_HIT_DELAYS_MS[uVar14]);
          }
          if ((byte)this->m_nNextCommand - 0xb < 4) {
            this->m_nNextCommand = '\0';
          }
          if ((ulong)m_aComboData[lVar13].aHitLevel[this->m_nCurrentMove] == 7) goto LAB_006da5ec;
                    /* Begin: lexical_block_15_2
                       Unresolved local var: CVector vec@[???] */
          CVar20 = operator*((pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat,
                             m_aHitOffset + m_aComboData[lVar13].aHitLevel[this->m_nCurrentMove]);
          local_50.super_RwV3d.z = CVar20.super_RwV3d.z;
          local_50.super_RwV3d.y = CVar20.super_RwV3d.y;
          local_50.super_RwV3d.x = CVar20.super_RwV3d.x;
          if (this->m_nCurrentMove == '\x04') {
                    /* Begin: inline float GetTimeStep(void) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
            local_50.super_RwV3d.x =
                 local_50.super_RwV3d.x +
                 (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x * CTimer::ms_fTimeStep;
            local_50.super_RwV3d.y =
                 local_50.super_RwV3d.y +
                 (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y * CTimer::ms_fTimeStep;
            local_50.super_RwV3d.z =
                 local_50.super_RwV3d.z +
                 (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z * CTimer::ms_fTimeStep;
          }
          FightStrike(this,pPed,&local_50);
          pCVar15 = this->m_pTargetEntity;
          goto joined_r0x006da370;
        }
        if ((fVar18 < m_aComboData[lVar13].aComboTime[(char)bVar5]) ||
           (nNextCommand = this->m_nNextCommand, 3 < nNextCommand - 0xb)) goto LAB_006da5ec;
        if (1 < bVar5) {
          if (bVar5 == 3) {
            bVar6 = CPed::IsPlayer(pPed);
            if ((bVar6) && (iVar8 = ChooseAttackPlayer(this,pPed), iVar8 == 3)) {
              nNewMove = 3;
              goto LAB_006da5e0;
            }
          }
          else if (bVar5 == 4) {
            if (this->m_nComboSet == '\f') {
              bVar6 = CPed::IsPlayer(pPed);
              if (bVar6) {
                CAnimBlendAssociation::SetCurrentTime
                          (this->m_pAnim,m_aComboData[8].aFireTime[this->m_nCurrentMove] + -0.01);
                pCVar15 = this->m_pTargetEntity;
                goto joined_r0x006da370;
              }
              nNextCommand = this->m_nNextCommand;
            }
            goto LAB_006da5b4;
          }
          goto LAB_006da5ec;
        }
LAB_006da5b4:
        iVar7 = GetAvailableComboSet(this,pPed,nNextCommand);
        this->m_nComboSet = iVar7;
        bVar6 = CPed::IsPlayer(pPed);
        if (bVar6) goto LAB_006da5d0;
        nNewMove = this->m_nCurrentMove + 1;
LAB_006da5e0:
        StartAnim(this,pPed,nNewMove);
      }
LAB_006da5ec:
      pCVar15 = this->m_pTargetEntity;
    }
joined_r0x006da370:
    if (pCVar15 == (CEntity *)0x0) goto LAB_006da420;
LAB_006da5f4:
                    /* Begin: lexical_block_17
                       Unresolved local var: CVector vecDir@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar16 = (pCVar15->super_CPlaceable).m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar17 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar1 = &(pCVar15->super_CPlaceable).m_transform;
    if (pCVar16 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar16->tx;
    }
    pCVar2 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar17 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar17->tx;
    }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar18 = (pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
    fVar19 = (pCVar1->m_translate).super_RwV3d.y - (pCVar2->m_translate).super_RwV3d.y;
  }
                    /* Begin: inline float ATan2(float y, float x) */
  fVar18 = atan2f(-fVar18,fVar19);
  pPed->m_fDesiredHeading = fVar18;
LAB_006da638:
  this->m_bIsInControl = false;
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d9ebc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6d9ed8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x6d9ed8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6d9ee0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4 | `0x6d9ee0` | **CBRANCH** | `` | `(ram, 0x6d9f38, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x6d9ee4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x6d9ee4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6d9ee8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x6d9ee8` | **CBRANCH** | `` | `(ram, 0x6d9f58, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x6d9ef8` | **CALL** | `` | `(ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x100002d6, 8), (...` | Direct function call |
| 10 | `0x6d9ef8` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x6d9ef8` | **INDIRECT** | `(ram, 0xcbabb0, 4)` | `(ram, 0xcbabb0, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x6d9ef8` | **INDIRECT** | `(ram, 0xcbabb4, 4)` | `(ram, 0xcbabb4, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x6d9ef8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x6d9ef8` | **PTRSUB** | `(unique, 0x100002d6, 8)` | `(const, 0x0, 8), (const, 0x566664, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6d9efc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x6d9efc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6d9f00` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x6d9f00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6d9f08` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 20 | `0x6d9f08` | **CBRANCH** | `` | `(ram, 0x6d9f2c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 21 | `0x6d9f0c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x6d9f0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6d9f10` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 24 | `0x6d9f14` | **CBRANCH** | `` | `(ram, 0x6d9f2c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 25 | `0x6d9f18` | **LOAD** | `(unique, 0x10000b4d, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x6d9f18` | **PTRSUB** | `(unique, 0x100003be, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6d9f18` | **PTRSUB** | `(unique, 0x1000092d, 8)` | `(unique, 0x100003be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6d9f18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000092d, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6d9f18` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000b4d, 8)` | Type cast without changing bit representation |
| 30 | `0x6d9f1c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x6d9f1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x630, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6d9f28` | **CALL** | `` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (con...` | Direct function call |
| 33 | `0x6d9f28` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x6d9f28` | **INDIRECT** | `(ram, 0xcbabb0, 4)` | `(ram, 0xcbabb0, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x6d9f28` | **INDIRECT** | `(ram, 0xcbabb4, 4)` | `(ram, 0xcbabb4, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x6d9f28` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x6d9f2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 38 | `0x6d9f2c` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x6d9f2c` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x6d9f2c` | **INDIRECT** | `(ram, 0xcbabb0, 4)` | `(ram, 0xcbabb0, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x6d9f2c` | **MULTIEQUAL** | `(ram, 0xcbabb0, 4)` | `(ram, 0xcbabb0, 4), (ram, 0xcbabb0, 4), (ram, 0xcbabb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x6d9f2c` | **INDIRECT** | `(ram, 0xcbabb4, 4)` | `(ram, 0xcbabb4, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x6d9f2c` | **MULTIEQUAL** | `(ram, 0xcbabb4, 4)` | `(ram, 0xcbabb4, 4), (ram, 0xcbabb4, 4), (ram, 0xcbabb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x6d9f2c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x6d9f2c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x6d9f2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6d9f38` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 48 | `0x6d9f38` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6d9f3c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 50 | `0x6d9f3c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6d9f40` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 52 | `0x6d9f40` | **CBRANCH** | `` | `(ram, 0x6d9f60, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 53 | `0x6d9f44` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 54 | `0x6d9f44` | **CBRANCH** | `` | `(ram, 0x6d9f60, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 55 | `0x6d9f48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 56 | `0x6d9f48` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x6d9f48` | **INDIRECT** | `(ram, 0xcbabb0, 4)` | `(ram, 0xcbabb0, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x6d9f48` | **INDIRECT** | `(ram, 0xcbabb4, 4)` | `(ram, 0xcbabb4, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x6d9f48` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x6d9f48` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6d9f4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 62 | `0x6d9f4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6d9f7c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 64 | `0x6d9f7c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6d9f80` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (const, 0x42480000, 4)` | Floating-point division |
| 66 | `0x6d9f84` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 67 | `0x6d9f88` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 68 | `0x6d9f8c` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x10000263, 2), (unique, 0x4a500, 2)` | Integer addition |
| 69 | `0x6d9f90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 70 | `0x6d9f90` | **SUBPIECE** | `(unique, 0x10000263, 2)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 71 | `0x6d9f90` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x69d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x6d9f90` | **INDIRECT** | `(ram, 0xcbabb0, 4)` | `(ram, 0xcbabb0, 4), (const, 0x69d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x6d9f90` | **INDIRECT** | `(ram, 0xcbabb4, 4)` | `(ram, 0xcbabb4, 4), (const, 0x69d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x6d9f90` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x69d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x6d9f90` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6d9f94` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 77 | `0x6d9f94` | **CBRANCH** | `` | `(ram, 0x6da1c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 78 | `0x6d9f98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 79 | `0x6d9f98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x6d9f9c` | **INT_EQUAL** | `(unique, 0x100008c6, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 81 | `0x6d9f9c` | **CBRANCH** | `` | `(ram, 0x6d9fc8, 1), (unique, 0x100008c6, 1)` | Conditional branch based on boolean condition |
| 82 | `0x6d9f9c` | **MULTIEQUAL** | `(unique, 0x100008c7, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x6d9f9c` | **MULTIEQUAL** | `(unique, 0x100008cf, 4)` | `(ram, 0xcbabb0, 4), (ram, 0xcbabb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x6d9f9c` | **MULTIEQUAL** | `(unique, 0x100008d3, 4)` | `(ram, 0xcbabb4, 4), (ram, 0xcbabb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x6d9f9c` | **MULTIEQUAL** | `(unique, 0x100008d7, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x6d9f9c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x6d9fa0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 88 | `0x6d9fa0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3b, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x6d9fa8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10000b55, 1), (const, 0x12, 1)` | Unsigned integer less-than (<) |
| 90 | `0x6d9fa8` | **CBRANCH** | `` | `(ram, 0x6da460, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 91 | `0x6d9fa8` | **CAST** | `(unique, 0x10000b55, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 92 | `0x6d9fb4` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4048, 4), (const, 0x1f, 4)` | Bitwise AND |
| 93 | `0x6d9fb4` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 94 | `0x6d9fb4` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 95 | `0x6d9fb4` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x10000b56, 1)` | Zero-extend integer to a larger bit-width |
| 96 | `0x6d9fb4` | **CAST** | `(unique, 0x10000b56, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 97 | `0x6d9fbc` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x38002, 4)` | Bitwise AND |
| 98 | `0x6d9fc0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 99 | `0x6d9fc0` | **CBRANCH** | `` | `(ram, 0x6da460, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 100 | `0x6d9fc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 101 | `0x6d9fc4` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(unique, 0x100008c7, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x6d9fc4` | **INDIRECT** | `(ram, 0xcbabb0, 4)` | `(unique, 0x100008cf, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x6d9fc4` | **INDIRECT** | `(ram, 0xcbabb4, 4)` | `(unique, 0x100008d3, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x6d9fc4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(unique, 0x100008d7, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x6d9fc4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x6d9fc8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 107 | `0x6d9fc8` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 108 | `0x6d9fc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x6d9fc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x6d9fc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x6d9fc8` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(unique, 0x100008c7, 8), (ram, 0xca88a8, 8), (unique, 0x100008c7, 8),...` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x6d9fc8` | **MULTIEQUAL** | `(ram, 0xcbabb0, 4)` | `(unique, 0x100008cf, 4), (ram, 0xcbabb0, 4), (unique, 0x100008cf, 4),...` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x6d9fc8` | **MULTIEQUAL** | `(ram, 0xcbabb4, 4)` | `(unique, 0x100008d3, 4), (ram, 0xcbabb4, 4), (unique, 0x100008d3, 4),...` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x6d9fc8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(unique, 0x100008d7, 4), (ram, 0xcdc580, 4), (unique, 0x100008d7, 4),...` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x6d9fc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x6d9fcc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x21, 4)` | Integer inequality comparison (!=) |
| 117 | `0x6d9fd0` | **CBRANCH** | `` | `(ram, 0x6da024, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 118 | `0x6d9fd4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 119 | `0x6d9fd4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x6d9fd8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 121 | `0x6d9fd8` | **CBRANCH** | `` | `(ram, 0x6da024, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 122 | `0x6d9fec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000043e, 8)` | Load value from memory address |
| 123 | `0x6d9fec` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0xca88a8, 8), (register, 0x4000, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x6d9fec` | **PTRSUB** | `(unique, 0x1000043e, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x6d9ff0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 126 | `0x6d9ff0` | **CBRANCH** | `` | `(ram, 0x6da000, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 127 | `0x6d9ff4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32bf40, 8), (unique, 0x48f00, 4)` | Direct function call |
| 128 | `0x6d9ff4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x6d9ff4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x6d9ff4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x6d9ff4` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x6d9ff4` | **INDIRECT** | `(ram, 0xcbabb0, 4)` | `(ram, 0xcbabb0, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x6d9ff4` | **INDIRECT** | `(ram, 0xcbabb4, 4)` | `(ram, 0xcbabb4, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x6d9ff4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x6d9ff8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329840, 8), (register, 0x4000, 8)` | Direct function call |
| 136 | `0x6d9ff8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x6d9ff8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x6d9ff8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x6d9ff8` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x6d9ff8` | **INDIRECT** | `(ram, 0xcbabb0, 4)` | `(ram, 0xcbabb0, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x6d9ff8` | **INDIRECT** | `(ram, 0xcbabb4, 4)` | `(ram, 0xcbabb4, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x6d9ff8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x6da000` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 144 | `0x6da000` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x6da000` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x6da000` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x6da000` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x6da000` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x6da000` | **MULTIEQUAL** | `(ram, 0xcbabb0, 4)` | `(ram, 0xcbabb0, 4), (ram, 0xcbabb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x6da000` | **MULTIEQUAL** | `(ram, 0xcbabb4, 4)` | `(ram, 0xcbabb4, 4), (ram, 0xcbabb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x6da000` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x6da000` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x6da004` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 154 | `0x6da004` | **CBRANCH** | `` | `(ram, 0x6da024, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 155 | `0x6da010` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffff9ac6f, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 156 | `0x6da014` | **INT_RIGHT** | `(register, 0x4000, 8)` | `(unique, 0x10000b73, 8), (const, 0x5, 8)` | Unsigned (logical) right bit shift |
| 157 | `0x6da014` | **CAST** | `(unique, 0x10000b73, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 158 | `0x6da018` | **CALL** | `` | `(ram, 0x31cba0, 8), (register, 0x4000, 4)` | Direct function call |
| 159 | `0x6da018` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 160 | `0x6da018` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x6da018` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x6da018` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x6da018` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x6da018` | **INDIRECT** | `(ram, 0xcbabb0, 4)` | `(ram, 0xcbabb0, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x6da018` | **INDIRECT** | `(ram, 0xcbabb4, 4)` | `(ram, 0xcbabb4, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x6da018` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x6da020` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 168 | `0x6da020` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x6da020` | **INDIRECT** | `(ram, 0xcbabb0, 4)` | `(ram, 0xcbabb0, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x6da020` | **INDIRECT** | `(ram, 0xcbabb4, 4)` | `(ram, 0xcbabb4, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x6da020` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x6da020` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x6da024` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 174 | `0x6da024` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x6da024` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x6da024` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x6da024` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x6da024` | **MULTIEQUAL** | `(ram, 0xcbabb0, 4)` | `(ram, 0xcbabb0, 4), (ram, 0xcbabb0, 4), (ram, 0xcbabb0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x6da024` | **MULTIEQUAL** | `(ram, 0xcbabb4, 4)` | `(ram, 0xcbabb4, 4), (ram, 0xcbabb4, 4), (ram, 0xcbabb4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x6da024` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x6da024` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x6da028` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 183 | `0x6da028` | **CBRANCH** | `` | `(ram, 0x6da0a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 184 | `0x6da02c` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 185 | `0x6da02c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 186 | `0x6da02c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x6da034` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a3a, 8)` | Load value from memory address |
| 188 | `0x6da034` | **PTRSUB** | `(unique, 0x1000047e, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x6da034` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000047e, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 190 | `0x6da034` | **PTRSUB** | `(unique, 0x10000a3a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x6da038` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 192 | `0x6da03c` | **CBRANCH** | `` | `(ram, 0x6da04c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 193 | `0x6da040` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x470, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x6da048` | **CALL** | `` | `(ram, 0x3244c0, 8), (unique, 0x23700, 8), (const, 0x9a, 4)` | Direct function call |
| 195 | `0x6da048` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x6da048` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x6da048` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x6da048` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x6da048` | **INDIRECT** | `(ram, 0xcbabb0, 4)` | `(ram, 0xcbabb0, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x6da048` | **INDIRECT** | `(ram, 0xcbabb4, 4)` | `(ram, 0xcbabb4, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x6da048` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x6da04c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x6da04c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x6da04c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x6da04c` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x6da04c` | **MULTIEQUAL** | `(ram, 0xcbabb0, 4)` | `(ram, 0xcbabb0, 4), (ram, 0xcbabb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x6da04c` | **MULTIEQUAL** | `(ram, 0xcbabb4, 4)` | `(ram, 0xcbabb4, 4), (ram, 0xcbabb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x6da04c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x6da050` | **CALL** | `` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 210 | `0x6da050` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x6da050` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x6da050` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x6da050` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x6da050` | **INDIRECT** | `(ram, 0xcbabb0, 4)` | `(ram, 0xcbabb0, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x6da050` | **INDIRECT** | `(ram, 0xcbabb4, 4)` | `(ram, 0xcbabb4, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x6da050` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x6da054` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 218 | `0x6da054` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 219 | `0x6da054` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x6da058` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 221 | `0x6da058` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3b, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x6da060` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Signed integer less-than (<) |
| 223 | `0x6da060` | **CBRANCH** | `` | `(ram, 0x6da138, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 224 | `0x6da064` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 225 | `0x6da068` | **CBRANCH** | `` | `(ram, 0x6da388, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 226 | `0x6da06c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xa, 1)` | Integer inequality comparison (!=) |
| 227 | `0x6da070` | **CBRANCH** | `` | `(ram, 0x6da07c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 228 | `0x6da074` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x8, 1)` | Integer inequality comparison (!=) |
| 229 | `0x6da078` | **CBRANCH** | `` | `(ram, 0x6da5ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 230 | `0x6da07c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 231 | `0x6da07c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x6da080` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 233 | `0x6da080` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x6da084` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 235 | `0x6da084` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x6da088` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 237 | `0x6da088` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x6da094` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 239 | `0x6da09c` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x3ecccccd, 4)` | Floating-point less-than-or-equal |
| 240 | `0x6da09c` | **CBRANCH** | `` | `(ram, 0x6da398, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 241 | `0x6da0a8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 242 | `0x6da0a8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x6da0a8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x6da0a8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x6da0a8` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x5af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x6da0a8` | **INDIRECT** | `(ram, 0xcbabb0, 4)` | `(ram, 0xcbabb0, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x6da0a8` | **INDIRECT** | `(ram, 0xcbabb4, 4)` | `(ram, 0xcbabb4, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x6da0a8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x6da0ac` | **CBRANCH** | `` | `(ram, 0x6da0d8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 250 | `0x6da0b0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 251 | `0x6da0b0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x6da0b4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 253 | `0x6da0b4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x6da0bc` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | Unsigned integer less-than (<) |
| 255 | `0x6da0bc` | **CBRANCH** | `` | `(ram, 0x6da0d8, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 256 | `0x6da0c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 257 | `0x6da0c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3a, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x6da0c4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 259 | `0x6da0c4` | **CBRANCH** | `` | `(ram, 0x6da0d8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 260 | `0x6da0c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 261 | `0x6da0c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x6da0cc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 263 | `0x6da0cc` | **CBRANCH** | `` | `(ram, 0x6da0d8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 264 | `0x6da0d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 265 | `0x6da0d4` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x6da0d4` | **INDIRECT** | `(ram, 0xcbabb0, 4)` | `(ram, 0xcbabb0, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x6da0d4` | **INDIRECT** | `(ram, 0xcbabb4, 4)` | `(ram, 0xcbabb4, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x6da0d4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x6da0d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3a, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x6da0d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 271 | `0x6da0d8` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x6da0d8` | **MULTIEQUAL** | `(ram, 0xcbabb0, 4)` | `(ram, 0xcbabb0, 4), (ram, 0xcbabb0, 4), (ram, 0xcbabb0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x6da0d8` | **MULTIEQUAL** | `(ram, 0xcbabb4, 4)` | `(ram, 0xcbabb4, 4), (ram, 0xcbabb4, 4), (ram, 0xcbabb4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x6da0d8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x6da0d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3a, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x6da0dc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 277 | `0x6da0dc` | **CBRANCH** | `` | `(ram, 0x6da0e8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 278 | `0x6da0e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 279 | `0x6da0e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x6da0e4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 281 | `0x6da0e4` | **CBRANCH** | `` | `(ram, 0x6da5ec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 282 | `0x6da0e8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 283 | `0x6da0e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3b, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x6da0ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x10, 1)` | Integer equality comparison (==) |
| 285 | `0x6da0f0` | **CBRANCH** | `` | `(ram, 0x6da5ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 286 | `0x6da0fc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6da664, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 287 | `0x6da0fc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x6da0fc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x6da0fc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x6da0fc` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x6da0fc` | **INDIRECT** | `(ram, 0xcbabb0, 4)` | `(ram, 0xcbabb0, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x6da0fc` | **INDIRECT** | `(ram, 0xcbabb4, 4)` | `(ram, 0xcbabb4, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x6da0fc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x6da100` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4000, 1)` | Store value to memory address |
| 295 | `0x6da100` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x5f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x6da100` | **INDIRECT** | `(ram, 0xcbabb0, 4)` | `(ram, 0xcbabb0, 4), (const, 0x5f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x6da100` | **INDIRECT** | `(ram, 0xcbabb4, 4)` | `(ram, 0xcbabb4, 4), (const, 0x5f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x6da100` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x6da100` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x6da108` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 301 | `0x6da108` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x6da108` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x6da108` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x6da108` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x6da108` | **INDIRECT** | `(ram, 0xcbabb0, 4)` | `(ram, 0xcbabb0, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x6da108` | **INDIRECT** | `(ram, 0xcbabb4, 4)` | `(ram, 0xcbabb4, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x6da108` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x6da10c` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 309 | `0x6da10c` | **CBRANCH** | `` | `(ram, 0x6da378, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 310 | `0x6da110` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 311 | `0x6da110` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3a, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x6da114` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer subtraction |
| 313 | `0x6da114` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x10000b7b, 1)` | Zero-extend integer to a larger bit-width |
| 314 | `0x6da114` | **CAST** | `(unique, 0x10000b7b, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 315 | `0x6da11c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x3, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 316 | `0x6da11c` | **CBRANCH** | `` | `(ram, 0x6da5d0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 317 | `0x6da128` | **CALL** | `` | `(ram, 0x6d9cec, 8), (register, 0x4000, 8), (unique, 0x10000b7c, 8)` | Direct function call |
| 318 | `0x6da128` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x6da128` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x6da128` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x6da128` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x6da128` | **INDIRECT** | `(ram, 0xcbabb0, 4)` | `(ram, 0xcbabb0, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x6da128` | **INDIRECT** | `(ram, 0xcbabb4, 4)` | `(ram, 0xcbabb4, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x6da128` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x611, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x6da128` | **CAST** | `(unique, 0x10000b7c, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 326 | `0x6da12c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 327 | `0x6da12c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x6da130` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 329 | `0x6da130` | **CBRANCH** | `` | `(ram, 0x6da5f4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 330 | `0x6da138` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 331 | `0x6da13c` | **CBRANCH** | `` | `(ram, 0x6da1f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 332 | `0x6da140` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 333 | `0x6da140` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x6da144` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 335 | `0x6da144` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3a, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x6da148` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 337 | `0x6da148` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4048, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x6da14c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 339 | `0x6da150` | **CBRANCH** | `` | `(ram, 0x6da3bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 340 | `0x6da154` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000025f, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 341 | `0x6da154` | **CBRANCH** | `` | `(ram, 0x6da414, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 342 | `0x6da154` | **INT_AND** | `(unique, 0x1000025f, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Bitwise AND |
| 343 | `0x6da15c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 344 | `0x6da15c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x6da164` | **INT_ADD** | `(register, 0x4058, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffc, 8)` | Integer addition |
| 346 | `0x6da170` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 347 | `0x6da170` | **PTRSUB** | `(unique, 0x10000326, 8)` | `(const, 0x0, 8), (const, 0xd9c368, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x6da170` | **PTRADD** | `(unique, 0x1000080e, 8)` | `(unique, 0x10000326, 8), (register, 0x4058, 8), (const, 0x88, 8)` | Pointer arithmetic with element-size scaling |
| 349 | `0x6da170` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x1000080e, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x6da174` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 351 | `0x6da178` | **CBRANCH** | `` | `(ram, 0x6da18c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 352 | `0x6da17c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 353 | `0x6da17c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x6da180` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 355 | `0x6da184` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 356 | `0x6da188` | **CBRANCH** | `` | `(ram, 0x6da1b0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 357 | `0x6da194` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 358 | `0x6da194` | **PTRSUB** | `(unique, 0x10000336, 8)` | `(const, 0x0, 8), (const, 0xd9c368, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x6da194` | **PTRADD** | `(unique, 0x1000081e, 8)` | `(unique, 0x10000336, 8), (register, 0x4058, 8), (const, 0x88, 8)` | Pointer arithmetic with element-size scaling |
| 360 | `0x6da194` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000081e, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x6da198` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 362 | `0x6da19c` | **CBRANCH** | `` | `(ram, 0x6da408, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 363 | `0x6da1a0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 364 | `0x6da1a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x6da1a4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 366 | `0x6da1a8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 367 | `0x6da1ac` | **CBRANCH** | `` | `(ram, 0x6da408, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 368 | `0x6da1b0` | **INT_AND** | `(unique, 0x74a00, 2)` | `(unique, 0x4a500, 2), (const, 0xfffe, 2)` | Bitwise AND |
| 369 | `0x6da1b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 370 | `0x6da1b4` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x6da1b4` | **INDIRECT** | `(ram, 0xcbabb0, 4)` | `(ram, 0xcbabb0, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x6da1b4` | **INDIRECT** | `(ram, 0xcbabb4, 4)` | `(ram, 0xcbabb4, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x6da1b4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x6da1b4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4048, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x6da1b8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 376 | `0x6da1b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x6da1bc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 378 | `0x6da1c0` | **CALL** | `` | `(ram, 0x321230, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 379 | `0x6da1c0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x6da1c0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x6da1c0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x6da1c0` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x6da1c0` | **INDIRECT** | `(ram, 0xcbabb0, 4)` | `(ram, 0xcbabb0, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x6da1c0` | **INDIRECT** | `(ram, 0xcbabb4, 4)` | `(ram, 0xcbabb4, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x6da1c0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x6da1c4` | **BRANCH** | `` | `(ram, 0x6da408, 1)` | Unconditional jump to target address |
| 387 | `0x6da1c8` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 388 | `0x6da1c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3a, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x6da1d0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x4ab00, 1), (const, 0x1, 1)` | Signed integer less-than (<) |
| 390 | `0x6da1d0` | **CBRANCH** | `` | `(ram, 0x6da1e8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 391 | `0x6da1d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 392 | `0x6da1d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x6da1d8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 394 | `0x6da1d8` | **CBRANCH** | `` | `(ram, 0x6d9f98, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 395 | `0x6da1dc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 396 | `0x6da1dc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x6da1e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x2f, 2)` | Integer equality comparison (==) |
| 398 | `0x6da1e4` | **CBRANCH** | `` | `(ram, 0x6d9f98, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 399 | `0x6da1f0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 400 | `0x6da1f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x6da1fc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 402 | `0x6da1fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x6da204` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3f666666, 4)` | Floating-point less-than-or-equal |
| 404 | `0x6da204` | **CBRANCH** | `` | `(ram, 0x6da5ec, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 405 | `0x6da208` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 406 | `0x6da208` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x6da20c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 408 | `0x6da210` | **CBRANCH** | `` | `(ram, 0x6da5ec, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 409 | `0x6da218` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 410 | `0x6da218` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x6da21c` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 412 | `0x6da21c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x39, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x6da21c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x10000b84, 1)` | Sign-extend integer to a larger bit-width |
| 414 | `0x6da21c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x10000b85, 1)` | Sign-extend integer to a larger bit-width |
| 415 | `0x6da21c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x10000b87, 1)` | Sign-extend integer to a larger bit-width |
| 416 | `0x6da21c` | **CAST** | `(unique, 0x10000b84, 1)` | `(unique, 0x4b100, 1)` | Type cast without changing bit representation |
| 417 | `0x6da21c` | **CAST** | `(unique, 0x10000b85, 1)` | `(unique, 0x4b100, 1)` | Type cast without changing bit representation |
| 418 | `0x6da21c` | **CAST** | `(unique, 0x10000b87, 1)` | `(unique, 0x4b100, 1)` | Type cast without changing bit representation |
| 419 | `0x6da224` | **INT_ADD** | `(register, 0x40b0, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffc, 8)` | Integer addition |
| 420 | `0x6da234` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 421 | `0x6da234` | **PTRSUB** | `(unique, 0x10000306, 8)` | `(const, 0x0, 8), (const, 0xd9c368, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x6da234` | **PTRADD** | `(unique, 0x1000082e, 8)` | `(unique, 0x10000306, 8), (register, 0x40b0, 8), (const, 0x88, 8)` | Pointer arithmetic with element-size scaling |
| 423 | `0x6da234` | **PTRSUB** | `(unique, 0x10000836, 8)` | `(unique, 0x1000082e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x6da234` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000836, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 425 | `0x6da23c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 426 | `0x6da23c` | **CBRANCH** | `` | `(ram, 0x6da4f8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 427 | `0x6da240` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 428 | `0x6da240` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x6da244` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 430 | `0x6da248` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 431 | `0x6da24c` | **CBRANCH** | `` | `(ram, 0x6da4f8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 432 | `0x6da25c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 433 | `0x6da25c` | **PTRSUB** | `(unique, 0x10000356, 8)` | `(const, 0x0, 8), (const, 0xd9c368, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x6da25c` | **PTRADD** | `(unique, 0x10000846, 8)` | `(unique, 0x10000356, 8), (register, 0x40b0, 8), (const, 0x88, 8)` | Pointer arithmetic with element-size scaling |
| 435 | `0x6da25c` | **PTRSUB** | `(unique, 0x1000084e, 8)` | `(unique, 0x10000846, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x6da25c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000084e, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 437 | `0x6da260` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x6da280` | **CALL** | `` | `(ram, 0x324910, 8), (unique, 0x23700, 8), (const, 0x3c, 4), (const, 0...` | Direct function call |
| 439 | `0x6da280` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x6da280` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x6da280` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x6da280` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x401, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x6da280` | **INDIRECT** | `(ram, 0xcbabb0, 4)` | `(ram, 0xcbabb0, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x6da280` | **INDIRECT** | `(ram, 0xcbabb4, 4)` | `(ram, 0xcbabb4, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x6da280` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x6da284` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 447 | `0x6da284` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x6da288` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| 449 | `0x6da28c` | **CBRANCH** | `` | `(ram, 0x6da2d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 450 | `0x6da290` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 451 | `0x6da290` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 452 | `0x6da290` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x39, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x6da298` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Unsigned integer less-than (<) |
| 454 | `0x6da298` | **CBRANCH** | `` | `(ram, 0x6da2d8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 455 | `0x6da2b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 456 | `0x6da2b4` | **PTRSUB** | `(unique, 0x10000366, 8)` | `(const, 0x0, 8), (const, 0xd9c368, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x6da2b4` | **PTRADD** | `(unique, 0x1000085e, 8)` | `(unique, 0x10000366, 8), (register, 0x40b0, 8), (const, 0x88, 8)` | Pointer arithmetic with element-size scaling |
| 458 | `0x6da2b4` | **PTRSUB** | `(unique, 0x10000866, 8)` | `(unique, 0x1000085e, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x6da2b4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000866, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 460 | `0x6da2b8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 461 | `0x6da2b8` | **PTRSUB** | `(unique, 0x100002ee, 8)` | `(const, 0x0, 8), (const, 0x85eec8, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x6da2b8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002ee, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 463 | `0x6da2d4` | **CALL** | `` | `(ram, 0x324910, 8), (unique, 0x23700, 8), (const, 0x3c, 4), (const, 0...` | Direct function call |
| 464 | `0x6da2d4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x6da2d4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x6da2d4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x6da2d4` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x6da2d4` | **INDIRECT** | `(ram, 0xcbabb0, 4)` | `(ram, 0xcbabb0, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x6da2d4` | **INDIRECT** | `(ram, 0xcbabb4, 4)` | `(ram, 0xcbabb4, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x6da2d4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x6da2d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 472 | `0x6da2d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x6da2d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x6da2d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x6da2d8` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x6da2d8` | **MULTIEQUAL** | `(ram, 0xcbabb0, 4)` | `(ram, 0xcbabb0, 4), (ram, 0xcbabb0, 4), (ram, 0xcbabb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x6da2d8` | **MULTIEQUAL** | `(ram, 0xcbabb4, 4)` | `(ram, 0xcbabb4, 4), (ram, 0xcbabb4, 4), (ram, 0xcbabb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x6da2d8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x6da2d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3a, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x6da2dc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0xb, 4)` | Integer subtraction |
| 481 | `0x6da2dc` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x10000b86, 1)` | Zero-extend integer to a larger bit-width |
| 482 | `0x6da2dc` | **CAST** | `(unique, 0x10000b86, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 483 | `0x6da2e4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 484 | `0x6da2e4` | **CBRANCH** | `` | `(ram, 0x6da2ec, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 485 | `0x6da2e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 486 | `0x6da2e8` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x6da2e8` | **INDIRECT** | `(ram, 0xcbabb0, 4)` | `(ram, 0xcbabb0, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x6da2e8` | **INDIRECT** | `(ram, 0xcbabb4, 4)` | `(ram, 0xcbabb4, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x6da2e8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x6da2e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3a, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x6da2ec` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 492 | `0x6da2ec` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 493 | `0x6da2ec` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 494 | `0x6da2ec` | **MULTIEQUAL** | `(ram, 0xcbabb0, 4)` | `(ram, 0xcbabb0, 4), (ram, 0xcbabb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 495 | `0x6da2ec` | **MULTIEQUAL** | `(ram, 0xcbabb4, 4)` | `(ram, 0xcbabb4, 4), (ram, 0xcbabb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 496 | `0x6da2ec` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x6da2ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x39, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x6da2fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 499 | `0x6da2fc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 500 | `0x6da2fc` | **PTRSUB** | `(unique, 0x10000346, 8)` | `(const, 0x0, 8), (const, 0xd9c368, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x6da2fc` | **PTRADD** | `(unique, 0x10000876, 8)` | `(unique, 0x10000346, 8), (register, 0x40b0, 8), (const, 0x88, 8)` | Pointer arithmetic with element-size scaling |
| 502 | `0x6da2fc` | **PTRSUB** | `(unique, 0x1000087e, 8)` | `(unique, 0x10000876, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 503 | `0x6da2fc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000087e, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 504 | `0x6da300` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x7, 8)` | Integer equality comparison (==) |
| 505 | `0x6da304` | **CBRANCH** | `` | `(ram, 0x6da5ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 506 | `0x6da30c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 507 | `0x6da30c` | **PTRSUB** | `(unique, 0x1000060e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x6da30c` | **PTRSUB** | `(unique, 0x1000095d, 8)` | `(unique, 0x1000060e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 509 | `0x6da30c` | **PTRSUB** | `(unique, 0x10000a42, 8)` | `(unique, 0x1000095d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x6da30c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a42, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 511 | `0x6da318` | **PTRSUB** | `(unique, 0x10000386, 8)` | `(const, 0x0, 8), (const, 0xd9ca50, 8)` | Pointer subtraction or struct field offset access |
| 512 | `0x6da318` | **PTRADD** | `(register, 0x4008, 8)` | `(unique, 0x10000386, 8), (register, 0x4040, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 513 | `0x6da31c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 514 | `0x6da31c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 515 | `0x6da31c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 516 | `0x6da31c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 517 | `0x6da31c` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x6da31c` | **INDIRECT** | `(ram, 0xcbabb0, 4)` | `(ram, 0xcbabb0, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x6da31c` | **INDIRECT** | `(ram, 0xcbabb4, 4)` | `(ram, 0xcbabb4, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x6da31c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x6da328` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 522 | `0x6da328` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x39, 8)` | Pointer subtraction or struct field offset access |
| 523 | `0x6da32c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 524 | `0x6da330` | **CBRANCH** | `` | `(ram, 0x6da35c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 525 | `0x6da33c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1000096d, 8)` | Load value from memory address |
| 526 | `0x6da33c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 527 | `0x6da33c` | **PTRSUB** | `(unique, 0x1000062e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x6da33c` | **PTRSUB** | `(unique, 0x1000063e, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 529 | `0x6da33c` | **PTRSUB** | `(unique, 0x10000646, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x6da33c` | **PTRSUB** | `(unique, 0x1000096d, 8)` | `(unique, 0x1000063e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x6da33c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000062e, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x6da33c` | **PTRSUB** | `(unique, 0x1000097d, 8)` | `(unique, 0x10000646, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 533 | `0x6da33c` | **PTRSUB** | `(unique, 0x10000a52, 8)` | `(unique, 0x1000097d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 534 | `0x6da33c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000a52, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 535 | `0x6da340` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 536 | `0x6da340` | **PTRSUB** | `(unique, 0x10000656, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 537 | `0x6da340` | **PTRSUB** | `(unique, 0x1000098d, 8)` | `(unique, 0x10000656, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 538 | `0x6da340` | **PTRSUB** | `(unique, 0x10000a62, 8)` | `(unique, 0x1000098d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 539 | `0x6da340` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a62, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 540 | `0x6da348` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 541 | `0x6da348` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 542 | `0x6da34c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 543 | `0x6da34c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 544 | `0x6da350` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 545 | `0x6da350` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 546 | `0x6da35c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 547 | `0x6da35c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 548 | `0x6da35c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 549 | `0x6da368` | **CALL** | `` | `(ram, 0x6db274, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 550 | `0x6da368` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x6da368` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x6da368` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x6da368` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x6da368` | **INDIRECT** | `(ram, 0xcbabb0, 4)` | `(ram, 0xcbabb0, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x6da368` | **INDIRECT** | `(ram, 0xcbabb4, 4)` | `(ram, 0xcbabb4, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x6da368` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x6da36c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 558 | `0x6da36c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 559 | `0x6da370` | **INT_EQUAL** | `(unique, 0x10000ac2, 1)` | `(unique, 0x10000aba, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 560 | `0x6da370` | **CBRANCH** | `` | `(ram, 0x6da5f4, 1), (unique, 0x10000ac2, 1)` | Conditional branch based on boolean condition |
| 561 | `0x6da370` | **MULTIEQUAL** | `(unique, 0x10000aba, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x6da370` | **MULTIEQUAL** | `(unique, 0x10000ac3, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x6da370` | **MULTIEQUAL** | `(unique, 0x10000ac7, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x6da370` | **MULTIEQUAL** | `(unique, 0x10000acb, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x6da370` | **MULTIEQUAL** | `(unique, 0x10000acf, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x6da370` | **MULTIEQUAL** | `(unique, 0x10000ad7, 4)` | `(ram, 0xcbabb0, 4), (ram, 0xcbabb0, 4), (ram, 0xcbabb0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x6da370` | **MULTIEQUAL** | `(unique, 0x10000adb, 4)` | `(ram, 0xcbabb4, 4), (ram, 0xcbabb4, 4), (ram, 0xcbabb4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x6da370` | **MULTIEQUAL** | `(unique, 0x10000adf, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x6da380` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x6db154, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 570 | `0x6da380` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x6da380` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x6da380` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x6da380` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x6da380` | **INDIRECT** | `(ram, 0xcbabb0, 4)` | `(ram, 0xcbabb0, 4), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x6da380` | **INDIRECT** | `(ram, 0xcbabb4, 4)` | `(ram, 0xcbabb4, 4), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x6da380` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x61a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x6da384` | **BRANCH** | `` | `(ram, 0x6da5dc, 1)` | Unconditional jump to target address |
| 578 | `0x6da388` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 579 | `0x6da388` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3a, 8)` | Pointer subtraction or struct field offset access |
| 580 | `0x6da38c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 581 | `0x6da390` | **CBRANCH** | `` | `(ram, 0x6da414, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 582 | `0x6da394` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 583 | `0x6da394` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 584 | `0x6da398` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 585 | `0x6da398` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 586 | `0x6da398` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 587 | `0x6da3a4` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0xc0800000, 4)` | Floating-point less-than-or-equal |
| 588 | `0x6da3a4` | **CBRANCH** | `` | `(ram, 0x6da5ec, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 589 | `0x6da3ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0800000, 4)` | Store value to memory address |
| 590 | `0x6da3ac` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x6da3ac` | **INDIRECT** | `(ram, 0xcbabb0, 4)` | `(ram, 0xcbabb0, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x6da3ac` | **INDIRECT** | `(ram, 0xcbabb4, 4)` | `(ram, 0xcbabb4, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x6da3ac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x6da3ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 595 | `0x6da3b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 596 | `0x6da3b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 597 | `0x6da3bc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000261, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 598 | `0x6da3bc` | **CBRANCH** | `` | `(ram, 0x6da3e4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 599 | `0x6da3bc` | **INT_AND** | `(unique, 0x10000261, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Bitwise AND |
| 600 | `0x6da3c0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 601 | `0x6da3c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 602 | `0x6da3c8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 603 | `0x6da3c8` | **CBRANCH** | `` | `(ram, 0x6da3e4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 604 | `0x6da3cc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 605 | `0x6da3cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 606 | `0x6da3d0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 607 | `0x6da3d4` | **CBRANCH** | `` | `(ram, 0x6da3e4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 608 | `0x6da3dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0800000, 4)` | Store value to memory address |
| 609 | `0x6da3dc` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x6da3dc` | **INDIRECT** | `(ram, 0xcbabb0, 4)` | `(ram, 0xcbabb0, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x6da3dc` | **INDIRECT** | `(ram, 0xcbabb4, 4)` | `(ram, 0xcbabb4, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x6da3dc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x6da3dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 614 | `0x6da3e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 615 | `0x6da3e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3a, 8)` | Pointer subtraction or struct field offset access |
| 616 | `0x6da3e4` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 617 | `0x6da3e4` | **MULTIEQUAL** | `(ram, 0xcbabb0, 4)` | `(ram, 0xcbabb0, 4), (ram, 0xcbabb0, 4), (ram, 0xcbabb0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 618 | `0x6da3e4` | **MULTIEQUAL** | `(ram, 0xcbabb4, 4)` | `(ram, 0xcbabb4, 4), (ram, 0xcbabb4, 4), (ram, 0xcbabb4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 619 | `0x6da3e4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 620 | `0x6da3e4` | **MULTIEQUAL** | `(register, 0x4058, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 621 | `0x6da3ec` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0xa, 1), (register, 0x4058, 1)` | Signed integer less-than (<) |
| 622 | `0x6da3ec` | **CBRANCH** | `` | `(ram, 0x6da40c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 623 | `0x6da3f4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 624 | `0x6da3f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 625 | `0x6da400` | **CALL** | `` | `(ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x100002de, 8), (...` | Direct function call |
| 626 | `0x6da400` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x6da400` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x6da400` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x6da400` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x6da400` | **INDIRECT** | `(ram, 0xcbabb0, 4)` | `(ram, 0xcbabb0, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x6da400` | **INDIRECT** | `(ram, 0xcbabb4, 4)` | `(ram, 0xcbabb4, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x6da400` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x6da400` | **PTRSUB** | `(unique, 0x100002de, 8)` | `(const, 0x0, 8), (const, 0x566664, 8)` | Pointer subtraction or struct field offset access |
| 634 | `0x6da404` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 635 | `0x6da404` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x6da404` | **INDIRECT** | `(ram, 0xcbabb0, 4)` | `(ram, 0xcbabb0, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x6da404` | **INDIRECT** | `(ram, 0xcbabb4, 4)` | `(ram, 0xcbabb4, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x6da404` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x6da404` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 640 | `0x6da408` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 641 | `0x6da408` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 642 | `0x6da408` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 643 | `0x6da408` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 644 | `0x6da408` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 645 | `0x6da408` | **MULTIEQUAL** | `(ram, 0xcbabb0, 4)` | `(ram, 0xcbabb0, 4), (ram, 0xcbabb0, 4), (ram, 0xcbabb0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 646 | `0x6da408` | **MULTIEQUAL** | `(ram, 0xcbabb4, 4)` | `(ram, 0xcbabb4, 4), (ram, 0xcbabb4, 4), (ram, 0xcbabb4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 647 | `0x6da408` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 648 | `0x6da408` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3a, 8)` | Pointer subtraction or struct field offset access |
| 649 | `0x6da40c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 650 | `0x6da40c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 651 | `0x6da40c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 652 | `0x6da40c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 653 | `0x6da40c` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 654 | `0x6da40c` | **MULTIEQUAL** | `(ram, 0xcbabb0, 4)` | `(ram, 0xcbabb0, 4), (ram, 0xcbabb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 655 | `0x6da40c` | **MULTIEQUAL** | `(ram, 0xcbabb4, 4)` | `(ram, 0xcbabb4, 4), (ram, 0xcbabb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 656 | `0x6da40c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 657 | `0x6da40c` | **MULTIEQUAL** | `(register, 0x4058, 1)` | `(unique, 0x4a100, 1), (register, 0x4058, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 658 | `0x6da410` | **CBRANCH** | `` | `(ram, 0x6da5ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 659 | `0x6da414` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 660 | `0x6da414` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 661 | `0x6da414` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 662 | `0x6da414` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 663 | `0x6da414` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x6da414` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 665 | `0x6da414` | **INDIRECT** | `(ram, 0xcbabb0, 4)` | `(ram, 0xcbabb0, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x6da414` | **MULTIEQUAL** | `(ram, 0xcbabb0, 4)` | `(ram, 0xcbabb0, 4), (ram, 0xcbabb0, 4), (ram, 0xcbabb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 667 | `0x6da414` | **INDIRECT** | `(ram, 0xcbabb4, 4)` | `(ram, 0xcbabb4, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x6da414` | **MULTIEQUAL** | `(ram, 0xcbabb4, 4)` | `(ram, 0xcbabb4, 4), (ram, 0xcbabb4, 4), (ram, 0xcbabb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 669 | `0x6da414` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x6da414` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 671 | `0x6da414` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3a, 8)` | Pointer subtraction or struct field offset access |
| 672 | `0x6da418` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 673 | `0x6da418` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 674 | `0x6da420` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x10000ac3, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 675 | `0x6da420` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x10000ac7, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 676 | `0x6da420` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x10000acb, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 677 | `0x6da420` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(unique, 0x10000acf, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 678 | `0x6da420` | **MULTIEQUAL** | `(ram, 0xcbabb0, 4)` | `(unique, 0x10000ad7, 4), (ram, 0xcbabb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 679 | `0x6da420` | **MULTIEQUAL** | `(ram, 0xcbabb4, 4)` | `(unique, 0x10000adb, 4), (ram, 0xcbabb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 680 | `0x6da420` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(unique, 0x10000adf, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 681 | `0x6da424` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 682 | `0x6da424` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x6da424` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x6da424` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x6da424` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x6da424` | **INDIRECT** | `(ram, 0xcbabb0, 4)` | `(ram, 0xcbabb0, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x6da424` | **INDIRECT** | `(ram, 0xcbabb4, 4)` | `(ram, 0xcbabb4, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x6da424` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x6da428` | **CBRANCH** | `` | `(ram, 0x6da638, 1), (unique, 0x10000b1b, 1)` | Conditional branch based on boolean condition |
| 690 | `0x6da428` | **BOOL_NEGATE** | `(unique, 0x10000b1b, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 691 | `0x6da42c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 692 | `0x6da42c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x6da42c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x6da42c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x6da42c` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x6da42c` | **INDIRECT** | `(ram, 0xcbabb0, 4)` | `(ram, 0xcbabb0, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x6da42c` | **INDIRECT** | `(ram, 0xcbabb4, 4)` | `(ram, 0xcbabb4, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x6da42c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x6da430` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 700 | `0x6da434` | **CBRANCH** | `` | `(ram, 0x6da638, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 701 | `0x6da43c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3285a0, 8), (unique, 0x10000b98, 8)` | Direct function call |
| 702 | `0x6da43c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x6da43c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x6da43c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x6da43c` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x6da43c` | **INDIRECT** | `(ram, 0xcbabb0, 4)` | `(ram, 0xcbabb0, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x6da43c` | **INDIRECT** | `(ram, 0xcbabb4, 4)` | `(ram, 0xcbabb4, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x6da43c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x6da43c` | **CAST** | `(unique, 0x10000b98, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 710 | `0x6da444` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3199e0, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 711 | `0x6da444` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x6da444` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x6da444` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x6da444` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x6da444` | **INDIRECT** | `(ram, 0xcbabb0, 4)` | `(ram, 0xcbabb0, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x6da444` | **INDIRECT** | `(ram, 0xcbabb4, 4)` | `(ram, 0xcbabb4, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x6da444` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x6da448` | **CBRANCH** | `` | `(ram, 0x6da638, 1), (unique, 0x10000b11, 1)` | Conditional branch based on boolean condition |
| 719 | `0x6da448` | **BOOL_NEGATE** | `(unique, 0x10000b11, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 720 | `0x6da448` | **COPY** | `(unique, 0x10000b41, 4)` | `(ram, 0xcbabb0, 4)` | Direct copy/assignment of a value |
| 721 | `0x6da448` | **COPY** | `(unique, 0x10000b49, 4)` | `(ram, 0xcbabb4, 4)` | Direct copy/assignment of a value |
| 722 | `0x6da460` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 723 | `0x6da460` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 724 | `0x6da464` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 725 | `0x6da464` | **CBRANCH** | `` | `(ram, 0x6d9fc8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 726 | `0x6da468` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 727 | `0x6da468` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x550, 8)` | Pointer subtraction or struct field offset access |
| 728 | `0x6da470` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000b57, 4), (const, 0x5, 4)` | Signed integer less-than (<) |
| 729 | `0x6da470` | **CBRANCH** | `` | `(ram, 0x6da480, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 730 | `0x6da470` | **CAST** | `(unique, 0x10000b57, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 731 | `0x6da478` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 732 | `0x6da478` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x6da478` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x6da478` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x6da478` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(unique, 0x100008c7, 8), (const, 0x631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x6da478` | **INDIRECT** | `(ram, 0xcbabb0, 4)` | `(unique, 0x100008cf, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x6da478` | **INDIRECT** | `(ram, 0xcbabb4, 4)` | `(unique, 0x100008d3, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x6da478` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(unique, 0x100008d7, 4), (const, 0x631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x6da47c` | **CBRANCH** | `` | `(ram, 0x6d9fc8, 1), (unique, 0x100002b3, 1)` | Conditional branch based on boolean condition |
| 740 | `0x6da47c` | **BOOL_NEGATE** | `(unique, 0x100002b3, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 741 | `0x6da480` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 742 | `0x6da480` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 743 | `0x6da480` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 744 | `0x6da480` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(unique, 0x100008c7, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 745 | `0x6da480` | **MULTIEQUAL** | `(ram, 0xcbabb0, 4)` | `(unique, 0x100008cf, 4), (ram, 0xcbabb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 746 | `0x6da480` | **MULTIEQUAL** | `(ram, 0xcbabb4, 4)` | `(unique, 0x100008d3, 4), (ram, 0xcbabb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 747 | `0x6da480` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(unique, 0x100008d7, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 748 | `0x6da48c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6da664, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 749 | `0x6da48c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x6da48c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x6da48c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x6da48c` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x6da48c` | **INDIRECT** | `(ram, 0xcbabb0, 4)` | `(ram, 0xcbabb0, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x6da48c` | **INDIRECT** | `(ram, 0xcbabb4, 4)` | `(ram, 0xcbabb4, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x6da48c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x6da490` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4000, 1)` | Store value to memory address |
| 757 | `0x6da490` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x6da490` | **INDIRECT** | `(ram, 0xcbabb0, 4)` | `(ram, 0xcbabb0, 4), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x6da490` | **INDIRECT** | `(ram, 0xcbabb4, 4)` | `(ram, 0xcbabb4, 4), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x6da490` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x63f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x6da490` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 762 | `0x6da49c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 1)` | Sign-extend integer to a larger bit-width |
| 763 | `0x6da4a4` | **LOAD** | `(unique, 0x10000b5b, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 764 | `0x6da4a4` | **PTRSUB** | `(unique, 0x100006f6, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 765 | `0x6da4a4` | **PTRSUB** | `(unique, 0x1000099d, 8)` | `(unique, 0x100006f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 766 | `0x6da4a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000099d, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 767 | `0x6da4a4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000b5b, 8)` | Type cast without changing bit representation |
| 768 | `0x6da4ac` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0x88, 8)` | Integer multiplication |
| 769 | `0x6da4b0` | **INT_ADD** | `(unique, 0x10000b6b, 8)` | `(unique, 0x10000b63, 8), (unique, 0x10000706, 8)` | Integer addition |
| 770 | `0x6da4b0` | **PTRSUB** | `(unique, 0x100002f6, 8)` | `(const, 0x0, 8), (const, 0xd9b390, 8)` | Pointer subtraction or struct field offset access |
| 771 | `0x6da4b0` | **INT_ADD** | `(unique, 0x10000706, 8)` | `(unique, 0x51700, 8), (const, 0xdb8, 8)` | Integer addition |
| 772 | `0x6da4b0` | **CAST** | `(unique, 0x10000b63, 8)` | `(unique, 0x100002f6, 8)` | Type cast without changing bit representation |
| 773 | `0x6da4b0` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000b6b, 8)` | Type cast without changing bit representation |
| 774 | `0x6da4b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 775 | `0x6da4c0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (con...` | Direct function call |
| 776 | `0x6da4c0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x655, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x6da4c0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x655, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x6da4c0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x655, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x6da4c0` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x655, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x6da4c0` | **INDIRECT** | `(ram, 0xcbabb0, 4)` | `(ram, 0xcbabb0, 4), (const, 0x655, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x6da4c0` | **INDIRECT** | `(ram, 0xcbabb4, 4)` | `(ram, 0xcbabb4, 4), (const, 0x655, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x6da4c0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x655, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x6da4c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 784 | `0x6da4c4` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x657, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x6da4c4` | **INDIRECT** | `(ram, 0xcbabb0, 4)` | `(ram, 0xcbabb0, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x6da4c4` | **INDIRECT** | `(ram, 0xcbabb4, 4)` | `(ram, 0xcbabb4, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x6da4c4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x657, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x6da4c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 789 | `0x6da4d4` | **CALL** | `` | `(ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x100002e6, 8), (...` | Direct function call |
| 790 | `0x6da4d4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x65d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x6da4d4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x65d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x6da4d4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x65d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x6da4d4` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x65d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x6da4d4` | **INDIRECT** | `(ram, 0xcbabb0, 4)` | `(ram, 0xcbabb0, 4), (const, 0x65d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x6da4d4` | **INDIRECT** | `(ram, 0xcbabb4, 4)` | `(ram, 0xcbabb4, 4), (const, 0x65d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x6da4d4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x65d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x6da4d4` | **PTRSUB** | `(unique, 0x100002e6, 8)` | `(const, 0x0, 8), (const, 0x6da888, 8)` | Pointer subtraction or struct field offset access |
| 798 | `0x6da4e4` | **CALL** | `` | `(ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x1, 4)` | Direct function call |
| 799 | `0x6da4e4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x6da4e4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x6da4e4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x6da4e4` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x6da4e4` | **INDIRECT** | `(ram, 0xcbabb0, 4)` | `(ram, 0xcbabb0, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x6da4e4` | **INDIRECT** | `(ram, 0xcbabb4, 4)` | `(ram, 0xcbabb4, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x6da4e4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x6da4e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 807 | `0x6da4e8` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x6da4e8` | **INDIRECT** | `(ram, 0xcbabb0, 4)` | `(ram, 0xcbabb0, 4), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x6da4e8` | **INDIRECT** | `(ram, 0xcbabb4, 4)` | `(ram, 0xcbabb4, 4), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x6da4e8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x6da4e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6a4, 8)` | Pointer subtraction or struct field offset access |
| 812 | `0x6da4ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 813 | `0x6da4ec` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x6da4ec` | **INDIRECT** | `(ram, 0xcbabb0, 4)` | `(ram, 0xcbabb0, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x6da4ec` | **INDIRECT** | `(ram, 0xcbabb4, 4)` | `(ram, 0xcbabb4, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x6da4ec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x6da4ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 818 | `0x6da4f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 819 | `0x6da4f0` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x66c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x6da4f0` | **INDIRECT** | `(ram, 0xcbabb0, 4)` | `(ram, 0xcbabb0, 4), (const, 0x66c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x6da4f0` | **INDIRECT** | `(ram, 0xcbabb4, 4)` | `(ram, 0xcbabb4, 4), (const, 0x66c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x6da4f0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x66c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x6da4f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3b, 8)` | Pointer subtraction or struct field offset access |
| 824 | `0x6da4f4` | **BRANCH** | `` | `(ram, 0x6d9fc8, 1)` | Unconditional jump to target address |
| 825 | `0x6da504` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 826 | `0x6da504` | **PTRSUB** | `(unique, 0x10000316, 8)` | `(const, 0x0, 8), (const, 0xd9c368, 8)` | Pointer subtraction or struct field offset access |
| 827 | `0x6da504` | **PTRADD** | `(unique, 0x1000088e, 8)` | `(unique, 0x10000316, 8), (register, 0x40b0, 8), (const, 0x88, 8)` | Pointer arithmetic with element-size scaling |
| 828 | `0x6da504` | **PTRSUB** | `(unique, 0x10000896, 8)` | `(unique, 0x1000088e, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 829 | `0x6da504` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000896, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 830 | `0x6da508` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 831 | `0x6da50c` | **CBRANCH** | `` | `(ram, 0x6da5ec, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 832 | `0x6da510` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 833 | `0x6da510` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3a, 8)` | Pointer subtraction or struct field offset access |
| 834 | `0x6da514` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4010, 4), (const, 0xb, 4)` | Integer subtraction |
| 835 | `0x6da514` | **INT_ZEXT** | `(register, 0x4010, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 836 | `0x6da51c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x3, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 837 | `0x6da51c` | **CBRANCH** | `` | `(ram, 0x6da5ec, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 838 | `0x6da524` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 1), (unique, 0x4b100, 1)` | Unsigned integer less-than (<) |
| 839 | `0x6da528` | **CBRANCH** | `` | `(ram, 0x6da5b4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 840 | `0x6da52c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4b100, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 841 | `0x6da530` | **CBRANCH** | `` | `(ram, 0x6da584, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 842 | `0x6da534` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4b100, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 843 | `0x6da538` | **CBRANCH** | `` | `(ram, 0x6da5ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 844 | `0x6da53c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4b100, 1), (const, 0xc, 1)` | Integer equality comparison (==) |
| 845 | `0x6da540` | **CBRANCH** | `` | `(ram, 0x6da5b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 846 | `0x6da548` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 847 | `0x6da548` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x6da548` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x6da548` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x6da548` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x538, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x6da548` | **INDIRECT** | `(ram, 0xcbabb0, 4)` | `(ram, 0xcbabb0, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x6da548` | **INDIRECT** | `(ram, 0xcbabb4, 4)` | `(ram, 0xcbabb4, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x6da548` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x6da54c` | **CBRANCH** | `` | `(ram, 0x6da5b0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 855 | `0x6da550` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 856 | `0x6da550` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 857 | `0x6da550` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x39, 8)` | Pointer subtraction or struct field offset access |
| 858 | `0x6da564` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 859 | `0x6da564` | **PTRSUB** | `(unique, 0x10000376, 8)` | `(const, 0x0, 8), (const, 0xd9c368, 8)` | Pointer subtraction or struct field offset access |
| 860 | `0x6da564` | **PTRADD** | `(unique, 0x100008ae, 8)` | `(unique, 0x10000376, 8), (const, 0x8, 8), (const, 0x88, 8)` | Pointer arithmetic with element-size scaling |
| 861 | `0x6da564` | **PTRSUB** | `(unique, 0x100008b6, 8)` | `(unique, 0x100008ae, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 862 | `0x6da564` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100008b6, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 863 | `0x6da56c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 864 | `0x6da56c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 865 | `0x6da570` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbc23d70a, 4)` | Floating-point addition |
| 866 | `0x6da574` | **CALL** | `` | `(ram, 0x321230, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 867 | `0x6da574` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x6da574` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x6da574` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x6da574` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x6da574` | **INDIRECT** | `(ram, 0xcbabb0, 4)` | `(ram, 0xcbabb0, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x6da574` | **INDIRECT** | `(ram, 0xcbabb4, 4)` | `(ram, 0xcbabb4, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x6da574` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x6da578` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 875 | `0x6da578` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 876 | `0x6da588` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 877 | `0x6da588` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x6da588` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x6da588` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x6da588` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x6da588` | **INDIRECT** | `(ram, 0xcbabb0, 4)` | `(ram, 0xcbabb0, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x6da588` | **INDIRECT** | `(ram, 0xcbabb4, 4)` | `(ram, 0xcbabb4, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x6da588` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x6da58c` | **CBRANCH** | `` | `(ram, 0x6da5ec, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 885 | `0x6da598` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x6dae0c, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 886 | `0x6da598` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x6da598` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x6da598` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x6da598` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x6da598` | **INDIRECT** | `(ram, 0xcbabb0, 4)` | `(ram, 0xcbabb0, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x6da598` | **INDIRECT** | `(ram, 0xcbabb4, 4)` | `(ram, 0xcbabb4, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x6da598` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x6da5a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 2), (const, 0x3, 2)` | Integer equality comparison (==) |
| 894 | `0x6da5a4` | **CBRANCH** | `` | `(ram, 0x6da5ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 895 | `0x6da5a8` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 896 | `0x6da5ac` | **BRANCH** | `` | `(ram, 0x6da5e0, 1)` | Unconditional jump to target address |
| 897 | `0x6da5b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 898 | `0x6da5b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3a, 8)` | Pointer subtraction or struct field offset access |
| 899 | `0x6da5b4` | **MULTIEQUAL** | `(register, 0x4010, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 900 | `0x6da5b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 901 | `0x6da5b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 902 | `0x6da5b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 903 | `0x6da5b4` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 904 | `0x6da5b4` | **MULTIEQUAL** | `(ram, 0xcbabb0, 4)` | `(ram, 0xcbabb0, 4), (ram, 0xcbabb0, 4), (ram, 0xcbabb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 905 | `0x6da5b4` | **MULTIEQUAL** | `(ram, 0xcbabb4, 4)` | `(ram, 0xcbabb4, 4), (ram, 0xcbabb4, 4), (ram, 0xcbabb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 906 | `0x6da5b4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 907 | `0x6da5bc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6da664, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 908 | `0x6da5bc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x6da5bc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x6da5bc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x6da5bc` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x6da5bc` | **INDIRECT** | `(ram, 0xcbabb0, 4)` | `(ram, 0xcbabb0, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x6da5bc` | **INDIRECT** | `(ram, 0xcbabb4, 4)` | `(ram, 0xcbabb4, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x6da5bc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x6da5c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4000, 1)` | Store value to memory address |
| 916 | `0x6da5c0` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x6da5c0` | **INDIRECT** | `(ram, 0xcbabb0, 4)` | `(ram, 0xcbabb0, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x6da5c0` | **INDIRECT** | `(ram, 0xcbabb4, 4)` | `(ram, 0xcbabb4, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x6da5c0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x6da5c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 921 | `0x6da5c8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 922 | `0x6da5c8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x6da5c8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x6da5c8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x6da5c8` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x573, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x6da5c8` | **INDIRECT** | `(ram, 0xcbabb0, 4)` | `(ram, 0xcbabb0, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x6da5c8` | **INDIRECT** | `(ram, 0xcbabb4, 4)` | `(ram, 0xcbabb4, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x6da5c8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x6da5cc` | **CBRANCH** | `` | `(ram, 0x6da658, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 930 | `0x6da5d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 931 | `0x6da5d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 932 | `0x6da5d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 933 | `0x6da5d0` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 934 | `0x6da5d0` | **MULTIEQUAL** | `(ram, 0xcbabb0, 4)` | `(ram, 0xcbabb0, 4), (ram, 0xcbabb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 935 | `0x6da5d0` | **MULTIEQUAL** | `(ram, 0xcbabb4, 4)` | `(ram, 0xcbabb4, 4), (ram, 0xcbabb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 936 | `0x6da5d0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 937 | `0x6da5d8` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x6dae0c, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 938 | `0x6da5d8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x57c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x6da5d8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x57c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x6da5d8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x57c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x6da5d8` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x57c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x6da5d8` | **INDIRECT** | `(ram, 0xcbabb0, 4)` | `(ram, 0xcbabb0, 4), (const, 0x57c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x6da5d8` | **INDIRECT** | `(ram, 0xcbabb4, 4)` | `(ram, 0xcbabb4, 4), (const, 0x57c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x6da5d8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x57c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x6da5dc` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 946 | `0x6da5dc` | **MULTIEQUAL** | `(register, 0x4000, 2)` | `(register, 0x4000, 2), (register, 0x4000, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 947 | `0x6da5dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 948 | `0x6da5dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 949 | `0x6da5dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 950 | `0x6da5dc` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 951 | `0x6da5dc` | **MULTIEQUAL** | `(ram, 0xcbabb0, 4)` | `(ram, 0xcbabb0, 4), (ram, 0xcbabb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 952 | `0x6da5dc` | **MULTIEQUAL** | `(ram, 0xcbabb4, 4)` | `(ram, 0xcbabb4, 4), (ram, 0xcbabb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 953 | `0x6da5dc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 954 | `0x6da5e0` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(unique, 0x7cb00, 4), (unique, 0x22f00, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 955 | `0x6da5e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 956 | `0x6da5e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 957 | `0x6da5e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 958 | `0x6da5e0` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 959 | `0x6da5e0` | **MULTIEQUAL** | `(ram, 0xcbabb0, 4)` | `(ram, 0xcbabb0, 4), (ram, 0xcbabb0, 4), (ram, 0xcbabb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 960 | `0x6da5e0` | **MULTIEQUAL** | `(ram, 0xcbabb4, 4)` | `(ram, 0xcbabb4, 4), (ram, 0xcbabb4, 4), (ram, 0xcbabb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 961 | `0x6da5e0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 962 | `0x6da5e8` | **CALL** | `` | `(ram, 0x6da8f4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 963 | `0x6da5e8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x6da5e8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x6da5e8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x6da5e8` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x6da5e8` | **INDIRECT** | `(ram, 0xcbabb0, 4)` | `(ram, 0xcbabb0, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x6da5e8` | **INDIRECT** | `(ram, 0xcbabb4, 4)` | `(ram, 0xcbabb4, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x6da5e8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x583, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x6da5ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 971 | `0x6da5ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 972 | `0x6da5ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 973 | `0x6da5ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 974 | `0x6da5ec` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 975 | `0x6da5ec` | **MULTIEQUAL** | `(ram, 0xcbabb0, 4)` | `(ram, 0xcbabb0, 4), (ram, 0xcbabb0, 4), (ram, 0xcbabb0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 976 | `0x6da5ec` | **MULTIEQUAL** | `(ram, 0xcbabb4, 4)` | `(ram, 0xcbabb4, 4), (ram, 0xcbabb4, 4), (ram, 0xcbabb4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 977 | `0x6da5ec` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 978 | `0x6da5ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 979 | `0x6da5f4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 980 | `0x6da5f4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000aba, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 981 | `0x6da5f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x10000ac3, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 982 | `0x6da5f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x10000ac7, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 983 | `0x6da5f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x10000acb, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 984 | `0x6da5f4` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(unique, 0x10000acf, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 985 | `0x6da5f4` | **MULTIEQUAL** | `(ram, 0xcbabb0, 4)` | `(unique, 0x10000ad7, 4), (ram, 0xcbabb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 986 | `0x6da5f4` | **MULTIEQUAL** | `(ram, 0xcbabb4, 4)` | `(unique, 0x10000adb, 4), (ram, 0xcbabb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 987 | `0x6da5f4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(unique, 0x10000adf, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 988 | `0x6da5f4` | **PTRSUB** | `(unique, 0x10000776, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 989 | `0x6da5f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000776, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 990 | `0x6da5f8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 991 | `0x6da5f8` | **PTRSUB** | `(unique, 0x10000786, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 992 | `0x6da5f8` | **PTRSUB** | `(unique, 0x100009c5, 8)` | `(unique, 0x10000786, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 993 | `0x6da5f8` | **PTRSUB** | `(unique, 0x10000a7a, 8)` | `(unique, 0x100009c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 994 | `0x6da5f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a7a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 995 | `0x6da5fc` | **PTRSUB** | `(unique, 0x10000796, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 996 | `0x6da5fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000796, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 997 | `0x6da600` | **PTRSUB** | `(unique, 0x100007a6, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 998 | `0x6da600` | **PTRSUB** | `(unique, 0x100009dd, 8)` | `(unique, 0x100007a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 999 | `0x6da600` | **PTRSUB** | `(unique, 0x10000a8a, 8)` | `(unique, 0x100009dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1000 | `0x6da600` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000a8a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1001 | `0x6da604` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1002 | `0x6da608` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1003 | `0x6da60c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1004 | `0x6da60c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000b2d, 8), (unique, 0x10000b35, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1005 | `0x6da60c` | **COPY** | `(unique, 0x10000b2d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1006 | `0x6da60c` | **COPY** | `(unique, 0x10000b35, 8)` | `(unique, 0x10000b88, 8)` | Direct copy/assignment of a value |
| 1007 | `0x6da60c` | **CAST** | `(unique, 0x10000b88, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1008 | `0x6da610` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1009 | `0x6da614` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1010 | `0x6da618` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1011 | `0x6da618` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000b1d, 8), (unique, 0x10000b25, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1012 | `0x6da618` | **COPY** | `(unique, 0x10000b1d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1013 | `0x6da618` | **COPY** | `(unique, 0x10000b25, 8)` | `(unique, 0x10000b90, 8)` | Direct copy/assignment of a value |
| 1014 | `0x6da618` | **CAST** | `(unique, 0x10000b90, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1015 | `0x6da61c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a9a, 8)` | Load value from memory address |
| 1016 | `0x6da61c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1017 | `0x6da61c` | **PTRSUB** | `(unique, 0x100007c6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1018 | `0x6da61c` | **PTRSUB** | `(unique, 0x100007ce, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1019 | `0x6da61c` | **PTRSUB** | `(unique, 0x100009ed, 8)` | `(unique, 0x100007c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1020 | `0x6da61c` | **PTRSUB** | `(unique, 0x100009f5, 8)` | `(unique, 0x100007ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1021 | `0x6da61c` | **PTRSUB** | `(unique, 0x10000a9a, 8)` | `(unique, 0x100009ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1022 | `0x6da61c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100009f5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1023 | `0x6da620` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000aaa, 8)` | Load value from memory address |
| 1024 | `0x6da620` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1025 | `0x6da620` | **PTRSUB** | `(unique, 0x100007de, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1026 | `0x6da620` | **PTRSUB** | `(unique, 0x100007e6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1027 | `0x6da620` | **PTRSUB** | `(unique, 0x10000a05, 8)` | `(unique, 0x100007de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1028 | `0x6da620` | **PTRSUB** | `(unique, 0x10000a0d, 8)` | `(unique, 0x100007e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1029 | `0x6da620` | **PTRSUB** | `(unique, 0x10000aaa, 8)` | `(unique, 0x10000a05, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1030 | `0x6da620` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000a0d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1031 | `0x6da624` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 1032 | `0x6da628` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 1033 | `0x6da628` | **COPY** | `(unique, 0x10000b3d, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1034 | `0x6da628` | **COPY** | `(unique, 0x10000b45, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1035 | `0x6da62c` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 1036 | `0x6da62c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000b3d, 4), (unique, 0x10000b41, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1037 | `0x6da62c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10000b45, 4), (unique, 0x10000b49, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1038 | `0x6da62c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1039 | `0x6da62c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1040 | `0x6da62c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1041 | `0x6da62c` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1042 | `0x6da62c` | **MULTIEQUAL** | `(ram, 0xcbabb0, 4)` | `(ram, 0xcbabb0, 4), (ram, 0xcbabb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1043 | `0x6da62c` | **MULTIEQUAL** | `(ram, 0xcbabb4, 4)` | `(ram, 0xcbabb4, 4), (ram, 0xcbabb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1044 | `0x6da62c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1045 | `0x6da630` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 1046 | `0x6da630` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x6da630` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x6da630` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x6da630` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x6da630` | **INDIRECT** | `(ram, 0xcbabb0, 4)` | `(ram, 0xcbabb0, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x6da630` | **INDIRECT** | `(ram, 0xcbabb4, 4)` | `(ram, 0xcbabb4, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x6da630` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x6da634` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1054 | `0x6da634` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x6da634` | **INDIRECT** | `(ram, 0xcbabb0, 4)` | `(ram, 0xcbabb0, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x6da634` | **INDIRECT** | `(ram, 0xcbabb4, 4)` | `(ram, 0xcbabb4, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x6da634` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x6da634` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6c8, 8)` | Pointer subtraction or struct field offset access |
| 1059 | `0x6da638` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1060 | `0x6da638` | **MULTIEQUAL** | `(ram, 0xcbabb0, 4)` | `(ram, 0xcbabb0, 4), (ram, 0xcbabb0, 4), (ram, 0xcbabb0, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1061 | `0x6da638` | **MULTIEQUAL** | `(ram, 0xcbabb4, 4)` | `(ram, 0xcbabb4, 4), (ram, 0xcbabb4, 4), (ram, 0xcbabb4, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1062 | `0x6da638` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1063 | `0x6da63c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 1064 | `0x6da63c` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x6da63c` | **INDIRECT** | `(ram, 0xcbabb0, 4)` | `(ram, 0xcbabb0, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x6da63c` | **INDIRECT** | `(ram, 0xcbabb4, 4)` | `(ram, 0xcbabb4, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x6da63c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x6da63c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 1069 | `0x6da640` | **COPY** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8)` | Direct copy/assignment of a value |
| 1070 | `0x6da640` | **COPY** | `(ram, 0xcbabb0, 4)` | `(ram, 0xcbabb0, 4)` | Direct copy/assignment of a value |
| 1071 | `0x6da640` | **COPY** | `(ram, 0xcbabb4, 4)` | `(ram, 0xcbabb4, 4)` | Direct copy/assignment of a value |
| 1072 | `0x6da640` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1073 | `0x6da654` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1074 | `0x6da654` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1075 | `0x6da654` | **COPY** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8)` | Direct copy/assignment of a value |
| 1076 | `0x6da654` | **COPY** | `(ram, 0xcbabb0, 4)` | `(ram, 0xcbabb0, 4)` | Direct copy/assignment of a value |
| 1077 | `0x6da654` | **COPY** | `(ram, 0xcbabb4, 4)` | `(ram, 0xcbabb4, 4)` | Direct copy/assignment of a value |
| 1078 | `0x6da654` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1079 | `0x6da654` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1080 | `0x6da654` | **COPY** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8)` | Direct copy/assignment of a value |
| 1081 | `0x6da654` | **COPY** | `(ram, 0xcbabb0, 4)` | `(ram, 0xcbabb0, 4)` | Direct copy/assignment of a value |
| 1082 | `0x6da654` | **COPY** | `(ram, 0xcbabb4, 4)` | `(ram, 0xcbabb4, 4)` | Direct copy/assignment of a value |
| 1083 | `0x6da654` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1084 | `0x6da654` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1085 | `0x6da654` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1086 | `0x6da654` | **COPY** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8)` | Direct copy/assignment of a value |
| 1087 | `0x6da654` | **COPY** | `(ram, 0xcbabb0, 4)` | `(ram, 0xcbabb0, 4)` | Direct copy/assignment of a value |
| 1088 | `0x6da654` | **COPY** | `(ram, 0xcbabb4, 4)` | `(ram, 0xcbabb4, 4)` | Direct copy/assignment of a value |
| 1089 | `0x6da654` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1090 | `0x6da654` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1091 | `0x6da654` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1092 | `0x6da654` | **COPY** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8)` | Direct copy/assignment of a value |
| 1093 | `0x6da654` | **COPY** | `(ram, 0xcbabb0, 4)` | `(ram, 0xcbabb0, 4)` | Direct copy/assignment of a value |
| 1094 | `0x6da654` | **COPY** | `(ram, 0xcbabb4, 4)` | `(ram, 0xcbabb4, 4)` | Direct copy/assignment of a value |
| 1095 | `0x6da654` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1096 | `0x6da654` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1097 | `0x6da658` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1098 | `0x6da658` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x39, 8)` | Pointer subtraction or struct field offset access |
| 1099 | `0x6da65c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 1100 | `0x6da65c` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 1101 | `0x6da660` | **BRANCH** | `` | `(ram, 0x6da5e0, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_SUB | Integer subtraction |
| FLOAT_ADD | Floating-point addition |
| BRANCH | Unconditional jump to target address |
| FLOAT_SUB | Floating-point subtraction |
| COPY | Direct copy/assignment of a value |
| INT_MULT | Integer multiplication |
| FLOAT_NEG | Floating-point negation (unary minus) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar6 | (register, 0x4000, 1) | ? | — | 1585 | 7151 | 5566 |
| bVar6 | (register, 0x4000, 1) | ? | — | 1455 | 1460 | 5 |
| bVar6 | (register, 0x4000, 1) | ? | — | 1526 | 1529 | 3 |
| bVar6 | (register, 0x4000, 1) | ? | — | 1425 | 1430 | 5 |
| bVar6 | (register, 0x4000, 1) | ? | — | 1336 | 1341 | 5 |
| bVar6 | (register, 0x4000, 1) | ? | — | 1395 | 1400 | 5 |
| bVar6 | (register, 0x4000, 1) | ? | — | 502 | 7860 | 7358 |
| bVar6 | (register, 0x4000, 1) | ? | — | 528 | 7817 | 7289 |
| bVar5 | (unique, 0x4b100, 1) | ? | — | 921 | 7886 | 6965 |
| iVar8 | (register, 0x4000, 2) | ? | — | 1434 | 1442 | 8 |
| iVar7 | (unique, 0x4a100, 1) | ? | — | 768 | 7512 | 6744 |
| iVar7 | (unique, 0x4a100, 1) | ? | — | 623 | 7511 | 6888 |
| iVar7 | (unique, 0x4a100, 1) | ? | — | 834 | 7511 | 6677 |
| iVar7 | (register, 0x4000, 1) | ? | — | 1596 | 1604 | 8 |
| iVar7 | (register, 0x4000, 1) | ? | — | 1520 | 1523 | 3 |
| iVar7 | (register, 0x4000, 1) | ? | — | 1389 | 1392 | 3 |
| iVar7 | (register, 0x4058, 1) | ? | — | 775 | 7512 | 6737 |
| iVar7 | (register, 0x4058, 1) | ? | — | 849 | 7512 | 6663 |
| HVar10 | (register, 0x4000, 4) | ? | — | 509 | 515 | 6 |
| sVar9 | (register, 0x4000, 2) | ? | — | 1406 | 6431 | 5025 |
| sVar9 | (register, 0x4000, 2) | ? | — | 1404 | 6431 | 5027 |
| sVar9 | (register, 0x4000, 2) | ? | — | 1562 | 6431 | 4869 |
| this_00 | (register, 0x4000, 8) | ? | — | 524 | 528 | 4 |
| pName | (register, 0x4000, 8) | ? | — | 225 | 227 | 2 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 2465 | 7674 | 5209 |
| pCVar1 | (unique, 0x10000b2d, 8) | ? | — | 2465 | 7867 | 5402 |
| pCVar1 | (unique, 0x10000b35, 8) | ? | — | 2465 | 7868 | 5403 |
| groupId | (unique, 0x48f00, 4) | ? | — | 193 | 225 | 32 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 2463 | 7677 | 5214 |
| pCVar2 | (unique, 0x10000b1d, 8) | ? | — | 2463 | 7865 | 5402 |
| pCVar2 | (unique, 0x10000b25, 8) | ? | — | 2463 | 7866 | 5403 |
| uVar4 | (unique, 0x4a500, 2) | ? | — | 626 | 6506 | 5880 |
| cVar3 | (unique, 0x4a100, 1) | ? | — | 292 | 613 | 321 |
| fVar18 | (unique, 0x10000b3d, 4) | ? | — | 4313 | 7869 | 3556 |
| fVar18 | (unique, 0x10000b41, 4) | ? | — | 4313 | 7870 | 3557 |
| fVar18 | (register, 0x5000, 4) | ? | — | 647 | 6374 | 5727 |
| fVar18 | (register, 0x5000, 4) | ? | — | 915 | 6481 | 5566 |
| fVar18 | (register, 0x5000, 4) | ? | — | 485 | 4313 | 3828 |
| fVar18 | (register, 0x5000, 4) | ? | — | 491 | 493 | 2 |
| pCVar17 | (register, 0x4050, 8) | ? | — | 394 | 7672 | 7278 |
| CVar20 | (VARIABLE, 0x0, 12) | ? | — | 1165 | 1828 | 663 |
| fVar19 | (unique, 0x10000b45, 4) | ? | — | 4613 | 7871 | 3258 |
| fVar19 | (unique, 0x10000b49, 4) | ? | — | 4613 | 7872 | 3259 |
| fVar19 | (register, 0x5020, 4) | ? | — | 659 | 6370 | 5711 |
| fVar19 | (register, 0x5020, 4) | ? | — | 491 | 4613 | 4122 |
| nNewMove | (unique, 0x22f00, 4) | ? | — | 1418 | 6493 | 5075 |
| nNewMove | (unique, 0x7cb00, 4) | ? | — | 1406 | 6493 | 5087 |
| nNewMove | (register, 0x4010, 4) | ? | — | 1411 | 6493 | 5082 |
| nNewMove | (register, 0x4010, 4) | ? | — | 6492 | 6493 | 1 |
| nNextCommand | (unique, 0x4a100, 1) | ? | — | 1268 | 6502 | 5234 |
| nNextCommand | (unique, 0x4a100, 1) | ? | — | 1384 | 6502 | 5118 |
| nNextCommand | (register, 0x4010, 1) | ? | — | 1389 | 6502 | 5113 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 227 | 3865 | 3638 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 3865 | 7562 | 3697 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 221 | 3865 | 3644 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 1621 | 1629 | 8 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 1698 | 7728 | 6030 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 1697 | 7728 | 6031 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 156 | 7728 | 7572 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 3853 | 7633 | 3780 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 343 | 7575 | 7232 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 599 | 3853 | 3254 |
| pCVar11 | (register, 0x4048, 8) | ? | — | 621 | 7637 | 7016 |
| pCVar11 | (register, 0x4050, 8) | ? | — | 863 | 7607 | 6744 |
| uVar14 | (register, 0x4040, 8) | ? | — | 1043 | 7734 | 6691 |
| lVar13 | (register, 0x4040, 8) | ? | — | 290 | 925 | 635 |
| lVar13 | (register, 0x40b0, 8) | ? | — | 925 | 7698 | 6773 |
| pCVar16 | (register, 0x4048, 8) | ? | — | 392 | 7671 | 7279 |
| pCVar15 | (unique, 0x10000aba, 8) | ? | — | 1233 | 7797 | 6564 |
| pCVar15 | (register, 0x4040, 8) | ? | — | 3840 | 7667 | 3827 |
| pCVar15 | (register, 0x4040, 8) | ? | — | 1555 | 3840 | 2285 |
| pCVar15 | (register, 0x4040, 8) | ? | — | 1232 | 7797 | 6565 |
| pCVar15 | (register, 0x4040, 8) | ? | — | 605 | 7797 | 7192 |
| pCVar15 | (register, 0x4040, 8) | ? | — | 388 | 7797 | 7409 |
| pCVar15 | (register, 0x4040, 8) | ? | — | 1379 | 7797 | 6418 |
| pCVar15 | (register, 0x4040, 8) | ? | — | 580 | 7797 | 7217 |
| pPed | (register, 0x4008, 8) | ? | — | 502 | 7889 | 7387 |
| this | (register, 0x4000, 8) | ? | — | 1230 | 7681 | 6451 |
| local_50 | (unique, 0x10000ac3, 4) | ? | — | 6550 | 7799 | 1249 |
| local_50 | (register, 0x5000, 4) | ? | — | 1215 | 6555 | 5340 |
| local_50 | (register, 0x5000, 4) | ? | — | 1215 | 6555 | 5340 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 6514 | 6569 | 55 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 6519 | 6568 | 49 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 6519 | 6520 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 6520 | 6567 | 47 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 6521 | 6567 | 46 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 6521 | 6565 | 44 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 6522 | 6566 | 44 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 6527 | 6566 | 39 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 6528 | 6566 | 38 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 6528 | 7799 | 1271 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 6522 | 6553 | 31 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 6523 | 6524 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 6524 | 6557 | 33 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 6526 | 6551 | 25 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 6542 | 6558 | 16 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 6537 | 6556 | 19 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 6538 | 6556 | 18 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 6553 | 6556 | 3 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 6540 | 6555 | 15 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 6540 | 7799 | 1259 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 6525 | 6561 | 36 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 6541 | 6558 | 17 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 6558 | 6559 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 6553 | 6560 | 7 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 6560 | 7799 | 1239 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 6543 | 6551 | 8 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 6543 | 6544 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 6544 | 6545 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 6545 | 6546 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 6546 | 6564 | 18 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 6514 | 6569 | 55 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 6515 | 6569 | 54 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 6515 | 6516 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 6516 | 6517 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 6517 | 6518 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 6518 | 6568 | 50 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 6531 | 6552 | 21 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 6536 | 7799 | 1263 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 6529 | 6553 | 24 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 6530 | 6554 | 24 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 6532 | 6552 | 20 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 6532 | 6533 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 6533 | 6557 | 24 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 6534 | 6557 | 23 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 6534 | 6561 | 27 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 6554 | 6561 | 7 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 6535 | 6554 | 19 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 6535 | 6553 | 18 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 6553 | 7799 | 1246 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 6550 | 6564 | 14 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 6547 | 6564 | 17 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 6547 | 6547 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskSimpleFight * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar6 | bool | (register, 0x4000, 1) |
| bVar6 | bool | (register, 0x4000, 1) |
| bVar6 | bool | (register, 0x4000, 1) |
| bVar6 | bool | (register, 0x4000, 1) |
| bVar6 | bool | (register, 0x4000, 1) |
| bVar6 | bool | (register, 0x4000, 1) |
| bVar6 | bool | (register, 0x4000, 1) |
| bVar6 | bool | (register, 0x4000, 1) |
| iVar7 | typedef int8 char | (register, 0x4000, 1) |
| iVar7 | typedef int8 char | (register, 0x4000, 1) |
| iVar7 | typedef int8 char | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar7 | (register, 0x4058, 1) | 0x6da40c | INT_EQUAL@0x6da40c |
| iVar7 | (register, 0x4058, 1) | 0x6da3e4 | INT_SLESS@0x6da3ec, MULTIEQUAL@0x6da40c |
| sVar9 | (register, 0x4000, 2) | 0x6da5dc | INT_SEXT@0x6da5dc |
| pCVar1 | (unique, 0x3b500, 8) | 0x6da60c | PTRSUB@0x6da61c, PTRSUB@0x6da61c |
| pCVar2 | (unique, 0x3b500, 8) | 0x6da618 | PTRSUB@0x6da620, PTRSUB@0x6da620 |
| fVar18 | (register, 0x5000, 4) | 0x6da62c | FLOAT_NEG@0x6da62c |
| fVar19 | (register, 0x5020, 4) | 0x6da62c | CALL@0x6da630 |
| nNewMove | (register, 0x4010, 4) | 0x6da5e0 | CALL@0x6da5e8 |
| nNextCommand | (register, 0x4010, 1) | 0x6da5b4 | CALL@0x6da5bc |
| pCVar12 | (register, 0x4040, 8) | 0x6da000 | PTRSUB@0x6da000, PTRADD@0x6da010 |
| pCVar11 | (register, 0x4040, 8) | 0x6d9f9c | INT_EQUAL@0x6d9f9c |
| pCVar11 | (register, 0x4040, 8) | 0x6da398 | PTRSUB@0x6da398, PTRSUB@0x6da3ac |
| pCVar15 | (unique, 0x10000aba, 8) | 0x6da370 | INT_EQUAL@0x6da370, MULTIEQUAL@0x6da5f4 |
| pCVar15 | (register, 0x4040, 8) | 0x6da5f4 | PTRSUB@0x6da5f4, PTRSUB@0x6da5fc |
| local_50 | (unique, 0x10000ac3, 4) | 0x6da370 | MULTIEQUAL@0x6da5f4, MULTIEQUAL@0x6da420 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x6d9fc8 | INDIRECT@0x6d9ff4, MULTIEQUAL@0x6da000, MULTIEQUAL@0x6da024, MULTIEQUAL@0x6da024 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x6da000 | INDIRECT@0x6da018, MULTIEQUAL@0x6da024 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x6da024 | INDIRECT@0x6da0a8, INDIRECT@0x6da048, MULTIEQUAL@0x6da04c |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x6da04c | INDIRECT@0x6da050 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x6da2d8 | MULTIEQUAL@0x6da5ec |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x6da35c | INDIRECT@0x6da368 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x6da408 | MULTIEQUAL@0x6da40c |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x6da40c | MULTIEQUAL@0x6da414, MULTIEQUAL@0x6da5ec |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x6da414 | MULTIEQUAL@0x6da370 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x6da420 | INDIRECT@0x6da424 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x6da480 | INDIRECT@0x6da48c |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x6da5b4 | INDIRECT@0x6da5bc |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x6da5d0 | INDIRECT@0x6da5d8 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x6da5dc | MULTIEQUAL@0x6da5e0 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x6da5e0 | INDIRECT@0x6da5e8 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x6da5ec | MULTIEQUAL@0x6da370 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x6da5f4 | MULTIEQUAL@0x6da62c |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x6da62c | INDIRECT@0x6da630 |

### SSA Def-Use Graph

Nodes: 133 | Edges: 475

## Decompiler AST

Nodes: 2318 | Edges: 2317

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d9ebc | — |
| block_1 | BlockNode | B1 | 0x6d9ee4 | — |
| block_2 | BlockNode | B2 | 0x6d9f58 | — |
| block_3 | BlockNode | B3 | 0x6d9eec | — |
| block_4 | BlockNode | B4 | 0x6d9f0c | — |
| block_5 | BlockNode | B5 | 0x6d9f18 | — |
| block_6 | BlockNode | B6 | 0x6d9f2c | — |
| block_7 | BlockNode | B7 | 0x6d9f38 | — |
| block_8 | BlockNode | B8 | 0x6d9f44 | — |
| block_9 | BlockNode | B9 | 0x6d9f60 | — |
| block_10 | BlockNode | B10 | 0x6da1c8 | — |
| block_11 | BlockNode | B11 | 0x6da1d4 | — |
| block_12 | BlockNode | B12 | 0x6da1dc | — |
| block_13 | BlockNode | B13 | 0x6da1e8 | — |
| block_14 | BlockNode | B14 | 0x6d9f98 | — |
| block_15 | BlockNode | B15 | 0x6d9f48 | — |
| block_16 | BlockNode | B16 | 0x6d9f9c | — |
| block_17 | BlockNode | B17 | 0x6d9fa0 | — |
| block_18 | BlockNode | B18 | 0x6d9fac | — |
| block_19 | BlockNode | B19 | 0x6da460 | — |
| block_20 | BlockNode | B20 | 0x6da468 | — |
| block_21 | BlockNode | B21 | 0x6da474 | — |
| block_22 | BlockNode | B22 | 0x6da480 | — |
| block_23 | BlockNode | B23 | 0x6d9fc4 | — |
| block_24 | BlockNode | B24 | 0x6d9fc8 | — |
| block_25 | BlockNode | B25 | 0x6d9fd4 | — |
| block_26 | BlockNode | B26 | 0x6d9fdc | — |
| block_27 | BlockNode | B27 | 0x6d9ff4 | — |
| block_28 | BlockNode | B28 | 0x6da000 | — |
| block_29 | BlockNode | B29 | 0x6da008 | — |
| block_30 | BlockNode | B30 | 0x6da024 | — |
| block_31 | BlockNode | B31 | 0x6da0a4 | — |
| block_32 | BlockNode | B32 | 0x6da0b0 | — |
| block_33 | BlockNode | B33 | 0x6da0c0 | — |
| block_34 | BlockNode | B34 | 0x6da0c8 | — |
| block_35 | BlockNode | B35 | 0x6da0d0 | — |
| block_36 | BlockNode | B36 | 0x6da0d8 | — |
| block_37 | BlockNode | B37 | 0x6da0e0 | — |
| block_38 | BlockNode | B38 | 0x6da0e8 | — |
| block_39 | BlockNode | B39 | 0x6da0f4 | — |
| block_40 | BlockNode | B40 | 0x6da378 | — |
| block_41 | BlockNode | B41 | 0x6da110 | — |
| block_42 | BlockNode | B42 | 0x6da120 | — |
| block_43 | BlockNode | B43 | 0x6da02c | — |
| block_44 | BlockNode | B44 | 0x6da040 | — |
| block_45 | BlockNode | B45 | 0x6da04c | — |
| block_46 | BlockNode | B46 | 0x6da138 | — |
| block_47 | BlockNode | B47 | 0x6da140 | — |
| block_48 | BlockNode | B48 | 0x6da3bc | — |
| block_49 | BlockNode | B49 | 0x6da3c0 | — |
| block_50 | BlockNode | B50 | 0x6da3cc | — |
| block_51 | BlockNode | B51 | 0x6da3d8 | — |
| block_52 | BlockNode | B52 | 0x6da3e4 | — |
| block_53 | BlockNode | B53 | 0x6da3f0 | — |
| block_54 | BlockNode | B54 | 0x6da154 | — |
| block_55 | BlockNode | B55 | 0x6da158 | — |
| block_56 | BlockNode | B56 | 0x6da17c | — |
| block_57 | BlockNode | B57 | 0x6da18c | — |
| block_58 | BlockNode | B58 | 0x6da1a0 | — |
| block_59 | BlockNode | B59 | 0x6da1b0 | — |
| block_60 | BlockNode | B60 | 0x6da408 | — |
| block_61 | BlockNode | B61 | 0x6da40c | — |
| block_62 | BlockNode | B62 | 0x6da1f0 | — |
| block_63 | BlockNode | B63 | 0x6da208 | — |
| block_64 | BlockNode | B64 | 0x6da214 | — |
| block_65 | BlockNode | B65 | 0x6da240 | — |
| block_66 | BlockNode | B66 | 0x6da250 | — |
| block_67 | BlockNode | B67 | 0x6da290 | — |
| block_68 | BlockNode | B68 | 0x6da29c | — |
| block_69 | BlockNode | B69 | 0x6da2d8 | — |
| block_70 | BlockNode | B70 | 0x6da2e8 | — |
| block_71 | BlockNode | B71 | 0x6da2ec | — |
| block_72 | BlockNode | B72 | 0x6da308 | — |
| block_73 | BlockNode | B73 | 0x6da334 | — |
| block_74 | BlockNode | B74 | 0x6da35c | — |
| block_75 | BlockNode | B75 | 0x6da4f8 | — |
| block_76 | BlockNode | B76 | 0x6da510 | — |
| block_77 | BlockNode | B77 | 0x6da520 | — |
| block_78 | BlockNode | B78 | 0x6da52c | — |
| block_79 | BlockNode | B79 | 0x6da584 | — |
| block_80 | BlockNode | B80 | 0x6da590 | — |
| block_81 | BlockNode | B81 | 0x6da5a8 | — |
| block_82 | BlockNode | B82 | 0x6da534 | — |
| block_83 | BlockNode | B83 | 0x6da53c | — |
| block_84 | BlockNode | B84 | 0x6da544 | — |
| block_85 | BlockNode | B85 | 0x6da550 | — |
| block_86 | BlockNode | B86 | 0x6da5b0 | — |
| block_87 | BlockNode | B87 | 0x6da5b4 | — |
| block_88 | BlockNode | B88 | 0x6da5d0 | — |
| block_89 | BlockNode | B89 | 0x6da5dc | — |
| block_90 | BlockNode | B90 | 0x6da658 | — |
| block_91 | BlockNode | B91 | 0x6da5e0 | — |
| block_92 | BlockNode | B92 | 0x6da064 | — |
| block_93 | BlockNode | B93 | 0x6da388 | — |
| block_94 | BlockNode | B94 | 0x6da394 | — |
| block_95 | BlockNode | B95 | 0x6da414 | — |
| block_96 | BlockNode | B96 | 0x6da06c | — |
| block_97 | BlockNode | B97 | 0x6da074 | — |
| block_98 | BlockNode | B98 | 0x6da07c | — |
| block_99 | BlockNode | B99 | 0x6da398 | — |
| block_100 | BlockNode | B100 | 0x6da5ec | — |
| block_101 | BlockNode | B101 | 0x6da3a8 | — |
| block_102 | BlockNode | B102 | 0x6da370 | — |
| block_103 | BlockNode | B103 | 0x6da5f4 | — |
| block_104 | BlockNode | B104 | 0x6da60c | — |
| block_105 | BlockNode | B105 | 0x6da60c | — |
| block_106 | BlockNode | B106 | 0x6da618 | — |
| block_107 | BlockNode | B107 | 0x6da618 | — |
| block_108 | BlockNode | B108 | 0x6da420 | — |
| block_109 | BlockNode | B109 | 0x6da42c | — |
| block_110 | BlockNode | B110 | 0x6da438 | — |
| block_111 | BlockNode | B111 | 0x6da62c | — |
| block_112 | BlockNode | B112 | 0x6da638 | — |
| stmt_0 | StmtNode | assignment | 0x6d9ebc | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6d9ed8 | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6d9ed8 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d9ee0 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x6d9ee0 | 4 |
| expr_9 | ExprNode | None (ram, 0x6d9f38, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | load | 0x6d9ee4 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6d9ee4 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6d9ee8 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x6d9ee8 | 8 |
| expr_17 | ExprNode | None (ram, 0x6d9f58, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | call | 0x6d9ef8 | 9 |
| expr_19 | ExprNode | None (ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x100002d6, 8), (con... | — | — |
| stmt_20 | StmtNode | assignment | 0x6d9ef8 | 10 |
| expr_21 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x2c, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6d9ef8 | 11 |
| expr_23 | ExprNode | (ram, 0xcbabb0, 4) (ram, 0xcbabb0, 4), (const, 0x2c, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6d9ef8 | 12 |
| expr_25 | ExprNode | (ram, 0xcbabb4, 4) (ram, 0xcbabb4, 4), (const, 0x2c, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6d9ef8 | 13 |
| expr_27 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x2c, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6d9ef8 | 14 |
| expr_29 | ExprNode | (unique, 0x100002d6, 8) (const, 0x0, 8), (const, 0x566664, 8) | — | — |
| stmt_30 | StmtNode | load | 0x6d9efc | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6d9efc | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_34 | StmtNode | load | 0x6d9f00 | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6d9f00 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6d9f08 | 19 |
| expr_39 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x6d9f08 | 20 |
| expr_41 | ExprNode | None (ram, 0x6d9f2c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_42 | StmtNode | load | 0x6d9f0c | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6d9f0c | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6d9f10 | 23 |
| expr_47 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x6d9f14 | 24 |
| expr_49 | ExprNode | None (ram, 0x6d9f2c, 1), (register, 0x100, 1) | — | — |
| stmt_50 | StmtNode | load | 0x6d9f18 | 25 |
| expr_51 | ExprNode | (unique, 0x10000b4d, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6d9f18 | 26 |
| expr_53 | ExprNode | (unique, 0x100003be, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6d9f18 | 27 |
| expr_55 | ExprNode | (unique, 0x1000092d, 8) (unique, 0x100003be, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6d9f18 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000092d, 8), (const, 0x20, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6d9f18 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (unique, 0x10000b4d, 8) | — | — |
| stmt_60 | StmtNode | load | 0x6d9f1c | 30 |
| expr_61 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6d9f1c | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x630, 8) | — | — |
| stmt_64 | StmtNode | call | 0x6d9f28 | 32 |
| expr_65 | ExprNode | None (ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (const,... | — | — |
| stmt_66 | StmtNode | assignment | 0x6d9f28 | 33 |
| expr_67 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x68, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6d9f28 | 34 |
| expr_69 | ExprNode | (ram, 0xcbabb0, 4) (ram, 0xcbabb0, 4), (const, 0x68, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6d9f28 | 35 |
| expr_71 | ExprNode | (ram, 0xcbabb4, 4) (ram, 0xcbabb4, 4), (const, 0x68, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6d9f28 | 36 |
| expr_73 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x68, 4) | — | — |
| stmt_74 | StmtNode | store | 0x6d9f2c | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6d9f2c | 38 |
| expr_77 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x6b, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6d9f2c | 39 |
| expr_79 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6d9f2c | 40 |
| expr_81 | ExprNode | (ram, 0xcbabb0, 4) (ram, 0xcbabb0, 4), (const, 0x6b, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6d9f2c | 41 |
| expr_83 | ExprNode | (ram, 0xcbabb0, 4) (ram, 0xcbabb0, 4), (ram, 0xcbabb0, 4), (ram, 0xcbabb0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6d9f2c | 42 |
| expr_85 | ExprNode | (ram, 0xcbabb4, 4) (ram, 0xcbabb4, 4), (const, 0x6b, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6d9f2c | 43 |
| expr_87 | ExprNode | (ram, 0xcbabb4, 4) (ram, 0xcbabb4, 4), (ram, 0xcbabb4, 4), (ram, 0xcbabb4, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6d9f2c | 44 |
| expr_89 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x6b, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6d9f2c | 45 |
| expr_91 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6d9f2c | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_94 | StmtNode | load | 0x6d9f38 | 47 |
| expr_95 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6d9f38 | 48 |
| expr_97 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_98 | StmtNode | load | 0x6d9f3c | 49 |
| expr_99 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6d9f3c | 50 |
| expr_101 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x11, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6d9f40 | 51 |
| expr_103 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_104 | StmtNode | branch | 0x6d9f40 | 52 |
| expr_105 | ExprNode | None (ram, 0x6d9f60, 1), (unique, 0x31500, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x6d9f44 | 53 |
| expr_107 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_108 | StmtNode | branch | 0x6d9f44 | 54 |
| expr_109 | ExprNode | None (ram, 0x6d9f60, 1), (unique, 0x31500, 1) | — | — |
| stmt_110 | StmtNode | store | 0x6d9f48 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_112 | StmtNode | assignment | 0x6d9f48 | 56 |
| expr_113 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x9a, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6d9f48 | 57 |
| expr_115 | ExprNode | (ram, 0xcbabb0, 4) (ram, 0xcbabb0, 4), (const, 0x9a, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6d9f48 | 58 |
| expr_117 | ExprNode | (ram, 0xcbabb4, 4) (ram, 0xcbabb4, 4), (const, 0x9a, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6d9f48 | 59 |
| expr_119 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x9a, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6d9f48 | 60 |
| expr_121 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1a, 8) | — | — |
| stmt_122 | StmtNode | load | 0x6d9f4c | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6d9f4c | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_126 | StmtNode | load | 0x6d9f7c | 63 |
| expr_127 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6d9f7c | 64 |
| expr_129 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1a, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6d9f80 | 65 |
| expr_131 | ExprNode | (register, 0x5000, 4) (ram, 0xcdc580, 4), (const, 0x42480000, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6d9f84 | 66 |
| expr_133 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x447a0000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6d9f88 | 67 |
| expr_135 | ExprNode | (register, 0x4050, 4) (register, 0x5000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6d9f8c | 68 |
| expr_137 | ExprNode | (unique, 0x74a00, 2) (unique, 0x10000263, 2), (unique, 0x4a500, 2) | — | — |
| stmt_138 | StmtNode | store | 0x6d9f90 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_140 | StmtNode | assignment | 0x6d9f90 | 70 |
| expr_141 | ExprNode | (unique, 0x10000263, 2) (register, 0x4050, 4), (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6d9f90 | 71 |
| expr_143 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x69d, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6d9f90 | 72 |
| expr_145 | ExprNode | (ram, 0xcbabb0, 4) (ram, 0xcbabb0, 4), (const, 0x69d, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6d9f90 | 73 |
| expr_147 | ExprNode | (ram, 0xcbabb4, 4) (ram, 0xcbabb4, 4), (const, 0x69d, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6d9f90 | 74 |
| expr_149 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x69d, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6d9f90 | 75 |
| expr_151 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x1a, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6d9f94 | 76 |
| expr_153 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_154 | StmtNode | branch | 0x6d9f94 | 77 |
| expr_155 | ExprNode | None (ram, 0x6da1c8, 1), (unique, 0x31500, 1) | — | — |
| stmt_156 | StmtNode | load | 0x6d9f98 | 78 |
| expr_157 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6d9f98 | 79 |
| expr_159 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6d9f9c | 80 |
| expr_161 | ExprNode | (unique, 0x100008c6, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | branch | 0x6d9f9c | 81 |
| expr_163 | ExprNode | None (ram, 0x6d9fc8, 1), (unique, 0x100008c6, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x6d9f9c | 82 |
| expr_165 | ExprNode | (unique, 0x100008c7, 8) (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6d9f9c | 83 |
| expr_167 | ExprNode | (unique, 0x100008cf, 4) (ram, 0xcbabb0, 4), (ram, 0xcbabb0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6d9f9c | 84 |
| expr_169 | ExprNode | (unique, 0x100008d3, 4) (ram, 0xcbabb4, 4), (ram, 0xcbabb4, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6d9f9c | 85 |
| expr_171 | ExprNode | (unique, 0x100008d7, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6d9f9c | 86 |
| expr_173 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_174 | StmtNode | load | 0x6d9fa0 | 87 |
| expr_175 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6d9fa0 | 88 |
| expr_177 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3b, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6d9fa8 | 89 |
| expr_179 | ExprNode | (unique, 0x1d00, 1) (unique, 0x10000b55, 1), (const, 0x12, 1) | — | — |
| stmt_180 | StmtNode | branch | 0x6d9fa8 | 90 |
| expr_181 | ExprNode | None (ram, 0x6da460, 1), (unique, 0x1d00, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x6d9fa8 | 91 |
| expr_183 | ExprNode | (unique, 0x10000b55, 1) (unique, 0x4a100, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x6d9fb4 | 92 |
| expr_185 | ExprNode | (unique, 0x4ee00, 4) (register, 0x4048, 4), (const, 0x1f, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6d9fb4 | 93 |
| expr_187 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6d9fb4 | 94 |
| expr_189 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6d9fb4 | 95 |
| expr_191 | ExprNode | (register, 0x4048, 4) (unique, 0x10000b56, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x6d9fb4 | 96 |
| expr_193 | ExprNode | (unique, 0x10000b56, 1) (unique, 0x4a100, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x6d9fbc | 97 |
| expr_195 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0x38002, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6d9fc0 | 98 |
| expr_197 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_198 | StmtNode | branch | 0x6d9fc0 | 99 |
| expr_199 | ExprNode | None (ram, 0x6da460, 1), (unique, 0x31500, 1) | — | — |
| stmt_200 | StmtNode | store | 0x6d9fc4 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x6d9fc4 | 101 |
| expr_203 | ExprNode | (ram, 0xca88a8, 8) (unique, 0x100008c7, 8), (const, 0xbf, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x6d9fc4 | 102 |
| expr_205 | ExprNode | (ram, 0xcbabb0, 4) (unique, 0x100008cf, 4), (const, 0xbf, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6d9fc4 | 103 |
| expr_207 | ExprNode | (ram, 0xcbabb4, 4) (unique, 0x100008d3, 4), (const, 0xbf, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6d9fc4 | 104 |
| expr_209 | ExprNode | (ram, 0xcdc580, 4) (unique, 0x100008d7, 4), (const, 0xbf, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x6d9fc4 | 105 |
| expr_211 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_212 | StmtNode | load | 0x6d9fc8 | 106 |
| expr_213 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6d9fc8 | 107 |
| expr_215 | ExprNode | (register, 0x4000, 8) (unique, 0x48f00, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6d9fc8 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (stack, 0xffff... | — | — |
| stmt_218 | StmtNode | assignment | 0x6d9fc8 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_220 | StmtNode | assignment | 0x6d9fc8 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_222 | StmtNode | assignment | 0x6d9fc8 | 111 |
| expr_223 | ExprNode | (ram, 0xca88a8, 8) (unique, 0x100008c7, 8), (ram, 0xca88a8, 8), (unique, 0x10... | — | — |
| stmt_224 | StmtNode | assignment | 0x6d9fc8 | 112 |
| expr_225 | ExprNode | (ram, 0xcbabb0, 4) (unique, 0x100008cf, 4), (ram, 0xcbabb0, 4), (unique, 0x10... | — | — |
| stmt_226 | StmtNode | assignment | 0x6d9fc8 | 113 |
| expr_227 | ExprNode | (ram, 0xcbabb4, 4) (unique, 0x100008d3, 4), (ram, 0xcbabb4, 4), (unique, 0x10... | — | — |
| stmt_228 | StmtNode | assignment | 0x6d9fc8 | 114 |
| expr_229 | ExprNode | (ram, 0xcdc580, 4) (unique, 0x100008d7, 4), (ram, 0xcdc580, 4), (unique, 0x10... | — | — |
| stmt_230 | StmtNode | assignment | 0x6d9fc8 | 115 |
| expr_231 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6d9fcc | 116 |
| expr_233 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x21, 4) | — | — |
| stmt_234 | StmtNode | branch | 0x6d9fd0 | 117 |
| expr_235 | ExprNode | None (ram, 0x6da024, 1), (register, 0x108, 1) | — | — |
| stmt_236 | StmtNode | load | 0x6d9fd4 | 118 |
| expr_237 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6d9fd4 | 119 |
| expr_239 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x12, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6d9fd8 | 120 |
| expr_241 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_242 | StmtNode | branch | 0x6d9fd8 | 121 |
| expr_243 | ExprNode | None (ram, 0x6da024, 1), (unique, 0x31300, 1) | — | — |
| stmt_244 | StmtNode | load | 0x6d9fec | 122 |
| expr_245 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000043e, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6d9fec | 123 |
| expr_247 | ExprNode | (unique, 0xe300, 8) (ram, 0xca88a8, 8), (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6d9fec | 124 |
| expr_249 | ExprNode | (unique, 0x1000043e, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6d9ff0 | 125 |
| expr_251 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | branch | 0x6d9ff0 | 126 |
| expr_253 | ExprNode | None (ram, 0x6da000, 1), (unique, 0x31400, 1) | — | — |
| stmt_254 | StmtNode | call | 0x6d9ff4 | 127 |
| expr_255 | ExprNode | (register, 0x4000, 8) (ram, 0x32bf40, 8), (unique, 0x48f00, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x6d9ff4 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xe1, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x6d9ff4 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xe1, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x6d9ff4 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xe1, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x6d9ff4 | 131 |
| expr_263 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0xe1, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x6d9ff4 | 132 |
| expr_265 | ExprNode | (ram, 0xcbabb0, 4) (ram, 0xcbabb0, 4), (const, 0xe1, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x6d9ff4 | 133 |
| expr_267 | ExprNode | (ram, 0xcbabb4, 4) (ram, 0xcbabb4, 4), (const, 0xe1, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x6d9ff4 | 134 |
| expr_269 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xe1, 4) | — | — |
| stmt_270 | StmtNode | call | 0x6d9ff8 | 135 |
| expr_271 | ExprNode | (register, 0x4000, 8) (ram, 0x329840, 8), (register, 0x4000, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6d9ff8 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xe3, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x6d9ff8 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xe3, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x6d9ff8 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xe3, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x6d9ff8 | 139 |
| expr_279 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0xe3, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x6d9ff8 | 140 |
| expr_281 | ExprNode | (ram, 0xcbabb0, 4) (ram, 0xcbabb0, 4), (const, 0xe3, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x6d9ff8 | 141 |
| expr_283 | ExprNode | (ram, 0xcbabb4, 4) (ram, 0xcbabb4, 4), (const, 0xe3, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x6d9ff8 | 142 |
| expr_285 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xe3, 4) | — | — |
| stmt_286 | StmtNode | load | 0x6da000 | 143 |
| expr_287 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6da000 | 144 |
| expr_289 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6da000 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (stack, 0xffff... | — | — |
| stmt_292 | StmtNode | assignment | 0x6da000 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_294 | StmtNode | assignment | 0x6da000 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_296 | StmtNode | assignment | 0x6da000 | 148 |
| expr_297 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x6da000 | 149 |
| expr_299 | ExprNode | (ram, 0xcbabb0, 4) (ram, 0xcbabb0, 4), (ram, 0xcbabb0, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x6da000 | 150 |
| expr_301 | ExprNode | (ram, 0xcbabb4, 4) (ram, 0xcbabb4, 4), (ram, 0xcbabb4, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x6da000 | 151 |
| expr_303 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x6da000 | 152 |
| expr_305 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x6da004 | 153 |
| expr_307 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_308 | StmtNode | branch | 0x6da004 | 154 |
| expr_309 | ExprNode | None (ram, 0x6da024, 1), (unique, 0x31500, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x6da010 | 155 |
| expr_311 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xfffffffffff9ac6f, 8), ... | — | — |
| stmt_312 | StmtNode | assignment | 0x6da014 | 156 |
| expr_313 | ExprNode | (register, 0x4000, 8) (unique, 0x10000b73, 8), (const, 0x5, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x6da014 | 157 |
| expr_315 | ExprNode | (unique, 0x10000b73, 8) (register, 0x4040, 8) | — | — |
| stmt_316 | StmtNode | call | 0x6da018 | 158 |
| expr_317 | ExprNode | None (ram, 0x31cba0, 8), (register, 0x4000, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x6da018 | 159 |
| expr_319 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x6da018 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xf0, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x6da018 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xf0, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x6da018 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xf0, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x6da018 | 163 |
| expr_327 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0xf0, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x6da018 | 164 |
| expr_329 | ExprNode | (ram, 0xcbabb0, 4) (ram, 0xcbabb0, 4), (const, 0xf0, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x6da018 | 165 |
| expr_331 | ExprNode | (ram, 0xcbabb4, 4) (ram, 0xcbabb4, 4), (const, 0xf0, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x6da018 | 166 |
| expr_333 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xf0, 4) | — | — |
| stmt_334 | StmtNode | store | 0x6da020 | 167 |
| expr_335 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x6da020 | 168 |
| expr_337 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0xf4, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x6da020 | 169 |
| expr_339 | ExprNode | (ram, 0xcbabb0, 4) (ram, 0xcbabb0, 4), (const, 0xf4, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x6da020 | 170 |
| expr_341 | ExprNode | (ram, 0xcbabb4, 4) (ram, 0xcbabb4, 4), (const, 0xf4, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x6da020 | 171 |
| expr_343 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xf4, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x6da020 | 172 |
| expr_345 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x12, 8) | — | — |
| stmt_346 | StmtNode | load | 0x6da024 | 173 |
| expr_347 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x6da024 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (stack, 0xffff... | — | — |
| stmt_350 | StmtNode | assignment | 0x6da024 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_352 | StmtNode | assignment | 0x6da024 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_354 | StmtNode | assignment | 0x6da024 | 177 |
| expr_355 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8)... | — | — |
| stmt_356 | StmtNode | assignment | 0x6da024 | 178 |
| expr_357 | ExprNode | (ram, 0xcbabb0, 4) (ram, 0xcbabb0, 4), (ram, 0xcbabb0, 4), (ram, 0xcbabb0, 4)... | — | — |
| stmt_358 | StmtNode | assignment | 0x6da024 | 179 |
| expr_359 | ExprNode | (ram, 0xcbabb4, 4) (ram, 0xcbabb4, 4), (ram, 0xcbabb4, 4), (ram, 0xcbabb4, 4)... | — | — |
| stmt_360 | StmtNode | assignment | 0x6da024 | 180 |
| expr_361 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)... | — | — |
| stmt_362 | StmtNode | assignment | 0x6da024 | 181 |
| expr_363 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x6da028 | 182 |
| expr_365 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | branch | 0x6da028 | 183 |
| expr_367 | ExprNode | None (ram, 0x6da0a4, 1), (unique, 0x31600, 1) | — | — |
| stmt_368 | StmtNode | load | 0x6da02c | 184 |
| expr_369 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x6da02c | 185 |
| expr_371 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x6da02c | 186 |
| expr_373 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x8dc, 8) | — | — |
| stmt_374 | StmtNode | load | 0x6da034 | 187 |
| expr_375 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000a3a, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x6da034 | 188 |
| expr_377 | ExprNode | (unique, 0x1000047e, 8) (register, 0x4008, 8), (const, 0x730, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x6da034 | 189 |
| expr_379 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000047e, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_380 | StmtNode | assignment | 0x6da034 | 190 |
| expr_381 | ExprNode | (unique, 0x10000a3a, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x6da038 | 191 |
| expr_383 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_384 | StmtNode | branch | 0x6da03c | 192 |
| expr_385 | ExprNode | None (ram, 0x6da04c, 1), (register, 0x108, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d9ebc | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 1 | 0x6d9ed8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x6d9ed8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 3 | 0x6d9ee0 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 4 | 0x6d9ee0 | if ((unique, 0x31500, 1)) goto (ram, 0x6d9f38, 1) |  | (ram, 0x6d9f38, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x6d9ee4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x6d9ee4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 7 | 0x6d9ee8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6d9ee8 | if ((unique, 0x31600, 1)) goto (ram, 0x6d9f58, 1) |  | (ram, 0x6d9f58, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x6d9ef8 | (ram, 0x3220d0, 8)((register, 0x4000, 8), (unique, 0x100002d6, 8), (const, 0x0, 8)) |  | (ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x100002d6, 8),... | inferred |
| 10 | 0x6d9ef8 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x2c, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x2c, 4) | inferred |
| 11 | 0x6d9ef8 | (ram, 0xcbabb0, 4) = indirect((ram, 0xcbabb0, 4), (const, 0x2c, 4)) | (ram, 0xcbabb0, 4) | (ram, 0xcbabb0, 4), (const, 0x2c, 4) | inferred |
| 12 | 0x6d9ef8 | (ram, 0xcbabb4, 4) = indirect((ram, 0xcbabb4, 4), (const, 0x2c, 4)) | (ram, 0xcbabb4, 4) | (ram, 0xcbabb4, 4), (const, 0x2c, 4) | inferred |
| 13 | 0x6d9ef8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2c, 4) | inferred |
| 14 | 0x6d9ef8 | (unique, 0x100002d6, 8) = ptrsub((const, 0x0, 8), (const, 0x566664, 8)) | (unique, 0x100002d6, 8) | (const, 0x0, 8), (const, 0x566664, 8) | inferred |
| 15 | 0x6d9efc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x6d9efc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 17 | 0x6d9f00 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x6d9f00 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 19 | 0x6d9f08 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 20 | 0x6d9f08 | if ((unique, 0x2b00, 1)) goto (ram, 0x6d9f2c, 1) |  | (ram, 0x6d9f2c, 1), (unique, 0x2b00, 1) | inferred |
| 21 | 0x6d9f0c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x6d9f0c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 23 | 0x6d9f10 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 24 | 0x6d9f14 | if ((register, 0x100, 1)) goto (ram, 0x6d9f2c, 1) |  | (ram, 0x6d9f2c, 1), (register, 0x100, 1) | inferred |
| 25 | 0x6d9f18 | (unique, 0x10000b4d, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000b4d, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x6d9f18 | (unique, 0x100003be, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003be, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 27 | 0x6d9f18 | (unique, 0x1000092d, 8) = ptrsub((unique, 0x100003be, 8), (const, 0x0, 8)) | (unique, 0x1000092d, 8) | (unique, 0x100003be, 8), (const, 0x0, 8) | inferred |
| 28 | 0x6d9f18 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000092d, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000092d, 8), (const, 0x20, 8) | inferred |
| 29 | 0x6d9f18 | (register, 0x4000, 8) = cast((unique, 0x10000b4d, 8)) | (register, 0x4000, 8) | (unique, 0x10000b4d, 8) | inferred |
| 30 | 0x6d9f1c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x6d9f1c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x630, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x630, 8) | inferred |
| 32 | 0x6d9f28 | (ram, 0x327a90, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (const, 0x3, 4), (const, 0x41000000, 4)) |  | (ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (c... | inferred |
| 33 | 0x6d9f28 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x68, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x68, 4) | inferred |
| 34 | 0x6d9f28 | (ram, 0xcbabb0, 4) = indirect((ram, 0xcbabb0, 4), (const, 0x68, 4)) | (ram, 0xcbabb0, 4) | (ram, 0xcbabb0, 4), (const, 0x68, 4) | inferred |
| 35 | 0x6d9f28 | (ram, 0xcbabb4, 4) = indirect((ram, 0xcbabb4, 4), (const, 0x68, 4)) | (ram, 0xcbabb4, 4) | (ram, 0xcbabb4, 4), (const, 0x68, 4) | inferred |
| 36 | 0x6d9f28 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x68, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x68, 4) | inferred |
| 37 | 0x6d9f2c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 38 | 0x6d9f2c | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x6b, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x6b, 4) | inferred |
| 39 | 0x6d9f2c | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | inferred |
| 40 | 0x6d9f2c | (ram, 0xcbabb0, 4) = indirect((ram, 0xcbabb0, 4), (const, 0x6b, 4)) | (ram, 0xcbabb0, 4) | (ram, 0xcbabb0, 4), (const, 0x6b, 4) | inferred |
| 41 | 0x6d9f2c | (ram, 0xcbabb0, 4) = phi((ram, 0xcbabb0, 4), (ram, 0xcbabb0, 4), (ram, 0xcbabb0, 4)) | (ram, 0xcbabb0, 4) | (ram, 0xcbabb0, 4), (ram, 0xcbabb0, 4), (ram, 0xcbabb0, 4) | inferred |
| 42 | 0x6d9f2c | (ram, 0xcbabb4, 4) = indirect((ram, 0xcbabb4, 4), (const, 0x6b, 4)) | (ram, 0xcbabb4, 4) | (ram, 0xcbabb4, 4), (const, 0x6b, 4) | inferred |
| 43 | 0x6d9f2c | (ram, 0xcbabb4, 4) = phi((ram, 0xcbabb4, 4), (ram, 0xcbabb4, 4), (ram, 0xcbabb4, 4)) | (ram, 0xcbabb4, 4) | (ram, 0xcbabb4, 4), (ram, 0xcbabb4, 4), (ram, 0xcbabb4, 4) | inferred |
| 44 | 0x6d9f2c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x6b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x6b, 4) | inferred |
| 45 | 0x6d9f2c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 46 | 0x6d9f2c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 47 | 0x6d9f38 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 48 | 0x6d9f38 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 49 | 0x6d9f3c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 50 | 0x6d9f3c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x11, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x11, 8) | inferred |
| 51 | 0x6d9f40 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 52 | 0x6d9f40 | if ((unique, 0x31500, 1)) goto (ram, 0x6d9f60, 1) |  | (ram, 0x6d9f60, 1), (unique, 0x31500, 1) | inferred |
| 53 | 0x6d9f44 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 54 | 0x6d9f44 | if ((unique, 0x31500, 1)) goto (ram, 0x6d9f60, 1) |  | (ram, 0x6d9f60, 1), (unique, 0x31500, 1) | inferred |
| 55 | 0x6d9f48 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 56 | 0x6d9f48 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x9a, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x9a, 4) | inferred |
| 57 | 0x6d9f48 | (ram, 0xcbabb0, 4) = indirect((ram, 0xcbabb0, 4), (const, 0x9a, 4)) | (ram, 0xcbabb0, 4) | (ram, 0xcbabb0, 4), (const, 0x9a, 4) | inferred |
| 58 | 0x6d9f48 | (ram, 0xcbabb4, 4) = indirect((ram, 0xcbabb4, 4), (const, 0x9a, 4)) | (ram, 0xcbabb4, 4) | (ram, 0xcbabb4, 4), (const, 0x9a, 4) | inferred |
| 59 | 0x6d9f48 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x9a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x9a, 4) | inferred |
| 60 | 0x6d9f48 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1a, 8) | inferred |
| 61 | 0x6d9f4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 62 | 0x6d9f4c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 63 | 0x6d9f7c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 64 | 0x6d9f7c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1a, 8) | inferred |
| 65 | 0x6d9f80 | (register, 0x5000, 4) = float_div((ram, 0xcdc580, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (ram, 0xcdc580, 4), (const, 0x42480000, 4) | inferred |
| 66 | 0x6d9f84 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 67 | 0x6d9f88 | (register, 0x4050, 4) = trunc((register, 0x5000, 4)) | (register, 0x4050, 4) | (register, 0x5000, 4) | inferred |
| 68 | 0x6d9f8c | (unique, 0x74a00, 2) = (unique, 0x10000263, 2) + (unique, 0x4a500, 2) | (unique, 0x74a00, 2) | (unique, 0x10000263, 2), (unique, 0x4a500, 2) | exact |
| 69 | 0x6d9f90 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 70 | 0x6d9f90 | (unique, 0x10000263, 2) = subpiece((register, 0x4050, 4), (const, 0x0, 4)) | (unique, 0x10000263, 2) | (register, 0x4050, 4), (const, 0x0, 4) | inferred |
| 71 | 0x6d9f90 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x69d, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x69d, 4) | inferred |
| 72 | 0x6d9f90 | (ram, 0xcbabb0, 4) = indirect((ram, 0xcbabb0, 4), (const, 0x69d, 4)) | (ram, 0xcbabb0, 4) | (ram, 0xcbabb0, 4), (const, 0x69d, 4) | inferred |
| 73 | 0x6d9f90 | (ram, 0xcbabb4, 4) = indirect((ram, 0xcbabb4, 4), (const, 0x69d, 4)) | (ram, 0xcbabb4, 4) | (ram, 0xcbabb4, 4), (const, 0x69d, 4) | inferred |
| 74 | 0x6d9f90 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x69d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x69d, 4) | inferred |
| 75 | 0x6d9f90 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1a, 8) | inferred |
| 76 | 0x6d9f94 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 77 | 0x6d9f94 | if ((unique, 0x31500, 1)) goto (ram, 0x6da1c8, 1) |  | (ram, 0x6da1c8, 1), (unique, 0x31500, 1) | inferred |
| 78 | 0x6d9f98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 79 | 0x6d9f98 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 80 | 0x6d9f9c | (unique, 0x100008c6, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100008c6, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 81 | 0x6d9f9c | if ((unique, 0x100008c6, 1)) goto (ram, 0x6d9fc8, 1) |  | (ram, 0x6d9fc8, 1), (unique, 0x100008c6, 1) | inferred |
| 82 | 0x6d9f9c | (unique, 0x100008c7, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (unique, 0x100008c7, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | inferred |
| 83 | 0x6d9f9c | (unique, 0x100008cf, 4) = phi((ram, 0xcbabb0, 4), (ram, 0xcbabb0, 4)) | (unique, 0x100008cf, 4) | (ram, 0xcbabb0, 4), (ram, 0xcbabb0, 4) | inferred |
| 84 | 0x6d9f9c | (unique, 0x100008d3, 4) = phi((ram, 0xcbabb4, 4), (ram, 0xcbabb4, 4)) | (unique, 0x100008d3, 4) | (ram, 0xcbabb4, 4), (ram, 0xcbabb4, 4) | inferred |
| 85 | 0x6d9f9c | (unique, 0x100008d7, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (unique, 0x100008d7, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 86 | 0x6d9f9c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 87 | 0x6d9fa0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 88 | 0x6d9fa0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3b, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3b, 8) | inferred |
| 89 | 0x6d9fa8 | (unique, 0x1d00, 1) = int_less((unique, 0x10000b55, 1), (const, 0x12, 1)) | (unique, 0x1d00, 1) | (unique, 0x10000b55, 1), (const, 0x12, 1) | inferred |
| 90 | 0x6d9fa8 | if ((unique, 0x1d00, 1)) goto (ram, 0x6da460, 1) |  | (ram, 0x6da460, 1), (unique, 0x1d00, 1) | inferred |
| 91 | 0x6d9fa8 | (unique, 0x10000b55, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000b55, 1) | (unique, 0x4a100, 1) | inferred |
| 92 | 0x6d9fb4 | (unique, 0x4ee00, 4) = int_and((register, 0x4048, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4048, 4), (const, 0x1f, 4) | inferred |
| 93 | 0x6d9fb4 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 94 | 0x6d9fb4 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 95 | 0x6d9fb4 | (register, 0x4048, 4) = int_zext((unique, 0x10000b56, 1)) | (register, 0x4048, 4) | (unique, 0x10000b56, 1) | inferred |
| 96 | 0x6d9fb4 | (unique, 0x10000b56, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000b56, 1) | (unique, 0x4a100, 1) | inferred |
| 97 | 0x6d9fbc | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x38002, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x38002, 4) | inferred |
| 98 | 0x6d9fc0 | (unique, 0x31500, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 99 | 0x6d9fc0 | if ((unique, 0x31500, 1)) goto (ram, 0x6da460, 1) |  | (ram, 0x6da460, 1), (unique, 0x31500, 1) | inferred |
| 100 | 0x6d9fc4 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 101 | 0x6d9fc4 | (ram, 0xca88a8, 8) = indirect((unique, 0x100008c7, 8), (const, 0xbf, 4)) | (ram, 0xca88a8, 8) | (unique, 0x100008c7, 8), (const, 0xbf, 4) | inferred |
| 102 | 0x6d9fc4 | (ram, 0xcbabb0, 4) = indirect((unique, 0x100008cf, 4), (const, 0xbf, 4)) | (ram, 0xcbabb0, 4) | (unique, 0x100008cf, 4), (const, 0xbf, 4) | inferred |
| 103 | 0x6d9fc4 | (ram, 0xcbabb4, 4) = indirect((unique, 0x100008d3, 4), (const, 0xbf, 4)) | (ram, 0xcbabb4, 4) | (unique, 0x100008d3, 4), (const, 0xbf, 4) | inferred |
| 104 | 0x6d9fc4 | (ram, 0xcdc580, 4) = indirect((unique, 0x100008d7, 4), (const, 0xbf, 4)) | (ram, 0xcdc580, 4) | (unique, 0x100008d7, 4), (const, 0xbf, 4) | inferred |
| 105 | 0x6d9fc4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 106 | 0x6d9fc8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 107 | 0x6d9fc8 | (register, 0x4000, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4000, 8) | (unique, 0x48f00, 4) | inferred |
| 108 | 0x6d9fc8 | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (st... | inferred |
| 109 | 0x6d9fc8 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (st... | inferred |
| 110 | 0x6d9fc8 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (st... | inferred |
| 111 | 0x6d9fc8 | (ram, 0xca88a8, 8) = phi((unique, 0x100008c7, 8), (ram, 0xca88a8, 8), (unique, 0x100008c7, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (unique, 0x100008c7, 8), (ram, 0xca88a8, 8), (unique, 0x100008c7, 8... | inferred |
| 112 | 0x6d9fc8 | (ram, 0xcbabb0, 4) = phi((unique, 0x100008cf, 4), (ram, 0xcbabb0, 4), (unique, 0x100008cf, 4), (ram, 0xcbabb0, 4), (ram, 0xcbabb0, 4)) | (ram, 0xcbabb0, 4) | (unique, 0x100008cf, 4), (ram, 0xcbabb0, 4), (unique, 0x100008cf, 4... | inferred |
| 113 | 0x6d9fc8 | (ram, 0xcbabb4, 4) = phi((unique, 0x100008d3, 4), (ram, 0xcbabb4, 4), (unique, 0x100008d3, 4), (ram, 0xcbabb4, 4), (ram, 0xcbabb4, 4)) | (ram, 0xcbabb4, 4) | (unique, 0x100008d3, 4), (ram, 0xcbabb4, 4), (unique, 0x100008d3, 4... | inferred |
| 114 | 0x6d9fc8 | (ram, 0xcdc580, 4) = phi((unique, 0x100008d7, 4), (ram, 0xcdc580, 4), (unique, 0x100008d7, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (unique, 0x100008d7, 4), (ram, 0xcdc580, 4), (unique, 0x100008d7, 4... | inferred |
| 115 | 0x6d9fc8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 116 | 0x6d9fcc | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x21, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x21, 4) | inferred |
| 117 | 0x6d9fd0 | if ((register, 0x108, 1)) goto (ram, 0x6da024, 1) |  | (ram, 0x6da024, 1), (register, 0x108, 1) | inferred |
| 118 | 0x6d9fd4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 119 | 0x6d9fd4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x12, 8) | inferred |
| 120 | 0x6d9fd8 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 121 | 0x6d9fd8 | if ((unique, 0x31300, 1)) goto (ram, 0x6da024, 1) |  | (ram, 0x6da024, 1), (unique, 0x31300, 1) | inferred |
| 122 | 0x6d9fec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000043e, 8) | exact |
| 123 | 0x6d9fec | (unique, 0xe300, 8) = ptradd((ram, 0xca88a8, 8), (register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xe300, 8) | (ram, 0xca88a8, 8), (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 124 | 0x6d9fec | (unique, 0x1000043e, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000043e, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 125 | 0x6d9ff0 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 126 | 0x6d9ff0 | if ((unique, 0x31400, 1)) goto (ram, 0x6da000, 1) |  | (ram, 0x6da000, 1), (unique, 0x31400, 1) | inferred |
| 127 | 0x6d9ff4 | (register, 0x4000, 8) = (ram, 0x32bf40, 8)((unique, 0x48f00, 4)) | (register, 0x4000, 8) | (ram, 0x32bf40, 8), (unique, 0x48f00, 4) | inferred |
| 128 | 0x6d9ff4 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xe1, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xe1, 4) | inferred |
| 129 | 0x6d9ff4 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xe1, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xe1, 4) | inferred |
| 130 | 0x6d9ff4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xe1, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xe1, 4) | inferred |
| 131 | 0x6d9ff4 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0xe1, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0xe1, 4) | inferred |
| 132 | 0x6d9ff4 | (ram, 0xcbabb0, 4) = indirect((ram, 0xcbabb0, 4), (const, 0xe1, 4)) | (ram, 0xcbabb0, 4) | (ram, 0xcbabb0, 4), (const, 0xe1, 4) | inferred |
| 133 | 0x6d9ff4 | (ram, 0xcbabb4, 4) = indirect((ram, 0xcbabb4, 4), (const, 0xe1, 4)) | (ram, 0xcbabb4, 4) | (ram, 0xcbabb4, 4), (const, 0xe1, 4) | inferred |
| 134 | 0x6d9ff4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xe1, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xe1, 4) | inferred |
| 135 | 0x6d9ff8 | (register, 0x4000, 8) = (ram, 0x329840, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x329840, 8), (register, 0x4000, 8) | inferred |
| 136 | 0x6d9ff8 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xe3, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xe3, 4) | inferred |
| 137 | 0x6d9ff8 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xe3, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xe3, 4) | inferred |
| 138 | 0x6d9ff8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xe3, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xe3, 4) | inferred |
| 139 | 0x6d9ff8 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0xe3, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0xe3, 4) | inferred |
| 140 | 0x6d9ff8 | (ram, 0xcbabb0, 4) = indirect((ram, 0xcbabb0, 4), (const, 0xe3, 4)) | (ram, 0xcbabb0, 4) | (ram, 0xcbabb0, 4), (const, 0xe3, 4) | inferred |
| 141 | 0x6d9ff8 | (ram, 0xcbabb4, 4) = indirect((ram, 0xcbabb4, 4), (const, 0xe3, 4)) | (ram, 0xcbabb4, 4) | (ram, 0xcbabb4, 4), (const, 0xe3, 4) | inferred |
| 142 | 0x6d9ff8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xe3, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xe3, 4) | inferred |
| 143 | 0x6da000 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 144 | 0x6da000 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 145 | 0x6da000 | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 146 | 0x6da000 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 147 | 0x6da000 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 148 | 0x6da000 | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | inferred |
| 149 | 0x6da000 | (ram, 0xcbabb0, 4) = phi((ram, 0xcbabb0, 4), (ram, 0xcbabb0, 4)) | (ram, 0xcbabb0, 4) | (ram, 0xcbabb0, 4), (ram, 0xcbabb0, 4) | inferred |
| 150 | 0x6da000 | (ram, 0xcbabb4, 4) = phi((ram, 0xcbabb4, 4), (ram, 0xcbabb4, 4)) | (ram, 0xcbabb4, 4) | (ram, 0xcbabb4, 4), (ram, 0xcbabb4, 4) | inferred |
| 151 | 0x6da000 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 152 | 0x6da000 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 153 | 0x6da004 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 154 | 0x6da004 | if ((unique, 0x31500, 1)) goto (ram, 0x6da024, 1) |  | (ram, 0x6da024, 1), (unique, 0x31500, 1) | inferred |
| 155 | 0x6da010 | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (const, 0xfffffffffff9ac6f, 8), (const, 0x20, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xfffffffffff9ac6f, 8), (const, 0x20... | inferred |
| 156 | 0x6da014 | (register, 0x4000, 8) = int_right((unique, 0x10000b73, 8), (const, 0x5, 8)) | (register, 0x4000, 8) | (unique, 0x10000b73, 8), (const, 0x5, 8) | inferred |
| 157 | 0x6da014 | (unique, 0x10000b73, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000b73, 8) | (register, 0x4040, 8) | inferred |
| 158 | 0x6da018 | (ram, 0x31cba0, 8)((register, 0x4000, 4)) |  | (ram, 0x31cba0, 8), (register, 0x4000, 4) | inferred |
| 159 | 0x6da018 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 160 | 0x6da018 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xf0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xf0, 4) | inferred |
| 161 | 0x6da018 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xf0, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xf0, 4) | inferred |
| 162 | 0x6da018 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xf0, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xf0, 4) | inferred |
| 163 | 0x6da018 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0xf0, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0xf0, 4) | inferred |
| 164 | 0x6da018 | (ram, 0xcbabb0, 4) = indirect((ram, 0xcbabb0, 4), (const, 0xf0, 4)) | (ram, 0xcbabb0, 4) | (ram, 0xcbabb0, 4), (const, 0xf0, 4) | inferred |
| 165 | 0x6da018 | (ram, 0xcbabb4, 4) = indirect((ram, 0xcbabb4, 4), (const, 0xf0, 4)) | (ram, 0xcbabb4, 4) | (ram, 0xcbabb4, 4), (const, 0xf0, 4) | inferred |
| 166 | 0x6da018 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xf0, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xf0, 4) | inferred |
| 167 | 0x6da020 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 168 | 0x6da020 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0xf4, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0xf4, 4) | inferred |
| 169 | 0x6da020 | (ram, 0xcbabb0, 4) = indirect((ram, 0xcbabb0, 4), (const, 0xf4, 4)) | (ram, 0xcbabb0, 4) | (ram, 0xcbabb0, 4), (const, 0xf4, 4) | inferred |
| 170 | 0x6da020 | (ram, 0xcbabb4, 4) = indirect((ram, 0xcbabb4, 4), (const, 0xf4, 4)) | (ram, 0xcbabb4, 4) | (ram, 0xcbabb4, 4), (const, 0xf4, 4) | inferred |
| 171 | 0x6da020 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xf4, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xf4, 4) | inferred |
| 172 | 0x6da020 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x12, 8) | inferred |
| 173 | 0x6da024 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 174 | 0x6da024 | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (st... | inferred |
| 175 | 0x6da024 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (st... | inferred |
| 176 | 0x6da024 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (st... | inferred |
| 177 | 0x6da024 | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0... | inferred |
| 178 | 0x6da024 | (ram, 0xcbabb0, 4) = phi((ram, 0xcbabb0, 4), (ram, 0xcbabb0, 4), (ram, 0xcbabb0, 4), (ram, 0xcbabb0, 4)) | (ram, 0xcbabb0, 4) | (ram, 0xcbabb0, 4), (ram, 0xcbabb0, 4), (ram, 0xcbabb0, 4), (ram, 0... | inferred |
| 179 | 0x6da024 | (ram, 0xcbabb4, 4) = phi((ram, 0xcbabb4, 4), (ram, 0xcbabb4, 4), (ram, 0xcbabb4, 4), (ram, 0xcbabb4, 4)) | (ram, 0xcbabb4, 4) | (ram, 0xcbabb4, 4), (ram, 0xcbabb4, 4), (ram, 0xcbabb4, 4), (ram, 0... | inferred |
| 180 | 0x6da024 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 181 | 0x6da024 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 182 | 0x6da028 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 183 | 0x6da028 | if ((unique, 0x31600, 1)) goto (ram, 0x6da0a4, 1) |  | (ram, 0x6da0a4, 1), (unique, 0x31600, 1) | inferred |
| 184 | 0x6da02c | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 185 | 0x6da02c | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 186 | 0x6da02c | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8dc, 8) | inferred |
| 187 | 0x6da034 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000a3a, 8) | exact |
| 188 | 0x6da034 | (unique, 0x1000047e, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x1000047e, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 189 | 0x6da034 | (unique, 0xc000, 8) = ptradd((unique, 0x1000047e, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x1000047e, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 190 | 0x6da034 | (unique, 0x10000a3a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000a3a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 191 | 0x6da038 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 192 | 0x6da03c | if ((register, 0x108, 1)) goto (ram, 0x6da04c, 1) |  | (ram, 0x6da04c, 1), (register, 0x108, 1) | inferred |
| 193 | 0x6da040 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x470, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x470, 8) | inferred |
| 194 | 0x6da048 | (ram, 0x3244c0, 8)((unique, 0x23700, 8), (const, 0x9a, 4)) |  | (ram, 0x3244c0, 8), (unique, 0x23700, 8), (const, 0x9a, 4) | inferred |
| 195 | 0x6da048 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x11c, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x11c, 4) | inferred |
| 196 | 0x6da048 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x11c, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x11c, 4) | inferred |
| 197 | 0x6da048 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x11c, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x11c, 4) | inferred |
| 198 | 0x6da048 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x11c, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x11c, 4) | inferred |
| 199 | 0x6da048 | (ram, 0xcbabb0, 4) = indirect((ram, 0xcbabb0, 4), (const, 0x11c, 4)) | (ram, 0xcbabb0, 4) | (ram, 0xcbabb0, 4), (const, 0x11c, 4) | inferred |
| 200 | 0x6da048 | (ram, 0xcbabb4, 4) = indirect((ram, 0xcbabb4, 4), (const, 0x11c, 4)) | (ram, 0xcbabb4, 4) | (ram, 0xcbabb4, 4), (const, 0x11c, 4) | inferred |
| 201 | 0x6da048 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x11c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x11c, 4) | inferred |
| 202 | 0x6da04c | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 203 | 0x6da04c | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 204 | 0x6da04c | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 205 | 0x6da04c | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | inferred |
| 206 | 0x6da04c | (ram, 0xcbabb0, 4) = phi((ram, 0xcbabb0, 4), (ram, 0xcbabb0, 4)) | (ram, 0xcbabb0, 4) | (ram, 0xcbabb0, 4), (ram, 0xcbabb0, 4) | inferred |
| 207 | 0x6da04c | (ram, 0xcbabb4, 4) = phi((ram, 0xcbabb4, 4), (ram, 0xcbabb4, 4)) | (ram, 0xcbabb4, 4) | (ram, 0xcbabb4, 4), (ram, 0xcbabb4, 4) | inferred |
| 208 | 0x6da04c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 209 | 0x6da050 | (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) |  | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 210 | 0x6da050 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x11f, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x11f, 4) | inferred |
| 211 | 0x6da050 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x11f, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x11f, 4) | inferred |
| 212 | 0x6da050 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x11f, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x11f, 4) | inferred |
| 213 | 0x6da050 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x11f, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x11f, 4) | inferred |
| 214 | 0x6da050 | (ram, 0xcbabb0, 4) = indirect((ram, 0xcbabb0, 4), (const, 0x11f, 4)) | (ram, 0xcbabb0, 4) | (ram, 0xcbabb0, 4), (const, 0x11f, 4) | inferred |
| 215 | 0x6da050 | (ram, 0xcbabb4, 4) = indirect((ram, 0xcbabb4, 4), (const, 0x11f, 4)) | (ram, 0xcbabb4, 4) | (ram, 0xcbabb4, 4), (const, 0x11f, 4) | inferred |
| 216 | 0x6da050 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x11f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x11f, 4) | inferred |
| 217 | 0x6da054 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 218 | 0x6da054 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 219 | 0x6da054 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 220 | 0x6da058 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 221 | 0x6da058 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3b, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3b, 8) | inferred |
| 222 | 0x6da060 | (unique, 0x2800, 1) = int_sless((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x2800, 1) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 223 | 0x6da060 | if ((unique, 0x2800, 1)) goto (ram, 0x6da138, 1) |  | (ram, 0x6da138, 1), (unique, 0x2800, 1) | inferred |
| 224 | 0x6da064 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 225 | 0x6da068 | if ((register, 0x108, 1)) goto (ram, 0x6da388, 1) |  | (ram, 0x6da388, 1), (register, 0x108, 1) | inferred |
| 226 | 0x6da06c | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0xa, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0xa, 1) | inferred |
| 227 | 0x6da070 | if ((register, 0x108, 1)) goto (ram, 0x6da07c, 1) |  | (ram, 0x6da07c, 1), (register, 0x108, 1) | inferred |
| 228 | 0x6da074 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x8, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x8, 1) | inferred |
| 229 | 0x6da078 | if ((register, 0x108, 1)) goto (ram, 0x6da5ec, 1) |  | (ram, 0x6da5ec, 1), (register, 0x108, 1) | inferred |
| 230 | 0x6da07c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 231 | 0x6da07c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 232 | 0x6da080 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 233 | 0x6da080 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 234 | 0x6da084 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 235 | 0x6da084 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 236 | 0x6da088 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 237 | 0x6da088 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 238 | 0x6da094 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 239 | 0x6da09c | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3ecccccd, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x3ecccccd, 4) | inferred |
| 240 | 0x6da09c | if ((unique, 0x2800, 1)) goto (ram, 0x6da398, 1) |  | (ram, 0x6da398, 1), (unique, 0x2800, 1) | inferred |
| 241 | 0x6da0a8 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 242 | 0x6da0a8 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x5af, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x5af, 4) | inferred |
| 243 | 0x6da0a8 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x5af, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x5af, 4) | inferred |
| 244 | 0x6da0a8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x5af, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x5af, 4) | inferred |
| 245 | 0x6da0a8 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x5af, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x5af, 4) | inferred |
| 246 | 0x6da0a8 | (ram, 0xcbabb0, 4) = indirect((ram, 0xcbabb0, 4), (const, 0x5af, 4)) | (ram, 0xcbabb0, 4) | (ram, 0xcbabb0, 4), (const, 0x5af, 4) | inferred |
| 247 | 0x6da0a8 | (ram, 0xcbabb4, 4) = indirect((ram, 0xcbabb4, 4), (const, 0x5af, 4)) | (ram, 0xcbabb4, 4) | (ram, 0xcbabb4, 4), (const, 0x5af, 4) | inferred |
| 248 | 0x6da0a8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x5af, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x5af, 4) | inferred |
| 249 | 0x6da0ac | if ((register, 0x4000, 1)) goto (ram, 0x6da0d8, 1) |  | (ram, 0x6da0d8, 1), (register, 0x4000, 1) | inferred |
| 250 | 0x6da0b0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 251 | 0x6da0b0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x1a, 8) | inferred |
| 252 | 0x6da0b4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 253 | 0x6da0b4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 254 | 0x6da0bc | (unique, 0x2000, 1) = int_less((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (unique, 0x2000, 1) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 255 | 0x6da0bc | if ((unique, 0x2000, 1)) goto (ram, 0x6da0d8, 1) |  | (ram, 0x6da0d8, 1), (unique, 0x2000, 1) | inferred |
| 256 | 0x6da0c0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 257 | 0x6da0c0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3a, 8) | inferred |
| 258 | 0x6da0c4 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 259 | 0x6da0c4 | if ((unique, 0x31300, 1)) goto (ram, 0x6da0d8, 1) |  | (ram, 0x6da0d8, 1), (unique, 0x31300, 1) | inferred |
| 260 | 0x6da0c8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 261 | 0x6da0c8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 262 | 0x6da0cc | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 263 | 0x6da0cc | if ((unique, 0x31300, 1)) goto (ram, 0x6da0d8, 1) |  | (ram, 0x6da0d8, 1), (unique, 0x31300, 1) | inferred |
| 264 | 0x6da0d4 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 265 | 0x6da0d4 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x5d4, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x5d4, 4) | inferred |
| 266 | 0x6da0d4 | (ram, 0xcbabb0, 4) = indirect((ram, 0xcbabb0, 4), (const, 0x5d4, 4)) | (ram, 0xcbabb0, 4) | (ram, 0xcbabb0, 4), (const, 0x5d4, 4) | inferred |
| 267 | 0x6da0d4 | (ram, 0xcbabb4, 4) = indirect((ram, 0xcbabb4, 4), (const, 0x5d4, 4)) | (ram, 0xcbabb4, 4) | (ram, 0xcbabb4, 4), (const, 0x5d4, 4) | inferred |
| 268 | 0x6da0d4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x5d4, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x5d4, 4) | inferred |
| 269 | 0x6da0d4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3a, 8) | inferred |
| 270 | 0x6da0d8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 271 | 0x6da0d8 | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0... | inferred |
| 272 | 0x6da0d8 | (ram, 0xcbabb0, 4) = phi((ram, 0xcbabb0, 4), (ram, 0xcbabb0, 4), (ram, 0xcbabb0, 4), (ram, 0xcbabb0, 4), (ram, 0xcbabb0, 4)) | (ram, 0xcbabb0, 4) | (ram, 0xcbabb0, 4), (ram, 0xcbabb0, 4), (ram, 0xcbabb0, 4), (ram, 0... | inferred |
| 273 | 0x6da0d8 | (ram, 0xcbabb4, 4) = phi((ram, 0xcbabb4, 4), (ram, 0xcbabb4, 4), (ram, 0xcbabb4, 4), (ram, 0xcbabb4, 4), (ram, 0xcbabb4, 4)) | (ram, 0xcbabb4, 4) | (ram, 0xcbabb4, 4), (ram, 0xcbabb4, 4), (ram, 0xcbabb4, 4), (ram, 0... | inferred |
| 274 | 0x6da0d8 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 275 | 0x6da0d8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3a, 8) | inferred |
| 276 | 0x6da0dc | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 277 | 0x6da0dc | if ((unique, 0x31300, 1)) goto (ram, 0x6da0e8, 1) |  | (ram, 0x6da0e8, 1), (unique, 0x31300, 1) | inferred |
| 278 | 0x6da0e0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 279 | 0x6da0e0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 280 | 0x6da0e4 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 281 | 0x6da0e4 | if ((unique, 0x31500, 1)) goto (ram, 0x6da5ec, 1) |  | (ram, 0x6da5ec, 1), (unique, 0x31500, 1) | inferred |
| 282 | 0x6da0e8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 283 | 0x6da0e8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3b, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3b, 8) | inferred |
| 284 | 0x6da0ec | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x10, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x10, 1) | inferred |
| 285 | 0x6da0f0 | if ((register, 0x108, 1)) goto (ram, 0x6da5ec, 1) |  | (ram, 0x6da5ec, 1), (register, 0x108, 1) | inferred |
| 286 | 0x6da0fc | (register, 0x4000, 1) = (ram, 0x6da664, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x4a100, 1)) | (register, 0x4000, 1) | (ram, 0x6da664, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 287 | 0x6da0fc | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x5f0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x5f0, 4) | inferred |
| 288 | 0x6da0fc | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x5f0, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x5f0, 4) | inferred |
| 289 | 0x6da0fc | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x5f0, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x5f0, 4) | inferred |
| 290 | 0x6da0fc | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x5f0, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x5f0, 4) | inferred |
| 291 | 0x6da0fc | (ram, 0xcbabb0, 4) = indirect((ram, 0xcbabb0, 4), (const, 0x5f0, 4)) | (ram, 0xcbabb0, 4) | (ram, 0xcbabb0, 4), (const, 0x5f0, 4) | inferred |
| 292 | 0x6da0fc | (ram, 0xcbabb4, 4) = indirect((ram, 0xcbabb4, 4), (const, 0x5f0, 4)) | (ram, 0xcbabb4, 4) | (ram, 0xcbabb4, 4), (const, 0x5f0, 4) | inferred |
| 293 | 0x6da0fc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x5f0, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x5f0, 4) | inferred |
| 294 | 0x6da100 | *((unique, 0xbc00, 8)) = (register, 0x4000, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4000, 1) | exact |
| 295 | 0x6da100 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x5f3, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x5f3, 4) | inferred |
| 296 | 0x6da100 | (ram, 0xcbabb0, 4) = indirect((ram, 0xcbabb0, 4), (const, 0x5f3, 4)) | (ram, 0xcbabb0, 4) | (ram, 0xcbabb0, 4), (const, 0x5f3, 4) | inferred |
| 297 | 0x6da100 | (ram, 0xcbabb4, 4) = indirect((ram, 0xcbabb4, 4), (const, 0x5f3, 4)) | (ram, 0xcbabb4, 4) | (ram, 0xcbabb4, 4), (const, 0x5f3, 4) | inferred |
| 298 | 0x6da100 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x5f3, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x5f3, 4) | inferred |
| 299 | 0x6da100 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 300 | 0x6da108 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 301 | 0x6da108 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x5f6, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x5f6, 4) | inferred |
| 302 | 0x6da108 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x5f6, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x5f6, 4) | inferred |
| 303 | 0x6da108 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x5f6, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x5f6, 4) | inferred |
| 304 | 0x6da108 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x5f6, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x5f6, 4) | inferred |
| 305 | 0x6da108 | (ram, 0xcbabb0, 4) = indirect((ram, 0xcbabb0, 4), (const, 0x5f6, 4)) | (ram, 0xcbabb0, 4) | (ram, 0xcbabb0, 4), (const, 0x5f6, 4) | inferred |
| 306 | 0x6da108 | (ram, 0xcbabb4, 4) = indirect((ram, 0xcbabb4, 4), (const, 0x5f6, 4)) | (ram, 0xcbabb4, 4) | (ram, 0xcbabb4, 4), (const, 0x5f6, 4) | inferred |
| 307 | 0x6da108 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x5f6, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x5f6, 4) | inferred |
| 308 | 0x6da10c | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 309 | 0x6da10c | if ((unique, 0x30c00, 1)) goto (ram, 0x6da378, 1) |  | (ram, 0x6da378, 1), (unique, 0x30c00, 1) | inferred |
| 310 | 0x6da110 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 311 | 0x6da110 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3a, 8) | inferred |
| 312 | 0x6da114 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x3, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x3, 4) | exact |
| 313 | 0x6da114 | (register, 0x4040, 4) = int_zext((unique, 0x10000b7b, 1)) | (register, 0x4040, 4) | (unique, 0x10000b7b, 1) | inferred |
| 314 | 0x6da114 | (unique, 0x10000b7b, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000b7b, 1) | (unique, 0x4a100, 1) | inferred |
| 315 | 0x6da11c | (unique, 0x1d00, 1) = int_less((const, 0x3, 4), (unique, 0x78c00, 4)) | (unique, 0x1d00, 1) | (const, 0x3, 4), (unique, 0x78c00, 4) | inferred |
| 316 | 0x6da11c | if ((unique, 0x1d00, 1)) goto (ram, 0x6da5d0, 1) |  | (ram, 0x6da5d0, 1), (unique, 0x1d00, 1) | inferred |
| 317 | 0x6da128 | (ram, 0x6d9cec, 8)((register, 0x4000, 8), (unique, 0x10000b7c, 8)) |  | (ram, 0x6d9cec, 8), (register, 0x4000, 8), (unique, 0x10000b7c, 8) | inferred |
| 318 | 0x6da128 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x611, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x611, 4) | inferred |
| 319 | 0x6da128 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x611, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x611, 4) | inferred |
| 320 | 0x6da128 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x611, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x611, 4) | inferred |
| 321 | 0x6da128 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x611, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x611, 4) | inferred |
| 322 | 0x6da128 | (ram, 0xcbabb0, 4) = indirect((ram, 0xcbabb0, 4), (const, 0x611, 4)) | (ram, 0xcbabb0, 4) | (ram, 0xcbabb0, 4), (const, 0x611, 4) | inferred |
| 323 | 0x6da128 | (ram, 0xcbabb4, 4) = indirect((ram, 0xcbabb4, 4), (const, 0x611, 4)) | (ram, 0xcbabb4, 4) | (ram, 0xcbabb4, 4), (const, 0x611, 4) | inferred |
| 324 | 0x6da128 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x611, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x611, 4) | inferred |
| 325 | 0x6da128 | (unique, 0x10000b7c, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000b7c, 8) | (register, 0x4008, 8) | inferred |
| 326 | 0x6da12c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 327 | 0x6da12c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 328 | 0x6da130 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 329 | 0x6da130 | if ((unique, 0x31400, 1)) goto (ram, 0x6da5f4, 1) |  | (ram, 0x6da5f4, 1), (unique, 0x31400, 1) | inferred |
| 330 | 0x6da138 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 331 | 0x6da13c | if ((register, 0x108, 1)) goto (ram, 0x6da1f0, 1) |  | (ram, 0x6da1f0, 1), (register, 0x108, 1) | inferred |
| 332 | 0x6da140 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 333 | 0x6da140 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 334 | 0x6da144 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 335 | 0x6da144 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3a, 8) | inferred |
| 336 | 0x6da148 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 337 | 0x6da148 | (unique, 0xbe00, 8) = ptrsub((register, 0x4048, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4048, 8), (const, 0x46, 8) | inferred |
| 338 | 0x6da14c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 339 | 0x6da150 | if ((register, 0x108, 1)) goto (ram, 0x6da3bc, 1) |  | (ram, 0x6da3bc, 1), (register, 0x108, 1) | inferred |
| 340 | 0x6da154 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000025f, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x1000025f, 2), (const, 0x0, 2) | inferred |
| 341 | 0x6da154 | if ((unique, 0x30c00, 1)) goto (ram, 0x6da414, 1) |  | (ram, 0x6da414, 1), (unique, 0x30c00, 1) | inferred |
| 342 | 0x6da154 | (unique, 0x1000025f, 2) = int_and((unique, 0x4a500, 2), (const, 0x1, 2)) | (unique, 0x1000025f, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | inferred |
| 343 | 0x6da15c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 344 | 0x6da15c | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x38, 8) | inferred |
| 345 | 0x6da164 | (register, 0x4058, 8) = (register, 0x4040, 8) + (const, 0xfffffffffffffffc, 8) | (register, 0x4058, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffc, 8) | exact |
| 346 | 0x6da170 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 347 | 0x6da170 | (unique, 0x10000326, 8) = ptrsub((const, 0x0, 8), (const, 0xd9c368, 8)) | (unique, 0x10000326, 8) | (const, 0x0, 8), (const, 0xd9c368, 8) | inferred |
| 348 | 0x6da170 | (unique, 0x1000080e, 8) = ptradd((unique, 0x10000326, 8), (register, 0x4058, 8), (const, 0x88, 8)) | (unique, 0x1000080e, 8) | (unique, 0x10000326, 8), (register, 0x4058, 8), (const, 0x88, 8) | inferred |
| 349 | 0x6da170 | (register, 0x4040, 8) = ptrsub((unique, 0x1000080e, 8), (const, 0x48, 8)) | (register, 0x4040, 8) | (unique, 0x1000080e, 8), (const, 0x48, 8) | inferred |
| 350 | 0x6da174 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 351 | 0x6da178 | if ((register, 0x100, 1)) goto (ram, 0x6da18c, 1) |  | (ram, 0x6da18c, 1), (register, 0x100, 1) | inferred |
| 352 | 0x6da17c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 353 | 0x6da17c | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 354 | 0x6da180 | (register, 0x5040, 4) = float_add((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 355 | 0x6da184 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 356 | 0x6da188 | if ((register, 0x100, 1)) goto (ram, 0x6da1b0, 1) |  | (ram, 0x6da1b0, 1), (register, 0x100, 1) | inferred |
| 357 | 0x6da194 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 358 | 0x6da194 | (unique, 0x10000336, 8) = ptrsub((const, 0x0, 8), (const, 0xd9c368, 8)) | (unique, 0x10000336, 8) | (const, 0x0, 8), (const, 0xd9c368, 8) | inferred |
| 359 | 0x6da194 | (unique, 0x1000081e, 8) = ptradd((unique, 0x10000336, 8), (register, 0x4058, 8), (const, 0x88, 8)) | (unique, 0x1000081e, 8) | (unique, 0x10000336, 8), (register, 0x4058, 8), (const, 0x88, 8) | inferred |
| 360 | 0x6da194 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000081e, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000081e, 8), (const, 0x4c, 8) | inferred |
| 361 | 0x6da198 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 362 | 0x6da19c | if ((register, 0x100, 1)) goto (ram, 0x6da408, 1) |  | (ram, 0x6da408, 1), (register, 0x100, 1) | inferred |
| 363 | 0x6da1a0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 364 | 0x6da1a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 365 | 0x6da1a4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 366 | 0x6da1a8 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 367 | 0x6da1ac | if ((register, 0x100, 1)) goto (ram, 0x6da408, 1) |  | (ram, 0x6da408, 1), (register, 0x100, 1) | inferred |
| 368 | 0x6da1b0 | (unique, 0x74a00, 2) = int_and((unique, 0x4a500, 2), (const, 0xfffe, 2)) | (unique, 0x74a00, 2) | (unique, 0x4a500, 2), (const, 0xfffe, 2) | inferred |
| 369 | 0x6da1b4 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 370 | 0x6da1b4 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x2f3, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x2f3, 4) | inferred |
| 371 | 0x6da1b4 | (ram, 0xcbabb0, 4) = indirect((ram, 0xcbabb0, 4), (const, 0x2f3, 4)) | (ram, 0xcbabb0, 4) | (ram, 0xcbabb0, 4), (const, 0x2f3, 4) | inferred |
| 372 | 0x6da1b4 | (ram, 0xcbabb4, 4) = indirect((ram, 0xcbabb4, 4), (const, 0x2f3, 4)) | (ram, 0xcbabb4, 4) | (ram, 0xcbabb4, 4), (const, 0x2f3, 4) | inferred |
| 373 | 0x6da1b4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2f3, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2f3, 4) | inferred |
| 374 | 0x6da1b4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4048, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4048, 8), (const, 0x46, 8) | inferred |
| 375 | 0x6da1b8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 376 | 0x6da1b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 377 | 0x6da1bc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 378 | 0x6da1c0 | (ram, 0x321230, 8)((register, 0x4000, 8), (register, 0x5000, 4)) |  | (ram, 0x321230, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 379 | 0x6da1c0 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x2fd, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x2fd, 4) | inferred |
| 380 | 0x6da1c0 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x2fd, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x2fd, 4) | inferred |
| 381 | 0x6da1c0 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x2fd, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x2fd, 4) | inferred |
| 382 | 0x6da1c0 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x2fd, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x2fd, 4) | inferred |
| 383 | 0x6da1c0 | (ram, 0xcbabb0, 4) = indirect((ram, 0xcbabb0, 4), (const, 0x2fd, 4)) | (ram, 0xcbabb0, 4) | (ram, 0xcbabb0, 4), (const, 0x2fd, 4) | inferred |
| 384 | 0x6da1c0 | (ram, 0xcbabb4, 4) = indirect((ram, 0xcbabb4, 4), (const, 0x2fd, 4)) | (ram, 0xcbabb4, 4) | (ram, 0xcbabb4, 4), (const, 0x2fd, 4) | inferred |
| 385 | 0x6da1c0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2fd, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2fd, 4) | inferred |
| 386 | 0x6da1c4 | branch((ram, 0x6da408, 1)) |  | (ram, 0x6da408, 1) | inferred |
| 387 | 0x6da1c8 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 388 | 0x6da1c8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3a, 8) | inferred |
| 389 | 0x6da1d0 | (unique, 0x2400, 1) = int_sless((unique, 0x4ab00, 1), (const, 0x1, 1)) | (unique, 0x2400, 1) | (unique, 0x4ab00, 1), (const, 0x1, 1) | inferred |
| 390 | 0x6da1d0 | if ((unique, 0x2400, 1)) goto (ram, 0x6da1e8, 1) |  | (ram, 0x6da1e8, 1), (unique, 0x2400, 1) | inferred |
| 391 | 0x6da1d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 392 | 0x6da1d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 393 | 0x6da1d8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 394 | 0x6da1d8 | if ((unique, 0x31600, 1)) goto (ram, 0x6d9f98, 1) |  | (ram, 0x6d9f98, 1), (unique, 0x31600, 1) | inferred |
| 395 | 0x6da1dc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 396 | 0x6da1dc | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x44, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x44, 8) | inferred |
| 397 | 0x6da1e0 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x2f, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x2f, 2) | inferred |
| 398 | 0x6da1e4 | if ((register, 0x108, 1)) goto (ram, 0x6d9f98, 1) |  | (ram, 0x6d9f98, 1), (register, 0x108, 1) | inferred |
| 399 | 0x6da1f0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 400 | 0x6da1f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 401 | 0x6da1fc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 402 | 0x6da1fc | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 403 | 0x6da204 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3f666666, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x3f666666, 4) | inferred |
| 404 | 0x6da204 | if ((unique, 0x2b00, 1)) goto (ram, 0x6da5ec, 1) |  | (ram, 0x6da5ec, 1), (unique, 0x2b00, 1) | inferred |
| 405 | 0x6da208 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 406 | 0x6da208 | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x34, 8) | inferred |
| 407 | 0x6da20c | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 408 | 0x6da210 | if ((register, 0x100, 1)) goto (ram, 0x6da5ec, 1) |  | (ram, 0x6da5ec, 1), (register, 0x100, 1) | inferred |
| 409 | 0x6da218 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 410 | 0x6da218 | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x38, 8) | inferred |
| 411 | 0x6da21c | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 412 | 0x6da21c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x39, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x39, 8) | inferred |
| 413 | 0x6da21c | (register, 0x4048, 8) = int_sext((unique, 0x10000b84, 1)) | (register, 0x4048, 8) | (unique, 0x10000b84, 1) | inferred |
| 414 | 0x6da21c | (register, 0x4048, 8) = int_sext((unique, 0x10000b85, 1)) | (register, 0x4048, 8) | (unique, 0x10000b85, 1) | inferred |
| 415 | 0x6da21c | (register, 0x4048, 8) = int_sext((unique, 0x10000b87, 1)) | (register, 0x4048, 8) | (unique, 0x10000b87, 1) | inferred |
| 416 | 0x6da21c | (unique, 0x10000b84, 1) = cast((unique, 0x4b100, 1)) | (unique, 0x10000b84, 1) | (unique, 0x4b100, 1) | inferred |
| 417 | 0x6da21c | (unique, 0x10000b85, 1) = cast((unique, 0x4b100, 1)) | (unique, 0x10000b85, 1) | (unique, 0x4b100, 1) | inferred |
| 418 | 0x6da21c | (unique, 0x10000b87, 1) = cast((unique, 0x4b100, 1)) | (unique, 0x10000b87, 1) | (unique, 0x4b100, 1) | inferred |
| 419 | 0x6da224 | (register, 0x40b0, 8) = (register, 0x4040, 8) + (const, 0xfffffffffffffffc, 8) | (register, 0x40b0, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffc, 8) | exact |
| 420 | 0x6da234 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 421 | 0x6da234 | (unique, 0x10000306, 8) = ptrsub((const, 0x0, 8), (const, 0xd9c368, 8)) | (unique, 0x10000306, 8) | (const, 0x0, 8), (const, 0xd9c368, 8) | inferred |
| 422 | 0x6da234 | (unique, 0x1000082e, 8) = ptradd((unique, 0x10000306, 8), (register, 0x40b0, 8), (const, 0x88, 8)) | (unique, 0x1000082e, 8) | (unique, 0x10000306, 8), (register, 0x40b0, 8), (const, 0x88, 8) | inferred |
| 423 | 0x6da234 | (unique, 0x10000836, 8) = ptrsub((unique, 0x1000082e, 8), (const, 0x8, 8)) | (unique, 0x10000836, 8) | (unique, 0x1000082e, 8), (const, 0x8, 8) | inferred |
| 424 | 0x6da234 | (unique, 0xc000, 8) = ptradd((unique, 0x10000836, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000836, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 425 | 0x6da23c | (unique, 0x2b00, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 426 | 0x6da23c | if ((unique, 0x2b00, 1)) goto (ram, 0x6da4f8, 1) |  | (ram, 0x6da4f8, 1), (unique, 0x2b00, 1) | inferred |
| 427 | 0x6da240 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 428 | 0x6da240 | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x40, 8) | inferred |
| 429 | 0x6da244 | (register, 0x5040, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 430 | 0x6da248 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 431 | 0x6da24c | if ((register, 0x100, 1)) goto (ram, 0x6da4f8, 1) |  | (ram, 0x6da4f8, 1), (register, 0x100, 1) | inferred |
| 432 | 0x6da25c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 433 | 0x6da25c | (unique, 0x10000356, 8) = ptrsub((const, 0x0, 8), (const, 0xd9c368, 8)) | (unique, 0x10000356, 8) | (const, 0x0, 8), (const, 0xd9c368, 8) | inferred |
| 434 | 0x6da25c | (unique, 0x10000846, 8) = ptradd((unique, 0x10000356, 8), (register, 0x40b0, 8), (const, 0x88, 8)) | (unique, 0x10000846, 8) | (unique, 0x10000356, 8), (register, 0x40b0, 8), (const, 0x88, 8) | inferred |
| 435 | 0x6da25c | (unique, 0x1000084e, 8) = ptrsub((unique, 0x10000846, 8), (const, 0x5c, 8)) | (unique, 0x1000084e, 8) | (unique, 0x10000846, 8), (const, 0x5c, 8) | inferred |
| 436 | 0x6da25c | (unique, 0xc000, 8) = ptradd((unique, 0x1000084e, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000084e, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 437 | 0x6da260 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x198, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x198, 8) | inferred |
| 438 | 0x6da280 | (ram, 0x324910, 8)((unique, 0x23700, 8), (const, 0x3c, 4), (const, 0x0, 4), (const, 0x3f800000, 4), (const, 0x0, 8), (const, 0x0, 1), (unique, 0x48f00, 4), (const, 0x0, 4)) |  | (ram, 0x324910, 8), (unique, 0x23700, 8), (const, 0x3c, 4), (const,... | inferred |
| 439 | 0x6da280 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x401, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x401, 4) | inferred |
| 440 | 0x6da280 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x401, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x401, 4) | inferred |
| 441 | 0x6da280 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x401, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x401, 4) | inferred |
| 442 | 0x6da280 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x401, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x401, 4) | inferred |
| 443 | 0x6da280 | (ram, 0xcbabb0, 4) = indirect((ram, 0xcbabb0, 4), (const, 0x401, 4)) | (ram, 0xcbabb0, 4) | (ram, 0xcbabb0, 4), (const, 0x401, 4) | inferred |
| 444 | 0x6da280 | (ram, 0xcbabb4, 4) = indirect((ram, 0xcbabb4, 4), (const, 0x401, 4)) | (ram, 0xcbabb4, 4) | (ram, 0xcbabb4, 4), (const, 0x401, 4) | inferred |
| 445 | 0x6da280 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x401, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x401, 4) | inferred |
| 446 | 0x6da284 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 447 | 0x6da284 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 448 | 0x6da288 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x5, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x5, 1) | inferred |
| 449 | 0x6da28c | if ((register, 0x108, 1)) goto (ram, 0x6da2d8, 1) |  | (ram, 0x6da2d8, 1), (register, 0x108, 1) | inferred |
| 450 | 0x6da290 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 451 | 0x6da290 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 452 | 0x6da290 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x39, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x39, 8) | inferred |
| 453 | 0x6da298 | (unique, 0x1d00, 1) = int_less((register, 0x4040, 8), (const, 0x3, 8)) | (unique, 0x1d00, 1) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 454 | 0x6da298 | if ((unique, 0x1d00, 1)) goto (ram, 0x6da2d8, 1) |  | (ram, 0x6da2d8, 1), (unique, 0x1d00, 1) | inferred |
| 455 | 0x6da2b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 456 | 0x6da2b4 | (unique, 0x10000366, 8) = ptrsub((const, 0x0, 8), (const, 0xd9c368, 8)) | (unique, 0x10000366, 8) | (const, 0x0, 8), (const, 0xd9c368, 8) | inferred |
| 457 | 0x6da2b4 | (unique, 0x1000085e, 8) = ptradd((unique, 0x10000366, 8), (register, 0x40b0, 8), (const, 0x88, 8)) | (unique, 0x1000085e, 8) | (unique, 0x10000366, 8), (register, 0x40b0, 8), (const, 0x88, 8) | inferred |
| 458 | 0x6da2b4 | (unique, 0x10000866, 8) = ptrsub((unique, 0x1000085e, 8), (const, 0x5c, 8)) | (unique, 0x10000866, 8) | (unique, 0x1000085e, 8), (const, 0x5c, 8) | inferred |
| 459 | 0x6da2b4 | (unique, 0xc000, 8) = ptradd((unique, 0x10000866, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000866, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 460 | 0x6da2b8 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 461 | 0x6da2b8 | (unique, 0x100002ee, 8) = ptrsub((const, 0x0, 8), (const, 0x85eec8, 8)) | (unique, 0x100002ee, 8) | (const, 0x0, 8), (const, 0x85eec8, 8) | inferred |
| 462 | 0x6da2b8 | (unique, 0xe300, 8) = ptradd((unique, 0x100002ee, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100002ee, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 463 | 0x6da2d4 | (ram, 0x324910, 8)((unique, 0x23700, 8), (const, 0x3c, 4), (const, 0x0, 4), (const, 0x3f800000, 4), (const, 0x0, 8), (const, 0x0, 1), (unique, 0x48f00, 4), (unique, 0x49a00, 4)) |  | (ram, 0x324910, 8), (unique, 0x23700, 8), (const, 0x3c, 4), (const,... | inferred |
| 464 | 0x6da2d4 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x450, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x450, 4) | inferred |
| 465 | 0x6da2d4 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x450, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x450, 4) | inferred |
| 466 | 0x6da2d4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x450, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x450, 4) | inferred |
| 467 | 0x6da2d4 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x450, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x450, 4) | inferred |
| 468 | 0x6da2d4 | (ram, 0xcbabb0, 4) = indirect((ram, 0xcbabb0, 4), (const, 0x450, 4)) | (ram, 0xcbabb0, 4) | (ram, 0xcbabb0, 4), (const, 0x450, 4) | inferred |
| 469 | 0x6da2d4 | (ram, 0xcbabb4, 4) = indirect((ram, 0xcbabb4, 4), (const, 0x450, 4)) | (ram, 0xcbabb4, 4) | (ram, 0xcbabb4, 4), (const, 0x450, 4) | inferred |
| 470 | 0x6da2d4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x450, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x450, 4) | inferred |
| 471 | 0x6da2d8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 472 | 0x6da2d8 | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (st... | inferred |
| 473 | 0x6da2d8 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (st... | inferred |
| 474 | 0x6da2d8 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (st... | inferred |
| 475 | 0x6da2d8 | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | inferred |
| 476 | 0x6da2d8 | (ram, 0xcbabb0, 4) = phi((ram, 0xcbabb0, 4), (ram, 0xcbabb0, 4), (ram, 0xcbabb0, 4)) | (ram, 0xcbabb0, 4) | (ram, 0xcbabb0, 4), (ram, 0xcbabb0, 4), (ram, 0xcbabb0, 4) | inferred |
| 477 | 0x6da2d8 | (ram, 0xcbabb4, 4) = phi((ram, 0xcbabb4, 4), (ram, 0xcbabb4, 4), (ram, 0xcbabb4, 4)) | (ram, 0xcbabb4, 4) | (ram, 0xcbabb4, 4), (ram, 0xcbabb4, 4), (ram, 0xcbabb4, 4) | inferred |
| 478 | 0x6da2d8 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 479 | 0x6da2d8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3a, 8) | inferred |
| 480 | 0x6da2dc | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0xb, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0xb, 4) | exact |
| 481 | 0x6da2dc | (register, 0x4040, 4) = int_zext((unique, 0x10000b86, 1)) | (register, 0x4040, 4) | (unique, 0x10000b86, 1) | inferred |
| 482 | 0x6da2dc | (unique, 0x10000b86, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000b86, 1) | (unique, 0x4a100, 1) | inferred |
| 483 | 0x6da2e4 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x4, 4) | inferred |
| 484 | 0x6da2e4 | if ((unique, 0x1d00, 1)) goto (ram, 0x6da2ec, 1) |  | (ram, 0x6da2ec, 1), (unique, 0x1d00, 1) | inferred |
| 485 | 0x6da2e8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 486 | 0x6da2e8 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x466, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x466, 4) | inferred |
| 487 | 0x6da2e8 | (ram, 0xcbabb0, 4) = indirect((ram, 0xcbabb0, 4), (const, 0x466, 4)) | (ram, 0xcbabb0, 4) | (ram, 0xcbabb0, 4), (const, 0x466, 4) | inferred |
| 488 | 0x6da2e8 | (ram, 0xcbabb4, 4) = indirect((ram, 0xcbabb4, 4), (const, 0x466, 4)) | (ram, 0xcbabb4, 4) | (ram, 0xcbabb4, 4), (const, 0x466, 4) | inferred |
| 489 | 0x6da2e8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x466, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x466, 4) | inferred |
| 490 | 0x6da2e8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3a, 8) | inferred |
| 491 | 0x6da2ec | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 492 | 0x6da2ec | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 493 | 0x6da2ec | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | inferred |
| 494 | 0x6da2ec | (ram, 0xcbabb0, 4) = phi((ram, 0xcbabb0, 4), (ram, 0xcbabb0, 4)) | (ram, 0xcbabb0, 4) | (ram, 0xcbabb0, 4), (ram, 0xcbabb0, 4) | inferred |
| 495 | 0x6da2ec | (ram, 0xcbabb4, 4) = phi((ram, 0xcbabb4, 4), (ram, 0xcbabb4, 4)) | (ram, 0xcbabb4, 4) | (ram, 0xcbabb4, 4), (ram, 0xcbabb4, 4) | inferred |
| 496 | 0x6da2ec | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 497 | 0x6da2ec | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x39, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x39, 8) | inferred |
| 498 | 0x6da2fc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 499 | 0x6da2fc | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 113 | **Edges:** 185

```mermaid
flowchart TD
    BB0["Block 0\n0x6d9ebc\n0x6d9ee0"]
    BB1["Block 1\n0x6d9ee4\n0x6d9ee8"]
    BB2["Block 2\n0x6d9f58\n0x6da654"]
    BB3["Block 3\n0x6d9eec\n0x6d9f08"]
    BB4["Block 4\n0x6d9f0c\n0x6d9f14"]
    BB5["Block 5\n0x6d9f18\n0x6d9f28"]
    BB6["Block 6\n0x6d9f2c\n0x6da654"]
    BB7["Block 7\n0x6d9f38\n0x6d9f40"]
    BB8["Block 8\n0x6d9f44\n0x6d9f44"]
    BB9["Block 9\n0x6d9f60\n0x6d9f94"]
    BB10["Block 10\n0x6da1c8\n0x6da1d0"]
    BB11["Block 11\n0x6da1d4\n0x6da1d8"]
    BB12["Block 12\n0x6da1dc\n0x6da1e4"]
    BB13["Block 13\n0x6da1e8\n0x6da654"]
    BB14["Block 14\n0x6d9f98\n0x6d9f9c"]
    BB15["Block 15\n0x6d9f48\n0x6d9f50"]
    BB16["Block 16\n0x6d9f9c\n0x6d9f9c"]
    BB17["Block 17\n0x6d9fa0\n0x6d9fa8"]
    BB18["Block 18\n0x6d9fac\n0x6d9fc0"]
    BB19["Block 19\n0x6da460\n0x6da464"]
    BB20["Block 20\n0x6da468\n0x6da470"]
    BB21["Block 21\n0x6da474\n0x6da47c"]
    BB22["Block 22\n0x6da480\n0x6da4f4"]
    BB23["Block 23\n0x6d9fc4\n0x6d9fc4"]
    BB24["Block 24\n0x6d9fc8\n0x6d9fd0"]
    BB25["Block 25\n0x6d9fd4\n0x6d9fd8"]
    BB26["Block 26\n0x6d9fdc\n0x6d9ff0"]
    BB27["Block 27\n0x6d9ff4\n0x6d9ffc"]
    BB28["Block 28\n0x6da000\n0x6da004"]
    BB29["Block 29\n0x6da008\n0x6da020"]
    BB30["Block 30\n0x6da024\n0x6da028"]
    BB31["Block 31\n0x6da0a4\n0x6da0ac"]
    BB32["Block 32\n0x6da0b0\n0x6da0bc"]
    BB33["Block 33\n0x6da0c0\n0x6da0c4"]
    BB34["Block 34\n0x6da0c8\n0x6da0cc"]
    BB35["Block 35\n0x6da0d0\n0x6da0d4"]
    BB36["Block 36\n0x6da0d8\n0x6da0dc"]
    BB37["Block 37\n0x6da0e0\n0x6da0e4"]
    BB38["Block 38\n0x6da0e8\n0x6da0f0"]
    BB39["Block 39\n0x6da0f4\n0x6da10c"]
    BB40["Block 40\n0x6da378\n0x6da384"]
    BB41["Block 41\n0x6da110\n0x6da11c"]
    BB42["Block 42\n0x6da120\n0x6da130"]
    BB43["Block 43\n0x6da02c\n0x6da03c"]
    BB44["Block 44\n0x6da040\n0x6da048"]
    BB45["Block 45\n0x6da04c\n0x6da060"]
    BB46["Block 46\n0x6da138\n0x6da13c"]
    BB47["Block 47\n0x6da140\n0x6da150"]
    BB48["Block 48\n0x6da3bc\n0x6da3bc"]
    BB49["Block 49\n0x6da3c0\n0x6da3c8"]
    BB50["Block 50\n0x6da3cc\n0x6da3d4"]
    BB51["Block 51\n0x6da3d8\n0x6da3e0"]
    BB52["Block 52\n0x6da3e4\n0x6da3ec"]
    BB53["Block 53\n0x6da3f0\n0x6da404"]
    BB54["Block 54\n0x6da154\n0x6da154"]
    BB55["Block 55\n0x6da158\n0x6da178"]
    BB56["Block 56\n0x6da17c\n0x6da188"]
    BB57["Block 57\n0x6da18c\n0x6da19c"]
    BB58["Block 58\n0x6da1a0\n0x6da1ac"]
    BB59["Block 59\n0x6da1b0\n0x6da1c4"]
    BB60["Block 60\n0x6da408\n0x6da408"]
    BB61["Block 61\n0x6da40c\n0x6da410"]
    BB62["Block 62\n0x6da1f0\n0x6da204"]
    BB63["Block 63\n0x6da208\n0x6da210"]
    BB64["Block 64\n0x6da214\n0x6da23c"]
    BB65["Block 65\n0x6da240\n0x6da24c"]
    BB66["Block 66\n0x6da250\n0x6da28c"]
    BB67["Block 67\n0x6da290\n0x6da298"]
    BB68["Block 68\n0x6da29c\n0x6da2d4"]
    BB69["Block 69\n0x6da2d8\n0x6da2e4"]
    BB70["Block 70\n0x6da2e8\n0x6da2e8"]
    BB71["Block 71\n0x6da2ec\n0x6da304"]
    BB72["Block 72\n0x6da308\n0x6da330"]
    BB73["Block 73\n0x6da334\n0x6da358"]
    BB74["Block 74\n0x6da35c\n0x6da370"]
    BB75["Block 75\n0x6da4f8\n0x6da50c"]
    BB76["Block 76\n0x6da510\n0x6da51c"]
    BB77["Block 77\n0x6da520\n0x6da528"]
    BB78["Block 78\n0x6da52c\n0x6da530"]
    BB79["Block 79\n0x6da584\n0x6da58c"]
    BB80["Block 80\n0x6da590\n0x6da5a4"]
    BB81["Block 81\n0x6da5a8\n0x6da5ac"]
    BB82["Block 82\n0x6da534\n0x6da538"]
    BB83["Block 83\n0x6da53c\n0x6da540"]
    BB84["Block 84\n0x6da544\n0x6da54c"]
    BB85["Block 85\n0x6da550\n0x6da57c"]
    BB86["Block 86\n0x6da5b0\n0x6da5b0"]
    BB87["Block 87\n0x6da5b4\n0x6da5cc"]
    BB88["Block 88\n0x6da5d0\n0x6da5d8"]
    BB89["Block 89\n0x6da5dc\n0x6da5dc"]
    BB90["Block 90\n0x6da658\n0x6da660"]
    BB91["Block 91\n0x6da5e0\n0x6da5e8"]
    BB92["Block 92\n0x6da064\n0x6da068"]
    BB93["Block 93\n0x6da388\n0x6da390"]
    BB94["Block 94\n0x6da394\n0x6da394"]
    BB95["Block 95\n0x6da414\n0x6da41c"]
    BB96["Block 96\n0x6da06c\n0x6da070"]
    BB97["Block 97\n0x6da074\n0x6da078"]
    BB98["Block 98\n0x6da07c\n0x6da09c"]
    BB99["Block 99\n0x6da398\n0x6da3a4"]
    BB100["Block 100\n0x6da5ec\n0x6da5f0"]
    BB101["Block 101\n0x6da3a8\n0x6da3b4"]
    BB102["Block 102\n0x6da370\n0x6da370"]
    BB103["Block 103\n0x6da5f4\n0x6da60c"]
    BB104["Block 104\n0x6da60c\n0x6da60c"]
    BB105["Block 105\n0x6da60c\n0x6da618"]
    BB106["Block 106\n0x6da618\n0x6da618"]
    BB107["Block 107\n0x6da618\n0x6da628"]
    BB108["Block 108\n0x6da420\n0x6da428"]
    BB109["Block 109\n0x6da42c\n0x6da434"]
    BB110["Block 110\n0x6da438\n0x6da448"]
    BB111["Block 111\n0x6da62c\n0x6da634"]
    BB112["Block 112\n0x6da638\n0x6da654"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB15
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB13
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB24
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB23
    BB19 -->|"branch false"| BB24
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB30
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB30
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB43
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
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB100
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB100
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB89
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB88
    BB42 -->|"branch false"| BB108
    BB42 -->|"branch true"| BB103
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB92
    BB46 -->|"branch false"| BB62
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB54
    BB48 -->|"branch false"| BB52
    BB48 -->|"branch true"| BB49
    BB49 -->|"branch false"| BB52
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB51
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB61
    BB52 -->|"branch true"| BB53
    BB53 -->|"fallthrough"| BB60
    BB54 -->|"branch false"| BB55
    BB54 -->|"branch true"| BB95
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB56
    BB56 -->|"branch false"| BB57
    BB56 -->|"branch true"| BB59
    BB57 -->|"branch false"| BB60
    BB57 -->|"branch true"| BB58
    BB58 -->|"branch false"| BB60
    BB58 -->|"branch true"| BB59
    BB59 -->|"fallthrough"| BB60
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"branch false"| BB100
    BB61 -->|"branch true"| BB95
    BB62 -->|"branch false"| BB63
    BB62 -->|"branch true"| BB100
    BB63 -->|"branch false"| BB64
    BB63 -->|"branch true"| BB100
    BB64 -->|"branch false"| BB75
    BB64 -->|"branch true"| BB65
    BB65 -->|"branch false"| BB75
    BB65 -->|"branch true"| BB66
    BB66 -->|"branch false"| BB69
    BB66 -->|"branch true"| BB67
    BB67 -->|"branch false"| BB69
    BB67 -->|"branch true"| BB68
    BB68 -->|"fallthrough"| BB69
    BB69 -->|"branch false"| BB71
    BB69 -->|"branch true"| BB70
    BB70 -->|"fallthrough"| BB71
    BB71 -->|"branch false"| BB72
    BB71 -->|"branch true"| BB100
    BB72 -->|"branch false"| BB74
    BB72 -->|"branch true"| BB73
    BB73 -->|"fallthrough"| BB74
    BB74 -->|"fallthrough"| BB102
    BB75 -->|"branch false"| BB76
    BB75 -->|"branch true"| BB100
    BB76 -->|"branch false"| BB77
    BB76 -->|"branch true"| BB100
    BB77 -->|"branch false"| BB87
    BB77 -->|"branch true"| BB78
    BB78 -->|"branch false"| BB82
    BB78 -->|"branch true"| BB79
    BB79 -->|"branch false"| BB100
    BB79 -->|"branch true"| BB80
    BB80 -->|"branch false"| BB100
    BB80 -->|"branch true"| BB81
    BB81 -->|"fallthrough"| BB91
    BB82 -->|"branch false"| BB100
    BB82 -->|"branch true"| BB83
    BB83 -->|"branch false"| BB87
    BB83 -->|"branch true"| BB84
    BB84 -->|"branch false"| BB86
    BB84 -->|"branch true"| BB85
    BB85 -->|"fallthrough"| BB102
    BB86 -->|"fallthrough"| BB87
    BB87 -->|"branch false"| BB90
    BB87 -->|"branch true"| BB88
    BB88 -->|"fallthrough"| BB89
    BB89 -->|"fallthrough"| BB91
    BB90 -->|"fallthrough"| BB91
    BB91 -->|"fallthrough"| BB100
    BB92 -->|"branch false"| BB96
    BB92 -->|"branch true"| BB93
    BB93 -->|"branch false"| BB95
    BB93 -->|"branch true"| BB94
    BB94 -->|"fallthrough"| BB99
    BB95 -->|"fallthrough"| BB102
    BB96 -->|"branch false"| BB98
    BB96 -->|"branch true"| BB97
    BB97 -->|"branch false"| BB98
    BB97 -->|"branch true"| BB100
    BB98 -->|"branch false"| BB99
    BB98 -->|"branch true"| BB100
    BB99 -->|"branch false"| BB101
    BB99 -->|"branch true"| BB100
    BB100 -->|"fallthrough"| BB102
    BB101 -->|"fallthrough"| BB102
    BB102 -->|"branch false"| BB103
    BB102 -->|"branch true"| BB108
    BB103 -->|"branch false"| BB105
    BB103 -->|"branch true"| BB105
    BB104 -->|"fallthrough"| BB105
    BB105 -->|"branch false"| BB107
    BB105 -->|"branch true"| BB107
    BB106 -->|"fallthrough"| BB107
    BB107 -->|"fallthrough"| BB111
    BB108 -->|"branch false"| BB109
    BB108 -->|"branch true"| BB112
    BB109 -->|"branch false"| BB110
    BB109 -->|"branch true"| BB112
    BB110 -->|"branch false"| BB111
    BB110 -->|"branch true"| BB112
    BB111 -->|"fallthrough"| BB112
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d9ebc | 0x6d9ee0 | 0 | 2 |
| 1 | 0x6d9ee4 | 0x6d9ee8 | 1 | 2 |
| 2 | 0x6d9f58 | 0x6da654 | 1 | 0 |
| 3 | 0x6d9eec | 0x6d9f08 | 1 | 2 |
| 4 | 0x6d9f0c | 0x6d9f14 | 1 | 2 |
| 5 | 0x6d9f18 | 0x6d9f28 | 1 | 1 |
| 6 | 0x6d9f2c | 0x6da654 | 3 | 0 |
| 7 | 0x6d9f38 | 0x6d9f40 | 1 | 2 |
| 8 | 0x6d9f44 | 0x6d9f44 | 1 | 2 |
| 9 | 0x6d9f60 | 0x6d9f94 | 2 | 2 |
| 10 | 0x6da1c8 | 0x6da1d0 | 1 | 2 |
| 11 | 0x6da1d4 | 0x6da1d8 | 1 | 2 |
| 12 | 0x6da1dc | 0x6da1e4 | 1 | 2 |
| 13 | 0x6da1e8 | 0x6da654 | 2 | 0 |
| 14 | 0x6d9f98 | 0x6d9f9c | 3 | 1 |
| 15 | 0x6d9f48 | 0x6d9f50 | 1 | 1 |
| 16 | 0x6d9f9c | 0x6d9f9c | 2 | 2 |
| 17 | 0x6d9fa0 | 0x6d9fa8 | 1 | 2 |
| 18 | 0x6d9fac | 0x6d9fc0 | 1 | 2 |
| 19 | 0x6da460 | 0x6da464 | 2 | 2 |
| 20 | 0x6da468 | 0x6da470 | 1 | 2 |
| 21 | 0x6da474 | 0x6da47c | 1 | 2 |
| 22 | 0x6da480 | 0x6da4f4 | 2 | 1 |
| 23 | 0x6d9fc4 | 0x6d9fc4 | 1 | 1 |
| 24 | 0x6d9fc8 | 0x6d9fd0 | 5 | 2 |
| 25 | 0x6d9fd4 | 0x6d9fd8 | 1 | 2 |
| 26 | 0x6d9fdc | 0x6d9ff0 | 1 | 2 |
| 27 | 0x6d9ff4 | 0x6d9ffc | 1 | 1 |
| 28 | 0x6da000 | 0x6da004 | 2 | 2 |
| 29 | 0x6da008 | 0x6da020 | 1 | 1 |
| 30 | 0x6da024 | 0x6da028 | 4 | 2 |
| 31 | 0x6da0a4 | 0x6da0ac | 1 | 2 |
| 32 | 0x6da0b0 | 0x6da0bc | 1 | 2 |
| 33 | 0x6da0c0 | 0x6da0c4 | 1 | 2 |
| 34 | 0x6da0c8 | 0x6da0cc | 1 | 2 |
| 35 | 0x6da0d0 | 0x6da0d4 | 1 | 1 |
| 36 | 0x6da0d8 | 0x6da0dc | 5 | 2 |
| 37 | 0x6da0e0 | 0x6da0e4 | 1 | 2 |
| 38 | 0x6da0e8 | 0x6da0f0 | 2 | 2 |
| 39 | 0x6da0f4 | 0x6da10c | 1 | 2 |
| 40 | 0x6da378 | 0x6da384 | 1 | 1 |
| 41 | 0x6da110 | 0x6da11c | 1 | 2 |
| 42 | 0x6da120 | 0x6da130 | 1 | 2 |
| 43 | 0x6da02c | 0x6da03c | 1 | 2 |
| 44 | 0x6da040 | 0x6da048 | 1 | 1 |
| 45 | 0x6da04c | 0x6da060 | 2 | 2 |
| 46 | 0x6da138 | 0x6da13c | 1 | 2 |
| 47 | 0x6da140 | 0x6da150 | 1 | 2 |
| 48 | 0x6da3bc | 0x6da3bc | 1 | 2 |
| 49 | 0x6da3c0 | 0x6da3c8 | 1 | 2 |
| 50 | 0x6da3cc | 0x6da3d4 | 1 | 2 |
| 51 | 0x6da3d8 | 0x6da3e0 | 1 | 1 |
| 52 | 0x6da3e4 | 0x6da3ec | 4 | 2 |
| 53 | 0x6da3f0 | 0x6da404 | 1 | 1 |
| 54 | 0x6da154 | 0x6da154 | 1 | 2 |
| 55 | 0x6da158 | 0x6da178 | 1 | 2 |
| 56 | 0x6da17c | 0x6da188 | 1 | 2 |
| 57 | 0x6da18c | 0x6da19c | 2 | 2 |
| 58 | 0x6da1a0 | 0x6da1ac | 1 | 2 |
| 59 | 0x6da1b0 | 0x6da1c4 | 2 | 1 |
| 60 | 0x6da408 | 0x6da408 | 4 | 1 |
| 61 | 0x6da40c | 0x6da410 | 2 | 2 |
| 62 | 0x6da1f0 | 0x6da204 | 1 | 2 |
| 63 | 0x6da208 | 0x6da210 | 1 | 2 |
| 64 | 0x6da214 | 0x6da23c | 1 | 2 |
| 65 | 0x6da240 | 0x6da24c | 1 | 2 |
| 66 | 0x6da250 | 0x6da28c | 1 | 2 |
| 67 | 0x6da290 | 0x6da298 | 1 | 2 |
| 68 | 0x6da29c | 0x6da2d4 | 1 | 1 |
| 69 | 0x6da2d8 | 0x6da2e4 | 3 | 2 |
| 70 | 0x6da2e8 | 0x6da2e8 | 1 | 1 |
| 71 | 0x6da2ec | 0x6da304 | 2 | 2 |
| 72 | 0x6da308 | 0x6da330 | 1 | 2 |
| 73 | 0x6da334 | 0x6da358 | 1 | 1 |
| 74 | 0x6da35c | 0x6da370 | 2 | 1 |
| 75 | 0x6da4f8 | 0x6da50c | 2 | 2 |
| 76 | 0x6da510 | 0x6da51c | 1 | 2 |
| 77 | 0x6da520 | 0x6da528 | 1 | 2 |
| 78 | 0x6da52c | 0x6da530 | 1 | 2 |
| 79 | 0x6da584 | 0x6da58c | 1 | 2 |
| 80 | 0x6da590 | 0x6da5a4 | 1 | 2 |
| 81 | 0x6da5a8 | 0x6da5ac | 1 | 1 |
| 82 | 0x6da534 | 0x6da538 | 1 | 2 |
| 83 | 0x6da53c | 0x6da540 | 1 | 2 |
| 84 | 0x6da544 | 0x6da54c | 1 | 2 |
| 85 | 0x6da550 | 0x6da57c | 1 | 1 |
| 86 | 0x6da5b0 | 0x6da5b0 | 1 | 1 |
| 87 | 0x6da5b4 | 0x6da5cc | 3 | 2 |
| 88 | 0x6da5d0 | 0x6da5d8 | 2 | 1 |
| 89 | 0x6da5dc | 0x6da5dc | 2 | 1 |
| 90 | 0x6da658 | 0x6da660 | 1 | 1 |
| 91 | 0x6da5e0 | 0x6da5e8 | 3 | 1 |
| 92 | 0x6da064 | 0x6da068 | 1 | 2 |
| 93 | 0x6da388 | 0x6da390 | 1 | 2 |
| 94 | 0x6da394 | 0x6da394 | 1 | 1 |
| 95 | 0x6da414 | 0x6da41c | 3 | 1 |
| 96 | 0x6da06c | 0x6da070 | 1 | 2 |
| 97 | 0x6da074 | 0x6da078 | 1 | 2 |
| 98 | 0x6da07c | 0x6da09c | 2 | 2 |
| 99 | 0x6da398 | 0x6da3a4 | 2 | 2 |
| 100 | 0x6da5ec | 0x6da5f0 | 15 | 1 |
| 101 | 0x6da3a8 | 0x6da3b4 | 1 | 1 |
| 102 | 0x6da370 | 0x6da370 | 5 | 2 |
| 103 | 0x6da5f4 | 0x6da60c | 2 | 2 |
| 104 | 0x6da60c | 0x6da60c | 1 | 1 |
| 105 | 0x6da60c | 0x6da618 | 2 | 2 |
| 106 | 0x6da618 | 0x6da618 | 1 | 1 |
| 107 | 0x6da618 | 0x6da628 | 2 | 1 |
| 108 | 0x6da420 | 0x6da428 | 2 | 2 |
| 109 | 0x6da42c | 0x6da434 | 1 | 2 |
| 110 | 0x6da438 | 0x6da448 | 1 | 2 |
| 111 | 0x6da62c | 0x6da634 | 2 | 1 |
| 112 | 0x6da638 | 0x6da654 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 115 | **Edges:** 193

```mermaid
flowchart TD
    BB0["Block 0\n0x6d9ebc\n0x6d9ee3"]
    BB1["Block 1\n0x6d9ee4\n0x6d9eeb"]
    BB2["Block 2\n0x6d9eec\n0x6d9f0b"]
    BB3["Block 3\n0x6d9f0c\n0x6d9f17"]
    BB4["Block 4\n0x6d9f18\n0x6d9f2b"]
    BB5["Block 5\n0x6d9f2c\n0x6d9f37"]
    BB6["Block 6\n0x6d9f38\n0x6d9f43"]
    BB7["Block 7\n0x6d9f44\n0x6d9f47"]
    BB8["Block 8\n0x6d9f48\n0x6d9f53"]
    BB9["Block 9\n0x6d9f54\n0x6d9f57"]
    BB10["Block 10\n0x6d9f58\n0x6d9f5f"]
    BB11["Block 11\n0x6d9f60\n0x6d9f97"]
    BB12["Block 12\n0x6d9f98\n0x6d9f9f"]
    BB13["Block 13\n0x6d9fa0\n0x6d9fab"]
    BB14["Block 14\n0x6d9fac\n0x6d9fc3"]
    BB15["Block 15\n0x6d9fc4\n0x6d9fc7"]
    BB16["Block 16\n0x6d9fc8\n0x6d9fd3"]
    BB17["Block 17\n0x6d9fd4\n0x6d9fdb"]
    BB18["Block 18\n0x6d9fdc\n0x6d9ff3"]
    BB19["Block 19\n0x6d9ff4\n0x6d9fff"]
    BB20["Block 20\n0x6da000\n0x6da007"]
    BB21["Block 21\n0x6da008\n0x6da023"]
    BB22["Block 22\n0x6da024\n0x6da02b"]
    BB23["Block 23\n0x6da02c\n0x6da03f"]
    BB24["Block 24\n0x6da040\n0x6da04b"]
    BB25["Block 25\n0x6da04c\n0x6da063"]
    BB26["Block 26\n0x6da064\n0x6da06b"]
    BB27["Block 27\n0x6da06c\n0x6da073"]
    BB28["Block 28\n0x6da074\n0x6da07b"]
    BB29["Block 29\n0x6da07c\n0x6da09f"]
    BB30["Block 30\n0x6da0a0\n0x6da0a3"]
    BB31["Block 31\n0x6da0a4\n0x6da0af"]
    BB32["Block 32\n0x6da0b0\n0x6da0bf"]
    BB33["Block 33\n0x6da0c0\n0x6da0c7"]
    BB34["Block 34\n0x6da0c8\n0x6da0cf"]
    BB35["Block 35\n0x6da0d0\n0x6da0d7"]
    BB36["Block 36\n0x6da0d8\n0x6da0df"]
    BB37["Block 37\n0x6da0e0\n0x6da0e7"]
    BB38["Block 38\n0x6da0e8\n0x6da0f3"]
    BB39["Block 39\n0x6da0f4\n0x6da10f"]
    BB40["Block 40\n0x6da110\n0x6da11f"]
    BB41["Block 41\n0x6da120\n0x6da133"]
    BB42["Block 42\n0x6da134\n0x6da137"]
    BB43["Block 43\n0x6da138\n0x6da13f"]
    BB44["Block 44\n0x6da140\n0x6da153"]
    BB45["Block 45\n0x6da154\n0x6da157"]
    BB46["Block 46\n0x6da158\n0x6da17b"]
    BB47["Block 47\n0x6da17c\n0x6da18b"]
    BB48["Block 48\n0x6da18c\n0x6da19f"]
    BB49["Block 49\n0x6da1a0\n0x6da1af"]
    BB50["Block 50\n0x6da1b0\n0x6da1c7"]
    BB51["Block 51\n0x6da1c8\n0x6da1d3"]
    BB52["Block 52\n0x6da1d4\n0x6da1db"]
    BB53["Block 53\n0x6da1dc\n0x6da1e7"]
    BB54["Block 54\n0x6da1e8\n0x6da1ef"]
    BB55["Block 55\n0x6da1f0\n0x6da207"]
    BB56["Block 56\n0x6da208\n0x6da213"]
    BB57["Block 57\n0x6da214\n0x6da23f"]
    BB58["Block 58\n0x6da240\n0x6da24f"]
    BB59["Block 59\n0x6da250\n0x6da28f"]
    BB60["Block 60\n0x6da290\n0x6da29b"]
    BB61["Block 61\n0x6da29c\n0x6da2d7"]
    BB62["Block 62\n0x6da2d8\n0x6da2e7"]
    BB63["Block 63\n0x6da2e8\n0x6da2eb"]
    BB64["Block 64\n0x6da2ec\n0x6da307"]
    BB65["Block 65\n0x6da308\n0x6da333"]
    BB66["Block 66\n0x6da334\n0x6da35b"]
    BB67["Block 67\n0x6da35c\n0x6da373"]
    BB68["Block 68\n0x6da374\n0x6da377"]
    BB69["Block 69\n0x6da378\n0x6da387"]
    BB70["Block 70\n0x6da388\n0x6da393"]
    BB71["Block 71\n0x6da394\n0x6da397"]
    BB72["Block 72\n0x6da398\n0x6da3a7"]
    BB73["Block 73\n0x6da3a8\n0x6da3b7"]
    BB74["Block 74\n0x6da3b8\n0x6da3bb"]
    BB75["Block 75\n0x6da3bc\n0x6da3bf"]
    BB76["Block 76\n0x6da3c0\n0x6da3cb"]
    BB77["Block 77\n0x6da3cc\n0x6da3d7"]
    BB78["Block 78\n0x6da3d8\n0x6da3e3"]
    BB79["Block 79\n0x6da3e4\n0x6da3ef"]
    BB80["Block 80\n0x6da3f0\n0x6da407"]
    BB81["Block 81\n0x6da408\n0x6da40b"]
    BB82["Block 82\n0x6da40c\n0x6da413"]
    BB83["Block 83\n0x6da414\n0x6da41f"]
    BB84["Block 84\n0x6da420\n0x6da42b"]
    BB85["Block 85\n0x6da42c\n0x6da437"]
    BB86["Block 86\n0x6da438\n0x6da44b"]
    BB87["Block 87\n0x6da44c\n0x6da45f"]
    BB88["Block 88\n0x6da460\n0x6da467"]
    BB89["Block 89\n0x6da468\n0x6da473"]
    BB90["Block 90\n0x6da474\n0x6da47f"]
    BB91["Block 91\n0x6da480\n0x6da4f7"]
    BB92["Block 92\n0x6da4f8\n0x6da50f"]
    BB93["Block 93\n0x6da510\n0x6da51f"]
    BB94["Block 94\n0x6da520\n0x6da52b"]
    BB95["Block 95\n0x6da52c\n0x6da533"]
    BB96["Block 96\n0x6da534\n0x6da53b"]
    BB97["Block 97\n0x6da53c\n0x6da543"]
    BB98["Block 98\n0x6da544\n0x6da54f"]
    BB99["Block 99\n0x6da550\n0x6da57f"]
    BB100["Block 100\n0x6da580\n0x6da583"]
    BB101["Block 101\n0x6da584\n0x6da58f"]
    BB102["Block 102\n0x6da590\n0x6da5a7"]
    BB103["Block 103\n0x6da5a8\n0x6da5af"]
    BB104["Block 104\n0x6da5b0\n0x6da5b3"]
    BB105["Block 105\n0x6da5b4\n0x6da5cf"]
    BB106["Block 106\n0x6da5d0\n0x6da5db"]
    BB107["Block 107\n0x6da5dc\n0x6da5df"]
    BB108["Block 108\n0x6da5e0\n0x6da5eb"]
    BB109["Block 109\n0x6da5ec\n0x6da5f3"]
    BB110["Block 110\n0x6da5f4\n0x6da62b"]
    BB111["Block 111\n0x6da62c\n0x6da637"]
    BB112["Block 112\n0x6da638\n0x6da63f"]
    BB113["Block 113\n0x6da640\n0x6da657"]
    BB114["Block 114\n0x6da658\n0x6da663"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB113
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB16
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB13
    BB10 -->|"UNCONDITIONAL JUMP"| BB113
    BB11 -->|"CONDITIONAL JUMP"| BB51
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB88
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB88
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB22
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB22
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB31
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB43
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB70
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB109
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB72
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB109
    BB31 -->|"CONDITIONAL JUMP"| BB36
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB36
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB36
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB109
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB109
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB69
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB106
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB110
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"UNCONDITIONAL JUMP"| BB84
    BB43 -->|"CONDITIONAL JUMP"| BB55
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB75
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB83
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB48
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB50
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB81
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB81
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"UNCONDITIONAL JUMP"| BB81
    BB51 -->|"CONDITIONAL JUMP"| BB54
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB12
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB12
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"UNCONDITIONAL JUMP"| BB113
    BB55 -->|"CONDITIONAL JUMP"| BB109
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB109
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB92
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB92
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB62
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB62
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB64
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB109
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB67
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB110
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"UNCONDITIONAL JUMP"| BB84
    BB69 -->|"UNCONDITIONAL JUMP"| BB107
    BB70 -->|"CONDITIONAL JUMP"| BB83
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB109
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"CONDITIONAL JUMP"| BB110
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"UNCONDITIONAL JUMP"| BB84
    BB75 -->|"CONDITIONAL JUMP"| BB79
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"CONDITIONAL JUMP"| BB79
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"CONDITIONAL JUMP"| BB79
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"CONDITIONAL JUMP"| BB82
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"CONDITIONAL JUMP"| BB109
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"CONDITIONAL JUMP"| BB110
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"CONDITIONAL JUMP"| BB112
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"CONDITIONAL JUMP"| BB112
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"CONDITIONAL JUMP"| BB112
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"UNCONDITIONAL JUMP"| BB111
    BB88 -->|"CONDITIONAL JUMP"| BB16
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"CONDITIONAL JUMP"| BB91
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"CONDITIONAL JUMP"| BB16
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"UNCONDITIONAL JUMP"| BB16
    BB92 -->|"CONDITIONAL JUMP"| BB109
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"CONDITIONAL JUMP"| BB109
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"CONDITIONAL JUMP"| BB105
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"CONDITIONAL JUMP"| BB101
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"CONDITIONAL JUMP"| BB109
    BB96 -->|"FALL THROUGH"| BB97
    BB97 -->|"CONDITIONAL JUMP"| BB105
    BB97 -->|"FALL THROUGH"| BB98
    BB98 -->|"CONDITIONAL JUMP"| BB104
    BB98 -->|"FALL THROUGH"| BB99
    BB99 -->|"CONDITIONAL JUMP"| BB110
    BB99 -->|"FALL THROUGH"| BB100
    BB100 -->|"UNCONDITIONAL JUMP"| BB84
    BB101 -->|"CONDITIONAL JUMP"| BB109
    BB101 -->|"FALL THROUGH"| BB102
    BB102 -->|"CONDITIONAL JUMP"| BB109
    BB102 -->|"FALL THROUGH"| BB103
    BB103 -->|"UNCONDITIONAL JUMP"| BB108
    BB104 -->|"FALL THROUGH"| BB105
    BB105 -->|"CONDITIONAL JUMP"| BB114
    BB105 -->|"FALL THROUGH"| BB106
    BB106 -->|"FALL THROUGH"| BB107
    BB107 -->|"FALL THROUGH"| BB108
    BB108 -->|"FALL THROUGH"| BB109
    BB109 -->|"CONDITIONAL JUMP"| BB84
    BB109 -->|"FALL THROUGH"| BB110
    BB110 -->|"FALL THROUGH"| BB111
    BB111 -->|"FALL THROUGH"| BB112
    BB112 -->|"FALL THROUGH"| BB113
    BB114 -->|"UNCONDITIONAL JUMP"| BB108
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d9ebc | 0x6d9ee3 | 10 |
| 1 | 0x6d9ee4 | 0x6d9eeb | 2 |
| 2 | 0x6d9eec | 0x6d9f0b | 8 |
| 3 | 0x6d9f0c | 0x6d9f17 | 3 |
| 4 | 0x6d9f18 | 0x6d9f2b | 5 |
| 5 | 0x6d9f2c | 0x6d9f37 | 3 |
| 6 | 0x6d9f38 | 0x6d9f43 | 3 |
| 7 | 0x6d9f44 | 0x6d9f47 | 1 |
| 8 | 0x6d9f48 | 0x6d9f53 | 3 |
| 9 | 0x6d9f54 | 0x6d9f57 | 1 |
| 10 | 0x6d9f58 | 0x6d9f5f | 2 |
| 11 | 0x6d9f60 | 0x6d9f97 | 14 |
| 12 | 0x6d9f98 | 0x6d9f9f | 2 |
| 13 | 0x6d9fa0 | 0x6d9fab | 3 |
| 14 | 0x6d9fac | 0x6d9fc3 | 6 |
| 15 | 0x6d9fc4 | 0x6d9fc7 | 1 |
| 16 | 0x6d9fc8 | 0x6d9fd3 | 3 |
| 17 | 0x6d9fd4 | 0x6d9fdb | 2 |
| 18 | 0x6d9fdc | 0x6d9ff3 | 6 |
| 19 | 0x6d9ff4 | 0x6d9fff | 3 |
| 20 | 0x6da000 | 0x6da007 | 2 |
| 21 | 0x6da008 | 0x6da023 | 7 |
| 22 | 0x6da024 | 0x6da02b | 2 |
| 23 | 0x6da02c | 0x6da03f | 5 |
| 24 | 0x6da040 | 0x6da04b | 3 |
| 25 | 0x6da04c | 0x6da063 | 6 |
| 26 | 0x6da064 | 0x6da06b | 2 |
| 27 | 0x6da06c | 0x6da073 | 2 |
| 28 | 0x6da074 | 0x6da07b | 2 |
| 29 | 0x6da07c | 0x6da09f | 9 |
| 30 | 0x6da0a0 | 0x6da0a3 | 1 |
| 31 | 0x6da0a4 | 0x6da0af | 3 |
| 32 | 0x6da0b0 | 0x6da0bf | 4 |
| 33 | 0x6da0c0 | 0x6da0c7 | 2 |
| 34 | 0x6da0c8 | 0x6da0cf | 2 |
| 35 | 0x6da0d0 | 0x6da0d7 | 2 |
| 36 | 0x6da0d8 | 0x6da0df | 2 |
| 37 | 0x6da0e0 | 0x6da0e7 | 2 |
| 38 | 0x6da0e8 | 0x6da0f3 | 3 |
| 39 | 0x6da0f4 | 0x6da10f | 7 |
| 40 | 0x6da110 | 0x6da11f | 4 |
| 41 | 0x6da120 | 0x6da133 | 5 |
| 42 | 0x6da134 | 0x6da137 | 1 |
| 43 | 0x6da138 | 0x6da13f | 2 |
| 44 | 0x6da140 | 0x6da153 | 5 |
| 45 | 0x6da154 | 0x6da157 | 1 |
| 46 | 0x6da158 | 0x6da17b | 9 |
| 47 | 0x6da17c | 0x6da18b | 4 |
| 48 | 0x6da18c | 0x6da19f | 5 |
| 49 | 0x6da1a0 | 0x6da1af | 4 |
| 50 | 0x6da1b0 | 0x6da1c7 | 6 |
| 51 | 0x6da1c8 | 0x6da1d3 | 3 |
| 52 | 0x6da1d4 | 0x6da1db | 2 |
| 53 | 0x6da1dc | 0x6da1e7 | 3 |
| 54 | 0x6da1e8 | 0x6da1ef | 2 |
| 55 | 0x6da1f0 | 0x6da207 | 6 |
| 56 | 0x6da208 | 0x6da213 | 3 |
| 57 | 0x6da214 | 0x6da23f | 11 |
| 58 | 0x6da240 | 0x6da24f | 4 |
| 59 | 0x6da250 | 0x6da28f | 16 |
| 60 | 0x6da290 | 0x6da29b | 3 |
| 61 | 0x6da29c | 0x6da2d7 | 15 |
| 62 | 0x6da2d8 | 0x6da2e7 | 4 |
| 63 | 0x6da2e8 | 0x6da2eb | 1 |
| 64 | 0x6da2ec | 0x6da307 | 7 |
| 65 | 0x6da308 | 0x6da333 | 11 |
| 66 | 0x6da334 | 0x6da35b | 10 |
| 67 | 0x6da35c | 0x6da373 | 6 |
| 68 | 0x6da374 | 0x6da377 | 1 |
| 69 | 0x6da378 | 0x6da387 | 4 |
| 70 | 0x6da388 | 0x6da393 | 3 |
| 71 | 0x6da394 | 0x6da397 | 1 |
| 72 | 0x6da398 | 0x6da3a7 | 4 |
| 73 | 0x6da3a8 | 0x6da3b7 | 4 |
| 74 | 0x6da3b8 | 0x6da3bb | 1 |
| 75 | 0x6da3bc | 0x6da3bf | 1 |
| 76 | 0x6da3c0 | 0x6da3cb | 3 |
| 77 | 0x6da3cc | 0x6da3d7 | 3 |
| 78 | 0x6da3d8 | 0x6da3e3 | 3 |
| 79 | 0x6da3e4 | 0x6da3ef | 3 |
| 80 | 0x6da3f0 | 0x6da407 | 6 |
| 81 | 0x6da408 | 0x6da40b | 1 |
| 82 | 0x6da40c | 0x6da413 | 2 |
| 83 | 0x6da414 | 0x6da41f | 3 |
| 84 | 0x6da420 | 0x6da42b | 3 |
| 85 | 0x6da42c | 0x6da437 | 3 |
| 86 | 0x6da438 | 0x6da44b | 5 |
| 87 | 0x6da44c | 0x6da45f | 5 |
| 88 | 0x6da460 | 0x6da467 | 2 |
| 89 | 0x6da468 | 0x6da473 | 3 |
| 90 | 0x6da474 | 0x6da47f | 3 |
| 91 | 0x6da480 | 0x6da4f7 | 30 |
| 92 | 0x6da4f8 | 0x6da50f | 6 |
| 93 | 0x6da510 | 0x6da51f | 4 |
| 94 | 0x6da520 | 0x6da52b | 3 |
| 95 | 0x6da52c | 0x6da533 | 2 |
| 96 | 0x6da534 | 0x6da53b | 2 |
| 97 | 0x6da53c | 0x6da543 | 2 |
| 98 | 0x6da544 | 0x6da54f | 3 |
| 99 | 0x6da550 | 0x6da57f | 12 |
| 100 | 0x6da580 | 0x6da583 | 1 |
| 101 | 0x6da584 | 0x6da58f | 3 |
| 102 | 0x6da590 | 0x6da5a7 | 6 |
| 103 | 0x6da5a8 | 0x6da5af | 2 |
| 104 | 0x6da5b0 | 0x6da5b3 | 1 |
| 105 | 0x6da5b4 | 0x6da5cf | 7 |
| 106 | 0x6da5d0 | 0x6da5db | 3 |
| 107 | 0x6da5dc | 0x6da5df | 1 |
| 108 | 0x6da5e0 | 0x6da5eb | 3 |
| 109 | 0x6da5ec | 0x6da5f3 | 2 |
| 110 | 0x6da5f4 | 0x6da62b | 14 |
| 111 | 0x6da62c | 0x6da637 | 3 |
| 112 | 0x6da638 | 0x6da63f | 2 |
| 113 | 0x6da640 | 0x6da657 | 6 |
| 114 | 0x6da658 | 0x6da663 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 0 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 10 | 13 |
| 9 | 14 |
| 8 | 15 |
| 7 | 16 |
| 16 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 20 | 21 |
| 20 | 22 |
| 18 | 23 |
| 16 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 26 | 28 |
| 28 | 29 |
| 24 | 30 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 33 | 34 |
| 34 | 35 |
| 31 | 36 |
| 36 | 37 |
| 36 | 38 |
| 38 | 39 |
| 39 | 40 |
| 39 | 41 |
| 41 | 42 |
| 30 | 43 |
| 43 | 44 |
| 43 | 45 |
| 45 | 46 |
| 46 | 47 |
| 47 | 48 |
| 48 | 49 |
| 49 | 50 |
| 50 | 51 |
| 48 | 52 |
| 52 | 53 |
| 47 | 54 |
| 54 | 55 |
| 55 | 56 |
| 55 | 57 |
| 57 | 58 |
| 55 | 59 |
| 47 | 60 |
| 47 | 61 |
| 46 | 62 |
| 62 | 63 |
| 63 | 64 |
| 64 | 65 |
| 65 | 66 |
| 66 | 67 |
| 67 | 68 |
| 66 | 69 |
| 69 | 70 |
| 69 | 71 |
| 71 | 72 |
| 72 | 73 |
| 72 | 74 |
| 64 | 75 |
| 75 | 76 |
| 76 | 77 |
| 77 | 78 |
| 78 | 79 |
| 79 | 80 |
| 80 | 81 |
| 78 | 82 |
| 82 | 83 |
| 83 | 84 |
| 84 | 85 |
| 84 | 86 |
| 77 | 87 |
| 30 | 88 |
| 30 | 89 |
| 87 | 90 |
| 30 | 91 |
| 45 | 92 |
| 92 | 93 |
| 93 | 94 |
| 45 | 95 |
| 92 | 96 |
| 96 | 97 |
| 96 | 98 |
| 92 | 99 |
| 30 | 100 |
| 99 | 101 |
| 30 | 102 |
| 30 | 103 |
| 30 | 108 |
| 108 | 109 |
| 109 | 110 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskSimpleFight * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3220d0, 8) |
| call_arg | callee: (ram, 0x327a90, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32bf40, 8) |
| call_arg | callee: (ram, 0x329840, 8) |
| call_arg | callee: (ram, 0x31cba0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x3244c0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x6da664, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x6d9cec, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x321230, 8) |
| call_arg | callee: (ram, 0x324910, 8) |
| call_arg | callee: (ram, 0x324910, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x6db274, 8) |
| call_arg | callee: (ram, 0x6db154, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3220d0, 8) |
| global_write | addr: (unique, 0xc200, 8) |

## Call Graph

```mermaid
flowchart LR
    ProcessPed["ProcessPed"]
    SetDeleteCallback_callee["SetDeleteCallback"]
    ProcessPed -->|"call"| SetDeleteCallback_callee
    BlendAnimation_callee["BlendAnimation"]
    ProcessPed -->|"call"| BlendAnimation_callee
    GetAnimBlockName_callee["GetAnimBlockName"]
    ProcessPed -->|"call"| GetAnimBlockName_callee
    GetAnimationBlock_callee["GetAnimationBlock"]
    ProcessPed -->|"call"| GetAnimationBlock_callee
    AddAnimBlockRef_callee["AddAnimBlockRef"]
    ProcessPed -->|"call"| AddAnimBlockRef_callee
    AddAudioEvent_callee["AddAudioEvent"]
    ProcessPed -->|"call"| AddAudioEvent_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ProcessPed -->|"call"| FindPlayerPed_callee
    IsPlayer_callee["IsPlayer"]
    ProcessPed -->|"call"| IsPlayer_callee
    GetAvailableComboSet_callee["GetAvailableComboSet"]
    ProcessPed -->|"call"| GetAvailableComboSet_callee
    IsPlayer_callee["IsPlayer"]
    ProcessPed -->|"call"| IsPlayer_callee
    SetPlayerMoveAnim_callee["SetPlayerMoveAnim"]
    ProcessPed -->|"call"| SetPlayerMoveAnim_callee
    SetCurrentTime_callee["SetCurrentTime"]
    ProcessPed -->|"call"| SetCurrentTime_callee
    AddAudioEvent_callee["AddAudioEvent"]
    ProcessPed -->|"call"| AddAudioEvent_callee
    AddAudioEvent_callee["AddAudioEvent"]
    ProcessPed -->|"call"| AddAudioEvent_callee
    operator__callee["operator*"]
    ProcessPed -->|"call"| operator__callee
    FightStrike_callee["FightStrike"]
    ProcessPed -->|"call"| FightStrike_callee
    ChooseAttackAI_callee["ChooseAttackAI"]
    ProcessPed -->|"call"| ChooseAttackAI_callee
    SetDeleteCallback_callee["SetDeleteCallback"]
    ProcessPed -->|"call"| SetDeleteCallback_callee
    IsPlayer_callee["IsPlayer"]
    ProcessPed -->|"call"| IsPlayer_callee
    GetInputType_callee["GetInputType"]
    ProcessPed -->|"call"| GetInputType_callee
    GetPadFromPlayer_callee["GetPadFromPlayer"]
    ProcessPed -->|"call"| GetPadFromPlayer_callee
    GetTarget_callee["GetTarget"]
    ProcessPed -->|"call"| GetTarget_callee
    IsPlayer_callee["IsPlayer"]
    ProcessPed -->|"call"| IsPlayer_callee
    GetAvailableComboSet_callee["GetAvailableComboSet"]
    ProcessPed -->|"call"| GetAvailableComboSet_callee
    BlendAnimation_callee["BlendAnimation"]
    ProcessPed -->|"call"| BlendAnimation_callee
    SetDeleteCallback_callee["SetDeleteCallback"]
    ProcessPed -->|"call"| SetDeleteCallback_callee
    SetMoveState_callee["SetMoveState"]
    ProcessPed -->|"call"| SetMoveState_callee
    IsPlayer_callee["IsPlayer"]
    ProcessPed -->|"call"| IsPlayer_callee
    SetCurrentTime_callee["SetCurrentTime"]
    ProcessPed -->|"call"| SetCurrentTime_callee
    IsPlayer_callee["IsPlayer"]
    ProcessPed -->|"call"| IsPlayer_callee
    ChooseAttackPlayer_callee["ChooseAttackPlayer"]
    ProcessPed -->|"call"| ChooseAttackPlayer_callee
    GetAvailableComboSet_callee["GetAvailableComboSet"]
    ProcessPed -->|"call"| GetAvailableComboSet_callee
    IsPlayer_callee["IsPlayer"]
    ProcessPed -->|"call"| IsPlayer_callee
    ChooseAttackPlayer_callee["ChooseAttackPlayer"]
    ProcessPed -->|"call"| ChooseAttackPlayer_callee
    StartAnim_callee["StartAnim"]
    ProcessPed -->|"call"| StartAnim_callee
    atan2f_callee["atan2f"]
    ProcessPed -->|"call"| atan2f_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetDeleteCallback` | `CAnimBlendAssociation` | `0x3220d0` | `0x6d9ef8` | No | Yes | SetDeleteCallback |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x6d9f28` | No | Yes | BlendAnimation |
| `GetAnimBlockName` | `CAnimManager` | `0x32bf40` | `0x6d9ff4` | No | Yes | GetAnimBlockName |
| `GetAnimationBlock` | `CAnimManager` | `0x329840` | `0x6d9ff8` | No | Yes | GetAnimationBlock |
| `AddAnimBlockRef` | `CAnimManager` | `0x31cba0` | `0x6da018` | No | Yes | AddAnimBlockRef |
| `AddAudioEvent` | `CAEPedWeaponAudioEntity` | `0x3244c0` | `0x6da048` | No | Yes | AddAudioEvent |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x6da050` | No | Yes | FindPlayerPed |
| `IsPlayer` | `CPed` | `0x328750` | `0x6da0a8` | No | Yes | IsPlayer |
| `GetAvailableComboSet` | `CTaskSimpleFight` | `0x6da664` | `0x6da0fc` | No | No |  |
| `IsPlayer` | `CPed` | `0x328750` | `0x6da108` | No | Yes | IsPlayer |
| `SetPlayerMoveAnim` | `CTaskSimpleFight` | `0x6d9cec` | `0x6da128` | No | No |  |
| `SetCurrentTime` | `CAnimBlendAssociation` | `0x321230` | `0x6da1c0` | No | Yes | SetCurrentTime |
| `AddAudioEvent` | `CAEPedAudioEntity` | `0x324910` | `0x6da280` | No | Yes | AddAudioEvent |
| `AddAudioEvent` | `CAEPedAudioEntity` | `0x324910` | `0x6da2d4` | No | Yes | AddAudioEvent |
| `operator*` | `—` | `0x3272a0` | `0x6da31c` | No | Yes | operator* |
| `FightStrike` | `CTaskSimpleFight` | `0x6db274` | `0x6da368` | No | No |  |
| `ChooseAttackAI` | `CTaskSimpleFight` | `0x6db154` | `0x6da380` | No | No |  |
| `SetDeleteCallback` | `CAnimBlendAssociation` | `0x3220d0` | `0x6da400` | No | Yes | SetDeleteCallback |
| `IsPlayer` | `CPed` | `0x328750` | `0x6da424` | No | Yes | IsPlayer |
| `GetInputType` | `CHID` | `0x319b50` | `0x6da42c` | No | Yes | GetInputType |
| `GetPadFromPlayer` | `CPlayerPed` | `0x3285a0` | `0x6da43c` | No | Yes | GetPadFromPlayer |
| `GetTarget` | `CPad` | `0x3199e0` | `0x6da444` | No | Yes | GetTarget |
| `IsPlayer` | `CPed` | `0x328750` | `0x6da478` | No | Yes | IsPlayer |
| `GetAvailableComboSet` | `CTaskSimpleFight` | `0x6da664` | `0x6da48c` | No | No |  |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x6da4c0` | No | Yes | BlendAnimation |
| `SetDeleteCallback` | `CAnimBlendAssociation` | `0x3220d0` | `0x6da4d4` | No | Yes | SetDeleteCallback |
| `SetMoveState` | `CPed` | `0x3313f0` | `0x6da4e4` | No | Yes | SetMoveState |
| `IsPlayer` | `CPed` | `0x328750` | `0x6da548` | No | Yes | IsPlayer |
| `SetCurrentTime` | `CAnimBlendAssociation` | `0x321230` | `0x6da574` | No | Yes | SetCurrentTime |
| `IsPlayer` | `CPed` | `0x328750` | `0x6da588` | No | Yes | IsPlayer |
| `ChooseAttackPlayer` | `CTaskSimpleFight` | `0x6dae0c` | `0x6da598` | No | No |  |
| `GetAvailableComboSet` | `CTaskSimpleFight` | `0x6da664` | `0x6da5bc` | No | No |  |
| `IsPlayer` | `CPed` | `0x328750` | `0x6da5c8` | No | Yes | IsPlayer |
| `ChooseAttackPlayer` | `CTaskSimpleFight` | `0x6dae0c` | `0x6da5d8` | No | No |  |
| `StartAnim` | `CTaskSimpleFight` | `0x6da8f4` | `0x6da5e8` | No | No |  |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x6da630` | No | Yes | atan2f |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ec50` | — | — | INDIRECTION | No | Yes |
| `0x8eaa28` | — | — | DATA | No | Yes |
| `0x933850` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleFight`

```mermaid
classDiagram
    class CTaskSimpleFight {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        GetComboType()
        ControlFight()
        ~CTaskSimpleFight()
        CTaskSimpleFight()
        FightSetUpCol()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9337f8`
