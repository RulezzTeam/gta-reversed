# Function: `StartAnim`

> **Qualified Name:** `CTaskSimpleFight::StartAnim`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6da8f4` |
| **Signature** | `void StartAnim(CTaskSimpleFight * this, CPed * pPed, int nNewMove)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleFight` |
| **Class** | `CTaskSimpleFight` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 326 |
| **Body Range** | `0x6da8f4` .. `0x6dae0b` |

## Function Metadata

**Comment:**

TaskAttack.cpp:588
DWARF DIE: ea44f7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void StartAnim(CTaskSimpleFight * this, CPed * pPed, int nNewMove)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6da8f4
 * Qualified namespace: CTaskSimpleFight
 * Class / struct (namespace): CTaskSimpleFight
 * Signature: void StartAnim(CTaskSimpleFight * this, CPed * pPed, int nNewMove)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetDeleteCallback @ 0x3220d0 | CAnimBlendAssociation
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: SetPlayerMoveAnim @ 0x6d9cec | CTaskSimpleFight
 * CALLEE: BlendAnimation @ 0x327a90 | CAnimManager
 * CALLEE: SetFinishCallback @ 0x31b550 | CAnimBlendAssociation
 * CALLEE: SetCurrentTime @ 0x321230 | CAnimBlendAssociation
 * CALLEE: GetFatAndMuscleModifier @ 0x31a890 | CStats
 * CALLEE: SetMoveState @ 0x3313f0 | CPed
 * CALLEE: GetAvailableComboSet @ 0x6da664 | CTaskSimpleFight
 * CALLEE: GetTaskDuck @ 0x31c0a0 | CPedIntelligence
 * TYPE: CPlayerPedData * | CPlayerPedData
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: typedef int8 char | typedef int8 char
 * TYPE: CTaskSimpleDuck * | CTaskSimpleDuck
 * TYPE: RpClump * | RpClump
 * TYPE: AssocGroupId | AssocGroupId
 * TYPE: AnimationId | AnimationId
 * TYPE: char | char
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: CPed * | CPed
 * TYPE: CTaskSimpleFight * | CTaskSimpleFight
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:588
   DWARF DIE: ea44f7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void StartAnim(CTaskSimpleFight * this, CPed * pPed, int nNewMove) */

void __thiscall CTaskSimpleFight::StartAnim(CTaskSimpleFight *this,CPed *pPed,int nNewMove)

{
  bool bVar1;
  int8 iVar2;
  CTaskSimpleDuck *pCVar3;
  RpClump *pRVar4;
  AssocGroupId groupId;
  AnimationId AVar5;
  char cVar6;
  CAnimBlendAssociation *pCVar7;
  CPlayerPedData *pCVar8;
  float fVar9;
  
  if (nNewMove < 0) goto LAB_006dadf4;
  if (this->m_pAnim != (CAnimBlendAssociation *)0x0) {
    CAnimBlendAssociation::SetDeleteCallback
              (this->m_pAnim,CDefaultAnimCallback::DefaultAnimCB,(void *)0x0);
    this->m_pAnim = (CAnimBlendAssociation *)0x0;
  }
  cVar6 = this->m_nNextCommand;
  switch(cVar6) {
  case '\0':
    this->m_nComboSet = '\0';
    this->m_nCurrentMove = '\0';
    this->m_nContinueStrike = '\0';
    if (((int)pPed->m_eMoveState < 4) || (bVar1 = CPed::IsPlayer(pPed), !bVar1)) {
      iVar2 = GetAvailableComboSet(this,pPed,'\0');
      pCVar7 = this->m_pIdleAnim;
      this->m_nComboSet = iVar2;
      if (pCVar7 == (CAnimBlendAssociation *)0x0) {
        pCVar7 = CAnimManager::BlendAnimation
                           ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,
                            *(AssocGroupId *)((long)CCover::m_aPoints + (long)iVar2 * 0x88 + 0xdb8),
                            ANIM_MELEE_IDLE,8.0);
        this->m_pIdleAnim = pCVar7;
        CAnimBlendAssociation::SetDeleteCallback(pCVar7,FinishMeleeAnimCB,this);
      }
      else if ((pCVar7->m_fBlendAmount < 1.0) && (pCVar7->m_fBlendDelta <= 0.0)) {
        pCVar7 = CAnimManager::BlendAnimation
                           ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,
                            *(AssocGroupId *)((long)CCover::m_aPoints + (long)iVar2 * 0x88 + 0xdb8),
                            ANIM_MELEE_IDLE,8.0);
        this->m_pIdleAnim = pCVar7;
      }
      bVar1 = CPed::IsPlayer(pPed);
      if (bVar1) {
        pCVar8 = pPed->m_pPlayerData;
        (pCVar8->m_vecFightMovement).x = 0.0;
        (pCVar8->m_vecFightMovement).y = 0.0;
        SetPlayerMoveAnim(this,(CPlayerPed *)pPed);
      }
      this->m_nComboSet = '\0';
    }
    else {
      this->m_bIsFinished = true;
    }
    break;
  case '\x01':
  case '\x0f':
  case '\x10':
  case '\x11':
  case '\x12':
    pCVar8 = pPed->m_pPlayerData;
    if (pCVar8 == (CPlayerPedData *)0x0) {
      if (cVar6 == '\x10') {
        CPed::SetMoveState(pPed,PEDMOVE_WALK);
        pPed->m_eMoveStateAnim = pPed->m_eMoveState;
        goto LAB_006dac90;
      }
      if (cVar6 == '\x11') {
        CPed::SetMoveState(pPed,PEDMOVE_RUN);
                    /* Begin: inline eMoveState GetMoveState(CPed * this) */
        pPed->m_eMoveStateAnim = pPed->m_eMoveState;
        goto LAB_006dac68;
      }
      CPed::SetMoveState(pPed,PEDMOVE_STILL);
      pPed->m_eMoveStateAnim = pPed->m_eMoveState;
      if (cVar6 != '\x0f') {
        if (cVar6 == '\x12') goto switchD_006da9e8_caseD_12;
        goto switchD_006da9e8_default;
      }
switchD_006da9e8_caseD_f:
      pRVar4 = (RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject;
      groupId = pPed->m_motionAnimGroup;
      fVar9 = 4.0;
LAB_006dad10:
      AVar5 = ANIM_STD_IDLE;
    }
    else {
      (pCVar8->m_vecFightMovement).x = 0.0;
      (pCVar8->m_vecFightMovement).y = 0.0;
      SetPlayerMoveAnim(this,(CPlayerPed *)pPed);
      switch(cVar6) {
      case '\x0f':
        goto switchD_006da9e8_caseD_f;
      case '\x10':
        pPed->m_pPlayerData->m_moveBlendRatio = 1.0;
LAB_006dac90:
        pRVar4 = (RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject;
        groupId = pPed->m_motionAnimGroup;
        fVar9 = 8.0;
        AVar5 = ANIM_STD_WALK;
        break;
      case '\x11':
        pPed->m_pPlayerData->m_moveBlendRatio = 2.0;
LAB_006dac68:
        pRVar4 = (RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject;
        groupId = pPed->m_motionAnimGroup;
        fVar9 = 8.0;
        AVar5 = ANIM_STD_RUN;
        break;
      case '\x12':
switchD_006da9e8_caseD_12:
        if ((((byte)(pPed->m_nPedFlags).field_0x3 >> 2 & 1) == 0) ||
           (pCVar3 = CPedIntelligence::GetTaskDuck(pPed->m_pPedIntelligence,true),
           pCVar3 == (CTaskSimpleDuck *)0x0)) goto switchD_006da9e8_default;
        pRVar4 = (RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject;
        fVar9 = 4.0;
        AVar5 = ANIM_STD_WEAPON_CROUCH;
        groupId = ANIM_STD_PED;
        break;
      default:
switchD_006da9e8_default:
        pRVar4 = (RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject;
        groupId = pPed->m_motionAnimGroup;
        fVar9 = 2.0;
        goto LAB_006dad10;
      }
    }
    CAnimManager::BlendAnimation(pRVar4,groupId,AVar5,fVar9);
    pCVar7 = this->m_pIdleAnim;
    if (pCVar7 == (CAnimBlendAssociation *)0x0) {
      this->m_bIsFinished = true;
    }
    else {
                    /* Begin: inline void ClearFlag(CAnimBlendAssociation * this, uint32 flag) */
      pCVar7->m_bitsFlag = pCVar7->m_bitsFlag & 0xfffe;
    }
    this->m_nNextCommand = '\x10';
    break;
  case '\x02':
    this->m_nCurrentMove = '\0';
    this->m_nContinueStrike = '\0';
    cVar6 = this->m_nComboSet;
    if ((*(byte *)((long)CCover::m_aPoints + (long)cVar6 * 0x88 + 0xe3d) >> 1 & 1) == 0) {
      cVar6 = '\x04';
      this->m_nComboSet = '\x04';
    }
    pCVar7 = CAnimManager::BlendAnimation
                       ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,
                        *(AssocGroupId *)((long)CCover::m_aPoints + (long)cVar6 * 0x88 + 0xdb8),
                        ANIM_MELEE_BLOCK,8.0);
    this->m_pAnim = pCVar7;
    goto LAB_006dad70;
  case '\x03':
  case '\x04':
  case '\x05':
  case '\x06':
  case '\a':
  case '\b':
  case '\t':
  case '\n':
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int8 nStoredCommand@[???] */
    bVar1 = CPed::IsPlayer(pPed);
    if (bVar1) break;
    cVar6 = '\x01';
    this->m_nContinueStrike = '\0';
    this->m_nComboSet = '\x01';
    switch(this->m_nNextCommand) {
    case '\a':
      this->m_nCurrentMove = '\0';
      pRVar4 = (RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject;
      AVar5 = ANIM_STD_FIGHT_SHUFFLE_F;
      goto LAB_006dab74;
    case '\b':
      break;
    case '\t':
      this->m_nCurrentMove = '\x02';
      pRVar4 = (RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject;
      AVar5 = ANIM_STD_FIGHT_SHUFFLE_B;
      goto LAB_006dab74;
    case '\n':
      cVar6 = '\x02';
      break;
    default:
      cVar6 = this->m_nNextCommand + -3;
    }
    this->m_nCurrentMove = cVar6;
    pRVar4 = (RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject;
    AVar5 = (int)cVar6 + ANIM_STD_MELEE_FWD;
LAB_006dab74:
    pCVar7 = CAnimManager::BlendAnimation(pRVar4,ANIM_STD_PED,AVar5,8.0);
    this->m_pAnim = pCVar7;
    if (this->m_nNextCommand == '\x03') {
      CAnimBlendAssociation::SetDeleteCallback(pCVar7,FinishMeleeAnimCB,this);
                    /* Begin: inline void SetFlag(CAnimBlendAssociation * this, uint32 flag) */
      this->m_pAnim->m_bitsFlag = this->m_pAnim->m_bitsFlag | 4;
    }
    else {
                    /* Begin: inline void ClearFlag(CAnimBlendAssociation * this, uint32 flag) */
                    /* Begin: inline void ClearFlag(CAnimBlendAssociation * this, uint32 flag) */
      pCVar7->m_bitsFlag = pCVar7->m_bitsFlag & 0xfffd;
      this->m_pAnim->m_bitsFlag = this->m_pAnim->m_bitsFlag & 0xffdf;
                    /* Begin: inline void SetFlag(CAnimBlendAssociation * this, uint32 flag) */
      this->m_pAnim->m_bitsFlag = this->m_pAnim->m_bitsFlag | 8;
      pCVar7 = this->m_pAnim;
LAB_006dad70:
      CAnimBlendAssociation::SetFinishCallback(pCVar7,FinishMeleeAnimCB,this);
    }
    break;
  case '\v':
  case '\f':
  case '\r':
  case '\x0e':
    this->m_nCurrentMove = (char)nNewMove;
    this->m_nContinueStrike = '\x01';
    pCVar7 = CAnimManager::BlendAnimation
                       ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,
                        *(AssocGroupId *)
                         ((long)CCover::m_aPoints + (long)this->m_nComboSet * 0x88 + 0xdb8),
                        (int)(char)nNewMove + ANIM_MELEE_ATTACK_1,8.0);
    this->m_pAnim = pCVar7;
    CAnimBlendAssociation::SetFinishCallback(pCVar7,FinishMeleeAnimCB,this);
    if ((this->m_nCurrentMove == '\x03') && (this->m_pAnim->m_fCurrentTime != 0.0)) {
      CAnimBlendAssociation::SetCurrentTime
                (this->m_pAnim,
                 *(float *)((long)CCover::m_aPoints + (long)this->m_nComboSet * 0x88 + 0xdfc));
    }
    if (pPed->m_pPlayerData != (CPlayerPedData *)0x0) {
      pCVar7 = this->m_pAnim;
      fVar9 = CStats::GetFatAndMuscleModifier(STAT_MODIFIER_FIGHT_SPEED);
      pCVar7->m_fSpeed = fVar9;
      if (this->m_nCurrentMove < '\x04') {
        CPed::SetMoveState(pPed,PEDMOVE_STILL);
      }
    }
  }
  this->m_nLastCommand = this->m_nNextCommand;
LAB_006dadf4:
  this->m_nNextCommand = '\0';
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6da914` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1 | `0x6da914` | **CBRANCH** | `` | `(ram, 0x6da9a8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2 | `0x6da918` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x6da918` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6da91c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x6da91c` | **CBRANCH** | `` | `(ram, 0x6da934, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6da92c` | **CALL** | `` | `(ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x1000015f, 8), (...` | Direct function call |
| 7 | `0x6da92c` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(const, 0x0, 8), (const, 0x566664, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6da930` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 9 | `0x6da930` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6da938` | **LOAD** | `(unique, 0x4af00, 1)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 11 | `0x6da938` | **PTRSUB** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (const, 0x3a, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6da954` | **BRANCHIND** | `` | `(unique, 0x4af00, 1)` | Indirect (computed) branch; target from register/memory |
| 13 | `0x6da95c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 14 | `0x6da960` | **CBRANCH** | `` | `(ram, 0x6dadec, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 15 | `0x6da964` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 16 | `0x6da964` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3a, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6da968` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 18 | `0x6da96c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 19 | `0x6da96c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6da970` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 21 | `0x6da970` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6da990` | **BRANCHIND** | `` | `(unique, 0x4a100, 1)` | Indirect (computed) branch; target from register/memory |
| 23 | `0x6da994` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 24 | `0x6da994` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x39, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6da998` | **LOAD** | `(unique, 0x10000701, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x6da998` | **PTRSUB** | `(unique, 0x1000021f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6da998` | **PTRSUB** | `(unique, 0x10000551, 8)` | `(unique, 0x1000021f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6da998` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000551, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6da998` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000701, 8)` | Type cast without changing bit representation |
| 30 | `0x6da9a0` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x2d, 4)` | Direct copy/assignment of a value |
| 31 | `0x6da9a4` | **BRANCH** | `` | `(ram, 0x6dab74, 1)` | Unconditional jump to target address |
| 32 | `0x6da9b0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x6da9b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6da9b8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 35 | `0x6da9b8` | **CBRANCH** | `` | `(ram, 0x6daab4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 36 | `0x6da9c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000681, 8), (const, 0x0, 4)` | Store value to memory address |
| 37 | `0x6da9c4` | **PTRSUB** | `(unique, 0x10000679, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6da9c4` | **PTRSUB** | `(unique, 0x10000681, 8)` | `(unique, 0x10000679, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6da9c4` | **PTRSUB** | `(unique, 0x10000689, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6da9c4` | **PTRSUB** | `(unique, 0x10000691, 8)` | `(unique, 0x10000689, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6da9c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000691, 8), (const, 0x0, 4)` | Store value to memory address |
| 42 | `0x6da9c8` | **CALL** | `` | `(ram, 0x6d9cec, 8), (register, 0x4000, 8), (unique, 0x10000731, 8)` | Direct function call |
| 43 | `0x6da9c8` | **CAST** | `(unique, 0x10000731, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 44 | `0x6da9e8` | **BRANCHIND** | `` | `(unique, 0x4af00, 1)` | Indirect (computed) branch; target from register/memory |
| 45 | `0x6da9ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x6da9ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6da9f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 48 | `0x6da9f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6da9f8` | **BRANCH** | `` | `(ram, 0x6dac90, 1)` | Unconditional jump to target address |
| 50 | `0x6daa00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 51 | `0x6daa00` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 52 | `0x6daa00` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x39, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6daa04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 54 | `0x6daa04` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6daa0c` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 56 | `0x6daa0c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 57 | `0x6daa0c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6daa10` | **LOAD** | `(unique, 0x100006c9, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 59 | `0x6daa10` | **PTRSUB** | `(unique, 0x10000267, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6daa10` | **PTRSUB** | `(unique, 0x10000561, 8)` | `(unique, 0x10000267, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6daa10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000561, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6daa10` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100006c9, 8)` | Type cast without changing bit representation |
| 63 | `0x6daa20` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0x88, 8)` | Integer multiplication |
| 64 | `0x6daa24` | **INT_ADD** | `(unique, 0x100006d9, 8)` | `(unique, 0x100006d1, 8), (unique, 0x10000277, 8)` | Integer addition |
| 65 | `0x6daa24` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(const, 0x0, 8), (const, 0xd9b390, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6daa24` | **INT_ADD** | `(unique, 0x10000277, 8)` | `(unique, 0x51700, 8), (const, 0xdb8, 8)` | Integer addition |
| 67 | `0x6daa24` | **CAST** | `(unique, 0x100006d1, 8)` | `(unique, 0x10000187, 8)` | Type cast without changing bit representation |
| 68 | `0x6daa24` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100006d9, 8)` | Type cast without changing bit representation |
| 69 | `0x6daa28` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 70 | `0x6daa2c` | **INT_SEXT** | `(unique, 0x7c200, 4)` | `(unique, 0x74700, 1)` | Sign-extend integer to a larger bit-width |
| 71 | `0x6daa30` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x7c200, 4), (const, 0xd6, 4)` | Integer addition |
| 72 | `0x6daa34` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (uni...` | Direct function call |
| 73 | `0x6daa38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 74 | `0x6daa38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6daa48` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000167, 8), (...` | Direct function call |
| 76 | `0x6daa48` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(const, 0x0, 8), (const, 0x6da888, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x6daa4c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 78 | `0x6daa4c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x39, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x6daa50` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 80 | `0x6daa54` | **CBRANCH** | `` | `(ram, 0x6daa80, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 81 | `0x6daa58` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 82 | `0x6daa58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x6daa5c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 84 | `0x6daa5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6daa60` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 86 | `0x6daa64` | **CBRANCH** | `` | `(ram, 0x6daa80, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 87 | `0x6daa68` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 88 | `0x6daa68` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 89 | `0x6daa68` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x6daa70` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0x88, 8)` | Integer multiplication |
| 91 | `0x6daa74` | **INT_ADD** | `(unique, 0x100006e9, 8)` | `(unique, 0x100006e1, 8), (unique, 0x100002a7, 8)` | Integer addition |
| 92 | `0x6daa74` | **PTRSUB** | `(unique, 0x100001c7, 8)` | `(const, 0x0, 8), (const, 0xd9b390, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x6daa74` | **INT_ADD** | `(unique, 0x100002a7, 8)` | `(unique, 0x51700, 8), (const, 0xdfc, 8)` | Integer addition |
| 94 | `0x6daa74` | **CAST** | `(unique, 0x100006e1, 8)` | `(unique, 0x100001c7, 8)` | Type cast without changing bit representation |
| 95 | `0x6daa74` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100006e9, 8)` | Type cast without changing bit representation |
| 96 | `0x6daa78` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 97 | `0x6daa7c` | **CALL** | `` | `(ram, 0x321230, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 98 | `0x6daa80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 99 | `0x6daa80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x6daa84` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 101 | `0x6daa84` | **CBRANCH** | `` | `(ram, 0x6dadec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 102 | `0x6daa88` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 103 | `0x6daa88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x6daa90` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31a890, 8), (const, 0x3, 4)` | Direct function call |
| 105 | `0x6daa94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 106 | `0x6daa94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x6daa98` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 108 | `0x6daa98` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x39, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x6daaa0` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x4ab00, 1), (const, 0x4, 1)` | Signed integer less-than (<) |
| 110 | `0x6daaa0` | **CBRANCH** | `` | `(ram, 0x6dadec, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 111 | `0x6daaac` | **CALL** | `` | `(ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x1, 4)` | Direct function call |
| 112 | `0x6daab0` | **BRANCH** | `` | `(ram, 0x6dadec, 1)` | Unconditional jump to target address |
| 113 | `0x6daab4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4af00, 1), (const, 0x10, 1)` | Integer equality comparison (==) |
| 114 | `0x6daab8` | **CBRANCH** | `` | `(ram, 0x6dac7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 115 | `0x6daabc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4af00, 1), (const, 0x11, 1)` | Integer equality comparison (==) |
| 116 | `0x6daac0` | **CBRANCH** | `` | `(ram, 0x6daca4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 117 | `0x6daacc` | **CALL** | `` | `(ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x6, 4)` | Direct function call |
| 118 | `0x6daad0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 119 | `0x6daad0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x550, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x6daad4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 121 | `0x6daad4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6a4, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x6daad8` | **BRANCH** | `` | `(ram, 0x6dac68, 1)` | Unconditional jump to target address |
| 123 | `0x6daadc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000699, 8), (const, 0x0, 1)` | Store value to memory address |
| 124 | `0x6daadc` | **PTRSUB** | `(unique, 0x10000699, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x6daadc` | **PTRSUB** | `(unique, 0x100006a1, 8)` | `(register, 0x4000, 8), (const, 0x39, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x6daadc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006a1, 8), (const, 0x0, 1)` | Store value to memory address |
| 127 | `0x6daae0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 128 | `0x6daae0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x6daae4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 130 | `0x6daae4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x550, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x6daaec` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000762, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 132 | `0x6daaec` | **CBRANCH** | `` | `(ram, 0x6dabec, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 133 | `0x6daaec` | **CAST** | `(unique, 0x10000762, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 134 | `0x6daaf4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 135 | `0x6daaf8` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 136 | `0x6daaf8` | **CBRANCH** | `` | `(ram, 0x6dabec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 137 | `0x6dab00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 138 | `0x6dab00` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x6dab04` | **BRANCH** | `` | `(ram, 0x6dadec, 1)` | Unconditional jump to target address |
| 140 | `0x6dab08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 141 | `0x6dab08` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x39, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x6dab0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 143 | `0x6dab0c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x6dab14` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 145 | `0x6dab14` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 146 | `0x6dab14` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x6dab20` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (const, 0x88, 8)` | Integer multiplication |
| 148 | `0x6dab24` | **INT_ADD** | `(unique, 0x10000711, 8)` | `(unique, 0x10000709, 8), (unique, 0x10000317, 8)` | Integer addition |
| 149 | `0x6dab24` | **PTRSUB** | `(unique, 0x100001d7, 8)` | `(const, 0x0, 8), (const, 0xd9b390, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x6dab24` | **INT_ADD** | `(unique, 0x10000317, 8)` | `(unique, 0x51700, 8), (const, 0xe3d, 8)` | Integer addition |
| 151 | `0x6dab24` | **CAST** | `(unique, 0x10000709, 8)` | `(unique, 0x100001d7, 8)` | Type cast without changing bit representation |
| 152 | `0x6dab24` | **CAST** | `(register, 0x4050, 8)` | `(unique, 0x10000711, 8)` | Type cast without changing bit representation |
| 153 | `0x6dab28` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 154 | `0x6dab2c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000014d, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 155 | `0x6dab2c` | **CBRANCH** | `` | `(ram, 0x6dad44, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 156 | `0x6dab2c` | **INT_RIGHT** | `(unique, 0x1000014c, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 157 | `0x6dab2c` | **INT_AND** | `(unique, 0x1000014d, 1)` | `(unique, 0x1000014c, 1), (const, 0x1, 1)` | Bitwise AND |
| 158 | `0x6dab30` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| 159 | `0x6dab34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x4, 1)` | Store value to memory address |
| 160 | `0x6dab34` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x6dab38` | **BRANCH** | `` | `(ram, 0x6dad48, 1)` | Unconditional jump to target address |
| 162 | `0x6dab3c` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(unique, 0x4a100, 1), (const, 0xfd, 1)` | Integer addition |
| 163 | `0x6dab40` | **BRANCH** | `` | `(ram, 0x6dab60, 1)` | Unconditional jump to target address |
| 164 | `0x6dab48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1)` | Store value to memory address |
| 165 | `0x6dab48` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x39, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x6dab4c` | **LOAD** | `(unique, 0x100006f1, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 167 | `0x6dab4c` | **PTRSUB** | `(unique, 0x1000032f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x6dab4c` | **PTRSUB** | `(unique, 0x10000571, 8)` | `(unique, 0x1000032f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x6dab4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000571, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x6dab4c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100006f1, 8)` | Type cast without changing bit representation |
| 171 | `0x6dab54` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x2e, 4)` | Direct copy/assignment of a value |
| 172 | `0x6dab58` | **BRANCH** | `` | `(ram, 0x6dab74, 1)` | Unconditional jump to target address |
| 173 | `0x6dab5c` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 174 | `0x6dab60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1)` | Store value to memory address |
| 175 | `0x6dab60` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (unique, 0x22f00, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x6dab60` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x39, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x6dab64` | **LOAD** | `(unique, 0x100006f9, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 178 | `0x6dab64` | **PTRSUB** | `(unique, 0x10000347, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x6dab64` | **PTRSUB** | `(unique, 0x10000581, 8)` | `(unique, 0x10000347, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x6dab64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000581, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x6dab64` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100006f9, 8)` | Type cast without changing bit representation |
| 182 | `0x6dab68` | **INT_SEXT** | `(unique, 0x7c200, 4)` | `(register, 0x4040, 1)` | Sign-extend integer to a larger bit-width |
| 183 | `0x6dab6c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x7c200, 4), (const, 0x29, 4)` | Integer addition |
| 184 | `0x6dab74` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x6dab74` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(unique, 0x22f00, 4), (register, 0x4010, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x6dab78` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (register...` | Direct function call |
| 187 | `0x6dab7c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 188 | `0x6dab7c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3a, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x6dab80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 190 | `0x6dab80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x6dab84` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 192 | `0x6dab88` | **CBRANCH** | `` | `(ram, 0x6dabb0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 193 | `0x6dab98` | **CALL** | `` | `(ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x1000016f, 8), (...` | Direct function call |
| 194 | `0x6dab98` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(const, 0x0, 8), (const, 0x6da888, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x6dab9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 196 | `0x6dab9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x6daba0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 198 | `0x6daba0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x6daba4` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x4, 2)` | Bitwise OR |
| 200 | `0x6daba8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 201 | `0x6daba8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x6dabac` | **BRANCH** | `` | `(ram, 0x6dadec, 1)` | Unconditional jump to target address |
| 203 | `0x6dabb0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 204 | `0x6dabb0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x6dabbc` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a500, 2), (const, 0xfffd, 2)` | Bitwise AND |
| 206 | `0x6dabc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24900, 2)` | Store value to memory address |
| 207 | `0x6dabc0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x6dabc4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 209 | `0x6dabc4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x6dabc8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 211 | `0x6dabc8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x6dabcc` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a500, 2), (const, 0xffdf, 2)` | Bitwise AND |
| 213 | `0x6dabd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24900, 2)` | Store value to memory address |
| 214 | `0x6dabd0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x6dabd4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 216 | `0x6dabd4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x6dabd8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 218 | `0x6dabd8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x6dabdc` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x8, 2)` | Bitwise OR |
| 220 | `0x6dabe0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 221 | `0x6dabe0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x6dabe4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 223 | `0x6dabe4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x6dabe8` | **BRANCH** | `` | `(ram, 0x6dad70, 1)` | Unconditional jump to target address |
| 225 | `0x6dabf8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6da664, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 226 | `0x6dabfc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 227 | `0x6dabfc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x6dac00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4000, 1)` | Store value to memory address |
| 229 | `0x6dac00` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x6dac04` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 231 | `0x6dac04` | **CBRANCH** | `` | `(ram, 0x6dad84, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 232 | `0x6dac08` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 233 | `0x6dac08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x6dac10` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 235 | `0x6dac14` | **CBRANCH** | `` | `(ram, 0x6dadc8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 236 | `0x6dac18` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 237 | `0x6dac18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x6dac20` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 239 | `0x6dac20` | **CBRANCH** | `` | `(ram, 0x6dadc8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 240 | `0x6dac28` | **LOAD** | `(unique, 0x1000077e, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 241 | `0x6dac28` | **PTRSUB** | `(unique, 0x100003e7, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x6dac28` | **PTRSUB** | `(unique, 0x10000591, 8)` | `(unique, 0x100003e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x6dac28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000591, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x6dac28` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000077e, 8)` | Type cast without changing bit representation |
| 245 | `0x6dac30` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4000, 1)` | Sign-extend integer to a larger bit-width |
| 246 | `0x6dac3c` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (const, 0x88, 8)` | Integer multiplication |
| 247 | `0x6dac40` | **INT_ADD** | `(unique, 0x1000078e, 8)` | `(unique, 0x10000786, 8), (unique, 0x100003f7, 8)` | Integer addition |
| 248 | `0x6dac40` | **PTRSUB** | `(unique, 0x10000197, 8)` | `(const, 0x0, 8), (const, 0xd9b390, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x6dac40` | **INT_ADD** | `(unique, 0x100003f7, 8)` | `(unique, 0x51700, 8), (const, 0xdb8, 8)` | Integer addition |
| 250 | `0x6dac40` | **CAST** | `(unique, 0x10000786, 8)` | `(unique, 0x10000197, 8)` | Type cast without changing bit representation |
| 251 | `0x6dac40` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x1000078e, 8)` | Type cast without changing bit representation |
| 252 | `0x6dac44` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 253 | `0x6dac50` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4040, 8), (unique, 0x48f00, 4), (con...` | Direct function call |
| 254 | `0x6dac54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 255 | `0x6dac54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x6dac58` | **BRANCH** | `` | `(ram, 0x6dadc8, 1)` | Unconditional jump to target address |
| 257 | `0x6dac5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 258 | `0x6dac5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x6dac64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40000000, 4)` | Store value to memory address |
| 260 | `0x6dac64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x6dac68` | **LOAD** | `(unique, 0x1000074a, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 262 | `0x6dac68` | **PTRSUB** | `(unique, 0x10000417, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x6dac68` | **PTRSUB** | `(unique, 0x100005a1, 8)` | `(unique, 0x10000417, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x6dac68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005a1, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x6dac68` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000074a, 8)` | Type cast without changing bit representation |
| 266 | `0x6dac6c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 267 | `0x6dac6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x630, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x6dac70` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x41000000, 4)` | Direct copy/assignment of a value |
| 269 | `0x6dac74` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 270 | `0x6dac78` | **BRANCH** | `` | `(ram, 0x6dad14, 1)` | Unconditional jump to target address |
| 271 | `0x6dac84` | **CALL** | `` | `(ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x4, 4)` | Direct function call |
| 272 | `0x6dac88` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 273 | `0x6dac88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x550, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x6dac8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 275 | `0x6dac8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6a4, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x6dac90` | **LOAD** | `(unique, 0x10000752, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 277 | `0x6dac90` | **PTRSUB** | `(unique, 0x1000043f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x6dac90` | **PTRSUB** | `(unique, 0x100005b1, 8)` | `(unique, 0x1000043f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x6dac90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005b1, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x6dac90` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000752, 8)` | Type cast without changing bit representation |
| 281 | `0x6dac94` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 282 | `0x6dac94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x630, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x6dac98` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x41000000, 4)` | Direct copy/assignment of a value |
| 284 | `0x6dac9c` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 285 | `0x6daca0` | **BRANCH** | `` | `(ram, 0x6dad14, 1)` | Unconditional jump to target address |
| 286 | `0x6dacac` | **CALL** | `` | `(ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x1, 4)` | Direct function call |
| 287 | `0x6dacb0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 288 | `0x6dacb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x550, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x6dacb4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4af00, 1), (const, 0xf, 1)` | Integer inequality comparison (!=) |
| 290 | `0x6dacb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 291 | `0x6dacb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6a4, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x6dacbc` | **CBRANCH** | `` | `(ram, 0x6dad04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 293 | `0x6dacc0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4af00, 1), (const, 0x12, 1)` | Integer equality comparison (==) |
| 294 | `0x6dacc4` | **CBRANCH** | `` | `(ram, 0x6dacf4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 295 | `0x6dacc8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 296 | `0x6dacc8` | **PTRSUB** | `(unique, 0x10000467, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x6dacc8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000467, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x6daccc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000014f, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 299 | `0x6daccc` | **CBRANCH** | `` | `(ram, 0x6dacf4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 300 | `0x6daccc` | **INT_RIGHT** | `(unique, 0x1000014e, 1)` | `(unique, 0x10000739, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 301 | `0x6daccc` | **INT_AND** | `(unique, 0x1000014f, 1)` | `(unique, 0x1000014e, 1), (const, 0x1, 1)` | Bitwise AND |
| 302 | `0x6daccc` | **CAST** | `(unique, 0x10000739, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 303 | `0x6dacd0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 304 | `0x6dacd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x6dacd8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c0a0, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 306 | `0x6dacdc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 307 | `0x6dacdc` | **CBRANCH** | `` | `(ram, 0x6dacf4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 308 | `0x6dace0` | **LOAD** | `(unique, 0x10000742, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 309 | `0x6dace0` | **PTRSUB** | `(unique, 0x1000047f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x6dace0` | **PTRSUB** | `(unique, 0x100005c9, 8)` | `(unique, 0x1000047f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x6dace0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005c9, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x6dace0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000742, 8)` | Type cast without changing bit representation |
| 313 | `0x6dace4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x40800000, 4)` | Direct copy/assignment of a value |
| 314 | `0x6dace8` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x37, 4)` | Direct copy/assignment of a value |
| 315 | `0x6dacec` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 316 | `0x6dacf0` | **BRANCH** | `` | `(ram, 0x6dad14, 1)` | Unconditional jump to target address |
| 317 | `0x6dacf4` | **LOAD** | `(unique, 0x1000073a, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 318 | `0x6dacf4` | **PTRSUB** | `(unique, 0x1000048f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x6dacf4` | **PTRSUB** | `(unique, 0x100005d9, 8)` | `(unique, 0x1000048f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x6dacf4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005d9, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x6dacf4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000073a, 8)` | Type cast without changing bit representation |
| 322 | `0x6dacf8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 323 | `0x6dacf8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x630, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x6dacfc` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| 325 | `0x6dad00` | **BRANCH** | `` | `(ram, 0x6dad10, 1)` | Unconditional jump to target address |
| 326 | `0x6dad04` | **LOAD** | `(unique, 0x1000075a, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 327 | `0x6dad04` | **PTRSUB** | `(unique, 0x100004a7, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x6dad04` | **PTRSUB** | `(unique, 0x100005e9, 8)` | `(unique, 0x100004a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x6dad04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005e9, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x6dad04` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000075a, 8)` | Type cast without changing bit representation |
| 331 | `0x6dad08` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 332 | `0x6dad08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x630, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x6dad0c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x40800000, 4)` | Direct copy/assignment of a value |
| 334 | `0x6dad10` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x6dad10` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x6dad10` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 337 | `0x6dad10` | **MULTIEQUAL** | `(unique, 0x48f00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x6dad14` | **CALL** | `` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 339 | `0x6dad14` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x6dad14` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x6dad14` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4), (register, 0x4008, 4), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x6dad14` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4010, 4), (register, 0x4010, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x6dad18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 344 | `0x6dad18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x6dad1c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 346 | `0x6dad1c` | **CBRANCH** | `` | `(ram, 0x6dad30, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 347 | `0x6dad20` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 348 | `0x6dad20` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x6dad24` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4a500, 2), (const, 0xfffe, 2)` | Bitwise AND |
| 350 | `0x6dad28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24300, 2)` | Store value to memory address |
| 351 | `0x6dad28` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x6dad2c` | **BRANCH** | `` | `(ram, 0x6dad38, 1)` | Unconditional jump to target address |
| 353 | `0x6dad34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 354 | `0x6dad34` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x6dad3c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b0, 8), (const, 0x10, 1)` | Store value to memory address |
| 356 | `0x6dad40` | **BRANCH** | `` | `(ram, 0x6dadec, 1)` | Unconditional jump to target address |
| 357 | `0x6dad48` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4048, 1)` | Sign-extend integer to a larger bit-width |
| 358 | `0x6dad48` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(register, 0x4048, 1), (unique, 0x4b100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x6dad50` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (const, 0x88, 8)` | Integer multiplication |
| 360 | `0x6dad54` | **INT_ADD** | `(unique, 0x10000721, 8)` | `(unique, 0x10000719, 8), (unique, 0x100004df, 8)` | Integer addition |
| 361 | `0x6dad54` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(const, 0x0, 8), (const, 0xd9b390, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x6dad54` | **INT_ADD** | `(unique, 0x100004df, 8)` | `(unique, 0x51700, 8), (const, 0xdb8, 8)` | Integer addition |
| 363 | `0x6dad54` | **CAST** | `(unique, 0x10000719, 8)` | `(unique, 0x100001a7, 8)` | Type cast without changing bit representation |
| 364 | `0x6dad54` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000721, 8)` | Type cast without changing bit representation |
| 365 | `0x6dad58` | **LOAD** | `(unique, 0x10000729, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 366 | `0x6dad58` | **PTRSUB** | `(unique, 0x100004e7, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x6dad58` | **PTRSUB** | `(unique, 0x100005f9, 8)` | `(unique, 0x100004e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x6dad58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005f9, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x6dad58` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000729, 8)` | Type cast without changing bit representation |
| 370 | `0x6dad5c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 371 | `0x6dad68` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (con...` | Direct function call |
| 372 | `0x6dad6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 373 | `0x6dad6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x6dad70` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x6dad7c` | **CALL** | `` | `(ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000177, 8), (...` | Direct function call |
| 376 | `0x6dad7c` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(const, 0x0, 8), (const, 0x6da888, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x6dad80` | **BRANCH** | `` | `(ram, 0x6dadec, 1)` | Unconditional jump to target address |
| 378 | `0x6dad88` | **LOAD** | `(unique, 0x10000766, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 379 | `0x6dad88` | **PTRSUB** | `(unique, 0x100004ff, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x6dad88` | **PTRSUB** | `(unique, 0x10000609, 8)` | `(unique, 0x100004ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x6dad88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000609, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x6dad88` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000766, 8)` | Type cast without changing bit representation |
| 383 | `0x6dad90` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4000, 1)` | Sign-extend integer to a larger bit-width |
| 384 | `0x6dad9c` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (const, 0x88, 8)` | Integer multiplication |
| 385 | `0x6dada0` | **INT_ADD** | `(unique, 0x10000776, 8)` | `(unique, 0x1000076e, 8), (unique, 0x1000050f, 8)` | Integer addition |
| 386 | `0x6dada0` | **PTRSUB** | `(unique, 0x100001b7, 8)` | `(const, 0x0, 8), (const, 0xd9b390, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x6dada0` | **INT_ADD** | `(unique, 0x1000050f, 8)` | `(unique, 0x51700, 8), (const, 0xdb8, 8)` | Integer addition |
| 388 | `0x6dada0` | **CAST** | `(unique, 0x1000076e, 8)` | `(unique, 0x100001b7, 8)` | Type cast without changing bit representation |
| 389 | `0x6dada0` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x10000776, 8)` | Type cast without changing bit representation |
| 390 | `0x6dada4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 391 | `0x6dadb0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4040, 8), (unique, 0x48f00, 4), (con...` | Direct function call |
| 392 | `0x6dadb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 393 | `0x6dadb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x6dadc4` | **CALL** | `` | `(ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x1000017f, 8), (...` | Direct function call |
| 395 | `0x6dadc4` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(const, 0x0, 8), (const, 0x6da888, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x6dadcc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 397 | `0x6dadd0` | **CBRANCH** | `` | `(ram, 0x6dade8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 398 | `0x6dadd4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 399 | `0x6dadd4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x6dade0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006b1, 8), (const, 0x0, 4)` | Store value to memory address |
| 401 | `0x6dade0` | **PTRSUB** | `(unique, 0x100006a9, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x6dade0` | **PTRSUB** | `(unique, 0x100006b1, 8)` | `(unique, 0x100006a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x6dade0` | **PTRSUB** | `(unique, 0x100006b9, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x6dade0` | **PTRSUB** | `(unique, 0x100006c1, 8)` | `(unique, 0x100006b9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x6dade0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006c1, 8), (const, 0x0, 4)` | Store value to memory address |
| 406 | `0x6dade4` | **CALL** | `` | `(ram, 0x6d9cec, 8), (register, 0x4000, 8), (unique, 0x10000796, 8)` | Direct function call |
| 407 | `0x6dade4` | **CAST** | `(unique, 0x10000796, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 408 | `0x6dade8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 409 | `0x6dade8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x6dadec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 411 | `0x6dadec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3a, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x6dadf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 413 | `0x6dadf0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3b, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x6dadf4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b0, 8), (const, 0x0, 1)` | Store value to memory address |
| 415 | `0x6dadf4` | **PTRSUB** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (const, 0x3a, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x6dae08` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| STORE | Store value to memory address |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| INT_EQUAL | Integer equality comparison (==) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_OR | Bitwise OR |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar8 | (register, 0x4040, 8) | ? | — | 839 | 3176 | 2337 |
| pCVar8 | (register, 0x4048, 8) | ? | — | 131 | 3168 | 3037 |
| fVar9 | (register, 0x5000, 4) | ? | — | 465 | 467 | 2 |
| fVar9 | (register, 0x5000, 4) | ? | — | 196 | 2191 | 1995 |
| fVar9 | (register, 0x5000, 4) | ? | — | 2191 | 2197 | 6 |
| fVar9 | (register, 0x5000, 4) | ? | — | 259 | 2191 | 1932 |
| fVar9 | (register, 0x5000, 4) | ? | — | 315 | 2191 | 1876 |
| fVar9 | (register, 0x5000, 4) | ? | — | 348 | 2191 | 1843 |
| fVar9 | (register, 0x5000, 4) | ? | — | 186 | 2197 | 2011 |
| fVar9 | (register, 0x5000, 4) | ? | — | 329 | 2197 | 1868 |
| bVar1 | (register, 0x4000, 1) | ? | — | 492 | 497 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 732 | 735 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 832 | 837 | 5 |
| iVar2 | (register, 0x4000, 1) | ? | — | 748 | 857 | 109 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 310 | 311 | 1 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 578 | 1791 | 1213 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 1791 | 3185 | 1394 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 1791 | 3184 | 1393 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 1791 | 3186 | 1395 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 196 | 1786 | 1590 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 1786 | 1794 | 8 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 1786 | 3196 | 1410 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 1786 | 3195 | 1409 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 1786 | 3197 | 1411 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 1794 | 3194 | 1400 |
| pRVar4 | (register, 0x4000, 8) | ? | — | 1794 | 3198 | 1404 |
| groupId | (unique, 0x48f00, 4) | ? | — | 2658 | 2673 | 15 |
| groupId | (unique, 0x48f00, 4) | ? | — | 257 | 2658 | 2401 |
| groupId | (unique, 0x48f00, 4) | ? | — | 346 | 2658 | 2312 |
| groupId | (unique, 0x48f00, 4) | ? | — | 184 | 2673 | 2489 |
| groupId | (unique, 0x48f00, 4) | ? | — | 327 | 2673 | 2346 |
| groupId | (register, 0x4008, 4) | ? | — | 196 | 2658 | 2462 |
| groupId | (register, 0x4008, 4) | ? | — | 2658 | 2660 | 2 |
| AVar5 | (unique, 0x22f00, 4) | ? | — | 566 | 2597 | 2031 |
| AVar5 | (register, 0x4010, 4) | ? | — | 578 | 2597 | 2019 |
| AVar5 | (register, 0x4010, 4) | ? | — | 2597 | 2599 | 2 |
| AVar5 | (register, 0x4010, 4) | ? | — | 2597 | 2598 | 1 |
| AVar5 | (register, 0x4010, 4) | ? | — | 196 | 2666 | 2470 |
| AVar5 | (register, 0x4010, 4) | ? | — | 2666 | 2669 | 3 |
| AVar5 | (register, 0x4010, 4) | ? | — | 2666 | 2668 | 2 |
| AVar5 | (register, 0x4010, 4) | ? | — | 2666 | 2667 | 1 |
| AVar5 | (register, 0x4010, 4) | ? | — | 2665 | 2666 | 1 |
| cVar6 | (unique, 0x22f00, 1) | ? | — | 550 | 2987 | 2437 |
| cVar6 | (unique, 0x4af00, 1) | ? | — | 51 | 291 | 240 |
| cVar6 | (unique, 0x4b100, 1) | ? | — | 663 | 2994 | 2331 |
| cVar6 | (register, 0x4040, 1) | ? | — | 557 | 2987 | 2430 |
| cVar6 | (register, 0x4040, 1) | ? | — | 2984 | 2987 | 3 |
| cVar6 | (register, 0x4040, 1) | ? | — | 2986 | 2987 | 1 |
| cVar6 | (register, 0x4048, 1) | ? | — | 685 | 2994 | 2309 |
| cVar6 | (register, 0x4048, 1) | ? | — | 2994 | 2995 | 1 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 394 | 402 | 8 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 578 | 3070 | 2492 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 651 | 1790 | 1139 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 644 | 1790 | 1146 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 702 | 1790 | 1088 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 873 | 881 | 8 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 826 | 828 | 2 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 198 | 3111 | 2913 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 750 | 3081 | 2331 |
| pCVar7 | (register, 0x40a8, 8) | ? | — | 460 | 3045 | 2585 |
| pPed | (register, 0x4008, 8) | ? | — | 247 | 3206 | 2959 |
| this | (register, 0x4000, 8) | ? | — | 142 | 3172 | 3030 |
| nNewMove | (register, 0x4010, 4) | ? | — | 33 | 1309 | 1276 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskSimpleFight * | 1 |
| nNewMove | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar9 | (register, 0x5000, 4) | 0x6dad14 | CALL@0x6dad14 |
| fVar9 | (register, 0x5000, 4) | 0x6dad10 | MULTIEQUAL@0x6dad14 |
| pRVar4 | (register, 0x4000, 8) | 0x6dab74 | CALL@0x6dab78 |
| pRVar4 | (register, 0x4000, 8) | 0x6dad14 | CALL@0x6dad14 |
| pRVar4 | (register, 0x4000, 8) | 0x6dad10 | MULTIEQUAL@0x6dad14 |
| groupId | (unique, 0x48f00, 4) | 0x6dad10 | MULTIEQUAL@0x6dad14 |
| groupId | (register, 0x4008, 4) | 0x6dad14 | CALL@0x6dad14 |
| AVar5 | (register, 0x4010, 4) | 0x6dab74 | CALL@0x6dab78 |
| AVar5 | (register, 0x4010, 4) | 0x6dad14 | CALL@0x6dad14 |
| cVar6 | (register, 0x4040, 1) | 0x6dab60 | STORE@0x6dab60, INT_SEXT@0x6dab68 |
| cVar6 | (register, 0x4048, 1) | 0x6dad48 | INT_SEXT@0x6dad48 |
| pCVar7 | (register, 0x4000, 8) | 0x6dad70 | CALL@0x6dad7c |

### SSA Def-Use Graph

Nodes: 63 | Edges: 234

## Decompiler AST

Nodes: 894 | Edges: 893

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6da8f4 | — |
| block_1 | BlockNode | B1 | 0x6da918 | — |
| block_2 | BlockNode | B2 | 0x6da920 | — |
| block_3 | BlockNode | B3 | 0x6da934 | — |
| block_4 | BlockNode | B4 | 0x6da9fc | — |
| block_5 | BlockNode | B5 | 0x6daa58 | — |
| block_6 | BlockNode | B6 | 0x6daa68 | — |
| block_7 | BlockNode | B7 | 0x6daa80 | — |
| block_8 | BlockNode | B8 | 0x6daa88 | — |
| block_9 | BlockNode | B9 | 0x6daaa4 | — |
| block_10 | BlockNode | B10 | 0x6da958 | — |
| block_11 | BlockNode | B11 | 0x6da964 | — |
| block_12 | BlockNode | B12 | 0x6dab3c | — |
| block_13 | BlockNode | B13 | 0x6dab5c | — |
| block_14 | BlockNode | B14 | 0x6dab44 | — |
| block_15 | BlockNode | B15 | 0x6dab60 | — |
| block_16 | BlockNode | B16 | 0x6da994 | — |
| block_17 | BlockNode | B17 | 0x6dab74 | — |
| block_18 | BlockNode | B18 | 0x6dabb0 | — |
| block_19 | BlockNode | B19 | 0x6dab8c | — |
| block_20 | BlockNode | B20 | 0x6dab08 | — |
| block_21 | BlockNode | B21 | 0x6dab30 | — |
| block_22 | BlockNode | B22 | 0x6dad48 | — |
| block_23 | BlockNode | B23 | 0x6dad70 | — |
| block_24 | BlockNode | B24 | 0x6da9b0 | — |
| block_25 | BlockNode | B25 | 0x6daab4 | — |
| block_26 | BlockNode | B26 | 0x6dac7c | — |
| block_27 | BlockNode | B27 | 0x6daabc | — |
| block_28 | BlockNode | B28 | 0x6daac4 | — |
| block_29 | BlockNode | B29 | 0x6daca4 | — |
| block_30 | BlockNode | B30 | 0x6dacc0 | — |
| block_31 | BlockNode | B31 | 0x6da9bc | — |
| block_32 | BlockNode | B32 | 0x6dacc8 | — |
| block_33 | BlockNode | B33 | 0x6dacd0 | — |
| block_34 | BlockNode | B34 | 0x6dacf4 | — |
| block_35 | BlockNode | B35 | 0x6dace0 | — |
| block_36 | BlockNode | B36 | 0x6dac5c | — |
| block_37 | BlockNode | B37 | 0x6dac68 | — |
| block_38 | BlockNode | B38 | 0x6da9ec | — |
| block_39 | BlockNode | B39 | 0x6dac90 | — |
| block_40 | BlockNode | B40 | 0x6dad04 | — |
| block_41 | BlockNode | B41 | 0x6dad10 | — |
| block_42 | BlockNode | B42 | 0x6dad14 | — |
| block_43 | BlockNode | B43 | 0x6dad30 | — |
| block_44 | BlockNode | B44 | 0x6dad20 | — |
| block_45 | BlockNode | B45 | 0x6dad38 | — |
| block_46 | BlockNode | B46 | 0x6daadc | — |
| block_47 | BlockNode | B47 | 0x6daaf0 | — |
| block_48 | BlockNode | B48 | 0x6dabec | — |
| block_49 | BlockNode | B49 | 0x6dad84 | — |
| block_50 | BlockNode | B50 | 0x6dac08 | — |
| block_51 | BlockNode | B51 | 0x6dac18 | — |
| block_52 | BlockNode | B52 | 0x6dac24 | — |
| block_53 | BlockNode | B53 | 0x6dadc8 | — |
| block_54 | BlockNode | B54 | 0x6dadd4 | — |
| block_55 | BlockNode | B55 | 0x6dade8 | — |
| block_56 | BlockNode | B56 | 0x6daafc | — |
| block_57 | BlockNode | B57 | 0x6dadec | — |
| block_58 | BlockNode | B58 | 0x6dadf4 | — |
| stmt_0 | StmtNode | assignment | 0x6da914 | 0 |
| expr_1 | ExprNode | (unique, 0x30c00, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x6da914 | 1 |
| expr_3 | ExprNode | None (ram, 0x6da9a8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_4 | StmtNode | load | 0x6da918 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6da918 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6da91c | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x6da91c | 5 |
| expr_11 | ExprNode | None (ram, 0x6da934, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | call | 0x6da92c | 6 |
| expr_13 | ExprNode | None (ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x1000015f, 8), (con... | — | — |
| stmt_14 | StmtNode | assignment | 0x6da92c | 7 |
| expr_15 | ExprNode | (unique, 0x1000015f, 8) (const, 0x0, 8), (const, 0x566664, 8) | — | — |
| stmt_16 | StmtNode | store | 0x6da930 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6da930 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_20 | StmtNode | load | 0x6da938 | 10 |
| expr_21 | ExprNode | (unique, 0x4af00, 1) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6da938 | 11 |
| expr_23 | ExprNode | (register, 0x40b0, 8) (register, 0x4000, 8), (const, 0x3a, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x6da954 | 12 |
| expr_25 | ExprNode | None (unique, 0x4af00, 1) | — | — |
| stmt_26 | StmtNode | call | 0x6da95c | 13 |
| expr_27 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x6da960 | 14 |
| expr_29 | ExprNode | None (ram, 0x6dadec, 1), (register, 0x4000, 1) | — | — |
| stmt_30 | StmtNode | load | 0x6da964 | 15 |
| expr_31 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6da964 | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3a, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6da968 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 1) (const, 0x1, 1) | — | — |
| stmt_36 | StmtNode | store | 0x6da96c | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x6da96c | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_40 | StmtNode | store | 0x6da970 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x6da970 | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x6da990 | 22 |
| expr_45 | ExprNode | None (unique, 0x4a100, 1) | — | — |
| stmt_46 | StmtNode | store | 0x6da994 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x6da994 | 24 |
| expr_49 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x39, 8) | — | — |
| stmt_50 | StmtNode | load | 0x6da998 | 25 |
| expr_51 | ExprNode | (unique, 0x10000701, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6da998 | 26 |
| expr_53 | ExprNode | (unique, 0x1000021f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6da998 | 27 |
| expr_55 | ExprNode | (unique, 0x10000551, 8) (unique, 0x1000021f, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6da998 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000551, 8), (const, 0x20, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6da998 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (unique, 0x10000701, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6da9a0 | 30 |
| expr_61 | ExprNode | (register, 0x4010, 4) (const, 0x2d, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x6da9a4 | 31 |
| expr_63 | ExprNode | None (ram, 0x6dab74, 1) | — | — |
| stmt_64 | StmtNode | load | 0x6da9b0 | 32 |
| expr_65 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6da9b0 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x540, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6da9b8 | 34 |
| expr_69 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x6da9b8 | 35 |
| expr_71 | ExprNode | None (ram, 0x6daab4, 1), (unique, 0x31600, 1) | — | — |
| stmt_72 | StmtNode | store | 0x6da9c4 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000681, 8), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6da9c4 | 37 |
| expr_75 | ExprNode | (unique, 0x10000679, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6da9c4 | 38 |
| expr_77 | ExprNode | (unique, 0x10000681, 8) (unique, 0x10000679, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6da9c4 | 39 |
| expr_79 | ExprNode | (unique, 0x10000689, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6da9c4 | 40 |
| expr_81 | ExprNode | (unique, 0x10000691, 8) (unique, 0x10000689, 8), (const, 0x4, 8) | — | — |
| stmt_82 | StmtNode | store | 0x6da9c4 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000691, 8), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | call | 0x6da9c8 | 42 |
| expr_85 | ExprNode | None (ram, 0x6d9cec, 8), (register, 0x4000, 8), (unique, 0x10000731, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6da9c8 | 43 |
| expr_87 | ExprNode | (unique, 0x10000731, 8) (register, 0x4008, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x6da9e8 | 44 |
| expr_89 | ExprNode | None (unique, 0x4af00, 1) | — | — |
| stmt_90 | StmtNode | load | 0x6da9ec | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6da9ec | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x540, 8) | — | — |
| stmt_94 | StmtNode | store | 0x6da9f4 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6da9f4 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x6da9f8 | 49 |
| expr_99 | ExprNode | None (ram, 0x6dac90, 1) | — | — |
| stmt_100 | StmtNode | store | 0x6daa00 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x6daa00 | 51 |
| expr_103 | ExprNode | (unique, 0x74700, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6daa00 | 52 |
| expr_105 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x39, 8) | — | — |
| stmt_106 | StmtNode | store | 0x6daa04 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x6daa04 | 54 |
| expr_109 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_110 | StmtNode | load | 0x6daa0c | 55 |
| expr_111 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6daa0c | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x6daa0c | 57 |
| expr_115 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_116 | StmtNode | load | 0x6daa10 | 58 |
| expr_117 | ExprNode | (unique, 0x100006c9, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6daa10 | 59 |
| expr_119 | ExprNode | (unique, 0x10000267, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6daa10 | 60 |
| expr_121 | ExprNode | (unique, 0x10000561, 8) (unique, 0x10000267, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6daa10 | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000561, 8), (const, 0x20, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6daa10 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 8) (unique, 0x100006c9, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6daa20 | 63 |
| expr_127 | ExprNode | (unique, 0x51700, 8) (register, 0x4040, 8), (const, 0x88, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6daa24 | 64 |
| expr_129 | ExprNode | (unique, 0x100006d9, 8) (unique, 0x100006d1, 8), (unique, 0x10000277, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6daa24 | 65 |
| expr_131 | ExprNode | (unique, 0x10000187, 8) (const, 0x0, 8), (const, 0xd9b390, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6daa24 | 66 |
| expr_133 | ExprNode | (unique, 0x10000277, 8) (unique, 0x51700, 8), (const, 0xdb8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6daa24 | 67 |
| expr_135 | ExprNode | (unique, 0x100006d1, 8) (unique, 0x10000187, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6daa24 | 68 |
| expr_137 | ExprNode | (register, 0x4040, 8) (unique, 0x100006d9, 8) | — | — |
| stmt_138 | StmtNode | load | 0x6daa28 | 69 |
| expr_139 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6daa2c | 70 |
| expr_141 | ExprNode | (unique, 0x7c200, 4) (unique, 0x74700, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x6daa30 | 71 |
| expr_143 | ExprNode | (unique, 0x22f00, 4) (unique, 0x7c200, 4), (const, 0xd6, 4) | — | — |
| stmt_144 | StmtNode | call | 0x6daa34 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 8) (ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x4... | — | — |
| stmt_146 | StmtNode | store | 0x6daa38 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6daa38 | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_150 | StmtNode | call | 0x6daa48 | 75 |
| expr_151 | ExprNode | None (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000167, 8), (reg... | — | — |
| stmt_152 | StmtNode | assignment | 0x6daa48 | 76 |
| expr_153 | ExprNode | (unique, 0x10000167, 8) (const, 0x0, 8), (const, 0x6da888, 8) | — | — |
| stmt_154 | StmtNode | load | 0x6daa4c | 77 |
| expr_155 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6daa4c | 78 |
| expr_157 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x39, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6daa50 | 79 |
| expr_159 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x3, 1) | — | — |
| stmt_160 | StmtNode | branch | 0x6daa54 | 80 |
| expr_161 | ExprNode | None (ram, 0x6daa80, 1), (register, 0x108, 1) | — | — |
| stmt_162 | StmtNode | load | 0x6daa58 | 81 |
| expr_163 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6daa58 | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_166 | StmtNode | load | 0x6daa5c | 83 |
| expr_167 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6daa5c | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6daa60 | 85 |
| expr_171 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x6daa64 | 86 |
| expr_173 | ExprNode | None (ram, 0x6daa80, 1), (register, 0x101, 1) | — | — |
| stmt_174 | StmtNode | load | 0x6daa68 | 87 |
| expr_175 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6daa68 | 88 |
| expr_177 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x6daa68 | 89 |
| expr_179 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6daa70 | 90 |
| expr_181 | ExprNode | (unique, 0x51700, 8) (register, 0x4040, 8), (const, 0x88, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6daa74 | 91 |
| expr_183 | ExprNode | (unique, 0x100006e9, 8) (unique, 0x100006e1, 8), (unique, 0x100002a7, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6daa74 | 92 |
| expr_185 | ExprNode | (unique, 0x100001c7, 8) (const, 0x0, 8), (const, 0xd9b390, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6daa74 | 93 |
| expr_187 | ExprNode | (unique, 0x100002a7, 8) (unique, 0x51700, 8), (const, 0xdfc, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6daa74 | 94 |
| expr_189 | ExprNode | (unique, 0x100006e1, 8) (unique, 0x100001c7, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6daa74 | 95 |
| expr_191 | ExprNode | (register, 0x4040, 8) (unique, 0x100006e9, 8) | — | — |
| stmt_192 | StmtNode | load | 0x6daa78 | 96 |
| expr_193 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_194 | StmtNode | call | 0x6daa7c | 97 |
| expr_195 | ExprNode | None (ram, 0x321230, 8), (register, 0x4000, 8), (register, 0x5000, 4) | — | — |
| stmt_196 | StmtNode | load | 0x6daa80 | 98 |
| expr_197 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6daa80 | 99 |
| expr_199 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x540, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6daa84 | 100 |
| expr_201 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | branch | 0x6daa84 | 101 |
| expr_203 | ExprNode | None (ram, 0x6dadec, 1), (unique, 0x31600, 1) | — | — |
| stmt_204 | StmtNode | load | 0x6daa88 | 102 |
| expr_205 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6daa88 | 103 |
| expr_207 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_208 | StmtNode | call | 0x6daa90 | 104 |
| expr_209 | ExprNode | (register, 0x5000, 4) (ram, 0x31a890, 8), (const, 0x3, 4) | — | — |
| stmt_210 | StmtNode | store | 0x6daa94 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x6daa94 | 106 |
| expr_213 | ExprNode | (unique, 0xc000, 8) (register, 0x40a8, 8), (const, 0x3c, 8) | — | — |
| stmt_214 | StmtNode | load | 0x6daa98 | 107 |
| expr_215 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6daa98 | 108 |
| expr_217 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x39, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6daaa0 | 109 |
| expr_219 | ExprNode | (unique, 0x2800, 1) (unique, 0x4ab00, 1), (const, 0x4, 1) | — | — |
| stmt_220 | StmtNode | branch | 0x6daaa0 | 110 |
| expr_221 | ExprNode | None (ram, 0x6dadec, 1), (unique, 0x2800, 1) | — | — |
| stmt_222 | StmtNode | call | 0x6daaac | 111 |
| expr_223 | ExprNode | None (ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x1, 4) | — | — |
| stmt_224 | StmtNode | branch | 0x6daab0 | 112 |
| expr_225 | ExprNode | None (ram, 0x6dadec, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x6daab4 | 113 |
| expr_227 | ExprNode | (register, 0x108, 1) (unique, 0x4af00, 1), (const, 0x10, 1) | — | — |
| stmt_228 | StmtNode | branch | 0x6daab8 | 114 |
| expr_229 | ExprNode | None (ram, 0x6dac7c, 1), (register, 0x108, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x6daabc | 115 |
| expr_231 | ExprNode | (register, 0x108, 1) (unique, 0x4af00, 1), (const, 0x11, 1) | — | — |
| stmt_232 | StmtNode | branch | 0x6daac0 | 116 |
| expr_233 | ExprNode | None (ram, 0x6daca4, 1), (register, 0x108, 1) | — | — |
| stmt_234 | StmtNode | call | 0x6daacc | 117 |
| expr_235 | ExprNode | None (ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x6, 4) | — | — |
| stmt_236 | StmtNode | load | 0x6daad0 | 118 |
| expr_237 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6daad0 | 119 |
| expr_239 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x550, 8) | — | — |
| stmt_240 | StmtNode | store | 0x6daad4 | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x6daad4 | 121 |
| expr_243 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6a4, 8) | — | — |
| stmt_244 | StmtNode | branch | 0x6daad8 | 122 |
| expr_245 | ExprNode | None (ram, 0x6dac68, 1) | — | — |
| stmt_246 | StmtNode | store | 0x6daadc | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000699, 8), (const, 0x0, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x6daadc | 124 |
| expr_249 | ExprNode | (unique, 0x10000699, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6daadc | 125 |
| expr_251 | ExprNode | (unique, 0x100006a1, 8) (register, 0x4000, 8), (const, 0x39, 8) | — | — |
| stmt_252 | StmtNode | store | 0x6daadc | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006a1, 8), (const, 0x0, 1) | — | — |
| stmt_254 | StmtNode | store | 0x6daae0 | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x6daae0 | 128 |
| expr_257 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_258 | StmtNode | load | 0x6daae4 | 129 |
| expr_259 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6daae4 | 130 |
| expr_261 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x550, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6daaec | 131 |
| expr_263 | ExprNode | (unique, 0x2400, 1) (unique, 0x10000762, 4), (const, 0x4, 4) | — | — |
| stmt_264 | StmtNode | branch | 0x6daaec | 132 |
| expr_265 | ExprNode | None (ram, 0x6dabec, 1), (unique, 0x2400, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x6daaec | 133 |
| expr_267 | ExprNode | (unique, 0x10000762, 4) (unique, 0x48f00, 4) | — | — |
| stmt_268 | StmtNode | call | 0x6daaf4 | 134 |
| expr_269 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6daaf8 | 135 |
| expr_271 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_272 | StmtNode | branch | 0x6daaf8 | 136 |
| expr_273 | ExprNode | None (ram, 0x6dabec, 1), (unique, 0x30c00, 1) | — | — |
| stmt_274 | StmtNode | store | 0x6dab00 | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x6dab00 | 138 |
| expr_277 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_278 | StmtNode | branch | 0x6dab04 | 139 |
| expr_279 | ExprNode | None (ram, 0x6dadec, 1) | — | — |
| stmt_280 | StmtNode | store | 0x6dab08 | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x6dab08 | 141 |
| expr_283 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x39, 8) | — | — |
| stmt_284 | StmtNode | store | 0x6dab0c | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x6dab0c | 143 |
| expr_287 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_288 | StmtNode | load | 0x6dab14 | 144 |
| expr_289 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6dab14 | 145 |
| expr_291 | ExprNode | (register, 0x4048, 8) (unique, 0x4b100, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x6dab14 | 146 |
| expr_293 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x6dab20 | 147 |
| expr_295 | ExprNode | (unique, 0x51700, 8) (register, 0x4048, 8), (const, 0x88, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x6dab24 | 148 |
| expr_297 | ExprNode | (unique, 0x10000711, 8) (unique, 0x10000709, 8), (unique, 0x10000317, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x6dab24 | 149 |
| expr_299 | ExprNode | (unique, 0x100001d7, 8) (const, 0x0, 8), (const, 0xd9b390, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x6dab24 | 150 |
| expr_301 | ExprNode | (unique, 0x10000317, 8) (unique, 0x51700, 8), (const, 0xe3d, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x6dab24 | 151 |
| expr_303 | ExprNode | (unique, 0x10000709, 8) (unique, 0x100001d7, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x6dab24 | 152 |
| expr_305 | ExprNode | (register, 0x4050, 8) (unique, 0x10000711, 8) | — | — |
| stmt_306 | StmtNode | load | 0x6dab28 | 153 |
| expr_307 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6dab2c | 154 |
| expr_309 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000014d, 1), (const, 0x0, 1) | — | — |
| stmt_310 | StmtNode | branch | 0x6dab2c | 155 |
| expr_311 | ExprNode | None (ram, 0x6dad44, 1), (unique, 0x30c00, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x6dab2c | 156 |
| expr_313 | ExprNode | (unique, 0x1000014c, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x6dab2c | 157 |
| expr_315 | ExprNode | (unique, 0x1000014d, 1) (unique, 0x1000014c, 1), (const, 0x1, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x6dab30 | 158 |
| expr_317 | ExprNode | (register, 0x4048, 1) (const, 0x4, 1) | — | — |
| stmt_318 | StmtNode | store | 0x6dab34 | 159 |
| expr_319 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x4, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x6dab34 | 160 |
| expr_321 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_322 | StmtNode | branch | 0x6dab38 | 161 |
| expr_323 | ExprNode | None (ram, 0x6dad48, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x6dab3c | 162 |
| expr_325 | ExprNode | (unique, 0x22f00, 1) (unique, 0x4a100, 1), (const, 0xfd, 1) | — | — |
| stmt_326 | StmtNode | branch | 0x6dab40 | 163 |
| expr_327 | ExprNode | None (ram, 0x6dab60, 1) | — | — |
| stmt_328 | StmtNode | store | 0x6dab48 | 164 |
| expr_329 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x6dab48 | 165 |
| expr_331 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x39, 8) | — | — |
| stmt_332 | StmtNode | load | 0x6dab4c | 166 |
| expr_333 | ExprNode | (unique, 0x100006f1, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x6dab4c | 167 |
| expr_335 | ExprNode | (unique, 0x1000032f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x6dab4c | 168 |
| expr_337 | ExprNode | (unique, 0x10000571, 8) (unique, 0x1000032f, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x6dab4c | 169 |
| expr_339 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000571, 8), (const, 0x20, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x6dab4c | 170 |
| expr_341 | ExprNode | (register, 0x4000, 8) (unique, 0x100006f1, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x6dab54 | 171 |
| expr_343 | ExprNode | (register, 0x4010, 4) (const, 0x2e, 4) | — | — |
| stmt_344 | StmtNode | branch | 0x6dab58 | 172 |
| expr_345 | ExprNode | None (ram, 0x6dab74, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x6dab5c | 173 |
| expr_347 | ExprNode | (register, 0x4040, 1) (const, 0x2, 1) | — | — |
| stmt_348 | StmtNode | store | 0x6dab60 | 174 |
| expr_349 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x6dab60 | 175 |
| expr_351 | ExprNode | (register, 0x4040, 1) (register, 0x4040, 1), (unique, 0x22f00, 1), (register,... | — | — |
| stmt_352 | StmtNode | assignment | 0x6dab60 | 176 |
| expr_353 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x39, 8) | — | — |
| stmt_354 | StmtNode | load | 0x6dab64 | 177 |
| expr_355 | ExprNode | (unique, 0x100006f9, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x6dab64 | 178 |
| expr_357 | ExprNode | (unique, 0x10000347, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x6dab64 | 179 |
| expr_359 | ExprNode | (unique, 0x10000581, 8) (unique, 0x10000347, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x6dab64 | 180 |
| expr_361 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000581, 8), (const, 0x20, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x6dab64 | 181 |
| expr_363 | ExprNode | (register, 0x4000, 8) (unique, 0x100006f9, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x6dab68 | 182 |
| expr_365 | ExprNode | (unique, 0x7c200, 4) (register, 0x4040, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x6dab6c | 183 |
| expr_367 | ExprNode | (unique, 0x22f00, 4) (unique, 0x7c200, 4), (const, 0x29, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x6dab74 | 184 |
| expr_369 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_370 | StmtNode | assignment | 0x6dab74 | 185 |
| expr_371 | ExprNode | (register, 0x4010, 4) (unique, 0x22f00, 4), (register, 0x4010, 4), (register,... | — | — |
| stmt_372 | StmtNode | call | 0x6dab78 | 186 |
| expr_373 | ExprNode | (register, 0x4000, 8) (ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0,... | — | — |
| stmt_374 | StmtNode | load | 0x6dab7c | 187 |
| expr_375 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x6dab7c | 188 |
| expr_377 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3a, 8) | — | — |
| stmt_378 | StmtNode | store | 0x6dab80 | 189 |
| expr_379 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x6dab80 | 190 |
| expr_381 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x6dab84 | 191 |
| expr_383 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x3, 1) | — | — |
| stmt_384 | StmtNode | branch | 0x6dab88 | 192 |
| expr_385 | ExprNode | None (ram, 0x6dabb0, 1), (register, 0x108, 1) | — | — |
| stmt_386 | StmtNode | call | 0x6dab98 | 193 |
| expr_387 | ExprNode | None (ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x1000016f, 8), (reg... | — | — |
| stmt_388 | StmtNode | assignment | 0x6dab98 | 194 |
| expr_389 | ExprNode | (unique, 0x1000016f, 8) (const, 0x0, 8), (const, 0x6da888, 8) | — | — |
| stmt_390 | StmtNode | load | 0x6dab9c | 195 |
| expr_391 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x6dab9c | 196 |
| expr_393 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_394 | StmtNode | load | 0x6daba0 | 197 |
| expr_395 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x6daba0 | 198 |
| expr_397 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x46, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x6daba4 | 199 |
| expr_399 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x4, 2) | — | — |
| stmt_400 | StmtNode | store | 0x6daba8 | 200 |
| expr_401 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | — | — |
| stmt_402 | StmtNode | assignment | 0x6daba8 | 201 |
| expr_403 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x46, 8) | — | — |
| stmt_404 | StmtNode | branch | 0x6dabac | 202 |
| expr_405 | ExprNode | None (ram, 0x6dadec, 1) | — | — |
| stmt_406 | StmtNode | load | 0x6dabb0 | 203 |
| expr_407 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x6dabb0 | 204 |
| expr_409 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x46, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x6dabbc | 205 |
| expr_411 | ExprNode | (unique, 0x24900, 2) (unique, 0x4a500, 2), (const, 0xfffd, 2) | — | — |
| stmt_412 | StmtNode | store | 0x6dabc0 | 206 |
| expr_413 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24900, 2) | — | — |
| stmt_414 | StmtNode | assignment | 0x6dabc0 | 207 |
| expr_415 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x46, 8) | — | — |
| stmt_416 | StmtNode | load | 0x6dabc4 | 208 |
| expr_417 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x6dabc4 | 209 |
| expr_419 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_420 | StmtNode | load | 0x6dabc8 | 210 |
| expr_421 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x6dabc8 | 211 |
| expr_423 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x46, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x6dabcc | 212 |
| expr_425 | ExprNode | (unique, 0x24900, 2) (unique, 0x4a500, 2), (const, 0xffdf, 2) | — | — |
| stmt_426 | StmtNode | store | 0x6dabd0 | 213 |
| expr_427 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24900, 2) | — | — |
| stmt_428 | StmtNode | assignment | 0x6dabd0 | 214 |
| expr_429 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x46, 8) | — | — |
| stmt_430 | StmtNode | load | 0x6dabd4 | 215 |
| expr_431 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x6dabd4 | 216 |
| expr_433 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_434 | StmtNode | load | 0x6dabd8 | 217 |
| expr_435 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x6dabd8 | 218 |
| expr_437 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x46, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x6dabdc | 219 |
| expr_439 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x8, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6da914 | (unique, 0x30c00, 1) = int_sless((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 1 | 0x6da914 | if ((unique, 0x30c00, 1)) goto (ram, 0x6da9a8, 1) |  | (ram, 0x6da9a8, 1), (unique, 0x30c00, 1) | inferred |
| 2 | 0x6da918 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x6da918 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 4 | 0x6da91c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6da91c | if ((unique, 0x31600, 1)) goto (ram, 0x6da934, 1) |  | (ram, 0x6da934, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x6da92c | (ram, 0x3220d0, 8)((register, 0x4000, 8), (unique, 0x1000015f, 8), (const, 0x0, 8)) |  | (ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x1000015f, 8),... | inferred |
| 7 | 0x6da92c | (unique, 0x1000015f, 8) = ptrsub((const, 0x0, 8), (const, 0x566664, 8)) | (unique, 0x1000015f, 8) | (const, 0x0, 8), (const, 0x566664, 8) | inferred |
| 8 | 0x6da930 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 9 | 0x6da930 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 10 | 0x6da938 | (unique, 0x4af00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4af00, 1) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 11 | 0x6da938 | (register, 0x40b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x3a, 8)) | (register, 0x40b0, 8) | (register, 0x4000, 8), (const, 0x3a, 8) | inferred |
| 12 | 0x6da954 | goto *((unique, 0x4af00, 1)) |  | (unique, 0x4af00, 1) | inferred |
| 13 | 0x6da95c | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 14 | 0x6da960 | if ((register, 0x4000, 1)) goto (ram, 0x6dadec, 1) |  | (ram, 0x6dadec, 1), (register, 0x4000, 1) | inferred |
| 15 | 0x6da964 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 16 | 0x6da964 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3a, 8) | inferred |
| 17 | 0x6da968 | (register, 0x4040, 1) = copy((const, 0x1, 1)) | (register, 0x4040, 1) | (const, 0x1, 1) | inferred |
| 18 | 0x6da96c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 19 | 0x6da96c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 20 | 0x6da970 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 21 | 0x6da970 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 22 | 0x6da990 | goto *((unique, 0x4a100, 1)) |  | (unique, 0x4a100, 1) | inferred |
| 23 | 0x6da994 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 24 | 0x6da994 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x39, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x39, 8) | inferred |
| 25 | 0x6da998 | (unique, 0x10000701, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000701, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x6da998 | (unique, 0x1000021f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000021f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 27 | 0x6da998 | (unique, 0x10000551, 8) = ptrsub((unique, 0x1000021f, 8), (const, 0x0, 8)) | (unique, 0x10000551, 8) | (unique, 0x1000021f, 8), (const, 0x0, 8) | inferred |
| 28 | 0x6da998 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000551, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000551, 8), (const, 0x20, 8) | inferred |
| 29 | 0x6da998 | (register, 0x4000, 8) = cast((unique, 0x10000701, 8)) | (register, 0x4000, 8) | (unique, 0x10000701, 8) | inferred |
| 30 | 0x6da9a0 | (register, 0x4010, 4) = copy((const, 0x2d, 4)) | (register, 0x4010, 4) | (const, 0x2d, 4) | inferred |
| 31 | 0x6da9a4 | branch((ram, 0x6dab74, 1)) |  | (ram, 0x6dab74, 1) | inferred |
| 32 | 0x6da9b0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x6da9b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x540, 8) | inferred |
| 34 | 0x6da9b8 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 35 | 0x6da9b8 | if ((unique, 0x31600, 1)) goto (ram, 0x6daab4, 1) |  | (ram, 0x6daab4, 1), (unique, 0x31600, 1) | inferred |
| 36 | 0x6da9c4 | *((unique, 0x10000681, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000681, 8), (const, 0x0, 4) | exact |
| 37 | 0x6da9c4 | (unique, 0x10000679, 8) = ptrsub((register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0x10000679, 8) | (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 38 | 0x6da9c4 | (unique, 0x10000681, 8) = ptrsub((unique, 0x10000679, 8), (const, 0x0, 8)) | (unique, 0x10000681, 8) | (unique, 0x10000679, 8), (const, 0x0, 8) | inferred |
| 39 | 0x6da9c4 | (unique, 0x10000689, 8) = ptrsub((register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0x10000689, 8) | (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 40 | 0x6da9c4 | (unique, 0x10000691, 8) = ptrsub((unique, 0x10000689, 8), (const, 0x4, 8)) | (unique, 0x10000691, 8) | (unique, 0x10000689, 8), (const, 0x4, 8) | inferred |
| 41 | 0x6da9c4 | *((unique, 0x10000691, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000691, 8), (const, 0x0, 4) | exact |
| 42 | 0x6da9c8 | (ram, 0x6d9cec, 8)((register, 0x4000, 8), (unique, 0x10000731, 8)) |  | (ram, 0x6d9cec, 8), (register, 0x4000, 8), (unique, 0x10000731, 8) | inferred |
| 43 | 0x6da9c8 | (unique, 0x10000731, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000731, 8) | (register, 0x4008, 8) | inferred |
| 44 | 0x6da9e8 | goto *((unique, 0x4af00, 1)) |  | (unique, 0x4af00, 1) | inferred |
| 45 | 0x6da9ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x6da9ec | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x540, 8) | inferred |
| 47 | 0x6da9f4 | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 48 | 0x6da9f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 49 | 0x6da9f8 | branch((ram, 0x6dac90, 1)) |  | (ram, 0x6dac90, 1) | inferred |
| 50 | 0x6daa00 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 51 | 0x6daa00 | (unique, 0x74700, 1) = subpiece((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 52 | 0x6daa00 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x39, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x39, 8) | inferred |
| 53 | 0x6daa04 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 54 | 0x6daa04 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 55 | 0x6daa0c | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 56 | 0x6daa0c | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 57 | 0x6daa0c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 58 | 0x6daa10 | (unique, 0x100006c9, 8) = *((const, 0x1b1, 4)) | (unique, 0x100006c9, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 59 | 0x6daa10 | (unique, 0x10000267, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000267, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 60 | 0x6daa10 | (unique, 0x10000561, 8) = ptrsub((unique, 0x10000267, 8), (const, 0x0, 8)) | (unique, 0x10000561, 8) | (unique, 0x10000267, 8), (const, 0x0, 8) | inferred |
| 61 | 0x6daa10 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000561, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000561, 8), (const, 0x20, 8) | inferred |
| 62 | 0x6daa10 | (register, 0x4000, 8) = cast((unique, 0x100006c9, 8)) | (register, 0x4000, 8) | (unique, 0x100006c9, 8) | inferred |
| 63 | 0x6daa20 | (unique, 0x51700, 8) = int_mult((register, 0x4040, 8), (const, 0x88, 8)) | (unique, 0x51700, 8) | (register, 0x4040, 8), (const, 0x88, 8) | inferred |
| 64 | 0x6daa24 | (unique, 0x100006d9, 8) = (unique, 0x100006d1, 8) + (unique, 0x10000277, 8) | (unique, 0x100006d9, 8) | (unique, 0x100006d1, 8), (unique, 0x10000277, 8) | exact |
| 65 | 0x6daa24 | (unique, 0x10000187, 8) = ptrsub((const, 0x0, 8), (const, 0xd9b390, 8)) | (unique, 0x10000187, 8) | (const, 0x0, 8), (const, 0xd9b390, 8) | inferred |
| 66 | 0x6daa24 | (unique, 0x10000277, 8) = (unique, 0x51700, 8) + (const, 0xdb8, 8) | (unique, 0x10000277, 8) | (unique, 0x51700, 8), (const, 0xdb8, 8) | exact |
| 67 | 0x6daa24 | (unique, 0x100006d1, 8) = cast((unique, 0x10000187, 8)) | (unique, 0x100006d1, 8) | (unique, 0x10000187, 8) | inferred |
| 68 | 0x6daa24 | (register, 0x4040, 8) = cast((unique, 0x100006d9, 8)) | (register, 0x4040, 8) | (unique, 0x100006d9, 8) | inferred |
| 69 | 0x6daa28 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 70 | 0x6daa2c | (unique, 0x7c200, 4) = int_sext((unique, 0x74700, 1)) | (unique, 0x7c200, 4) | (unique, 0x74700, 1) | inferred |
| 71 | 0x6daa30 | (unique, 0x22f00, 4) = (unique, 0x7c200, 4) + (const, 0xd6, 4) | (unique, 0x22f00, 4) | (unique, 0x7c200, 4), (const, 0xd6, 4) | exact |
| 72 | 0x6daa34 | (register, 0x4000, 8) = (ram, 0x327a90, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (unique, 0x22f00, 4), (const, 0x41000000, 4)) | (register, 0x4000, 8) | (ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (u... | inferred |
| 73 | 0x6daa38 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 74 | 0x6daa38 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 75 | 0x6daa48 | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x10000167, 8), (register, 0x4000, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000167, 8),... | inferred |
| 76 | 0x6daa48 | (unique, 0x10000167, 8) = ptrsub((const, 0x0, 8), (const, 0x6da888, 8)) | (unique, 0x10000167, 8) | (const, 0x0, 8), (const, 0x6da888, 8) | inferred |
| 77 | 0x6daa4c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 78 | 0x6daa4c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x39, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x39, 8) | inferred |
| 79 | 0x6daa50 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 80 | 0x6daa54 | if ((register, 0x108, 1)) goto (ram, 0x6daa80, 1) |  | (ram, 0x6daa80, 1), (register, 0x108, 1) | inferred |
| 81 | 0x6daa58 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 82 | 0x6daa58 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 83 | 0x6daa5c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 84 | 0x6daa5c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 85 | 0x6daa60 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 86 | 0x6daa64 | if ((register, 0x101, 1)) goto (ram, 0x6daa80, 1) |  | (ram, 0x6daa80, 1), (register, 0x101, 1) | inferred |
| 87 | 0x6daa68 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 88 | 0x6daa68 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 89 | 0x6daa68 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 90 | 0x6daa70 | (unique, 0x51700, 8) = int_mult((register, 0x4040, 8), (const, 0x88, 8)) | (unique, 0x51700, 8) | (register, 0x4040, 8), (const, 0x88, 8) | inferred |
| 91 | 0x6daa74 | (unique, 0x100006e9, 8) = (unique, 0x100006e1, 8) + (unique, 0x100002a7, 8) | (unique, 0x100006e9, 8) | (unique, 0x100006e1, 8), (unique, 0x100002a7, 8) | exact |
| 92 | 0x6daa74 | (unique, 0x100001c7, 8) = ptrsub((const, 0x0, 8), (const, 0xd9b390, 8)) | (unique, 0x100001c7, 8) | (const, 0x0, 8), (const, 0xd9b390, 8) | inferred |
| 93 | 0x6daa74 | (unique, 0x100002a7, 8) = (unique, 0x51700, 8) + (const, 0xdfc, 8) | (unique, 0x100002a7, 8) | (unique, 0x51700, 8), (const, 0xdfc, 8) | exact |
| 94 | 0x6daa74 | (unique, 0x100006e1, 8) = cast((unique, 0x100001c7, 8)) | (unique, 0x100006e1, 8) | (unique, 0x100001c7, 8) | inferred |
| 95 | 0x6daa74 | (register, 0x4040, 8) = cast((unique, 0x100006e9, 8)) | (register, 0x4040, 8) | (unique, 0x100006e9, 8) | inferred |
| 96 | 0x6daa78 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 97 | 0x6daa7c | (ram, 0x321230, 8)((register, 0x4000, 8), (register, 0x5000, 4)) |  | (ram, 0x321230, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 98 | 0x6daa80 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 99 | 0x6daa80 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x540, 8) | inferred |
| 100 | 0x6daa84 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 101 | 0x6daa84 | if ((unique, 0x31600, 1)) goto (ram, 0x6dadec, 1) |  | (ram, 0x6dadec, 1), (unique, 0x31600, 1) | inferred |
| 102 | 0x6daa88 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 103 | 0x6daa88 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 104 | 0x6daa90 | (register, 0x5000, 4) = (ram, 0x31a890, 8)((const, 0x3, 4)) | (register, 0x5000, 4) | (ram, 0x31a890, 8), (const, 0x3, 4) | inferred |
| 105 | 0x6daa94 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 106 | 0x6daa94 | (unique, 0xc000, 8) = ptrsub((register, 0x40a8, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x3c, 8) | inferred |
| 107 | 0x6daa98 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 108 | 0x6daa98 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x39, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x39, 8) | inferred |
| 109 | 0x6daaa0 | (unique, 0x2800, 1) = int_sless((unique, 0x4ab00, 1), (const, 0x4, 1)) | (unique, 0x2800, 1) | (unique, 0x4ab00, 1), (const, 0x4, 1) | inferred |
| 110 | 0x6daaa0 | if ((unique, 0x2800, 1)) goto (ram, 0x6dadec, 1) |  | (ram, 0x6dadec, 1), (unique, 0x2800, 1) | inferred |
| 111 | 0x6daaac | (ram, 0x3313f0, 8)((register, 0x4008, 8), (const, 0x1, 4)) |  | (ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x1, 4) | inferred |
| 112 | 0x6daab0 | branch((ram, 0x6dadec, 1)) |  | (ram, 0x6dadec, 1) | inferred |
| 113 | 0x6daab4 | (register, 0x108, 1) = int_equal((unique, 0x4af00, 1), (const, 0x10, 1)) | (register, 0x108, 1) | (unique, 0x4af00, 1), (const, 0x10, 1) | inferred |
| 114 | 0x6daab8 | if ((register, 0x108, 1)) goto (ram, 0x6dac7c, 1) |  | (ram, 0x6dac7c, 1), (register, 0x108, 1) | inferred |
| 115 | 0x6daabc | (register, 0x108, 1) = int_equal((unique, 0x4af00, 1), (const, 0x11, 1)) | (register, 0x108, 1) | (unique, 0x4af00, 1), (const, 0x11, 1) | inferred |
| 116 | 0x6daac0 | if ((register, 0x108, 1)) goto (ram, 0x6daca4, 1) |  | (ram, 0x6daca4, 1), (register, 0x108, 1) | inferred |
| 117 | 0x6daacc | (ram, 0x3313f0, 8)((register, 0x4008, 8), (const, 0x6, 4)) |  | (ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x6, 4) | inferred |
| 118 | 0x6daad0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 119 | 0x6daad0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x550, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x550, 8) | inferred |
| 120 | 0x6daad4 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 121 | 0x6daad4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6a4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6a4, 8) | inferred |
| 122 | 0x6daad8 | branch((ram, 0x6dac68, 1)) |  | (ram, 0x6dac68, 1) | inferred |
| 123 | 0x6daadc | *((unique, 0x10000699, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000699, 8), (const, 0x0, 1) | exact |
| 124 | 0x6daadc | (unique, 0x10000699, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000699, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 125 | 0x6daadc | (unique, 0x100006a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x39, 8)) | (unique, 0x100006a1, 8) | (register, 0x4000, 8), (const, 0x39, 8) | inferred |
| 126 | 0x6daadc | *((unique, 0x100006a1, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100006a1, 8), (const, 0x0, 1) | exact |
| 127 | 0x6daae0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 128 | 0x6daae0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 129 | 0x6daae4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 130 | 0x6daae4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x550, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x550, 8) | inferred |
| 131 | 0x6daaec | (unique, 0x2400, 1) = int_sless((unique, 0x10000762, 4), (const, 0x4, 4)) | (unique, 0x2400, 1) | (unique, 0x10000762, 4), (const, 0x4, 4) | inferred |
| 132 | 0x6daaec | if ((unique, 0x2400, 1)) goto (ram, 0x6dabec, 1) |  | (ram, 0x6dabec, 1), (unique, 0x2400, 1) | inferred |
| 133 | 0x6daaec | (unique, 0x10000762, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000762, 4) | (unique, 0x48f00, 4) | inferred |
| 134 | 0x6daaf4 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 135 | 0x6daaf8 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 136 | 0x6daaf8 | if ((unique, 0x30c00, 1)) goto (ram, 0x6dabec, 1) |  | (ram, 0x6dabec, 1), (unique, 0x30c00, 1) | inferred |
| 137 | 0x6dab00 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 138 | 0x6dab00 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 139 | 0x6dab04 | branch((ram, 0x6dadec, 1)) |  | (ram, 0x6dadec, 1) | inferred |
| 140 | 0x6dab08 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 141 | 0x6dab08 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x39, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x39, 8) | inferred |
| 142 | 0x6dab0c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 143 | 0x6dab0c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 144 | 0x6dab14 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 145 | 0x6dab14 | (register, 0x4048, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4048, 8) | (unique, 0x4b100, 1) | inferred |
| 146 | 0x6dab14 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 147 | 0x6dab20 | (unique, 0x51700, 8) = int_mult((register, 0x4048, 8), (const, 0x88, 8)) | (unique, 0x51700, 8) | (register, 0x4048, 8), (const, 0x88, 8) | inferred |
| 148 | 0x6dab24 | (unique, 0x10000711, 8) = (unique, 0x10000709, 8) + (unique, 0x10000317, 8) | (unique, 0x10000711, 8) | (unique, 0x10000709, 8), (unique, 0x10000317, 8) | exact |
| 149 | 0x6dab24 | (unique, 0x100001d7, 8) = ptrsub((const, 0x0, 8), (const, 0xd9b390, 8)) | (unique, 0x100001d7, 8) | (const, 0x0, 8), (const, 0xd9b390, 8) | inferred |
| 150 | 0x6dab24 | (unique, 0x10000317, 8) = (unique, 0x51700, 8) + (const, 0xe3d, 8) | (unique, 0x10000317, 8) | (unique, 0x51700, 8), (const, 0xe3d, 8) | exact |
| 151 | 0x6dab24 | (unique, 0x10000709, 8) = cast((unique, 0x100001d7, 8)) | (unique, 0x10000709, 8) | (unique, 0x100001d7, 8) | inferred |
| 152 | 0x6dab24 | (register, 0x4050, 8) = cast((unique, 0x10000711, 8)) | (register, 0x4050, 8) | (unique, 0x10000711, 8) | inferred |
| 153 | 0x6dab28 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 154 | 0x6dab2c | (unique, 0x30c00, 1) = int_equal((unique, 0x1000014d, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000014d, 1), (const, 0x0, 1) | inferred |
| 155 | 0x6dab2c | if ((unique, 0x30c00, 1)) goto (ram, 0x6dad44, 1) |  | (ram, 0x6dad44, 1), (unique, 0x30c00, 1) | inferred |
| 156 | 0x6dab2c | (unique, 0x1000014c, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x1000014c, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 157 | 0x6dab2c | (unique, 0x1000014d, 1) = int_and((unique, 0x1000014c, 1), (const, 0x1, 1)) | (unique, 0x1000014d, 1) | (unique, 0x1000014c, 1), (const, 0x1, 1) | inferred |
| 158 | 0x6dab30 | (register, 0x4048, 1) = copy((const, 0x4, 1)) | (register, 0x4048, 1) | (const, 0x4, 1) | inferred |
| 159 | 0x6dab34 | *((unique, 0xbc00, 8)) = (const, 0x4, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x4, 1) | exact |
| 160 | 0x6dab34 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 161 | 0x6dab38 | branch((ram, 0x6dad48, 1)) |  | (ram, 0x6dad48, 1) | inferred |
| 162 | 0x6dab3c | (unique, 0x22f00, 1) = (unique, 0x4a100, 1) + (const, 0xfd, 1) | (unique, 0x22f00, 1) | (unique, 0x4a100, 1), (const, 0xfd, 1) | exact |
| 163 | 0x6dab40 | branch((ram, 0x6dab60, 1)) |  | (ram, 0x6dab60, 1) | inferred |
| 164 | 0x6dab48 | *((unique, 0xbc00, 8)) = (const, 0x2, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1) | exact |
| 165 | 0x6dab48 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x39, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x39, 8) | inferred |
| 166 | 0x6dab4c | (unique, 0x100006f1, 8) = *((const, 0x1b1, 4)) | (unique, 0x100006f1, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 167 | 0x6dab4c | (unique, 0x1000032f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000032f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 168 | 0x6dab4c | (unique, 0x10000571, 8) = ptrsub((unique, 0x1000032f, 8), (const, 0x0, 8)) | (unique, 0x10000571, 8) | (unique, 0x1000032f, 8), (const, 0x0, 8) | inferred |
| 169 | 0x6dab4c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000571, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000571, 8), (const, 0x20, 8) | inferred |
| 170 | 0x6dab4c | (register, 0x4000, 8) = cast((unique, 0x100006f1, 8)) | (register, 0x4000, 8) | (unique, 0x100006f1, 8) | inferred |
| 171 | 0x6dab54 | (register, 0x4010, 4) = copy((const, 0x2e, 4)) | (register, 0x4010, 4) | (const, 0x2e, 4) | inferred |
| 172 | 0x6dab58 | branch((ram, 0x6dab74, 1)) |  | (ram, 0x6dab74, 1) | inferred |
| 173 | 0x6dab5c | (register, 0x4040, 1) = copy((const, 0x2, 1)) | (register, 0x4040, 1) | (const, 0x2, 1) | inferred |
| 174 | 0x6dab60 | *((unique, 0xbc00, 8)) = (register, 0x4040, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1) | exact |
| 175 | 0x6dab60 | (register, 0x4040, 1) = phi((register, 0x4040, 1), (unique, 0x22f00, 1), (register, 0x4040, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (unique, 0x22f00, 1), (register, 0x4040, 1) | inferred |
| 176 | 0x6dab60 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x39, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x39, 8) | inferred |
| 177 | 0x6dab64 | (unique, 0x100006f9, 8) = *((const, 0x1b1, 4)) | (unique, 0x100006f9, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 178 | 0x6dab64 | (unique, 0x10000347, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000347, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 179 | 0x6dab64 | (unique, 0x10000581, 8) = ptrsub((unique, 0x10000347, 8), (const, 0x0, 8)) | (unique, 0x10000581, 8) | (unique, 0x10000347, 8), (const, 0x0, 8) | inferred |
| 180 | 0x6dab64 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000581, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000581, 8), (const, 0x20, 8) | inferred |
| 181 | 0x6dab64 | (register, 0x4000, 8) = cast((unique, 0x100006f9, 8)) | (register, 0x4000, 8) | (unique, 0x100006f9, 8) | inferred |
| 182 | 0x6dab68 | (unique, 0x7c200, 4) = int_sext((register, 0x4040, 1)) | (unique, 0x7c200, 4) | (register, 0x4040, 1) | inferred |
| 183 | 0x6dab6c | (unique, 0x22f00, 4) = (unique, 0x7c200, 4) + (const, 0x29, 4) | (unique, 0x22f00, 4) | (unique, 0x7c200, 4), (const, 0x29, 4) | exact |
| 184 | 0x6dab74 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 185 | 0x6dab74 | (register, 0x4010, 4) = phi((unique, 0x22f00, 4), (register, 0x4010, 4), (register, 0x4010, 4)) | (register, 0x4010, 4) | (unique, 0x22f00, 4), (register, 0x4010, 4), (register, 0x4010, 4) | inferred |
| 186 | 0x6dab78 | (register, 0x4000, 8) = (ram, 0x327a90, 8)((register, 0x4000, 8), (const, 0x0, 4), (register, 0x4010, 4), (const, 0x41000000, 4)) | (register, 0x4000, 8) | (ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (regist... | inferred |
| 187 | 0x6dab7c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 188 | 0x6dab7c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3a, 8) | inferred |
| 189 | 0x6dab80 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 190 | 0x6dab80 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 191 | 0x6dab84 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 192 | 0x6dab88 | if ((register, 0x108, 1)) goto (ram, 0x6dabb0, 1) |  | (ram, 0x6dabb0, 1), (register, 0x108, 1) | inferred |
| 193 | 0x6dab98 | (ram, 0x3220d0, 8)((register, 0x4000, 8), (unique, 0x1000016f, 8), (register, 0x4000, 8)) |  | (ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x1000016f, 8),... | inferred |
| 194 | 0x6dab98 | (unique, 0x1000016f, 8) = ptrsub((const, 0x0, 8), (const, 0x6da888, 8)) | (unique, 0x1000016f, 8) | (const, 0x0, 8), (const, 0x6da888, 8) | inferred |
| 195 | 0x6dab9c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 196 | 0x6dab9c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 197 | 0x6daba0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 198 | 0x6daba0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x46, 8) | inferred |
| 199 | 0x6daba4 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x4, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x4, 2) | inferred |
| 200 | 0x6daba8 | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 201 | 0x6daba8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x46, 8) | inferred |
| 202 | 0x6dabac | branch((ram, 0x6dadec, 1)) |  | (ram, 0x6dadec, 1) | inferred |
| 203 | 0x6dabb0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 204 | 0x6dabb0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 205 | 0x6dabbc | (unique, 0x24900, 2) = int_and((unique, 0x4a500, 2), (const, 0xfffd, 2)) | (unique, 0x24900, 2) | (unique, 0x4a500, 2), (const, 0xfffd, 2) | inferred |
| 206 | 0x6dabc0 | *((unique, 0xbe00, 8)) = (unique, 0x24900, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24900, 2) | exact |
| 207 | 0x6dabc0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 208 | 0x6dabc4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 209 | 0x6dabc4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 210 | 0x6dabc8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 211 | 0x6dabc8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x46, 8) | inferred |
| 212 | 0x6dabcc | (unique, 0x24900, 2) = int_and((unique, 0x4a500, 2), (const, 0xffdf, 2)) | (unique, 0x24900, 2) | (unique, 0x4a500, 2), (const, 0xffdf, 2) | inferred |
| 213 | 0x6dabd0 | *((unique, 0xbe00, 8)) = (unique, 0x24900, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24900, 2) | exact |
| 214 | 0x6dabd0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x46, 8) | inferred |
| 215 | 0x6dabd4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 216 | 0x6dabd4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 217 | 0x6dabd8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 218 | 0x6dabd8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x46, 8) | inferred |
| 219 | 0x6dabdc | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x8, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x8, 2) | inferred |
| 220 | 0x6dabe0 | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 221 | 0x6dabe0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x46, 8) | inferred |
| 222 | 0x6dabe4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 223 | 0x6dabe4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 224 | 0x6dabe8 | branch((ram, 0x6dad70, 1)) |  | (ram, 0x6dad70, 1) | inferred |
| 225 | 0x6dabf8 | (register, 0x4000, 1) = (ram, 0x6da664, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x6da664, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 226 | 0x6dabfc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 227 | 0x6dabfc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 228 | 0x6dac00 | *((unique, 0xbc00, 8)) = (register, 0x4000, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4000, 1) | exact |
| 229 | 0x6dac00 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 230 | 0x6dac04 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 231 | 0x6dac04 | if ((unique, 0x31600, 1)) goto (ram, 0x6dad84, 1) |  | (ram, 0x6dad84, 1), (unique, 0x31600, 1) | inferred |
| 232 | 0x6dac08 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 233 | 0x6dac08 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 234 | 0x6dac10 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 235 | 0x6dac14 | if ((register, 0x100, 1)) goto (ram, 0x6dadc8, 1) |  | (ram, 0x6dadc8, 1), (register, 0x100, 1) | inferred |
| 236 | 0x6dac18 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 237 | 0x6dac18 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 238 | 0x6dac20 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 239 | 0x6dac20 | if ((unique, 0x2800, 1)) goto (ram, 0x6dadc8, 1) |  | (ram, 0x6dadc8, 1), (unique, 0x2800, 1) | inferred |
| 240 | 0x6dac28 | (unique, 0x1000077e, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000077e, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 241 | 0x6dac28 | (unique, 0x100003e7, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003e7, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 242 | 0x6dac28 | (unique, 0x10000591, 8) = ptrsub((unique, 0x100003e7, 8), (const, 0x0, 8)) | (unique, 0x10000591, 8) | (unique, 0x100003e7, 8), (const, 0x0, 8) | inferred |
| 243 | 0x6dac28 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000591, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000591, 8), (const, 0x20, 8) | inferred |
| 244 | 0x6dac28 | (register, 0x4040, 8) = cast((unique, 0x1000077e, 8)) | (register, 0x4040, 8) | (unique, 0x1000077e, 8) | inferred |
| 245 | 0x6dac30 | (register, 0x4048, 8) = int_sext((register, 0x4000, 1)) | (register, 0x4048, 8) | (register, 0x4000, 1) | inferred |
| 246 | 0x6dac3c | (unique, 0x51700, 8) = int_mult((register, 0x4048, 8), (const, 0x88, 8)) | (unique, 0x51700, 8) | (register, 0x4048, 8), (const, 0x88, 8) | inferred |
| 247 | 0x6dac40 | (unique, 0x1000078e, 8) = (unique, 0x10000786, 8) + (unique, 0x100003f7, 8) | (unique, 0x1000078e, 8) | (unique, 0x10000786, 8), (unique, 0x100003f7, 8) | exact |
| 248 | 0x6dac40 | (unique, 0x10000197, 8) = ptrsub((const, 0x0, 8), (const, 0xd9b390, 8)) | (unique, 0x10000197, 8) | (const, 0x0, 8), (const, 0xd9b390, 8) | inferred |
| 249 | 0x6dac40 | (unique, 0x100003f7, 8) = (unique, 0x51700, 8) + (const, 0xdb8, 8) | (unique, 0x100003f7, 8) | (unique, 0x51700, 8), (const, 0xdb8, 8) | exact |
| 250 | 0x6dac40 | (unique, 0x10000786, 8) = cast((unique, 0x10000197, 8)) | (unique, 0x10000786, 8) | (unique, 0x10000197, 8) | inferred |
| 251 | 0x6dac40 | (register, 0x4048, 8) = cast((unique, 0x1000078e, 8)) | (register, 0x4048, 8) | (unique, 0x1000078e, 8) | inferred |
| 252 | 0x6dac44 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 253 | 0x6dac50 | (register, 0x4000, 8) = (ram, 0x327a90, 8)((register, 0x4040, 8), (unique, 0x48f00, 4), (const, 0xdf, 4), (const, 0x41000000, 4)) | (register, 0x4000, 8) | (ram, 0x327a90, 8), (register, 0x4040, 8), (unique, 0x48f00, 4), (c... | inferred |
| 254 | 0x6dac54 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 255 | 0x6dac54 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 256 | 0x6dac58 | branch((ram, 0x6dadc8, 1)) |  | (ram, 0x6dadc8, 1) | inferred |
| 257 | 0x6dac5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 258 | 0x6dac5c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x540, 8) | inferred |
| 259 | 0x6dac64 | *((unique, 0xc000, 8)) = (const, 0x40000000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40000000, 4) | exact |
| 260 | 0x6dac64 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 261 | 0x6dac68 | (unique, 0x1000074a, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000074a, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 262 | 0x6dac68 | (unique, 0x10000417, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000417, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 263 | 0x6dac68 | (unique, 0x100005a1, 8) = ptrsub((unique, 0x10000417, 8), (const, 0x0, 8)) | (unique, 0x100005a1, 8) | (unique, 0x10000417, 8), (const, 0x0, 8) | inferred |
| 264 | 0x6dac68 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005a1, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100005a1, 8), (const, 0x20, 8) | inferred |
| 265 | 0x6dac68 | (register, 0x4000, 8) = cast((unique, 0x1000074a, 8)) | (register, 0x4000, 8) | (unique, 0x1000074a, 8) | inferred |
| 266 | 0x6dac6c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 267 | 0x6dac6c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x630, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x630, 8) | inferred |
| 268 | 0x6dac70 | (register, 0x5000, 4) = copy((const, 0x41000000, 4)) | (register, 0x5000, 4) | (const, 0x41000000, 4) | inferred |
| 269 | 0x6dac74 | (register, 0x4010, 4) = copy((const, 0x1, 4)) | (register, 0x4010, 4) | (const, 0x1, 4) | inferred |
| 270 | 0x6dac78 | branch((ram, 0x6dad14, 1)) |  | (ram, 0x6dad14, 1) | inferred |
| 271 | 0x6dac84 | (ram, 0x3313f0, 8)((register, 0x4008, 8), (const, 0x4, 4)) |  | (ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x4, 4) | inferred |
| 272 | 0x6dac88 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 273 | 0x6dac88 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x550, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x550, 8) | inferred |
| 274 | 0x6dac8c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 275 | 0x6dac8c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6a4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6a4, 8) | inferred |
| 276 | 0x6dac90 | (unique, 0x10000752, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000752, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 277 | 0x6dac90 | (unique, 0x1000043f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000043f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 278 | 0x6dac90 | (unique, 0x100005b1, 8) = ptrsub((unique, 0x1000043f, 8), (const, 0x0, 8)) | (unique, 0x100005b1, 8) | (unique, 0x1000043f, 8), (const, 0x0, 8) | inferred |
| 279 | 0x6dac90 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005b1, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100005b1, 8), (const, 0x20, 8) | inferred |
| 280 | 0x6dac90 | (register, 0x4000, 8) = cast((unique, 0x10000752, 8)) | (register, 0x4000, 8) | (unique, 0x10000752, 8) | inferred |
| 281 | 0x6dac94 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 282 | 0x6dac94 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x630, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x630, 8) | inferred |
| 283 | 0x6dac98 | (register, 0x5000, 4) = copy((const, 0x41000000, 4)) | (register, 0x5000, 4) | (const, 0x41000000, 4) | inferred |
| 284 | 0x6dac9c | (register, 0x4010, 4) = copy((const, 0x0, 4)) | (register, 0x4010, 4) | (const, 0x0, 4) | inferred |
| 285 | 0x6daca0 | branch((ram, 0x6dad14, 1)) |  | (ram, 0x6dad14, 1) | inferred |
| 286 | 0x6dacac | (ram, 0x3313f0, 8)((register, 0x4008, 8), (const, 0x1, 4)) |  | (ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x1, 4) | inferred |
| 287 | 0x6dacb0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 288 | 0x6dacb0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x550, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x550, 8) | inferred |
| 289 | 0x6dacb4 | (register, 0x108, 1) = int_notequal((unique, 0x4af00, 1), (const, 0xf, 1)) | (register, 0x108, 1) | (unique, 0x4af00, 1), (const, 0xf, 1) | inferred |
| 290 | 0x6dacb8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 291 | 0x6dacb8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6a4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6a4, 8) | inferred |
| 292 | 0x6dacbc | if ((register, 0x108, 1)) goto (ram, 0x6dad04, 1) |  | (ram, 0x6dad04, 1), (register, 0x108, 1) | inferred |
| 293 | 0x6dacc0 | (register, 0x108, 1) = int_equal((unique, 0x4af00, 1), (const, 0x12, 1)) | (register, 0x108, 1) | (unique, 0x4af00, 1), (const, 0x12, 1) | inferred |
| 294 | 0x6dacc4 | if ((register, 0x108, 1)) goto (ram, 0x6dacf4, 1) |  | (ram, 0x6dacf4, 1), (register, 0x108, 1) | inferred |
| 295 | 0x6dacc8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 296 | 0x6dacc8 | (unique, 0x10000467, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000467, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 297 | 0x6dacc8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000467, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000467, 8), (const, 0x3, 8) | inferred |
| 298 | 0x6daccc | (unique, 0x30c00, 1) = int_equal((unique, 0x1000014f, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000014f, 1), (const, 0x0, 1) | inferred |
| 299 | 0x6daccc | if ((unique, 0x30c00, 1)) goto (ram, 0x6dacf4, 1) |  | (ram, 0x6dacf4, 1), (unique, 0x30c00, 1) | inferred |
| 300 | 0x6daccc | (unique, 0x1000014e, 1) = int_right((unique, 0x10000739, 1), (const, 0x2, 4)) | (unique, 0x1000014e, 1) | (unique, 0x10000739, 1), (const, 0x2, 4) | inferred |
| 301 | 0x6daccc | (unique, 0x1000014f, 1) = int_and((unique, 0x1000014e, 1), (const, 0x1, 1)) | (unique, 0x1000014f, 1) | (unique, 0x1000014e, 1), (const, 0x1, 1) | inferred |
| 302 | 0x6daccc | (unique, 0x10000739, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000739, 1) | (unique, 0x4a100, 1) | inferred |
| 303 | 0x6dacd0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 304 | 0x6dacd0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 305 | 0x6dacd8 | (register, 0x4000, 8) = (ram, 0x31c0a0, 8)((register, 0x4000, 8), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31c0a0, 8), (register, 0x4000, 8), (const, 0x1, 1) | inferred |
| 306 | 0x6dacdc | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 307 | 0x6dacdc | if ((unique, 0x31600, 1)) goto (ram, 0x6dacf4, 1) |  | (ram, 0x6dacf4, 1), (unique, 0x31600, 1) | inferred |
| 308 | 0x6dace0 | (unique, 0x10000742, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000742, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 309 | 0x6dace0 | (unique, 0x1000047f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000047f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 310 | 0x6dace0 | (unique, 0x100005c9, 8) = ptrsub((unique, 0x1000047f, 8), (const, 0x0, 8)) | (unique, 0x100005c9, 8) | (unique, 0x1000047f, 8), (const, 0x0, 8) | inferred |
| 311 | 0x6dace0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005c9, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100005c9, 8), (const, 0x20, 8) | inferred |
| 312 | 0x6dace0 | (register, 0x4000, 8) = cast((unique, 0x10000742, 8)) | (register, 0x4000, 8) | (unique, 0x10000742, 8) | inferred |
| 313 | 0x6dace4 | (register, 0x5000, 4) = copy((const, 0x40800000, 4)) | (register, 0x5000, 4) | (const, 0x40800000, 4) | inferred |
| 314 | 0x6dace8 | (register, 0x4010, 4) = copy((const, 0x37, 4)) | (register, 0x4010, 4) | (const, 0x37, 4) | inferred |
| 315 | 0x6dacec | (register, 0x4008, 4) = copy((const, 0x0, 4)) | (register, 0x4008, 4) | (const, 0x0, 4) | inferred |
| 316 | 0x6dacf0 | branch((ram, 0x6dad14, 1)) |  | (ram, 0x6dad14, 1) | inferred |
| 317 | 0x6dacf4 | (unique, 0x1000073a, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000073a, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 318 | 0x6dacf4 | (unique, 0x1000048f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000048f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 319 | 0x6dacf4 | (unique, 0x100005d9, 8) = ptrsub((unique, 0x1000048f, 8), (const, 0x0, 8)) | (unique, 0x100005d9, 8) | (unique, 0x1000048f, 8), (const, 0x0, 8) | inferred |
| 320 | 0x6dacf4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005d9, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100005d9, 8), (const, 0x20, 8) | inferred |
| 321 | 0x6dacf4 | (register, 0x4000, 8) = cast((unique, 0x1000073a, 8)) | (register, 0x4000, 8) | (unique, 0x1000073a, 8) | inferred |
| 322 | 0x6dacf8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 323 | 0x6dacf8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x630, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x630, 8) | inferred |
| 324 | 0x6dacfc | (register, 0x5000, 4) = copy((const, 0x40000000, 4)) | (register, 0x5000, 4) | (const, 0x40000000, 4) | inferred |
| 325 | 0x6dad00 | branch((ram, 0x6dad10, 1)) |  | (ram, 0x6dad10, 1) | inferred |
| 326 | 0x6dad04 | (unique, 0x1000075a, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000075a, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 327 | 0x6dad04 | (unique, 0x100004a7, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100004a7, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 328 | 0x6dad04 | (unique, 0x100005e9, 8) = ptrsub((unique, 0x100004a7, 8), (const, 0x0, 8)) | (unique, 0x100005e9, 8) | (unique, 0x100004a7, 8), (const, 0x0, 8) | inferred |
| 329 | 0x6dad04 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005e9, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100005e9, 8), (const, 0x20, 8) | inferred |
| 330 | 0x6dad04 | (register, 0x4000, 8) = cast((unique, 0x1000075a, 8)) | (register, 0x4000, 8) | (unique, 0x1000075a, 8) | inferred |
| 331 | 0x6dad08 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 332 | 0x6dad08 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x630, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x630, 8) | inferred |
| 333 | 0x6dad0c | (register, 0x5000, 4) = copy((const, 0x40800000, 4)) | (register, 0x5000, 4) | (const, 0x40800000, 4) | inferred |
| 334 | 0x6dad10 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 335 | 0x6dad10 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 336 | 0x6dad10 | (register, 0x4010, 4) = copy((const, 0x3, 4)) | (register, 0x4010, 4) | (const, 0x3, 4) | inferred |
| 337 | 0x6dad10 | (unique, 0x48f00, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x48f00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 338 | 0x6dad14 | (ram, 0x327a90, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x5000, 4)) |  | (ram, 0x327a90, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 339 | 0x6dad14 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 340 | 0x6dad14 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)... | inferred |
| 341 | 0x6dad14 | (register, 0x4008, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4), (register, 0x4008, 4), (unique, 0x48f00, 4)) | (register, 0x4008, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4), (register, 0x4008, 4), ... | inferred |
| 342 | 0x6dad14 | (register, 0x4010, 4) = phi((register, 0x4010, 4), (register, 0x4010, 4), (register, 0x4010, 4), (register, 0x4010, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (register, 0x4010, 4), (register, 0x4010, 4)... | inferred |
| 343 | 0x6dad18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 344 | 0x6dad18 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 345 | 0x6dad1c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 346 | 0x6dad1c | if ((unique, 0x31600, 1)) goto (ram, 0x6dad30, 1) |  | (ram, 0x6dad30, 1), (unique, 0x31600, 1) | inferred |
| 347 | 0x6dad20 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 348 | 0x6dad20 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x46, 8) | inferred |
| 349 | 0x6dad24 | (unique, 0x24300, 2) = int_and((unique, 0x4a500, 2), (const, 0xfffe, 2)) | (unique, 0x24300, 2) | (unique, 0x4a500, 2), (const, 0xfffe, 2) | inferred |
| 350 | 0x6dad28 | *((unique, 0xbe00, 8)) = (unique, 0x24300, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24300, 2) | exact |
| 351 | 0x6dad28 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x46, 8) | inferred |
| 352 | 0x6dad2c | branch((ram, 0x6dad38, 1)) |  | (ram, 0x6dad38, 1) | inferred |
| 353 | 0x6dad34 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 354 | 0x6dad34 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 355 | 0x6dad3c | *((register, 0x40b0, 8)) = (const, 0x10, 1) |  | (const, 0x1b1, 4), (register, 0x40b0, 8), (const, 0x10, 1) | exact |
| 356 | 0x6dad40 | branch((ram, 0x6dadec, 1)) |  | (ram, 0x6dadec, 1) | inferred |
| 357 | 0x6dad48 | (register, 0x4048, 8) = int_sext((register, 0x4048, 1)) | (register, 0x4048, 8) | (register, 0x4048, 1) | inferred |
| 358 | 0x6dad48 | (register, 0x4048, 1) = phi((register, 0x4048, 1), (unique, 0x4b100, 1)) | (register, 0x4048, 1) | (register, 0x4048, 1), (unique, 0x4b100, 1) | inferred |
| 359 | 0x6dad50 | (unique, 0x51700, 8) = int_mult((register, 0x4048, 8), (const, 0x88, 8)) | (unique, 0x51700, 8) | (register, 0x4048, 8), (const, 0x88, 8) | inferred |
| 360 | 0x6dad54 | (unique, 0x10000721, 8) = (unique, 0x10000719, 8) + (unique, 0x100004df, 8) | (unique, 0x10000721, 8) | (unique, 0x10000719, 8), (unique, 0x100004df, 8) | exact |
| 361 | 0x6dad54 | (unique, 0x100001a7, 8) = ptrsub((const, 0x0, 8), (const, 0xd9b390, 8)) | (unique, 0x100001a7, 8) | (const, 0x0, 8), (const, 0xd9b390, 8) | inferred |
| 362 | 0x6dad54 | (unique, 0x100004df, 8) = (unique, 0x51700, 8) + (const, 0xdb8, 8) | (unique, 0x100004df, 8) | (unique, 0x51700, 8), (const, 0xdb8, 8) | exact |
| 363 | 0x6dad54 | (unique, 0x10000719, 8) = cast((unique, 0x100001a7, 8)) | (unique, 0x10000719, 8) | (unique, 0x100001a7, 8) | inferred |
| 364 | 0x6dad54 | (register, 0x4040, 8) = cast((unique, 0x10000721, 8)) | (register, 0x4040, 8) | (unique, 0x10000721, 8) | inferred |
| 365 | 0x6dad58 | (unique, 0x10000729, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000729, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 366 | 0x6dad58 | (unique, 0x100004e7, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100004e7, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 367 | 0x6dad58 | (unique, 0x100005f9, 8) = ptrsub((unique, 0x100004e7, 8), (const, 0x0, 8)) | (unique, 0x100005f9, 8) | (unique, 0x100004e7, 8), (const, 0x0, 8) | inferred |
| 368 | 0x6dad58 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005f9, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100005f9, 8), (const, 0x20, 8) | inferred |
| 369 | 0x6dad58 | (register, 0x4000, 8) = cast((unique, 0x10000729, 8)) | (register, 0x4000, 8) | (unique, 0x10000729, 8) | inferred |
| 370 | 0x6dad5c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 371 | 0x6dad68 | (register, 0x4000, 8) = (ram, 0x327a90, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (const, 0xde, 4), (const, 0x41000000, 4)) | (register, 0x4000, 8) | (ram, 0x327a90, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (c... | inferred |
| 372 | 0x6dad6c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 373 | 0x6dad6c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 374 | 0x6dad70 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 375 | 0x6dad7c | (ram, 0x31b550, 8)((register, 0x4000, 8), (unique, 0x10000177, 8), (register, 0x4000, 8)) |  | (ram, 0x31b550, 8), (register, 0x4000, 8), (unique, 0x10000177, 8),... | inferred |
| 376 | 0x6dad7c | (unique, 0x10000177, 8) = ptrsub((const, 0x0, 8), (const, 0x6da888, 8)) | (unique, 0x10000177, 8) | (const, 0x0, 8), (const, 0x6da888, 8) | inferred |
| 377 | 0x6dad80 | branch((ram, 0x6dadec, 1)) |  | (ram, 0x6dadec, 1) | inferred |
| 378 | 0x6dad88 | (unique, 0x10000766, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000766, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 379 | 0x6dad88 | (unique, 0x100004ff, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100004ff, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 380 | 0x6dad88 | (unique, 0x10000609, 8) = ptrsub((unique, 0x100004ff, 8), (const, 0x0, 8)) | (unique, 0x10000609, 8) | (unique, 0x100004ff, 8), (const, 0x0, 8) | inferred |
| 381 | 0x6dad88 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000609, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000609, 8), (const, 0x20, 8) | inferred |
| 382 | 0x6dad88 | (register, 0x4040, 8) = cast((unique, 0x10000766, 8)) | (register, 0x4040, 8) | (unique, 0x10000766, 8) | inferred |
| 383 | 0x6dad90 | (register, 0x4048, 8) = int_sext((register, 0x4000, 1)) | (register, 0x4048, 8) | (register, 0x4000, 1) | inferred |
| 384 | 0x6dad9c | (unique, 0x51700, 8) = int_mult((register, 0x4048, 8), (const, 0x88, 8)) | (unique, 0x51700, 8) | (register, 0x4048, 8), (const, 0x88, 8) | inferred |
| 385 | 0x6dada0 | (unique, 0x10000776, 8) = (unique, 0x1000076e, 8) + (unique, 0x1000050f, 8) | (unique, 0x10000776, 8) | (unique, 0x1000076e, 8), (unique, 0x1000050f, 8) | exact |
| 386 | 0x6dada0 | (unique, 0x100001b7, 8) = ptrsub((const, 0x0, 8), (const, 0xd9b390, 8)) | (unique, 0x100001b7, 8) | (const, 0x0, 8), (const, 0xd9b390, 8) | inferred |
| 387 | 0x6dada0 | (unique, 0x1000050f, 8) = (unique, 0x51700, 8) + (const, 0xdb8, 8) | (unique, 0x1000050f, 8) | (unique, 0x51700, 8), (const, 0xdb8, 8) | exact |
| 388 | 0x6dada0 | (unique, 0x1000076e, 8) = cast((unique, 0x100001b7, 8)) | (unique, 0x1000076e, 8) | (unique, 0x100001b7, 8) | inferred |
| 389 | 0x6dada0 | (register, 0x4048, 8) = cast((unique, 0x10000776, 8)) | (register, 0x4048, 8) | (unique, 0x10000776, 8) | inferred |
| 390 | 0x6dada4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 391 | 0x6dadb0 | (register, 0x4000, 8) = (ram, 0x327a90, 8)((register, 0x4040, 8), (unique, 0x48f00, 4), (const, 0xdf, 4), (const, 0x41000000, 4)) | (register, 0x4000, 8) | (ram, 0x327a90, 8), (register, 0x4040, 8), (unique, 0x48f00, 4), (c... | inferred |
| 392 | 0x6dadb4 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 393 | 0x6dadb4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 394 | 0x6dadc4 | (ram, 0x3220d0, 8)((register, 0x4000, 8), (unique, 0x1000017f, 8), (register, 0x4000, 8)) |  | (ram, 0x3220d0, 8), (register, 0x4000, 8), (unique, 0x1000017f, 8),... | inferred |
| 395 | 0x6dadc4 | (unique, 0x1000017f, 8) = ptrsub((const, 0x0, 8), (const, 0x6da888, 8)) | (unique, 0x1000017f, 8) | (const, 0x0, 8), (const, 0x6da888, 8) | inferred |
| 396 | 0x6dadcc | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 397 | 0x6dadd0 | if ((register, 0x4000, 1)) goto (ram, 0x6dade8, 1) |  | (ram, 0x6dade8, 1), (register, 0x4000, 1) | inferred |
| 398 | 0x6dadd4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 399 | 0x6dadd4 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x540, 8) | inferred |
| 400 | 0x6dade0 | *((unique, 0x100006b1, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100006b1, 8), (const, 0x0, 4) | exact |
| 401 | 0x6dade0 | (unique, 0x100006a9, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x100006a9, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 402 | 0x6dade0 | (unique, 0x100006b1, 8) = ptrsub((unique, 0x100006a9, 8), (const, 0x0, 8)) | (unique, 0x100006b1, 8) | (unique, 0x100006a9, 8), (const, 0x0, 8) | inferred |
| 403 | 0x6dade0 | (unique, 0x100006b9, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x100006b9, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 404 | 0x6dade0 | (unique, 0x100006c1, 8) = ptrsub((unique, 0x100006b9, 8), (const, 0x4, 8)) | (unique, 0x100006c1, 8) | (unique, 0x100006b9, 8), (const, 0x4, 8) | inferred |
| 405 | 0x6dade0 | *((unique, 0x100006c1, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100006c1, 8), (const, 0x0, 4) | exact |
| 406 | 0x6dade4 | (ram, 0x6d9cec, 8)((register, 0x4000, 8), (unique, 0x10000796, 8)) |  | (ram, 0x6d9cec, 8), (register, 0x4000, 8), (unique, 0x10000796, 8) | inferred |
| 407 | 0x6dade4 | (unique, 0x10000796, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000796, 8) | (register, 0x4008, 8) | inferred |
| 408 | 0x6dade8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 409 | 0x6dade8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 410 | 0x6dadec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 411 | 0x6dadec | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3a, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3a, 8) | inferred |
| 412 | 0x6dadf0 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 413 | 0x6dadf0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3b, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3b, 8) | inferred |
| 414 | 0x6dadf4 | *((register, 0x40b0, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x40b0, 8), (const, 0x0, 1) | exact |
| 415 | 0x6dadf4 | (register, 0x40b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x3a, 8)) | (register, 0x40b0, 8) | (register, 0x4000, 8), (const, 0x3a, 8) | inferred |
| 416 | 0x6dae08 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 59 | **Edges:** 94

```mermaid
flowchart TD
    BB0["Block 0\n0x6da8f4\n0x6da914"]
    BB1["Block 1\n0x6da918\n0x6da91c"]
    BB2["Block 2\n0x6da920\n0x6da930"]
    BB3["Block 3\n0x6da934\n0x6da954"]
    BB4["Block 4\n0x6da9fc\n0x6daa54"]
    BB5["Block 5\n0x6daa58\n0x6daa64"]
    BB6["Block 6\n0x6daa68\n0x6daa7c"]
    BB7["Block 7\n0x6daa80\n0x6daa84"]
    BB8["Block 8\n0x6daa88\n0x6daaa0"]
    BB9["Block 9\n0x6daaa4\n0x6daab0"]
    BB10["Block 10\n0x6da958\n0x6da960"]
    BB11["Block 11\n0x6da964\n0x6da990"]
    BB12["Block 12\n0x6dab3c\n0x6dab40"]
    BB13["Block 13\n0x6dab5c\n0x6dab5c"]
    BB14["Block 14\n0x6dab44\n0x6dab58"]
    BB15["Block 15\n0x6dab60\n0x6dab70"]
    BB16["Block 16\n0x6da994\n0x6da9a4"]
    BB17["Block 17\n0x6dab74\n0x6dab88"]
    BB18["Block 18\n0x6dabb0\n0x6dabe8"]
    BB19["Block 19\n0x6dab8c\n0x6dabac"]
    BB20["Block 20\n0x6dab08\n0x6dab2c"]
    BB21["Block 21\n0x6dab30\n0x6dab38"]
    BB22["Block 22\n0x6dad48\n0x6dad6c"]
    BB23["Block 23\n0x6dad70\n0x6dad80"]
    BB24["Block 24\n0x6da9b0\n0x6da9b8"]
    BB25["Block 25\n0x6daab4\n0x6daab8"]
    BB26["Block 26\n0x6dac7c\n0x6dac8c"]
    BB27["Block 27\n0x6daabc\n0x6daac0"]
    BB28["Block 28\n0x6daac4\n0x6daad8"]
    BB29["Block 29\n0x6daca4\n0x6dacbc"]
    BB30["Block 30\n0x6dacc0\n0x6dacc4"]
    BB31["Block 31\n0x6da9bc\n0x6da9e8"]
    BB32["Block 32\n0x6dacc8\n0x6daccc"]
    BB33["Block 33\n0x6dacd0\n0x6dacdc"]
    BB34["Block 34\n0x6dacf4\n0x6dad00"]
    BB35["Block 35\n0x6dace0\n0x6dacf0"]
    BB36["Block 36\n0x6dac5c\n0x6dac64"]
    BB37["Block 37\n0x6dac68\n0x6dac78"]
    BB38["Block 38\n0x6da9ec\n0x6da9f8"]
    BB39["Block 39\n0x6dac90\n0x6daca0"]
    BB40["Block 40\n0x6dad04\n0x6dad0c"]
    BB41["Block 41\n0x6dad10\n0x6dad10"]
    BB42["Block 42\n0x6dad14\n0x6dad1c"]
    BB43["Block 43\n0x6dad30\n0x6dad34"]
    BB44["Block 44\n0x6dad20\n0x6dad2c"]
    BB45["Block 45\n0x6dad38\n0x6dad40"]
    BB46["Block 46\n0x6daadc\n0x6daaec"]
    BB47["Block 47\n0x6daaf0\n0x6daaf8"]
    BB48["Block 48\n0x6dabec\n0x6dac04"]
    BB49["Block 49\n0x6dad84\n0x6dadc4"]
    BB50["Block 50\n0x6dac08\n0x6dac14"]
    BB51["Block 51\n0x6dac18\n0x6dac20"]
    BB52["Block 52\n0x6dac24\n0x6dac58"]
    BB53["Block 53\n0x6dadc8\n0x6dadd0"]
    BB54["Block 54\n0x6dadd4\n0x6dade4"]
    BB55["Block 55\n0x6dade8\n0x6dade8"]
    BB56["Block 56\n0x6daafc\n0x6dab04"]
    BB57["Block 57\n0x6dadec\n0x6dadf0"]
    BB58["Block 58\n0x6dadf4\n0x6dae08"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB58
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"switch case"| BB46
    BB3 -->|"switch case"| BB24
    BB3 -->|"switch case"| BB20
    BB3 -->|"switch case"| BB10
    BB3 -->|"switch case"| BB4
    BB3 -->|"switch case"| BB57
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB57
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB57
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB57
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB57
    BB11 -->|"switch case"| BB16
    BB11 -->|"switch case"| BB15
    BB11 -->|"switch case"| BB14
    BB11 -->|"switch case"| BB13
    BB11 -->|"switch case"| BB12
    BB12 -->|"fallthrough"| BB15
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB17
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB23
    BB19 -->|"fallthrough"| BB57
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB57
    BB24 -->|"branch false"| BB31
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB39
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB37
    BB29 -->|"branch false"| BB40
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB34
    BB30 -->|"branch true"| BB32
    BB31 -->|"switch case"| BB40
    BB31 -->|"switch case"| BB38
    BB31 -->|"switch case"| BB36
    BB31 -->|"switch case"| BB32
    BB31 -->|"switch case"| BB34
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB34
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB41
    BB35 -->|"fallthrough"| BB42
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"fallthrough"| BB42
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"fallthrough"| BB42
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB45
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"fallthrough"| BB57
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB48
    BB47 -->|"branch false"| BB56
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB53
    BB50 -->|"branch false"| BB53
    BB50 -->|"branch true"| BB51
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB52
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB54
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"fallthrough"| BB57
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"fallthrough"| BB58
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6da8f4 | 0x6da914 | 0 | 2 |
| 1 | 0x6da918 | 0x6da91c | 1 | 2 |
| 2 | 0x6da920 | 0x6da930 | 1 | 1 |
| 3 | 0x6da934 | 0x6da954 | 2 | 6 |
| 4 | 0x6da9fc | 0x6daa54 | 1 | 2 |
| 5 | 0x6daa58 | 0x6daa64 | 1 | 2 |
| 6 | 0x6daa68 | 0x6daa7c | 1 | 1 |
| 7 | 0x6daa80 | 0x6daa84 | 3 | 2 |
| 8 | 0x6daa88 | 0x6daaa0 | 1 | 2 |
| 9 | 0x6daaa4 | 0x6daab0 | 1 | 1 |
| 10 | 0x6da958 | 0x6da960 | 1 | 2 |
| 11 | 0x6da964 | 0x6da990 | 1 | 5 |
| 12 | 0x6dab3c | 0x6dab40 | 1 | 1 |
| 13 | 0x6dab5c | 0x6dab5c | 1 | 1 |
| 14 | 0x6dab44 | 0x6dab58 | 1 | 1 |
| 15 | 0x6dab60 | 0x6dab70 | 3 | 1 |
| 16 | 0x6da994 | 0x6da9a4 | 1 | 1 |
| 17 | 0x6dab74 | 0x6dab88 | 3 | 2 |
| 18 | 0x6dabb0 | 0x6dabe8 | 1 | 1 |
| 19 | 0x6dab8c | 0x6dabac | 1 | 1 |
| 20 | 0x6dab08 | 0x6dab2c | 1 | 2 |
| 21 | 0x6dab30 | 0x6dab38 | 1 | 1 |
| 22 | 0x6dad48 | 0x6dad6c | 2 | 1 |
| 23 | 0x6dad70 | 0x6dad80 | 2 | 1 |
| 24 | 0x6da9b0 | 0x6da9b8 | 1 | 2 |
| 25 | 0x6daab4 | 0x6daab8 | 1 | 2 |
| 26 | 0x6dac7c | 0x6dac8c | 1 | 1 |
| 27 | 0x6daabc | 0x6daac0 | 1 | 2 |
| 28 | 0x6daac4 | 0x6daad8 | 1 | 1 |
| 29 | 0x6daca4 | 0x6dacbc | 1 | 2 |
| 30 | 0x6dacc0 | 0x6dacc4 | 1 | 2 |
| 31 | 0x6da9bc | 0x6da9e8 | 1 | 5 |
| 32 | 0x6dacc8 | 0x6daccc | 2 | 2 |
| 33 | 0x6dacd0 | 0x6dacdc | 1 | 2 |
| 34 | 0x6dacf4 | 0x6dad00 | 4 | 1 |
| 35 | 0x6dace0 | 0x6dacf0 | 1 | 1 |
| 36 | 0x6dac5c | 0x6dac64 | 1 | 1 |
| 37 | 0x6dac68 | 0x6dac78 | 2 | 1 |
| 38 | 0x6da9ec | 0x6da9f8 | 1 | 1 |
| 39 | 0x6dac90 | 0x6daca0 | 2 | 1 |
| 40 | 0x6dad04 | 0x6dad0c | 2 | 1 |
| 41 | 0x6dad10 | 0x6dad10 | 2 | 1 |
| 42 | 0x6dad14 | 0x6dad1c | 4 | 2 |
| 43 | 0x6dad30 | 0x6dad34 | 1 | 1 |
| 44 | 0x6dad20 | 0x6dad2c | 1 | 1 |
| 45 | 0x6dad38 | 0x6dad40 | 2 | 1 |
| 46 | 0x6daadc | 0x6daaec | 1 | 2 |
| 47 | 0x6daaf0 | 0x6daaf8 | 1 | 2 |
| 48 | 0x6dabec | 0x6dac04 | 2 | 2 |
| 49 | 0x6dad84 | 0x6dadc4 | 1 | 1 |
| 50 | 0x6dac08 | 0x6dac14 | 1 | 2 |
| 51 | 0x6dac18 | 0x6dac20 | 1 | 2 |
| 52 | 0x6dac24 | 0x6dac58 | 1 | 1 |
| 53 | 0x6dadc8 | 0x6dadd0 | 4 | 2 |
| 54 | 0x6dadd4 | 0x6dade4 | 1 | 1 |
| 55 | 0x6dade8 | 0x6dade8 | 2 | 1 |
| 56 | 0x6daafc | 0x6dab04 | 1 | 1 |
| 57 | 0x6dadec | 0x6dadf0 | 10 | 1 |
| 58 | 0x6dadf4 | 0x6dae08 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 67 | **Edges:** 102

```mermaid
flowchart TD
    BB0["Block 0\n0x6da8f4\n0x6da917"]
    BB1["Block 1\n0x6da918\n0x6da91f"]
    BB2["Block 2\n0x6da920\n0x6da933"]
    BB3["Block 3\n0x6da934\n0x6da943"]
    BB4["Block 4\n0x6da944\n0x6da953"]
    BB5["Block 5\n0x6da954\n0x6da957"]
    BB6["Block 6\n0x6da958\n0x6da963"]
    BB7["Block 7\n0x6da964\n0x6da97f"]
    BB8["Block 8\n0x6da980\n0x6da98f"]
    BB9["Block 9\n0x6da990\n0x6da993"]
    BB10["Block 10\n0x6da994\n0x6da9a7"]
    BB11["Block 11\n0x6da9a8\n0x6da9af"]
    BB12["Block 12\n0x6da9b0\n0x6da9bb"]
    BB13["Block 13\n0x6da9bc\n0x6da9d7"]
    BB14["Block 14\n0x6da9d8\n0x6da9e7"]
    BB15["Block 15\n0x6da9e8\n0x6da9eb"]
    BB16["Block 16\n0x6da9ec\n0x6da9fb"]
    BB17["Block 17\n0x6da9fc\n0x6daa57"]
    BB18["Block 18\n0x6daa58\n0x6daa67"]
    BB19["Block 19\n0x6daa68\n0x6daa7f"]
    BB20["Block 20\n0x6daa80\n0x6daa87"]
    BB21["Block 21\n0x6daa88\n0x6daaa3"]
    BB22["Block 22\n0x6daaa4\n0x6daab3"]
    BB23["Block 23\n0x6daab4\n0x6daabb"]
    BB24["Block 24\n0x6daabc\n0x6daac3"]
    BB25["Block 25\n0x6daac4\n0x6daadb"]
    BB26["Block 26\n0x6daadc\n0x6daaef"]
    BB27["Block 27\n0x6daaf0\n0x6daafb"]
    BB28["Block 28\n0x6daafc\n0x6dab07"]
    BB29["Block 29\n0x6dab08\n0x6dab2f"]
    BB30["Block 30\n0x6dab30\n0x6dab3b"]
    BB31["Block 31\n0x6dab3c\n0x6dab43"]
    BB32["Block 32\n0x6dab44\n0x6dab5b"]
    BB33["Block 33\n0x6dab5c\n0x6dab5f"]
    BB34["Block 34\n0x6dab60\n0x6dab73"]
    BB35["Block 35\n0x6dab74\n0x6dab8b"]
    BB36["Block 36\n0x6dab8c\n0x6dabaf"]
    BB37["Block 37\n0x6dabb0\n0x6dabeb"]
    BB38["Block 38\n0x6dabec\n0x6dac07"]
    BB39["Block 39\n0x6dac08\n0x6dac17"]
    BB40["Block 40\n0x6dac18\n0x6dac23"]
    BB41["Block 41\n0x6dac24\n0x6dac5b"]
    BB42["Block 42\n0x6dac5c\n0x6dac67"]
    BB43["Block 43\n0x6dac68\n0x6dac7b"]
    BB44["Block 44\n0x6dac7c\n0x6dac8f"]
    BB45["Block 45\n0x6dac90\n0x6daca3"]
    BB46["Block 46\n0x6daca4\n0x6dacbf"]
    BB47["Block 47\n0x6dacc0\n0x6dacc7"]
    BB48["Block 48\n0x6dacc8\n0x6daccf"]
    BB49["Block 49\n0x6dacd0\n0x6dacdf"]
    BB50["Block 50\n0x6dace0\n0x6dacf3"]
    BB51["Block 51\n0x6dacf4\n0x6dad03"]
    BB52["Block 52\n0x6dad04\n0x6dad0f"]
    BB53["Block 53\n0x6dad10\n0x6dad13"]
    BB54["Block 54\n0x6dad14\n0x6dad1f"]
    BB55["Block 55\n0x6dad20\n0x6dad2f"]
    BB56["Block 56\n0x6dad30\n0x6dad37"]
    BB57["Block 57\n0x6dad38\n0x6dad43"]
    BB58["Block 58\n0x6dad44\n0x6dad47"]
    BB59["Block 59\n0x6dad48\n0x6dad6f"]
    BB60["Block 60\n0x6dad70\n0x6dad83"]
    BB61["Block 61\n0x6dad84\n0x6dadc7"]
    BB62["Block 62\n0x6dadc8\n0x6dadd3"]
    BB63["Block 63\n0x6dadd4\n0x6dade7"]
    BB64["Block 64\n0x6dade8\n0x6dadeb"]
    BB65["Block 65\n0x6dadec\n0x6dadf3"]
    BB66["Block 66\n0x6dadf4\n0x6dae0b"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB65
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"COMPUTED JUMP"| BB26
    BB5 -->|"COMPUTED JUMP"| BB12
    BB5 -->|"COMPUTED JUMP"| BB29
    BB5 -->|"COMPUTED JUMP"| BB6
    BB5 -->|"COMPUTED JUMP"| BB17
    BB6 -->|"CONDITIONAL JUMP"| BB65
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB31
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"COMPUTED JUMP"| BB10
    BB9 -->|"COMPUTED JUMP"| BB34
    BB9 -->|"COMPUTED JUMP"| BB32
    BB9 -->|"COMPUTED JUMP"| BB33
    BB10 -->|"UNCONDITIONAL JUMP"| BB35
    BB11 -->|"UNCONDITIONAL JUMP"| BB66
    BB12 -->|"CONDITIONAL JUMP"| BB23
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB51
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"COMPUTED JUMP"| BB52
    BB15 -->|"COMPUTED JUMP"| BB16
    BB15 -->|"COMPUTED JUMP"| BB42
    BB15 -->|"COMPUTED JUMP"| BB48
    BB16 -->|"UNCONDITIONAL JUMP"| BB45
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB65
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB65
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB65
    BB23 -->|"CONDITIONAL JUMP"| BB44
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB46
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB43
    BB26 -->|"CONDITIONAL JUMP"| BB38
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB38
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB65
    BB29 -->|"CONDITIONAL JUMP"| BB58
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB59
    BB31 -->|"UNCONDITIONAL JUMP"| BB34
    BB32 -->|"UNCONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB65
    BB37 -->|"UNCONDITIONAL JUMP"| BB60
    BB38 -->|"CONDITIONAL JUMP"| BB61
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB62
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB62
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"UNCONDITIONAL JUMP"| BB62
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"UNCONDITIONAL JUMP"| BB54
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"UNCONDITIONAL JUMP"| BB54
    BB46 -->|"CONDITIONAL JUMP"| BB52
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB51
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB51
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB51
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"UNCONDITIONAL JUMP"| BB54
    BB51 -->|"UNCONDITIONAL JUMP"| BB53
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB56
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"UNCONDITIONAL JUMP"| BB57
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"UNCONDITIONAL JUMP"| BB65
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"UNCONDITIONAL JUMP"| BB65
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB64
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"FALL THROUGH"| BB66
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6da8f4 | 0x6da917 | 9 |
| 1 | 0x6da918 | 0x6da91f | 2 |
| 2 | 0x6da920 | 0x6da933 | 5 |
| 3 | 0x6da934 | 0x6da943 | 4 |
| 4 | 0x6da944 | 0x6da953 | 4 |
| 5 | 0x6da954 | 0x6da957 | 1 |
| 6 | 0x6da958 | 0x6da963 | 3 |
| 7 | 0x6da964 | 0x6da97f | 7 |
| 8 | 0x6da980 | 0x6da98f | 4 |
| 9 | 0x6da990 | 0x6da993 | 1 |
| 10 | 0x6da994 | 0x6da9a7 | 5 |
| 11 | 0x6da9a8 | 0x6da9af | 2 |
| 12 | 0x6da9b0 | 0x6da9bb | 3 |
| 13 | 0x6da9bc | 0x6da9d7 | 7 |
| 14 | 0x6da9d8 | 0x6da9e7 | 4 |
| 15 | 0x6da9e8 | 0x6da9eb | 1 |
| 16 | 0x6da9ec | 0x6da9fb | 4 |
| 17 | 0x6da9fc | 0x6daa57 | 23 |
| 18 | 0x6daa58 | 0x6daa67 | 4 |
| 19 | 0x6daa68 | 0x6daa7f | 6 |
| 20 | 0x6daa80 | 0x6daa87 | 2 |
| 21 | 0x6daa88 | 0x6daaa3 | 7 |
| 22 | 0x6daaa4 | 0x6daab3 | 4 |
| 23 | 0x6daab4 | 0x6daabb | 2 |
| 24 | 0x6daabc | 0x6daac3 | 2 |
| 25 | 0x6daac4 | 0x6daadb | 6 |
| 26 | 0x6daadc | 0x6daaef | 5 |
| 27 | 0x6daaf0 | 0x6daafb | 3 |
| 28 | 0x6daafc | 0x6dab07 | 3 |
| 29 | 0x6dab08 | 0x6dab2f | 10 |
| 30 | 0x6dab30 | 0x6dab3b | 3 |
| 31 | 0x6dab3c | 0x6dab43 | 2 |
| 32 | 0x6dab44 | 0x6dab5b | 6 |
| 33 | 0x6dab5c | 0x6dab5f | 1 |
| 34 | 0x6dab60 | 0x6dab73 | 5 |
| 35 | 0x6dab74 | 0x6dab8b | 6 |
| 36 | 0x6dab8c | 0x6dabaf | 9 |
| 37 | 0x6dabb0 | 0x6dabeb | 15 |
| 38 | 0x6dabec | 0x6dac07 | 7 |
| 39 | 0x6dac08 | 0x6dac17 | 4 |
| 40 | 0x6dac18 | 0x6dac23 | 3 |
| 41 | 0x6dac24 | 0x6dac5b | 14 |
| 42 | 0x6dac5c | 0x6dac67 | 3 |
| 43 | 0x6dac68 | 0x6dac7b | 5 |
| 44 | 0x6dac7c | 0x6dac8f | 5 |
| 45 | 0x6dac90 | 0x6daca3 | 5 |
| 46 | 0x6daca4 | 0x6dacbf | 7 |
| 47 | 0x6dacc0 | 0x6dacc7 | 2 |
| 48 | 0x6dacc8 | 0x6daccf | 2 |
| 49 | 0x6dacd0 | 0x6dacdf | 4 |
| 50 | 0x6dace0 | 0x6dacf3 | 5 |
| 51 | 0x6dacf4 | 0x6dad03 | 4 |
| 52 | 0x6dad04 | 0x6dad0f | 3 |
| 53 | 0x6dad10 | 0x6dad13 | 1 |
| 54 | 0x6dad14 | 0x6dad1f | 3 |
| 55 | 0x6dad20 | 0x6dad2f | 4 |
| 56 | 0x6dad30 | 0x6dad37 | 2 |
| 57 | 0x6dad38 | 0x6dad43 | 3 |
| 58 | 0x6dad44 | 0x6dad47 | 1 |
| 59 | 0x6dad48 | 0x6dad6f | 10 |
| 60 | 0x6dad70 | 0x6dad83 | 5 |
| 61 | 0x6dad84 | 0x6dadc7 | 17 |
| 62 | 0x6dadc8 | 0x6dadd3 | 3 |
| 63 | 0x6dadd4 | 0x6dade7 | 5 |
| 64 | 0x6dade8 | 0x6dadeb | 1 |
| 65 | 0x6dadec | 0x6dadf3 | 2 |
| 66 | 0x6dadf4 | 0x6dae0b | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 7 | 8 |
| 8 | 9 |
| 3 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 11 | 14 |
| 11 | 15 |
| 11 | 16 |
| 11 | 17 |
| 17 | 18 |
| 17 | 19 |
| 3 | 20 |
| 20 | 21 |
| 20 | 22 |
| 3 | 23 |
| 3 | 24 |
| 24 | 25 |
| 25 | 26 |
| 25 | 27 |
| 27 | 28 |
| 27 | 29 |
| 29 | 30 |
| 24 | 31 |
| 24 | 32 |
| 32 | 33 |
| 24 | 34 |
| 33 | 35 |
| 31 | 36 |
| 24 | 37 |
| 31 | 38 |
| 24 | 39 |
| 24 | 40 |
| 24 | 41 |
| 24 | 42 |
| 42 | 43 |
| 42 | 44 |
| 42 | 45 |
| 3 | 46 |
| 46 | 47 |
| 46 | 48 |
| 48 | 49 |
| 48 | 50 |
| 50 | 51 |
| 51 | 52 |
| 48 | 53 |
| 53 | 54 |
| 53 | 55 |
| 47 | 56 |
| 3 | 57 |
| 0 | 58 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 3 | — | 6 | 0..5 | 46, 24, 20, 10, 4, 57 | out_edges=6 |
| cfg_multiway | 11 | — | 5 | 0..4 | 16, 15, 14, 13, 12 | out_edges=5 |
| cfg_multiway | 31 | — | 5 | 0..4 | 40, 38, 36, 32, 34 | out_edges=5 |
| jump_table_candidate | 3 | 0x6da954 | None | unknown |  | LOAD |
| jump_table_candidate | 11 | 0x6da990 | None | unknown |  | LOAD |
| jump_table_candidate | 31 | 0x6da9e8 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskSimpleFight * |
| parameter | nNewMove | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3220d0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000681, 8) |
| global_write | addr: (unique, 0x10000691, 8) |
| call_arg | callee: (ram, 0x6d9cec, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x327a90, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31b550, 8) |
| call_arg | callee: (ram, 0x321230, 8) |
| call_arg | callee: (ram, 0x31a890, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3313f0, 8) |
| call_arg | callee: (ram, 0x3313f0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000699, 8) |
| global_write | addr: (unique, 0x100006a1, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |

## Call Graph

```mermaid
flowchart LR
    StartAnim["StartAnim"]
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> StartAnim
    SetDeleteCallback_callee["SetDeleteCallback"]
    StartAnim -->|"call"| SetDeleteCallback_callee
    IsPlayer_callee["IsPlayer"]
    StartAnim -->|"call"| IsPlayer_callee
    SetPlayerMoveAnim_callee["SetPlayerMoveAnim"]
    StartAnim -->|"call"| SetPlayerMoveAnim_callee
    BlendAnimation_callee["BlendAnimation"]
    StartAnim -->|"call"| BlendAnimation_callee
    SetFinishCallback_callee["SetFinishCallback"]
    StartAnim -->|"call"| SetFinishCallback_callee
    SetCurrentTime_callee["SetCurrentTime"]
    StartAnim -->|"call"| SetCurrentTime_callee
    GetFatAndMuscleModifier_callee["GetFatAndMuscleModifier"]
    StartAnim -->|"call"| GetFatAndMuscleModifier_callee
    SetMoveState_callee["SetMoveState"]
    StartAnim -->|"call"| SetMoveState_callee
    SetMoveState_callee["SetMoveState"]
    StartAnim -->|"call"| SetMoveState_callee
    IsPlayer_callee["IsPlayer"]
    StartAnim -->|"call"| IsPlayer_callee
    BlendAnimation_callee["BlendAnimation"]
    StartAnim -->|"call"| BlendAnimation_callee
    SetDeleteCallback_callee["SetDeleteCallback"]
    StartAnim -->|"call"| SetDeleteCallback_callee
    GetAvailableComboSet_callee["GetAvailableComboSet"]
    StartAnim -->|"call"| GetAvailableComboSet_callee
    BlendAnimation_callee["BlendAnimation"]
    StartAnim -->|"call"| BlendAnimation_callee
    SetMoveState_callee["SetMoveState"]
    StartAnim -->|"call"| SetMoveState_callee
    SetMoveState_callee["SetMoveState"]
    StartAnim -->|"call"| SetMoveState_callee
    GetTaskDuck_callee["GetTaskDuck"]
    StartAnim -->|"call"| GetTaskDuck_callee
    BlendAnimation_callee["BlendAnimation"]
    StartAnim -->|"call"| BlendAnimation_callee
    BlendAnimation_callee["BlendAnimation"]
    StartAnim -->|"call"| BlendAnimation_callee
    SetFinishCallback_callee["SetFinishCallback"]
    StartAnim -->|"call"| SetFinishCallback_callee
    BlendAnimation_callee["BlendAnimation"]
    StartAnim -->|"call"| BlendAnimation_callee
    SetDeleteCallback_callee["SetDeleteCallback"]
    StartAnim -->|"call"| SetDeleteCallback_callee
    IsPlayer_callee["IsPlayer"]
    StartAnim -->|"call"| IsPlayer_callee
    SetPlayerMoveAnim_callee["SetPlayerMoveAnim"]
    StartAnim -->|"call"| SetPlayerMoveAnim_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPed` | `CTaskSimpleFight` | `0x6d9ebc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetDeleteCallback` | `CAnimBlendAssociation` | `0x3220d0` | `0x6da92c` | No | Yes | SetDeleteCallback |
| `IsPlayer` | `CPed` | `0x328750` | `0x6da95c` | No | Yes | IsPlayer |
| `SetPlayerMoveAnim` | `CTaskSimpleFight` | `0x6d9cec` | `0x6da9c8` | No | No |  |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x6daa34` | No | Yes | BlendAnimation |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x6daa48` | No | Yes | SetFinishCallback |
| `SetCurrentTime` | `CAnimBlendAssociation` | `0x321230` | `0x6daa7c` | No | Yes | SetCurrentTime |
| `GetFatAndMuscleModifier` | `CStats` | `0x31a890` | `0x6daa90` | No | Yes | GetFatAndMuscleModifier |
| `SetMoveState` | `CPed` | `0x3313f0` | `0x6daaac` | No | Yes | SetMoveState |
| `SetMoveState` | `CPed` | `0x3313f0` | `0x6daacc` | No | Yes | SetMoveState |
| `IsPlayer` | `CPed` | `0x328750` | `0x6daaf4` | No | Yes | IsPlayer |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x6dab78` | No | Yes | BlendAnimation |
| `SetDeleteCallback` | `CAnimBlendAssociation` | `0x3220d0` | `0x6dab98` | No | Yes | SetDeleteCallback |
| `GetAvailableComboSet` | `CTaskSimpleFight` | `0x6da664` | `0x6dabf8` | No | No |  |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x6dac50` | No | Yes | BlendAnimation |
| `SetMoveState` | `CPed` | `0x3313f0` | `0x6dac84` | No | Yes | SetMoveState |
| `SetMoveState` | `CPed` | `0x3313f0` | `0x6dacac` | No | Yes | SetMoveState |
| `GetTaskDuck` | `CPedIntelligence` | `0x31c0a0` | `0x6dacd8` | No | Yes | GetTaskDuck |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x6dad14` | No | Yes | BlendAnimation |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x6dad68` | No | Yes | BlendAnimation |
| `SetFinishCallback` | `CAnimBlendAssociation` | `0x31b550` | `0x6dad7c` | No | Yes | SetFinishCallback |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x6dadb0` | No | Yes | BlendAnimation |
| `SetDeleteCallback` | `CAnimBlendAssociation` | `0x3220d0` | `0x6dadc4` | No | Yes | SetDeleteCallback |
| `IsPlayer` | `CPed` | `0x328750` | `0x6dadcc` | No | Yes | IsPlayer |
| `SetPlayerMoveAnim` | `CTaskSimpleFight` | `0x6d9cec` | `0x6dade4` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ec68` | — | — | INDIRECTION | No | Yes |
| `0x8eaa90` | — | — | DATA | No | Yes |
| `0x6da5e8` | CTaskSimpleFight::ProcessPed | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskSimpleFight::StartAnim | CTaskSimpleFight | WRITE | Yes | Yes |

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
